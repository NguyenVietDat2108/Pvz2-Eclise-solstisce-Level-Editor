"""Isolated type/timing calibration on audited strict successful trajectories.

Transplant ONLY learned deck-relation tensors onto the audited V3 tactical
checkpoint; type calibration can update ONLY first_type/refine_type. Labels
are observed legal action types, not counterfactual placement targets nor an
inference-time action rule. A winning trajectory does not prove every action
was optimal. Report held-out gameplay separately.
"""
import argparse
from collections import Counter
import copy
import hashlib
import json
import math
from pathlib import Path
import random
import torch
from .policy import load,save,policy_id
from .deliberation import DeliberativeActorCritic
from .deck_learning import DECK_RELATION_PREFIXES,opts,identity
from .teacher_audit import inspect,path_name
from .train import index_episodes,run_chunk

TYPE_PREFIXES=("first_type.","refine_type.")

def checksum(model,excluded=()):
    h=hashlib.sha256()
    for name,p in sorted(model.state_dict().items()):
        if not name.startswith(excluded):
            h.update(name.encode());h.update(p.detach().cpu().contiguous().numpy().tobytes())
    return h.hexdigest()

def transplant(base,deck):
    if base.version!=3 or deck.version!=3 or base.capacity!=deck.capacity or getattr(base,"deck_relations",False) or not getattr(deck,"deck_relations",False):
        raise ValueError("expected compatible V3 legacy tactical base and schema5 deck checkpoint")
    m=DeliberativeActorCritic.with_deck_relations(base)
    with torch.no_grad():
        dst=m.state_dict();src=deck.state_dict()
        copied=[k for k in dst if k.startswith(DECK_RELATION_PREFIXES)]
        if not copied or set(copied)!={k for k in src if k.startswith(DECK_RELATION_PREFIXES)}:raise ValueError("deck tensor mismatch")
        for key in copied:
            if dst[key].shape!=src[key].shape:raise ValueError("incompatible deck tensor "+key)
            dst[key].copy_(src[key])
    if checksum(m,DECK_RELATION_PREFIXES)!=checksum(base):raise RuntimeError("nondeck transplant changed")
    return m

def type_target(step):
    ob=step["obs"]
    if ob["globals"][0]!=1 or (len(ob["globals"])>15 and ob["globals"][15]):return None
    groups={}
    for i,(a,ok) in enumerate(zip(ob["actionSpecs"],ob["mask"])):
        if ok:groups.setdefault(a["type"],[]).append(i)
    if len(groups)<2:return None
    chosen=step["action"]
    if type(chosen) is not int or not 0<=chosen<len(ob["mask"]) or not ob["mask"][chosen]:raise ValueError("invalid timing target")
    return groups,ob["actionSpecs"][chosen]["type"]

def marginals(logits,groups):
    names=sorted(groups);lp=logits.log_softmax(0)
    return names,torch.stack([torch.logsumexp(lp[groups[name]],0) for name in names])

def type_observations(refs,summary):
    options=opts(summary)
    if options["observation_schema"]!=5:raise ValueError("schema5 timing data required")
    wins=[];counts=Counter();seen=set();skips=Counter()
    for ref in refs:
        ep=ref.read() if hasattr(ref,"read") else ref
        inspect(ep,**options)
        if ep["end"]!="win":skips["loss"]+=1;continue
        key=identity(ep)
        if key in seen:raise ValueError("duplicate audited attempt")
        seen.add(key)
        for s in ep["steps"]:
            row=type_target(s)
            if row is None:skips["forced_or_nonbattle"]+=1
            else:counts[row[1]]+=1
        wins.append(ref)
    if not wins or not counts.get("plant") or not counts.get("wait"):raise ValueError("need actual eligible plant and wait examples")
    return wins,counts,skips

def sources(meta,summary):
    result=[];o=opts(summary)
    for m in meta:
        for src in m.get("training_sources",[]):
            aliases={path_name(src.get(k,"")) for k in ("path","resolvedPath")}
            if (any(n in o["reserved_levels"] or any(n.startswith(w) for w in o["reserved_worlds"]) for n in aliases)
                or set(str(src.get("goals","")).split("+"))&o["reserved_goals"] or src.get("sourceFingerprint") in o["reserved_sources"]):
                raise ValueError("checkpoint contains reserved training evidence")
            if src.get("profile","t1-no-s")!=summary["profile"]:raise ValueError("checkpoint has mixed profile")
            if src not in result:result.append(src)
    return result

def update(model,wins,counts,*,epochs=1,lr=2e-5,anchor_weight=1.,seed=0,chunk=16):
    if not 1<=epochs<=3 or not (math.isfinite(lr) and 0<lr<=.001) or not math.isfinite(anchor_weight) or anchor_weight<0:raise ValueError("invalid timing adaptation budget")
    frozen=checksum(model,TYPE_PREFIXES);base=copy.deepcopy(model).eval()
    for p in base.parameters():p.requires_grad_(False)
    for n,p in model.named_parameters():p.requires_grad_(n.startswith(TYPE_PREFIXES))
    opt=torch.optim.AdamW([p for p in model.parameters() if p.requires_grad],lr=lr,weight_decay=0)
    # Bounded inverse-square-root frequency weights. Genuine WAIT remains a
    # training class, never dropped or given a hardcoded action bias.
    mean=sum(counts.values())/len(counts)
    weights={k:max(.5,min(2.,math.sqrt(mean/v))) for k,v in counts.items()}
    rng=random.Random(seed);updates=decisions=0;loss_sum=nll_sum=kl_sum=0.;before_mass=Counter();after_mass=Counter()
    refs=list(wins)
    for epoch in range(epochs):
        rng.shuffle(refs)
        for ref in refs:
            e=ref.read() if hasattr(ref,"read") else ref
            h=bh=None;steps=e["steps"]
            for start in range(0,len(steps),chunk):
                batch=steps[start:start+chunk];eligible=[type_target(s) for s in batch]
                # Keep recurrent state through chooser and forced decisions.
                with torch.no_grad():old,_,bhs=run_chunk(base,batch,bh,thinking="double");bh=bhs[-1].detach()
                if not any(x is not None for x in eligible):
                    h=bh;continue
                logits,_,hs=run_chunk(model,batch,h,thinking="double");h=hs[-1].detach()
                terms=[]
                for l,b,row in zip(logits,old,eligible):
                    if row is None:continue
                    groups,target=row;names,lp=marginals(l,groups);bn,blp=marginals(b,groups)
                    if names!=bn:raise RuntimeError("anchor legal type mismatch")
                    nll=-lp[names.index(target)]
                    kl=(blp.exp()*(blp-lp)).sum().clamp_min(0)
                    terms.append(weights[target]*nll+anchor_weight*kl)
                    for name,x,y in zip(names,blp.exp(),lp.exp()):before_mass[name]+=float(x);after_mass[name]+=float(y.detach())
                    nll_sum+=float(nll.detach());kl_sum+=float(kl.detach());decisions+=1
                loss=torch.stack(terms).mean()
                if not torch.isfinite(loss):raise RuntimeError("nonfinite timing loss")
                opt.zero_grad(set_to_none=True);loss.backward();torch.nn.utils.clip_grad_norm_([p for p in model.parameters() if p.requires_grad],.5);opt.step()
                loss_sum+=float(loss.detach());updates+=1
            del e,steps
    if frozen!=checksum(model,TYPE_PREFIXES):raise RuntimeError("non-type weights changed")
    return {"updates":updates,"decisions":decisions,"typeCounts":dict(counts),"typeWeights":weights,"meanLoss":loss_sum/max(1,updates),"meanChosenTypeNLL":nll_sum/max(1,decisions),"meanTypeKL":kl_sum/max(1,decisions),"meanPreBatchTypeMass":{k:v/max(1,decisions) for k,v in before_mass.items()},"meanDuringUpdateTypeMass":{k:v/max(1,decisions) for k,v in after_mass.items()},"frozenNonTypeChecksum":frozen,"epochs":epochs,"anchorWeight":anchor_weight,"learningRate":lr}

def main():
    p=argparse.ArgumentParser(description=__doc__)
    p.add_argument("--base",type=Path,required=True);p.add_argument("--deck",type=Path,required=True);p.add_argument("--episodes",type=Path,nargs="+",required=True);p.add_argument("--audit-summary",type=Path,required=True);p.add_argument("--out",type=Path,required=True);p.add_argument("--epochs",type=int,default=1);p.add_argument("--lr",type=float,default=2e-5);p.add_argument("--anchor-weight",type=float,default=1.);p.add_argument("--threads",type=int,choices=(1,2),default=1);p.add_argument("--seed",type=int,default=17);p.add_argument("--transplant-only",action="store_true")
    a=p.parse_args();torch.set_num_threads(a.threads);torch.manual_seed(a.seed)
    summary=json.loads(a.audit_summary.read_text())
    base,_,binfo=load(a.base);deck,_,dinfo=load(a.deck);bm=binfo.get("metadata",{});dm=dinfo.get("metadata",{})
    if bm.get("profile")!=summary["profile"] or dm.get("profile")!=summary["profile"] or dm.get("observationSchemaVersion")!=5 or dm.get("deckRoleRevision")!=1:raise ValueError("checkpoint incompatible profile/schema")
    prior=sources([bm,dm],summary)
    model=transplant(base,deck);before=policy_id(model);del base,deck
    wins,counts,skips=type_observations(index_episodes(a.episodes),summary)
    report={"basePolicy":binfo["policy_id"],"deckPolicy":dinfo["policy_id"],"transplantPolicy":before,"wins":len(wins),"excludedSteps":dict(skips)}
    if not a.transplant_only:
        report.update(update(model,wins,counts,epochs=a.epochs,lr=a.lr,anchor_weight=a.anchor_weight,seed=a.seed))
        for r in wins:
            e=r.read();source={k:e[k] for k in ("path","resolvedPath","sourceFingerprint","fingerprint","engine","profile","goals")}
            if source not in prior:prior.append(source)
    else:report["updates"]=0
    report.update(after=policy_id(model))
    meta=copy.deepcopy(dm);meta.update(training="audited-tactical-base-plus-deck-relation-transplant-and-type-timing",training_sources=prior,timing_training_report=report)
    save(a.out,model,updates=max(binfo.get("updates",0),dinfo.get("updates",0))+report["updates"],metadata=meta)
    a.out.with_suffix(".report.json").write_text(json.dumps(report,indent=2)+"\n")
    print(json.dumps(report,indent=2))
if __name__=="__main__":main()
