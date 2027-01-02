"""Offline imitation and on-policy recurrent Masked PPO.

Record each episode as one JSONL object with behavior ('teacher' or 'policy'),
policy_id (for policy episodes), and steps. Step keys: obs, action, reward, done;
policy steps additionally contain logp/value/hidden (pre-action state, null on
first step). Final step is terminal. An interrupted rollout must be fully
recorded but not presented as a terminal gameplay episode.
"""
import argparse
import copy
from collections import Counter, defaultdict
from dataclasses import dataclass
import json
import math
import random
from pathlib import Path

import torch
from torch.nn.utils import clip_grad_norm_

from .policy import ActorCritic, HIDDEN, load, policy_id, save, PROFILES, DEFAULT_PROFILE
from .spatial import SpatialActorCritic, action_types
from .deliberation import DeliberativeActorCritic, CAPACITIES

CHUNK = 32


def read_episodes(paths):
    for path in paths:
        with open(path, encoding="utf-8") as fp:
            for n, line in enumerate(fp, 1):
                try:
                    yield json.loads(line)
                except ValueError as exc:
                    raise ValueError(f"{path}:{n}: invalid episode JSON") from exc


@dataclass(frozen=True)
class EpisodeRef:
    path: Path
    offset: int
    size: int

    def read(self):
        with self.path.open("rb") as fp:
            fp.seek(self.offset)
            return json.loads(fp.read(self.size))


def index_episodes(paths):
    """Keep one byte-offset per complete JSONL record; no expanded observations
    retained across episodes. Do not index a partially appended final line.
    """
    for raw in paths:
        path=Path(raw)
        with path.open("rb") as fp:
            while True:
                offset=fp.tell()
                line=fp.readline()
                if not line:
                    break
                if not line.endswith(b"\n"):
                    # JSONL files may omit trailing LF when immutable; require
                    # valid complete JSON before admitting any final fragment.
                    try:
                        json.loads(line)
                    except ValueError as exc:
                        raise ValueError(f"incomplete JSONL record {path}:{offset}") from exc
                if line.strip():
                    yield EpisodeRef(path,offset,len(line))


def materialize(ep):
    return ep.read() if isinstance(ep,EpisodeRef) else ep


def episode_schema(ep):
    versions={s["obs"].get("schemaVersion",3) for s in ep["steps"]}
    if len(versions)!=1 or not versions.issubset({1,2,3,4,5,6}):raise ValueError("mixed/unknown observation schema; recollect or use a compatible checkpoint")
    return next(iter(versions))

def summarize(ref):
    ep=materialize(ref)
    return {**{k:ep[k] for k in ("key","path","resolvedPath","sourceFingerprint","fingerprint","engine","goals","profile") if k in ep},"observationSchemaVersion":episode_schema(ep)}


def valid(ep, mode, pid):
    if ep.get("phase","train") != "train" or ep.get("heldout",False):
        raise ValueError("held-out or evaluation data is not training data")
    if mode == "ppo" and (ep.get("behavior") != "policy" or ep.get("policy_id") != pid):
        raise ValueError("PPO requires rollouts sampled from exact starting policy; teacher/old-policy data prohibited")
    if mode == "bc" and ep.get("behavior") != "teacher":
        raise ValueError("BC expects teacher episodes")
    steps = ep["steps"]
    if not steps or steps[-1].get("done") is not True or any(s.get("done") for s in steps[:-1]):
        raise ValueError("episode must contain one terminal step at the end")
    if ep.get("valid") is False or ep.get("end") in {"error", "timeout", "time", "invalid"}:
        raise ValueError("technical failure cannot become a training terminal")
    previous = None
    for s in steps:
        i = s["action"]
        mask = s["obs"]["mask"]
        if isinstance(i, bool) or not isinstance(i, int) or not 0 <= i < len(mask) or not mask[i]:
            raise ValueError("recorded action is illegal")
        if not math.isfinite(s["reward"]):
            raise ValueError("non-finite reward")
        if mode == "ppo":
            if not all(math.isfinite(s[k]) for k in ("logp", "value")) or s["logp"] > 0:
                raise ValueError("invalid behavior log probability/value")
            h = s.get("hidden")
            if previous is None:
                if h is not None and (len(h) != HIDDEN or any(x != 0 for x in h)):
                    raise ValueError("episode must start with zero hidden")
            elif not isinstance(h, list) or len(h) != HIDDEN or not all(math.isfinite(x) for x in h):
                raise ValueError("missing recurrent pre-action state")
        previous = s
    return steps


def gae(steps, gamma, lam):
    advantages, following, carry = [], 0., 0.
    for s in reversed(steps):
        continue_ = 1. - float(s["done"])
        delta = s["reward"] + gamma * following * continue_ - s["value"]
        carry = delta + gamma * lam * continue_ * carry
        advantages.append(carry)
        following = s["value"]
    adv = list(reversed(advantages))
    return adv, [a + s["value"] for a, s in zip(adv, steps)]


def verify_behavior(model, steps, thinking=None):
    """Recompute frozen behavior in chronological batches before any update."""
    hidden = None
    with torch.no_grad():
        for start in range(0,len(steps),CHUNK):
            batch=steps[start:start+CHUNK]
            logits,values,hs=run_chunk(model,batch,hidden,thinking=thinking)
            for j,(s,logit,value) in enumerate(zip(batch,logits,values)):
                previous=hs[j-1] if j else hidden
                if previous is not None and not torch.allclose(previous,torch.tensor(s["hidden"]),rtol=1e-4,atol=1e-5):
                    raise ValueError("rollout recurrent state differs from starting policy")
                actual=logit.log_softmax(0)[s["action"]].item()
                if not math.isclose(actual,s["logp"],abs_tol=1e-4,rel_tol=1e-4) or not math.isclose(value.item(),s["value"],abs_tol=1e-4,rel_tol=1e-4):
                    raise ValueError("rollout old-policy value/logp does not match checkpoint")
            hidden=hs[-1]


def action_type(s):
    specs=s["obs"].get("actionSpecs")
    return specs[s["action"]].get("type","unknown") if specs else "unknown"


def decision_bucket(step, balance):
    typ=action_type(step)
    if balance=="active" and typ=="wait":
        obs=step["obs"]
        specs=obs.get("actionSpecs")
        if specs and not any(legal and spec.get("type")!="wait" for spec,legal in zip(specs,obs["mask"])):
            return "forced_wait"
    return typ


def class_weights(counts, mode, balance, power, overrides):
    n=sum(counts.values())
    if mode!="bc" or balance=="none":
        base={k:1. for k in counts}
    elif balance=="active":
        active={k:v for k,v in counts.items() if k not in {"wait","forced_wait"}}
        total=sum(active.values())
        base={k:max(.2,min(5.,(total/max(1,len(active)*v))**power)) for k,v in active.items()}
        # Avoid over-amplifying very rare shovel demonstrations by balancing
        # against the main learned active class, not by forbidding shoveling.
        if "shovel" in base and "plant" in base:
            base["shovel"]=min(base["shovel"],base["plant"]*1.5)
        if "wait" in counts:
            base["wait"]=(sum(active[k]*base[k] for k in active)/counts["wait"]) if active else 1.
        if "forced_wait" in counts:
            base["forced_wait"]=0.
    else:
        base={k:max(.2,min(5.,(n/max(1,len(counts)*count))**power)) for k,count in counts.items()}
    base={k:(0. if v==0 else max(.001,min(10.,v*overrides.get(k,1.)))) for k,v in base.items()}
    normalizer=sum(counts[k]*base[k] for k in base)/n
    if not normalizer:
        raise ValueError("dataset has no discretionary decisions")
    return {k:v/normalizer for k,v in base.items()}


def goal_balance_weights(counts, power):
    """Bounded inverse-frequency weight by observed structural goal family.

    Count decisions, not just games: a long survival trajectory can otherwise
    swamp rare objective combinations even with action-type balancing. Weights
    only affect BC loss on actual training records, never inference inputs.
    """
    if not math.isfinite(power) or not 0<=power<=1:
        raise ValueError("goal balance power must be in [0,1]")
    n=sum(counts.values()); k=len(counts)
    return {name:max(.5,min(2.,(n/(k*count))**power)) for name,count in counts.items()} if n else {}


def run_chunk(model, steps, hidden=None, thinking=None, return_aux=False, return_anchor=False):
    if model.version==3:
        return model.forward_chunk([model.prepare(s["obs"]) for s in steps],hidden,
                                   thinking=thinking or "double",return_aux=return_aux,return_anchor=return_anchor)
    if thinking not in (None,"single"):
        raise ValueError("V1/V2 have no double-thinking mode")
    if return_aux:
        raise ValueError("auxiliary heads require V3")
    if hasattr(model,"forward_chunk"):
        return model.forward_chunk([model.prepare(s["obs"]) for s in steps],hidden)
    logits, values, hs = [], [], []
    for s in steps:
        l,v,hidden=model(s["obs"],hidden)
        logits.append(l)
        values.append(v)
        hs.append(hidden)
    return logits,torch.stack(values),torch.stack(hs)


@torch.no_grad()
def validate_teacher(model, episodes, thinking=None):
    """Accuracy/NLL, per decision type. This is imitation quality, not gameplay."""
    per=defaultdict(lambda:[0,0,0.,0]); predicted_counts=Counter()
    for ref in episodes:
        ep=materialize(ref)
        if ep.get("behavior")!="teacher" or not (ep.get("heldout") or ep.get("phase") not in (None,"train")):
            raise ValueError("validation must be held-out teacher data")
        # Reuse all terminal and mask integrity checks, but do not mark the
        # actual input as train data or call the optimizer.
        steps=valid({**ep,"phase":"train","heldout":False},"bc",None)
        hidden=None
        for start in range(0,len(steps),CHUNK):
            batch=steps[start:start+CHUNK]
            logits,_,hs=run_chunk(model,batch,hidden,thinking=thinking)
            hidden=hs[-1]
            for s,l in zip(batch,logits):
                i=s["action"]; lp=l.log_softmax(0); got=model.greedy_index(s["obs"],l)
                typ=action_type(s); item=per[typ]
                item[0]+=1; item[1]+=int(got==i); item[2]-=lp[i].item()
                specs=s["obs"].get("actionSpecs")
                predicted=specs[got].get("type","unknown") if specs else "unknown"
                item[3]+=int(predicted==typ)
                predicted_counts[predicted]+=1
    if not per:
        raise ValueError("empty validation")
    n=sum(x[0] for x in per.values())
    return {"steps":n,"accuracy":sum(x[1] for x in per.values())/n,
            "balanced_accuracy":sum(x[1]/x[0] for x in per.values())/len(per),
            "nll":sum(x[2] for x in per.values())/n,
            "types":{key:{"n":x[0],"accuracy":x[1]/x[0],"type_accuracy":x[3]/x[0],"type_recall":x[3]/x[0],"type_precision":x[3]/max(1,predicted_counts[key]),"predicted":predicted_counts[key],"nll":x[2]/x[0]} for key,x in per.items()}}


def bc_objective(model, step, logp, type_loss_weight):
    # For V2, joint logp decomposes exactly into marginal type and conditional
    # target terms. Upweighting the former need not change the policy itself.
    chosen=step["action"]
    action_logp=logp[chosen]
    if type_loss_weight==1:
        return -action_logp
    types=action_types(step["obs"],len(logp),logp.device)
    marginal=torch.logsumexp(logp.masked_fill(types!=types[chosen],-torch.inf),dim=0)
    return -(action_logp+(type_loss_weight-1)*marginal)


def trajectory_quality(ep,mode,scheme):
    if scheme not in ("terminal","goal","goal-wave","audited"):
        raise ValueError("unknown trajectory quality scheme")
    if mode=="ppo" or ep.get("end")=="win":
        return 1.
    if scheme=="audited":
        # Failed trajectories inform observed outcomes and returns only.
        # No positive imitation target is obtained merely by reaching a late wave.
        return 0.
    if scheme=="terminal":
        return .5
    # Observed terminal counters only. Unsupported goals, absent metrics and
    # invalid progress do not get fabricated values.
    result=ep.get("result") or {}
    progress=[]
    for goal in result.get("objectives") or []:
        x=goal.get("progress")
        if goal.get("supported") is True and isinstance(x,(int,float)) and not isinstance(x,bool) and math.isfinite(x):
            progress.append(max(0.,min(1.,x)))
    wave,waves=result.get("wave"),result.get("waves")
    wave_fraction=(max(0.,min(1.,(wave+1)/waves)) if isinstance(wave,(int,float)) and isinstance(waves,(int,float)) and waves>0 and math.isfinite(wave) and math.isfinite(waves) else None)
    if progress:
        goal_progress=sum(progress)/len(progress)
        # A constraint may still be satisfied when a bot dies on wave 1.
        # Do not give that loss the same imitation weight as a near-complete
        # battle. Both labels are terminal observations, not policy inputs.
        if scheme=="goal-wave" and wave_fraction is not None:
            goal_progress=.5*goal_progress+.5*wave_fraction
        return .25+.5*goal_progress
    if (ep.get("goals")=="survive" or scheme=="goal-wave") and wave_fraction is not None:
        return .25+.5*wave_fraction
    return .5


def v2_anchor_kl(base,learned):
    """KL(frozen base || V3) on the *same* legal observation/action set.

    Exclude masked -inf entries from arithmetic before multiplying by
    probabilities. The base is a detached target, never an outcome label.
    """
    legal=torch.isfinite(base)
    if not torch.equal(legal,torch.isfinite(learned)) or not legal.any():
        raise ValueError("anchor distributions must share legal support")
    old=base.detach()[legal].log_softmax(0)
    new=learned[legal].log_softmax(0)
    return (old.exp()*(old-new)).sum().clamp_min(0.)


def train(model, opt, episodes, mode, *, epochs=2, gamma=.995, lam=.95, clip=.2, seed=0, validation=None, balanced=True, on_epoch=None, profile=None, type_weights=None, balance_power=.5, balance=None, type_loss_weight=1., thinking=None, proposal_weight=.2, outcome_weight=.25, return_weight=.25, quality_scheme="terminal", router_weight=.02, freeze_v2_backbone=False, anchor_v2_weight=0., goal_balance_power=0., audit_reservations=None, freeze_noncontact=False):
    if mode not in {"ppo", "bc"} or epochs < 1:
        raise ValueError("invalid training mode/epochs")
    if not math.isfinite(anchor_v2_weight) or not 0<=anchor_v2_weight<=10:
        raise ValueError("V2 anchor weight must be finite in [0,10]")
    if (freeze_v2_backbone or anchor_v2_weight) and (mode!="bc" or model.version!=3):
        raise ValueError("V2 backbone freeze/anchor is V3 BC only")
    if anchor_v2_weight and not freeze_v2_backbone:
        raise ValueError("V2 anchor requires frozen V2 backbone")
    frozen_count=model.freeze_v2_backbone() if freeze_v2_backbone else 0
    frozen_id=model.v2_backbone_id() if freeze_v2_backbone else None
    if freeze_noncontact and (mode!="bc" or not getattr(model,"contact_relations",False)):
        raise ValueError("isolated contact update requires schema6 V3 BC")
    contact_frozen_count=model.freeze_noncontact() if freeze_noncontact else 0
    noncontact_id=model.frozen_noncontact_id() if freeze_noncontact else None
    if not math.isfinite(type_loss_weight) or not 0<type_loss_weight<=10:
        raise ValueError("type loss weight must be finite in (0,10]")
    if type_loss_weight!=1 and (mode!="bc" or model.version not in (2,3)):
        raise ValueError("nondefault type loss weight is V2/V3 BC only")
    thinking=thinking or ("double" if model.version==3 else "single")
    if thinking not in ("single","double") or (thinking=="double" and model.version!=3):
        raise ValueError("unsupported training thinking mode")
    if any(not math.isfinite(x) or not 0<=x<=10 for x in (proposal_weight,outcome_weight,return_weight)):
        raise ValueError("auxiliary loss weights must be finite in [0,10]")
    deliberation=model.version==3 and thinking=="double"
    audited=quality_scheme=="audited"
    if audited and (mode!="bc" or not deliberation or audit_reservations is None):
        raise ValueError("audited quality requires V3 double-thinking BC and audited split reservations")
    if audited and (return_weight<=0 or outcome_weight<=0):
        raise ValueError("audited quality requires observed chosen-return and outcome losses")
    expert=getattr(model,"capacity",None)=="expert"
    if not math.isfinite(router_weight) or not 0<=router_weight<=10:
        raise ValueError("invalid router weight")
    balance=balance or ("sqrt" if balanced else "none")
    if balance not in {"sqrt","active","none"}:
        raise ValueError("unsupported balance mode")
    if mode!="bc":
        balance="none"
    if goal_balance_power and mode!="bc":
        raise ValueError("goal balance is BC-only")
    goal_balance_weights({},goal_balance_power)
    data = []
    goal_labels=[]; goal_counts=Counter(); audit_counts=Counter(); audit_seen=set()
    pid = policy_id(model)
    # The collector is a CPU inference service. Verify its frozen policy in
    # CPU precision before any updates; don't loosen checks when training CUDA.
    verification_model = copy.deepcopy(model).cpu().eval() if mode=="ppo" and next(model.parameters()).is_cuda else model
    for ref in episodes:
        ep=materialize(ref)
        ep_profile=ep.get("profile",DEFAULT_PROFILE)
        if profile is None:
            profile=ep_profile
        if ep_profile not in PROFILES or ep_profile!=profile:
            raise ValueError("training episodes must share one immutable rules profile")
        if audited:
            from .teacher_audit import inspect
            detail=inspect(ep,ep_profile,**audit_reservations)
            identity=tuple(ep[k] for k in ("sourceFingerprint","engine","profile","seed","behavior"))
            if identity in audit_seen:
                raise ValueError("duplicate audited simulation identity")
            audit_seen.add(identity)
            audit_counts[ep["end"]+"_episodes"]+=1
            audit_counts[ep["end"]+"_decisions"]+=detail["steps"]
        steps = valid(ep, mode, pid)
        if mode == "ppo":
            if model.version==3 and ep.get("thinking")!=thinking:
                raise ValueError("V3 PPO data must explicitly record matching thinking mode")
            if model.version!=3 and ep.get("thinking","single")!="single":
                raise ValueError("legacy PPO episode has invalid thinking mode")
            verify_behavior(verification_model, steps,thinking=thinking)
            adv, targets = gae(steps, gamma, lam)
        else:
            adv, targets = [0.] * len(steps), [0.] * len(steps)
        if deliberation and ep.get("end") not in ("win","lose","lost"):
            raise ValueError("deliberation outcome learning needs observed win or loss")
        data.append((ref, adv, targets, trajectory_quality(ep,mode,quality_scheme),
                     len(steps),Counter(decision_bucket(s,balance) for s in steps)))
        family=ep.get("goals","unknown")
        if not isinstance(family,str) or not family:raise ValueError("invalid goal family")
        goal_labels.append(family);goal_counts[family]+=len(steps)
        del ep,steps
    if not data:
        raise ValueError("empty dataset")
    goal_weights=goal_balance_weights(goal_counts,goal_balance_power if mode=="bc" else 0.)
    data=[(ref,adv,targets,quality*goal_weights[family],count,types)
          for (ref,adv,targets,quality,count,types),family in zip(data,goal_labels)]
    if validation and any(materialize(ref).get("profile",DEFAULT_PROFILE)!=profile for ref in validation):
        raise ValueError("validation must match training profile")
    all_adv = torch.tensor([a for _, adv, _, _, _, _ in data for a in adv])
    mean, std = all_adv.mean().item(), all_adv.std(unbiased=False).clamp_min(1e-6).item()
    if not 0<=balance_power<=1:
        raise ValueError("balance_power must be between 0 and 1")
    if type_weights and mode!="bc":
        raise ValueError("explicit type weights are BC-only")
    type_weights=type_weights or {}
    if any(not isinstance(k,str) or not math.isfinite(v) or not 0<v<=10 for k,v in type_weights.items()):
        raise ValueError("action type multipliers must be finite in (0,10]")
    counts=Counter()
    for _,_,_,quality,_,typ in data:
        if not audited or quality>0:
            counts.update(typ)
    if not counts:
        raise ValueError("audited BC requires at least one validated winning trajectory")
    # Sqrt inverse-frequency keeps rare action feedback without handing every
    # singleton an unbounded weight. Report raw counts and weight scheme.
    n=sum(counts.values())
    weights=class_weights(counts,mode,balance,balance_power,type_weights)
    quality_normalizer=sum(quality*sum(weights.get(k,0.)*v for k,v in typ.items()) for _,_,_,quality,_,typ in data)/max(1,sum(row[4] for row in data))
    quality_normalizer=max(quality_normalizer,1e-6)
    rng = random.Random(seed)
    updates, total_loss, losses, clip_count = 0, 0., 0, 0
    audit_imitation_steps=0
    approximate_kl=0.; progress=[]; aux_total=defaultdict(float); aux_count=0; anchor_total=0.; anchor_count=0
    route_counts=None; route_soft=None; route_states=0; route_entropy=0.; route_balance=0.
    def route_metrics():
        if route_counts is None:
            return {}
        return {"selected_counts":route_counts.tolist(),
                "selected_fraction":(route_counts/route_counts.sum()).tolist(),
                "mean_soft_probability":(route_soft/route_states).tolist(),
                "entropy_nats":route_entropy/route_states,
                "load_balance":route_balance/route_states,
                "states":route_states,"top_k":model.moe.top_k,"router_weight":router_weight}
    for epoch in range(epochs):
        rng.shuffle(data)
        epoch_kl=0.; epoch_samples=0
        for source, adv, targets, quality, count, _ in data:
            ep=materialize(source)
            steps=ep["steps"]
            success_target=float(ep.get("end")=="win")
            returns=[]
            carry=0.
            if model.version==3:
                for item in reversed(steps):
                    carry=float(item["reward"])+gamma*carry
                    returns.append(carry)
                returns.reverse()
            hidden = None
            for start in range(0, len(steps), CHUNK):
                batch=steps[start:start+CHUNK]
                # Preserve recorded state at chunk boundaries for PPO. BC
                # carries its freshly computed recurrent state across chunks.
                if mode=="ppo":
                    hidden=torch.tensor(batch[0]["hidden"]) if batch[0].get("hidden") is not None else None
                if deliberation or expert or anchor_v2_weight:
                    ll,vv,hs,aux=run_chunk(model,batch,hidden,thinking=thinking,return_aux=True,return_anchor=bool(anchor_v2_weight))
                else:
                    ll,vv,hs=run_chunk(model,batch,hidden,thinking=thinking)
                    aux=None
                loss = []
                for offset,(s,logits,value) in enumerate(zip(batch,ll,vv)):
                    j=start+offset
                    logp = logits.log_softmax(0)
                    action_logp = logp[s["action"]]
                    if mode == "bc":
                        imitation_weight=weights.get(decision_bucket(s,balance),0.)*quality/quality_normalizer
                        loss.append(bc_objective(model,s,logp,type_loss_weight)*imitation_weight if imitation_weight>0 else value*0.)
                        if audited and imitation_weight>0:
                            audit_imitation_steps+=1
                    else:
                        delta=(action_logp - s["logp"]).clamp(-20,20)
                        ratio = delta.exp()
                        advantage = (adv[j] - mean) / std
                        actor = -torch.minimum(ratio * advantage, ratio.clamp(1 - clip, 1 + clip) * advantage)
                        target = value.new_tensor(targets[j])
                        clipped_value=s["value"]+(value-s["value"]).clamp(-clip,clip)
                        critic = torch.maximum((value-target).square(),(clipped_value-target).square())
                        legal_lp = logp[torch.isfinite(logp)]
                        entropy = -(legal_lp.exp() * legal_lp).sum()
                        loss.append(actor + .5 * critic - .01 * entropy)
                        clip_count += int(abs(ratio.item() - 1) > clip)
                        kl=(ratio-1-delta).detach().item()
                        approximate_kl+=kl; epoch_kl+=kl; epoch_samples+=1
                    if anchor_v2_weight:
                        anchor_loss=v2_anchor_kl(aux["base"][offset],logp)
                        loss[-1]=loss[-1]+anchor_v2_weight*anchor_loss
                        anchor_total+=anchor_loss.detach().item()
                        anchor_count+=1
                    if model.version==3:
                        # Outcomes are labels only, never policy inputs. Do not
                        # label unchosen actions or invent counterfactual targets.
                        rt=value.new_tensor(returns[j])
                        if mode=="bc":
                            c_loss=torch.nn.functional.smooth_l1_loss(value,rt)
                            loss[-1]=loss[-1]+.25*c_loss
                            aux_total["bc_value"]+=c_loss.detach().item()
                        if aux is not None and "return" in aux:
                            chosen=s["action"]
                            q_loss=torch.nn.functional.smooth_l1_loss(aux["return"][offset][chosen],rt)
                            win_loss=torch.nn.functional.binary_cross_entropy_with_logits(aux["success"][offset][chosen],value.new_tensor(success_target))
                            loss[-1]=loss[-1]+return_weight*q_loss+outcome_weight*win_loss
                            aux_total["chosen_return"]+=q_loss.detach().item()
                            aux_total["chosen_success"]+=win_loss.detach().item()
                            if mode=="bc" and imitation_weight>0:
                                p_loss=bc_objective(model,s,aux["proposal"][offset].log_softmax(0),type_loss_weight)
                                loss[-1]=loss[-1]+proposal_weight*p_loss*imitation_weight
                                aux_total["proposal_imitation"]+=p_loss.detach().item()
                        aux_count+=1
                    losses += 1
                if loss:
                    combined = torch.stack(loss).mean()
                    if expert:
                        rr=aux["router"]
                        combined=combined+router_weight*(rr["balance"]+.001*rr["z_loss"])
                        rc=rr["counts"].cpu()
                        rs=rr["soft_mass"].cpu()*rr["states"]
                        route_counts=rc if route_counts is None else route_counts+rc
                        route_soft=rs if route_soft is None else route_soft+rs
                        route_states+=rr["states"]
                        route_entropy+=rr["entropy"].item()*rr["states"]
                        route_balance+=rr["balance"].detach().item()*rr["states"]
                    if not torch.isfinite(combined):
                        raise ValueError("non-finite training loss")
                    opt.zero_grad(set_to_none=True)
                    combined.backward()
                    clip_grad_norm_(model.parameters(), .5)
                    opt.step()
                    hidden = hs[-1].detach()
                    total_loss += combined.item()
                    updates += 1
        if freeze_v2_backbone and model.v2_backbone_id()!=frozen_id:
            raise RuntimeError("frozen V2 backbone changed during update")
        if freeze_noncontact and model.frozen_noncontact_id()!=noncontact_id:
            raise RuntimeError("frozen noncontact weights changed during update")
        row={"epoch":epoch+1, "approx_kl":epoch_kl/max(1,epoch_samples)}
        if freeze_v2_backbone:
            row["v2_anchor_kl"]=anchor_total/max(1,anchor_count)
        if expert:
            row["router"]=route_metrics()
        if validation:
            row["validation"]=validate_teacher(model,validation,thinking=thinking)
            if deliberation:
                row["single_ablation"]=validate_teacher(model,validation,thinking="single")
        progress.append(row)
        if on_epoch:
            on_epoch({"updates":updates,"episodes":len(data),"steps":sum(row[4] for row in data),"loss":total_loss/updates,
                      "after":policy_id(model),"before":pid,"epochs":list(progress),
                      "action_counts":dict(counts),"action_weights":weights,"balance":balance,"type_loss_weight":type_loss_weight,"thinking":thinking,"quality_scheme":quality_scheme,"audit_counts":dict(audit_counts),"positive_imitation_updates":audit_imitation_steps,"goal_balance_power":goal_balance_power,"goal_family_counts":dict(goal_counts),"goal_family_weights":goal_weights,"freeze_noncontact":freeze_noncontact,"frozen_noncontact_parameters":contact_frozen_count,"frozen_noncontact_id":noncontact_id,"freeze_v2_backbone":freeze_v2_backbone,"frozen_v2_parameters":frozen_count,"frozen_v2_id":frozen_id,"anchor_v2_weight":anchor_v2_weight,"v2_anchor_kl":anchor_total/max(1,anchor_count),"router":route_metrics(),"auxiliary_loss":{k:v/max(1,aux_count) for k,v in aux_total.items()}})
        # Do not keep stepping far away from the sampled policy.
        if mode=="ppo" and row["approx_kl"]>.03:
            break
    return {"updates": updates, "episodes": len(data), "steps": sum(row[4] for row in data),
            "loss": total_loss / updates, "clip_fraction": clip_count / max(1, losses),
            "approx_kl":approximate_kl/max(1,losses),"action_counts":dict(counts),"action_weights":weights,"balance":balance,"type_loss_weight":type_loss_weight,"thinking":thinking,"quality_scheme":quality_scheme,"audit_counts":dict(audit_counts),"positive_imitation_updates":audit_imitation_steps,"goal_balance_power":goal_balance_power,"goal_family_counts":dict(goal_counts),"goal_family_weights":goal_weights,"freeze_noncontact":freeze_noncontact,"frozen_noncontact_parameters":contact_frozen_count,"frozen_noncontact_id":noncontact_id,"freeze_v2_backbone":freeze_v2_backbone,"frozen_v2_parameters":frozen_count,"frozen_v2_id":frozen_id,"anchor_v2_weight":anchor_v2_weight,"v2_anchor_kl":anchor_total/max(1,anchor_count),"router":route_metrics(),"auxiliary_loss":{k:v/max(1,aux_count) for k,v in aux_total.items()},
            "epochs":progress,"before": pid, "after": policy_id(model),"streamed":all(isinstance(row[0],EpisodeRef) for row in data)}


def resolve_device(name):
    if name == "auto":
        return torch.device("cuda" if torch.cuda.is_available() else "cpu")
    if name == "cuda" and not torch.cuda.is_available():
        raise ValueError("CUDA requested but unavailable; install a CUDA-capable PyTorch and select a GPU runtime")
    return torch.device(name)


def optimizer_to(opt, device):
    # AdamW step counters are intentionally CPU in the ordinary noncapturable
    # variant; only moment/parameter-shaped state needs the parameter device.
    for group in opt.param_groups:
        for param in group["params"]:
            for key,value in opt.state.get(param,{}).items():
                if isinstance(value,torch.Tensor) and (key!="step" or group.get("capturable") or group.get("fused")):
                    opt.state[param][key]=value.to(device)
    return opt


def main():
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("mode", choices=["init", "bc", "ppo"])
    p.add_argument("--checkpoint", type=Path)
    p.add_argument("--out", type=Path, required=True)
    p.add_argument("--episodes", type=Path, nargs="+")
    p.add_argument("--epochs", type=int, default=2)
    p.add_argument("--seed", type=int, default=123)
    p.add_argument("--architecture",choices=("v1","v2","v3"),default="v3")
    p.add_argument("--capacity",choices=tuple(CAPACITIES),default="standard")
    p.add_argument("--thinking",choices=("single","double"))
    p.add_argument("--warm-from-v2",type=Path,help="transfer V2 weights, reset optimizer for V3")
    p.add_argument("--warm-from-wide",type=Path,help="transfer V3 Wide shared weights to Expert; reset optimizer")
    p.add_argument("--router-weight",type=float,default=.02,help="Expert load-balancing loss coefficient")
    p.add_argument("--freeze-noncontact",action="store_true",help="schema6 V3 BC only: train contact head while preserving all noncontact weights")
    p.add_argument("--freeze-v2-backbone",action="store_true",help="V3 BC only: freeze shared V2 parameters")
    p.add_argument("--anchor-v2-weight",type=float,default=0.,help="V3 BC only: KL anchor to frozen V2 distribution")
    p.add_argument("--proposal-weight",type=float,default=.2)
    p.add_argument("--outcome-weight",type=float,default=.25)
    p.add_argument("--return-weight",type=float,default=.25)
    p.add_argument("--quality",choices=("terminal","goal","goal-wave","audited"),default="terminal")
    p.add_argument("--audit-summary",type=Path,help="audited strict split summary; require --quality audited")
    p.add_argument("--upgrade-observation-schema",action="store_true",help="explicitly fine-tune an earlier V3 checkpoint on one newer observation schema; resets optimizer")
    p.add_argument("--goal-balance-power",type=float,default=0.,help="BC structural goal-family inverse-frequency weighting (0..1, bounded)")
    p.add_argument("--lr",type=float,help="override AdamW learning rate for warm transfer/resume")
    p.add_argument("--threads",type=int,default=1)
    p.add_argument("--device",choices=("cpu","cuda","auto"),default="cpu")
    p.add_argument("--validation",type=Path,nargs="+")
    p.add_argument("--unbalanced",action="store_true")
    p.add_argument("--balance",choices=("sqrt","active","none"),default="sqrt",help="BC class balance; active equalizes discretionary wait and active labels")
    p.add_argument("--balance-power",type=float,default=.5,help="BC inverse frequency exponent (0..1)")
    p.add_argument("--type-loss-weight",type=float,default=1.,help="V2/V3 BC marginal action type NLL multiplier; conditional target NLL stays 1")
    p.add_argument("--type-weights",default="",help="BC action type multipliers, e.g. wait=.35,plant=2,shovel=.3")
    p.add_argument("--profile",choices=PROFILES)
    a = p.parse_args()
    if bool(a.audit_summary)!=(a.quality=="audited"):
        p.error("--quality audited and --audit-summary must be supplied together")
    if a.quality=="audited" and a.mode!="bc":
        p.error("audited quality is BC with strict outcomes only")
    if (a.freeze_v2_backbone or a.anchor_v2_weight) and a.mode!="bc":
        p.error("V2 freeze/anchor requires BC")
    if a.anchor_v2_weight and not a.freeze_v2_backbone:
        p.error("--anchor-v2-weight requires --freeze-v2-backbone")
    try:
        weights={k:float(v) for k,v in (item.split("=",1) for item in a.type_weights.split(",") if item)}
    except ValueError:
        p.error("--type-weights expects comma-separated action=value")
    torch.set_num_threads(a.threads)
    try:
        device=resolve_device(a.device)
    except ValueError as exc:
        p.error(str(exc))
    torch.manual_seed(a.seed)
    if device.type=="cuda":
        torch.cuda.manual_seed_all(a.seed)
    warm_id=None
    if sum(bool(x) for x in (a.checkpoint,a.warm_from_v2,a.warm_from_wide))>1:
        p.error("choose --checkpoint or one warm source")
    if a.warm_from_wide:
        if a.mode=="ppo" or a.architecture!="v3" or a.capacity!="expert":
            p.error("Wide warm transfer requires V3 Expert init/BC, not PPO")
        base,_,old=load(a.warm_from_wide)
        if base.version!=3 or getattr(base,"capacity",None)!="wide":
            p.error("warm source must be V3 Wide")
        warm_id=old["policy_id"]
        model=DeliberativeActorCritic.from_wide(base)
        info={"metadata":old.get("metadata",{})}
        opt=torch.optim.AdamW(model.parameters(),lr=3e-4)
    elif a.warm_from_v2:
        if a.mode=="ppo" or a.architecture!="v3":
            p.error("V2 warm transfer requires V3 init or BC, not PPO")
        base,_,old=load(a.warm_from_v2)
        if base.version!=2:
            p.error("warm source must be V2")
        warm_id=old["policy_id"]
        model=DeliberativeActorCritic.from_v2(base,a.capacity)
        info={"metadata":old.get("metadata",{})}
        opt=torch.optim.AdamW(model.parameters(),lr=3e-4)
    elif a.checkpoint:
        model, opt, info = load(a.checkpoint, optimizer=True)
        warm_id=info.get("metadata",{}).get("warm_from_policy_id")
    else:
        model=DeliberativeActorCritic(a.capacity) if a.architecture=="v3" else SpatialActorCritic() if a.architecture=="v2" else ActorCritic()
        opt, info = torch.optim.AdamW(model.parameters(), lr=3e-4), {}
    if a.lr is not None:
        if not math.isfinite(a.lr) or a.lr<=0:
            p.error("learning rate must be finite and positive")
        for group in opt.param_groups:
            group["lr"]=a.lr
    thinking=a.thinking or ("double" if model.version==3 else "single")
    if thinking=="double" and model.version!=3:
        p.error("double-thinking requires V3")
    model.to(device)
    optimizer_to(opt,device)
    if device.type=="cuda" and info.get("cuda_rng"):
        saved=info["cuda_rng"]
        for i,state in enumerate(saved[:torch.cuda.device_count()]):
            torch.cuda.set_rng_state(state,device=i)
    if a.mode == "ppo" and not a.checkpoint:
        p.error("PPO requires behavior checkpoint")
    history = list(info.get("metadata", {}).get("training_sources", []))
    checkpoint_profile=info.get("metadata",{}).get("profile",DEFAULT_PROFILE) if a.checkpoint or a.warm_from_v2 or a.warm_from_wide else None
    if checkpoint_profile and a.profile and checkpoint_profile!=a.profile:
        p.error("checkpoint rules profile incompatible with request")
    profile=a.profile or checkpoint_profile
    observation_schema=info.get("metadata",{}).get("observationSchemaVersion",3)
    if a.mode == "init":
        if a.upgrade_observation_schema:p.error("schema upgrade requires newer schema training episodes")
        profile=profile or DEFAULT_PROFILE
        report = {"updates": 0, "after": policy_id(model), "device": str(device),"thinking":thinking,"parameters":sum(p.numel() for p in model.parameters()),"capacity":getattr(model,"capacity",None),"parameter_counts":model.parameter_counts() if model.version==3 else None}
    else:
        if not a.episodes:
            p.error("training requires --episodes")
        episodes = list(index_episodes(a.episodes))
        summaries=[summarize(ep) for ep in episodes]
        schemas={ep["observationSchemaVersion"] for ep in summaries}
        if any(v>=4 for v in schemas) and len(schemas)!=1:p.error("do not mix newer schemas with historical observations")
        # V1/V2 historical observations were already accepted by V3's
        # compatibility adapters. Never reinterpret them as newer facts.
        data_schema=max(schemas) if max(schemas)>=4 else 3
        if data_schema!=observation_schema:
            transfer=bool(a.checkpoint or a.warm_from_v2 or a.warm_from_wide)
            if transfer and not (a.upgrade_observation_schema and observation_schema<data_schema and model.version==3 and a.mode=="bc"):
                p.error("checkpoint observation schema differs; explicit V3 BC schema upgrade required")
            if not transfer and a.upgrade_observation_schema:p.error("schema upgrade requires a checkpoint")
            if data_schema>=5:
                if model.version!=3:p.error("schema5/6 require V3 deck-relations architecture")
                if not getattr(model,"deck_relations",False):
                    model=DeliberativeActorCritic.with_deck_relations(model).to(device)
                if data_schema==6 and not getattr(model,"contact_relations",False):
                    model=DeliberativeActorCritic.with_contact_relations(model).to(device)
                elif data_schema==5 and getattr(model,"contact_relations",False):p.error("cannot downgrade contact checkpoint")
            elif getattr(model,"deck_relations",False):p.error("cannot downgrade deck-relations checkpoint")
            opt=torch.optim.AdamW(model.parameters(),lr=a.lr or 3e-5)
            observation_schema=data_schema
        elif a.upgrade_observation_schema:p.error("schema upgrade requires exclusively newer-schema data")
        if (observation_schema>=5)!=bool(getattr(model,"deck_relations",False)) or (observation_schema==6)!=bool(getattr(model,"contact_relations",False)):p.error("observation schema/model mismatch")
        profiles={ep.get("profile",DEFAULT_PROFILE) for ep in summaries}
        if len(profiles)!=1 or not profiles.issubset(PROFILES):
            p.error("dataset must contain exactly one supported rules profile")
        profile=profile or next(iter(profiles))
        if profiles!={profile}:
            p.error("dataset rules profile incompatible with checkpoint/request")
        keys = [json.dumps(ep["key"],sort_keys=True) for ep in summaries if "key" in ep]
        if len(keys) != len(set(keys)):
            p.error("duplicate attempt keys in training dataset")
        audit_reservations=None
        if a.audit_summary:
            from .teacher_audit import path_name
            audit_record=json.loads(a.audit_summary.read_text())
            if audit_record.get("schema")!=1 or audit_record.get("profile")!=profile:
                p.error("audit summary/profile mismatch")
            if audit_record.get("observationSchemaVersion",3)!=observation_schema:
                p.error("audit observation schema mismatch")
            audit_reservations={"observation_schema":observation_schema,"engine":audit_record.get("requiredEngine"),"reserved_worlds":tuple(audit_record["reservedWorlds"]),"reserved_levels":{path_name(x) for x in audit_record["reservedLevels"]},"reserved_goals":set(audit_record["reservedGoals"]),"reserved_sources":set(audit_record["reservedSources"])}
            if len(episodes)!=sum(audit_record["counts"].get(k,0) for k in ("verified-wins","observed-losses")):
                p.error("training episode count does not match audit summary")
        validation=list(index_episodes(a.validation)) if a.validation else None
        if validation:
            if any(max(3,summarize(ref)["observationSchemaVersion"])!=observation_schema for ref in validation):p.error("validation observation schema mismatch")
            def identity(ep):
                return (ep.get("resolvedPath",ep.get("path")),ep.get("sourceFingerprint",ep.get("fingerprint")))
            trained_names={identity(ep)[0] for ep in summaries}
            trained_names.update(row.get("resolvedPath",row.get("path")) for row in history)
            trained_hashes={identity(ep)[1] for ep in summaries}|{row.get("sourceFingerprint",row.get("fingerprint")) for row in history}
            if any(identity(ep)[0] in trained_names or identity(ep)[1] in trained_hashes for ep in map(summarize,validation)):
                p.error("validation levels must be unseen, not merely different seeds")
        for ep in summaries:
            row = {k: ep[k] for k in ("path","resolvedPath","sourceFingerprint","fingerprint","engine","goals","profile") if k in ep}
            if row and row not in history:
                history.append(row)
        def epoch_checkpoint(stats):
            stats["device"]=str(device)
            save(a.out,model,opt,info.get("updates",0)+stats["updates"],
                 {"training":a.mode,"report":stats,"training_sources":history,"profile":profile,"warm_from_policy_id":warm_id,"thinking":thinking,"freeze_v2_backbone":a.freeze_v2_backbone,"anchor_v2_weight":a.anchor_v2_weight,"observationSchemaVersion":observation_schema})
            print(json.dumps({"epoch_checkpoint":stats}),flush=True)
        report=train(model,opt,episodes,a.mode,epochs=a.epochs,seed=a.seed,
                     validation=validation,balanced=not a.unbalanced,on_epoch=epoch_checkpoint,profile=profile,type_weights=weights,balance_power=a.balance_power,balance=("none" if a.unbalanced else a.balance),type_loss_weight=a.type_loss_weight,thinking=thinking,proposal_weight=a.proposal_weight,outcome_weight=a.outcome_weight,return_weight=a.return_weight,quality_scheme=a.quality,router_weight=a.router_weight,freeze_v2_backbone=a.freeze_v2_backbone,anchor_v2_weight=a.anchor_v2_weight,goal_balance_power=a.goal_balance_power,audit_reservations=audit_reservations,freeze_noncontact=a.freeze_noncontact)
        report["device"]=str(device)
        report["observationSchemaVersion"]=observation_schema
        if a.freeze_noncontact:report.update(freeze_noncontact=True,frozen_noncontact_id=model.frozen_noncontact_id())
    save(a.out, model, opt, info.get("updates", 0) + report["updates"],
         {"training": a.mode, "report": report, "training_sources": history,"profile":profile,"warm_from_policy_id":warm_id,"thinking":thinking,"freeze_v2_backbone":a.freeze_v2_backbone,"anchor_v2_weight":a.anchor_v2_weight,"observationSchemaVersion":observation_schema})
    print(json.dumps(report))


if __name__ == "__main__":
    main()
