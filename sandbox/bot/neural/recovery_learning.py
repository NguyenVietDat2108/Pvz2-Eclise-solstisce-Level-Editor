"""Learn a local preference only from independently repeated, verified recovery wins.

The intervention trace is evidence at the matched command boundary, not a label
that all winning steps are optimal. Failed or mismatched branches do not create
preference targets. A deck-book win is evidence about the complete strategy;
it is deliberately not interpreted as causal evidence for one selected card.
"""
import argparse
from collections import defaultdict
import hashlib
import json
from pathlib import Path

from .teacher_audit import inspect, path_name
from recovery_runs import comparison, legal_alternatives

def identity(ep):
    return tuple(ep[k] for k in ("engine","sourceFingerprint","fingerprint","profile","seed","path"))
def reservations(summary):
    return {"observation_schema":summary.get("observationSchemaVersion",3),"reserved_worlds":tuple(summary["reservedWorlds"]),"reserved_levels":{path_name(x) for x in summary["reservedLevels"]},"reserved_goals":set(summary["reservedGoals"]),"reserved_sources":set(summary["reservedSources"])}
def collect(baselines, branches, summary, min_seeds=2):
    if type(min_seeds) is not int or min_seeds<2:raise ValueError("recovery learning needs at least two distinct seeds per correction pattern")
    profile=summary["profile"];reserved=reservations(summary)
    bases={};duplicates=set()
    for ref in baselines:
        ep=ref.read() if hasattr(ref,"read") else ref
        try:
            inspect(ep,profile,**reserved)
            k=identity(ep)
            if k in bases:duplicates.add(k)
            bases[k]=ref
        except (ValueError,TypeError,KeyError):continue
    groups=defaultdict(dict); rejected=0
    for ref in branches:
        branch=ref.read() if hasattr(ref,"read") else ref
        try:
            inspect(branch,profile,allow_recovery=True,**reserved)
            k=identity(branch)
            if k in duplicates or k not in bases:raise ValueError("missing unique baseline")
            b=bases[k];base=b.read() if hasattr(b,"read") else b
            rec=branch["recovery"];i=rec["index"];alt=rec["alternative"]
            if not (type(i) is int and 0<=i<len(base["steps"]) and type(alt) is int and alt in legal_alternatives(base["steps"][i])):
                raise ValueError("unsupported intervention")
            if comparison(base,branch,i,alt)!="verified-win-correction":
                raise ValueError("unverified win correction")
            obs=base["steps"][i]["obs"];original=base["steps"][i]["action"]
            # Group exact action semantics and content identity, never conflate
            # a different cell/type/tier or profile just because it won.
            group=(k[0],k[1],k[2],k[3],json.dumps(obs["actionSpecs"][original],sort_keys=True),json.dumps(obs["actionSpecs"][alt],sort_keys=True))
            if k[4] not in groups[group]:groups[group][k[4]]=(b,i,alt)
        except (ValueError,KeyError,TypeError,IndexError):rejected+=1
    accepted=[item for by_seed in groups.values() if len(by_seed)>=min_seeds for item in by_seed.values()]
    return accepted,{"verified_seed_local_pairs":sum(len(g) for g in groups.values()),"repeated_pairs":len(accepted),"rejected":rejected,"groups":len(groups),"min_seeds":min_seeds}

def preference_update(model,opt,records,*,anchor_weight=0.1):
    import torch
    from torch.nn.functional import softplus
    from torch.nn.utils import clip_grad_norm_
    from .train import CHUNK,run_chunk
    if model.version!=3:raise ValueError("V3 recovery learning only")
    frozen=model.v2_backbone_id();model.freeze_v2_backbone()
    updates=0;total=0.
    for ref,i,alt in records:
        ep=ref.read() if hasattr(ref,"read") else ref
        steps=ep["steps"];hidden=None
        with torch.no_grad():
            for n in range(0,i,CHUNK):
                _,_,hs=run_chunk(model,steps[n:min(i,n+CHUNK)],hidden,thinking="double")
                hidden=hs[-1].detach()
        logits,_,_,aux=run_chunk(model,[steps[i]],hidden,thinking="double",return_aux=True,return_anchor=True)
        vec=logits[0];orig=steps[i]["action"]
        if not bool(torch.isfinite(vec[alt]) and torch.isfinite(vec[orig])):raise ValueError("recovery actions not legal in model")
        from .train import v2_anchor_kl
        loss=softplus(vec[orig]-vec[alt])+anchor_weight*v2_anchor_kl(aux["base"][0],vec)
        if not torch.isfinite(loss):raise ValueError("nonfinite recovery loss")
        opt.zero_grad(set_to_none=True);loss.backward();clip_grad_norm_(model.parameters(),.5);opt.step()
        updates+=1;total+=loss.detach().item()
    if model.v2_backbone_id()!=frozen:raise RuntimeError("frozen backbone changed")
    return {"updates":updates,"mean_loss":total/max(1,updates),"frozen_v2_id":frozen}

def main():
    p=argparse.ArgumentParser(description=__doc__);p.add_argument("--baselines",nargs="+",type=Path,required=True)
    p.add_argument("--branches",nargs="+",type=Path,required=True);p.add_argument("--audit-summary",type=Path,required=True)
    p.add_argument("--checkpoint",type=Path);p.add_argument("--out",type=Path);p.add_argument("--min-seeds",type=int,default=2);p.add_argument("--lr",type=float,default=1e-5)
    a=p.parse_args()
    if bool(a.checkpoint)!=bool(a.out):p.error("checkpoint and output required together")
    from .train import index_episodes
    summary=json.loads(a.audit_summary.read_text());accepted,report=collect(list(index_episodes(a.baselines)),list(index_episodes(a.branches)),summary,a.min_seeds)
    if a.checkpoint and accepted:
        import torch
        from .policy import load,save,policy_id
        torch.set_num_threads(1);model,_,info=load(a.checkpoint)
        if info.get("metadata",{}).get("profile")!=summary["profile"]:raise ValueError("profile mismatch")
        if info.get("metadata",{}).get("observationSchemaVersion",3)!=summary.get("observationSchemaVersion",3):raise ValueError("checkpoint observation schema mismatch")
        before=policy_id(model);opt=torch.optim.AdamW(model.parameters(),lr=a.lr)
        report.update(preference_update(model,opt,accepted),before=before,after=policy_id(model))
        meta=dict(info.get("metadata",{}));prior=list(meta.get("training_sources",[]))
        for ref,_,_ in accepted:
            ep=ref.read()
            row={k:ep[k] for k in ("path","resolvedPath","sourceFingerprint","fingerprint","engine","goals","profile")}
            if row not in prior:prior.append(row)
        meta.update(training="verified-recovery-preference",report=report,training_sources=prior)
        save(a.out,model,opt,info.get("updates",0)+report["updates"],meta)
    else:report.update(updates=0,checkpoint_written=False)
    print(json.dumps(report))
if __name__=="__main__":main()
