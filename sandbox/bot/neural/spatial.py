"""V2 spatial/entity relation policy; compatible with V1 observations."""
import hashlib
import math
import functools

import torch
from torch import nn
from torch.nn.utils.rnn import pad_sequence

from .policy import HIDDEN, ActorCritic, encode, _tensor

# 0 reserved for missing ID. Stable hashing of names into embeddings, not a
# continuous scalar distance between unrelated identifiers. Semantic features
# remain available for unseen IDs and collisions.
BUCKETS = 2048
TYPES = ("wait","deck","start","plant","upgrade","vase","shovel","pf","fire","aim","cart","sun","pfd","finish","setupEnd","match","other")
TYPE_INDEX = {key:i for i,key in enumerate(TYPES)}


@functools.lru_cache(maxsize=8192)
def token(name):
    return 0 if not name else 1 + int.from_bytes(hashlib.blake2s(name.encode(), digest_size=4).digest(),"little") % (BUCKETS-1)


def ids(obs, key, length, device, fallback=None):
    data = obs.get(key, fallback if fallback is not None else [""]*length)
    if len(data) != length or not all(isinstance(x,str) for x in data):
        raise ValueError(f"bad {key}")
    return torch.tensor([token(x) for x in data],dtype=torch.long,device=device)


def matrix(obs,key,count,dim,device):
    if key not in obs or count == 0:
        return torch.zeros(count,dim,device=device)
    x = _tensor(obs[key],key,device)
    if x.shape != (count,dim):
        raise ValueError(f"bad {key}")
    return x


def action_types(obs, count, device):
    specs=obs.get("actionSpecs",[{} for _ in range(count)])
    if len(specs)!=count or not all(isinstance(s,dict) for s in specs):
        raise ValueError("bad actionSpecs")
    return torch.tensor([TYPE_INDEX.get(s.get("type"),TYPE_INDEX["other"]) for s in specs],dtype=torch.long,device=device)


def hierarchical_greedy(logits, types):
    """MAP over action type, then MAP target conditioned on that type.

    Joint MAP unfairly selects singleton actions (e.g. WAIT) over an active
    action type whose larger marginal mass is divided among many cells.
    PPO sampling and recorded joint log probability are deliberately unchanged.
    """
    prob=logits.softmax(0)
    masses=prob.new_zeros(len(TYPES)).scatter_add(0,types,prob)
    chosen=masses.argmax()
    return int(logits.masked_fill(types!=chosen,-torch.inf).argmax().item())


def prepare(obs, device="cpu"):
    b,e,o,g,c,m = encode(obs,device)
    h,w = b.shape[:2]
    cx = obs.get("cellContext")
    cx = torch.zeros(h,w,8,device=device) if cx is None else _tensor(cx,"cellContext",device)
    if cx.shape != (h,w,8):
        raise ValueError("bad cellContext")
    board_names = obs.get("boardIds",[[""]*w for _ in range(h)])
    if len(board_names)!=h or any(len(r)!=w for r in board_names):
        raise ValueError("bad boardIds")
    bi = ids({"names":[x for row in board_names for x in row]},"names",h*w,device).reshape(h,w)
    specs = obs.get("actionSpecs", [{} for _ in range(len(c))])
    if len(specs)!=len(c) or not all(isinstance(s,dict) for s in specs):
        raise ValueError("bad actionSpecs")
    ty = action_types(obs,len(c),device)
    fallback_names = [("plant:"+str(s["id"])) if s.get("id") else "action:"+str(s.get("type","other")) for s in specs]
    ci = ids(obs,"candidateIds",len(c),device,fallback_names)
    ei = ids(obs,"entityIds",len(e),device)
    oi = ids(obs,"objectiveIds",len(o),device)
    cells = obs.get("candidateCells",[[s.get("row",-1),s.get("col",-1)] for s in specs])
    xy = _tensor(cells,"candidateCells",device)
    if xy.shape != (len(c),2) or not torch.equal(xy,xy.round()):
        raise ValueError("bad candidateCells")
    r,col = xy.long().unbind(-1)
    active = (r>=0)&(r<h)&(col>=0)&(col<w)
    # Occupancy/context is gathered at exact target; non-cell actions get zeros.
    local = r.clamp(0,h-1)*w+col.clamp(0,w-1)
    return (torch.cat((b,cx),-1),bi,torch.cat((e,matrix(obs,"entitySemantics",len(e),16,device)),-1),ei,
            o,oi,g,torch.cat((c,matrix(obs,"candidateSemantics",len(c),20,device)),-1),ci,ty,local,active,m)


class BatchAttention(nn.Module):
    def __init__(self, width):
        super().__init__()
        self.embed=nn.Sequential(nn.Linear(width,HIDDEN),nn.SiLU(),nn.Linear(HIDDEN,HIDDEN))
        self.key=nn.Linear(HIDDEN,HIDDEN,bias=False)
        self.val=nn.Linear(HIDDEN,HIDDEN)
        self.query=nn.Linear(HIDDEN,HIDDEN,bias=False)

    def forward(self, rows, context, valid):
        z=self.embed(rows)
        score=(self.key(z)*self.query(context).unsqueeze(1)).sum(-1)/math.sqrt(HIDDEN)
        score=score.masked_fill(~valid,-1e9)
        weight=score.softmax(-1)*valid
        return (self.val(z)*weight.unsqueeze(-1)).sum(1)


class SpatialActorCritic(ActorCritic):
    version=2
    def __init__(self):
        nn.Module.__init__(self)
        self.id_emb=nn.Embedding(BUCKETS,16,padding_idx=0)
        self.type_emb=nn.Embedding(len(TYPES),12)
        self.conv=nn.Sequential(nn.Conv2d(32,32,3,padding=1),nn.SiLU(),nn.Conv2d(32,32,3,padding=1),nn.SiLU())
        self.global_board=nn.Sequential(nn.AdaptiveAvgPool2d((3,5)),nn.Flatten(),nn.Linear(32*3*5,HIDDEN),nn.SiLU())
        self.global_encoder=nn.Sequential(nn.Linear(16,HIDDEN),nn.SiLU())
        self.goal_pool=BatchAttention(12+16)
        self.entity_pool=BatchAttention(28+16)
        self.memory=nn.GRU(4*HIDDEN,HIDDEN,batch_first=True)
        self.candidate=nn.Sequential(nn.Linear(36+16+12+32*3,HIDDEN),nn.SiLU(),nn.Linear(HIDDEN,HIDDEN))
        self.deck_head=nn.Linear(HIDDEN,HIDDEN)
        self.tactics_head=nn.Linear(HIDDEN,HIDDEN)
        self.candidate_bias=nn.Linear(HIDDEN,1)
        self.action_type=nn.Linear(HIDDEN,len(TYPES))
        self.critic=nn.Sequential(nn.Linear(HIDDEN,HIDDEN),nn.SiLU(),nn.Linear(HIDDEN,1))

    def prepare(self,obs):
        return prepare(obs,next(self.parameters()).device)

    def _encode_chunk(self, records, hidden=None):
        """Batched encoders/convolutions/candidates + sequential GRU for one
        contiguous episode chunk. Never mix recurrent memory between episodes.
        """
        b,bi,e,ei,o,oi,g,c,ci,ty,local,active,mask=zip(*records)
        board=torch.stack(b)
        board_ids=torch.stack(bi)
        n,h,w,_=board.shape
        fm=self.conv(torch.cat((board,self.id_emb(board_ids)),-1).permute(0,3,1,2))
        glob=self.global_board(fm)
        g=torch.stack(g)
        gctx=self.global_encoder(g)
        def pool(rows,ident,layer,ctx):
            # Keep one zero sentinel for empty rows, masked to produce zero.
            count=torch.tensor([len(x) for x in rows],device=ctx.device)
            rr=pad_sequence([x if len(x) else x.new_zeros(1,x.shape[1]) for x in rows],batch_first=True)
            ii=pad_sequence([x if len(x) else x.new_zeros(1) for x in ident],batch_first=True)
            valid=torch.arange(rr.shape[1],device=ctx.device)[None,:]<count[:,None]
            return layer(torch.cat((rr,self.id_emb(ii)),-1),ctx,valid)
        goals=pool(o,oi,self.goal_pool,gctx)
        entities=pool(e,ei,self.entity_pool,goals+gctx)
        hidden=self.initial() if hidden is None else _tensor(hidden,"hidden",g.device)
        if hidden.shape!=(HIDDEN,):
            raise ValueError("invalid hidden")
        hs,_=self.memory(torch.cat((glob,gctx,goals,entities),-1).unsqueeze(0),hidden.reshape(1,1,-1))
        hs=hs.squeeze(0)
        q=torch.where(g[:,0:1]==0,self.deck_head(hs),self.tactics_head(hs))
        # Row and column context retains threat/plant alignment even when two
        # globally identical boards permute their rows.
        spatial=fm.permute(0,2,3,1)
        row=spatial.mean(2,keepdim=True).expand(-1,-1,w,-1)
        col=spatial.mean(1,keepdim=True).expand(-1,h,-1,-1)
        context=torch.cat((spatial,row,col),-1).reshape(n,h*w,-1)
        candidate_count=[len(x) for x in c]
        ix=torch.cat([torch.full((length,),i,device=g.device,dtype=torch.long) for i,length in enumerate(candidate_count)])
        loc=context[ix,torch.cat(local)]*torch.cat(active).unsqueeze(-1)
        types=torch.cat(ty)
        cand=self.candidate(torch.cat((torch.cat(c),self.id_emb(torch.cat(ci)),self.type_emb(types),loc),-1))
        scores=(cand*q[ix]).sum(-1)/math.sqrt(HIDDEN)+self.candidate_bias(cand).squeeze(-1)
        return cand,scores,hs,ix,types,torch.cat(mask),candidate_count,goals,entities,gctx

    def forward_chunk(self, records, hidden=None):
        cand,scores,hs,ix,types,legal,counts,*_ = self._encode_chunk(records,hidden)
        joint,_=factor_joint(scores,self.action_type(hs),ix,types,legal)
        return list(joint.split(counts)),self.critic(hs).squeeze(-1),hs

    def greedy_index(self,obs,logits):
        return hierarchical_greedy(logits,action_types(obs,len(logits),logits.device))

    def forward(self,obs,hidden=None):
        l,v,h=self.forward_chunk([self.prepare(obs)],hidden)
        return l[0],v[0],h[0]


def factor_joint(scores,type_logits,ix,types,legal):
    """Exact masked log P(type) + log P(candidate | type)."""
    n=type_logits.shape[0]
    joint=scores.new_full(scores.shape,-torch.inf)
    group=ix*len(TYPES)+types
    lg=group[legal]
    maxima=scores.new_full((n*len(TYPES),),-torch.inf).scatter_reduce(0,lg,scores[legal],reduce="amax",include_self=True)
    exp=(scores[legal]-maxima[lg]).exp()
    sums=scores.new_zeros(n*len(TYPES)).scatter_add(0,lg,exp)
    available=sums.reshape(n,len(TYPES))>0
    tl=type_logits.masked_fill(~available,-torch.inf).log_softmax(1).reshape(-1)
    conditional=scores.new_zeros(scores.shape)
    conditional[legal]=exp/sums[lg]
    joint[legal]=tl[lg]+scores[legal]-maxima[lg]-sums[lg].log()
    return joint,conditional
