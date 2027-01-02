"""V3: learned two-pass deliberation over current, legal actions.

This is not a simulator rollout, MCTS, perfect-information planner or a
guarantee of success. The first pass proposes a distribution over legal
types/cells. The second compares its entire masked proposal, looks at
type-local and overall proposal context, and corrects the action scores.
Chosen-action value/success heads are trained only from observed outcomes.
"""
import math
import hashlib

import torch
from torch import nn

from .policy import HIDDEN, _tensor, policy_id
from .spatial import SpatialActorCritic, TYPES, matrix, factor_joint
from .experts import SparseExpertRouter

CAPACITIES={"standard":128,"wide":192,"expert":192}
THINKING=("single","double")
# Modules inherited without modification from SpatialActorCritic (V2).
V2_BACKBONE=("id_emb","type_emb","conv","global_board","global_encoder","goal_pool",
             "entity_pool","memory","candidate","deck_head","tactics_head",
             "candidate_bias","action_type","critic")


def mlp(a,b,c):
    return nn.Sequential(nn.Linear(a,b),nn.SiLU(),nn.Linear(b,c))


def zero_last(module):
    layer=module[-1] if isinstance(module,nn.Sequential) else module
    nn.init.zeros_(layer.weight)
    nn.init.zeros_(layer.bias)
    return module


class DeliberativeActorCritic(SpatialActorCritic):
    version=3
    def __init__(self,capacity="standard"):
        super().__init__()
        if capacity not in CAPACITIES:
            raise ValueError("unknown V3 capacity")
        self.capacity=capacity
        self.width=CAPACITIES[capacity]
        width=self.width
        # Keep V2 recurrent and proposal blocks exactly compatible; expand
        # contextual width without changing the external recurrent protocol.
        self.economy=mlp(12,64,64)
        self.packet_encoder=mlp(12,64,64)
        self.tactical=nn.Sequential(nn.Conv2d(8,32,3,padding=1),nn.SiLU(),nn.Conv2d(32,32,3,padding=1),nn.SiLU())
        self.context=mlp(64*5+32,int(width*1.5),width)
        self.candidate_expand=mlp(HIDDEN+12+32*3,int(width*1.25),width)
        self.first_query=zero_last(mlp(width,width,width))
        self.first_type=zero_last(mlp(width,width,len(TYPES)))
        self.first_critic=zero_last(mlp(width,width,1))
        # Differentiable candidate comparisons: pooled first-pass context
        # within each type, plus global distribution-weighted candidate pool.
        self.proposal_value=mlp(width,width,64)
        self.refine_context=mlp(width+64+64,int(width*1.5),width)
        self.compare=mlp(width+64+64+width,int(width*1.5),width)
        self.action_return=nn.Linear(width,1)
        self.success=nn.Linear(width,1)
        self.refine_score=zero_last(mlp(width+2,96,1))
        self.refine_type=zero_last(mlp(width+width+2,int(width*1.25),1))
        self.refine_critic=zero_last(mlp(width,width,1))
        if capacity=="expert":
            self.moe=SparseExpertRouter(width)

    @classmethod
    def from_v2(cls,base,capacity="standard"):
        if base.version!=2:
            raise ValueError("warm transfer needs V2 model")
        out=cls(capacity)
        missing,unexpected=out.load_state_dict(base.state_dict(),strict=False)
        if unexpected or any(key in base.state_dict() for key in missing):
            raise ValueError("incompatible V2 state")
        return out

    @classmethod
    def from_wide(cls,base):
        if base.version!=3 or base.capacity!="wide":
            raise ValueError("expert warm transfer needs V3 Wide")
        out=cls("expert")
        missing,unexpected=out.load_state_dict(base.state_dict(),strict=False)
        if unexpected or not missing or any(not key.startswith("moe.") for key in missing):
            raise ValueError("incompatible Wide state")
        return out

    def freeze_v2_backbone(self):
        """Freeze precisely the inherited V2 parameters, incl. base critic.
        New V3 observation/actor/value/refinement and sparse experts stay trainable.
        """
        count=0
        for name in V2_BACKBONE:
            for p in getattr(self,name).parameters():
                p.requires_grad_(False)
                p.grad=None
                count+=p.numel()
        return count

    def v2_backbone_id(self):
        # Same checksum format as policy_id(V2), without creating a duplicate net.
        h=hashlib.sha256(b"schema:2")
        for key,value in sorted(self.state_dict().items()):
            if key.split(".",1)[0] in V2_BACKBONE:
                h.update(key.encode())
                h.update(value.detach().cpu().contiguous().numpy().tobytes())
        return h.hexdigest()

    def parameter_counts(self):
        total=sum(p.numel() for p in self.parameters())
        if not hasattr(self,"moe"):
            return {"total":total,"active_upper_bound":total}
        bank=sum(p.numel() for p in self.moe.experts.parameters())
        per=sum(p.numel() for p in self.moe.experts[0].parameters())
        return {"total":total,"active_upper_bound":total-bank+self.moe.top_k*per,
                "expert_count":self.moe.count,"top_k":self.moe.top_k,"expert_parameters":per}

    def prepare(self,obs):
        base=super().prepare(obs)
        b,e=base[0],base[2]
        h,w=b.shape[:2]
        device=b.device
        economy=_tensor(obs.get("economy",[0.]*12),"economy",device)
        if economy.shape!=(12,):
            raise ValueError("bad economy")
        tc=_tensor(obs.get("tacticalContext",[[[0.]*8]*w]*h),"tacticalContext",device)
        if tc.shape!=(h,w,8):
            raise ValueError("bad tacticalContext")
        packets=matrix(obs,"packetState",len(e),12,device)
        cc=matrix(obs,"candidateContext",len(base[7]),12,device)
        return (*base,economy,tc,packets,cc)

    def forward_chunk(self,records,hidden=None,thinking="double",return_aux=False,return_anchor=False):
        width=self.width
        if thinking not in THINKING:
            raise ValueError("unsupported thinking mode")
        cand,scores,hs,ix,types,legal,counts,goals,entities,gctx=self._encode_chunk([r[:13] for r in records],hidden)
        economy,tc,packets,cc=zip(*(r[13:] for r in records))
        n=len(records)
        eco=self.economy(torch.stack(economy))
        # Ignore packetState rows belonging to non-packets, including pads.
        packet_features=[]
        for p in packets:
            keep=p.ne(0).any(-1)
            encoded=self.packet_encoder(p)
            packet_features.append((encoded*keep.unsqueeze(-1)).sum(0)/keep.sum().clamp_min(1))
        packet=torch.stack(packet_features)
        fmap=self.tactical(torch.stack(tc).permute(0,3,1,2)).permute(0,2,3,1)
        _,h,w,_=fmap.shape
        local=torch.cat([r[10] for r in records])
        active=torch.cat([r[11] for r in records])
        row=fmap.mean(2,keepdim=True).expand(-1,-1,w,-1)
        col=fmap.mean(1,keepdim=True).expand(-1,h,-1,-1)
        loc=torch.cat((fmap,row,col),-1).reshape(n,h*w,-1)[ix,local]*active.unsqueeze(-1)
        context=self.context(torch.cat((hs,goals,entities,eco,packet,fmap.mean((1,2))),-1))
        router_aux=None
        if self.capacity=="expert":
            context,router_aux=self.moe(context)
        expanded=self.candidate_expand(torch.cat((cand,torch.cat(cc),loc),-1))
        first_scores=scores+(expanded*self.first_query(context)[ix]).sum(-1)/math.sqrt(width)
        base_type_logits=self.action_type(hs)
        type_logits=base_type_logits+self.first_type(context)
        anchor={}
        if return_anchor:
            if not return_aux:
                raise ValueError("anchor requires auxiliary output")
            with torch.no_grad():
                base_logp,_=factor_joint(scores.detach(),base_type_logits.detach(),ix,types,legal)
            anchor["base"]=list(base_logp.split(counts))
        proposal,conditional=factor_joint(first_scores,type_logits,ix,types,legal)
        value=self.critic(hs).squeeze(-1)+self.first_critic(context).squeeze(-1)
        if thinking=="single":
            if return_aux:
                return list(proposal.split(counts)),value,hs,({"router":router_aux,**anchor} if router_aux is not None or anchor else None)
            return list(proposal.split(counts)),value,hs

        # Per-type conditional means give each type its own context regardless
        # of the number of legal cells. Global expected candidate is guided by
        # proposal marginal mass. Illegal candidates contribute zero.
        group=ix*len(TYPES)+types
        features=self.proposal_value(expanded[legal])
        gpool=features.new_zeros(n*len(TYPES),64).index_add(0,group[legal],features*conditional[legal,None])
        gprob=features.new_zeros(n*len(TYPES)).index_add(0,group[legal],proposal[legal].exp())
        global_pool=(gpool.reshape(n,len(TYPES),64)*gprob.reshape(n,len(TYPES),1)).sum(1)
        # Type-neutral mean preserves alternative ideas even if their first
        # pass probabilities are initially tiny (e.g. WAIT-biased checkpoint).
        availability=gprob.gt(0).reshape(n,len(TYPES),1)
        alternative=(gpool.reshape(n,len(TYPES),64)*availability).sum(1)/availability.sum(1).clamp_min(1)
        refined=self.refine_context(torch.cat((context,global_pool,alternative),-1))
        comparison=self.compare(torch.cat((expanded,gpool[group],global_pool[ix],refined[ix]),-1))
        quality=self.action_return(comparison).squeeze(-1)
        success=self.success(comparison).squeeze(-1)
        # These are learned features; no hard reward hack or unverified
        # lookahead. The return/success heads must see real episode outcomes.
        confidence=torch.stack((quality.tanh(),success.sigmoid()),-1)
        corrections=self.refine_score(torch.cat((comparison,confidence),-1)).squeeze(-1)
        pooled=comparison.new_zeros(n*len(TYPES),width+2).index_add(
            0,group[legal],torch.cat((comparison[legal],confidence[legal]),-1)*conditional[legal,None])
        type_delta=self.refine_type(torch.cat((refined[:,None,:].expand(-1,len(TYPES),-1),
                                              pooled.reshape(n,len(TYPES),-1)),-1)).squeeze(-1)
        joint,_=factor_joint(first_scores+corrections,type_logits+type_delta,ix,types,legal)
        value=value+self.refine_critic(refined).squeeze(-1)
        result=(list(joint.split(counts)),value,hs)
        if return_aux:
            return (*result,{"proposal":list(proposal.split(counts)),
                            "return":list(quality.split(counts)),
                            "success":list(success.split(counts)),"router":router_aux,**anchor})
        return result

    def forward(self,obs,hidden=None,thinking="double"):
        l,v,h=self.forward_chunk([self.prepare(obs)],hidden,thinking=thinking)
        return l[0],v[0],h[0]

    @torch.no_grad()
    def act(self,obs,hidden=None,deterministic=False,seed=None,thinking="double"):
        logits,value,h=self(obs,hidden,thinking=thinking)
        lp=logits.log_softmax(0)
        if deterministic:
            index=self.greedy_index(obs,logits)
        else:
            if not isinstance(seed,int) or not 0<=seed<2**63:
                raise ValueError("stochastic action requires integer seed in 0..2**63-1")
            gen=torch.Generator(device=logits.device).manual_seed(seed)
            index=int(torch.multinomial(lp.exp(),1,generator=gen))
        return {"action":index,"hidden":h.tolist(),"logp":lp[index].item(),"value":value.item(),"thinking":thinking}
