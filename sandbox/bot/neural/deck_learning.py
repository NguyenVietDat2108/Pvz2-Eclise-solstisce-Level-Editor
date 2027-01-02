"""Recurrent chooser BC from strict wins and whole-book paired preferences.

Book changes may alter deck AND tactics. Outcomes are sequence-level
associations, never causal labels about individual cards. Policy input is each
actual pre-choice observation, not the terminal outcome or future waves.
"""
import argparse
from collections import defaultdict
import json
import math
from pathlib import Path
from .teacher_audit import inspect, path_name


def read(r):
    return r.read() if hasattr(r,"read") else r


def opts(summary):
    schema=summary.get("observationSchemaVersion")
    if schema not in (4,5,6):raise ValueError("deck learning requires schema4/5/6")
    return {"profile":summary["profile"],"observation_schema":schema,
            "reserved_worlds":tuple(summary["reservedWorlds"]),
            "reserved_levels":{path_name(x) for x in summary["reservedLevels"]},
            "reserved_goals":set(summary["reservedGoals"]),
            "reserved_sources":set(summary["reservedSources"]),
            "engine":summary.get("requiredEngine")}


def deck_prefix(ep):
    seq=[]
    allsteps=ep["steps"]
    for s in allsteps:
        ob=s["obs"];i=s["action"]
        if type(i) is not int or not 0<=i<len(ob["mask"]) or not ob["mask"][i]:
            raise ValueError("illegal chooser command")
        a=ob["actionSpecs"][i]
        if a.get("type")!="deck":break
        if not isinstance(a.get("id"),str) or not a["id"] or ob["globals"][0]!=0:
            raise ValueError("not an observed voluntary choice")
        seq.append(s)
    if any(s["obs"]["actionSpecs"][s["action"]].get("type")=="deck" for s in allsteps[len(seq):]):
        raise ValueError("noncontiguous chooser sequence")
    ids=[s["obs"]["actionSpecs"][s["action"]]["id"] for s in seq]
    if len(ids)!=len(set(ids)):raise ValueError("duplicate voluntary chooser card")
    if seq and (len(seq)==len(allsteps) or not all(x in ep["result"]["deck"] for x in ids)):
        raise ValueError("incomplete chooser/result deck mismatch")
    return seq


def sequence_key(seq):
    return tuple((a["id"],a.get("tier",1)) for s in seq for a in [s["obs"]["actionSpecs"][s["action"]]])


def identity(ep):
    return tuple(ep[k] for k in ("engine","path","fingerprint","sourceFingerprint","profile","seed","wallBudget","maxSeconds","maxSteps"))


def pair_match(base,branch,allow_pareto=False):
    from deck_recovery_runs import proof
    if identity(base)!=identity(branch) or base.get("goals")!=branch.get("goals"):return False
    status=proof(base,branch,(branch.get("teacherVariant") or {}).get("index"))
    if status not in (("verified-alternative-book-win","verified-both-book-wins","verified-alternative-book-loss","no-terminal-win-improvement") if allow_pareto else ("verified-alternative-book-win",)):return False
    a,b=deck_prefix(base),deck_prefix(branch)
    return bool(a and b and set(sequence_key(a))!=set(sequence_key(b)) and a[0]["obs"]==b[0]["obs"])


def collect(episodes,baselines,branches,summary,min_seeds=2,allow_pareto=False):
    if type(min_seeds) is not int or min_seeds<2:raise ValueError("need two or more independent seeds")
    options=opts(summary)
    wins={};bases={};ambiguous=set();bad=defaultdict(int);groups=defaultdict(dict);pareto=defaultdict(dict)
    for ref in episodes:
        try:
            e=read(ref);inspect(e,**options)
            if e["end"]!="win":bad["ordinary_losses_excluded"]+=1;continue
            if not deck_prefix(e):bad["no_voluntary_choices"]+=1;continue
            k=identity(e)
            if k in wins and sequence_key(deck_prefix(read(wins[k])))!=sequence_key(deck_prefix(e)):
                wins.pop(k);ambiguous.add(k)
            elif k not in ambiguous:wins[k]=ref
        except (KeyError,TypeError,ValueError,IndexError):bad["rejected_ordinary"]+=1
    for ref in baselines:
        try:
            e=read(ref);inspect(e,**options)
            if e["end"]!="lose" and not (allow_pareto and e["end"]=="win"):continue
            k=identity(e)
            if k in bases and deck_prefix(read(bases[k]))!=deck_prefix(e):ambiguous.add(k)
            bases[k]=ref
        except (KeyError,TypeError,ValueError,IndexError):bad["rejected_baseline"]+=1
    for ref in branches:
        try:
            e=read(ref);inspect(e,allow_recovery=True,**options);k=identity(e)
            if k in ambiguous or k not in bases or not e.get("deckRecoverySource"):raise ValueError("missing unique baseline")
            base=read(bases[k])
            if not pair_match(base,e,allow_pareto):raise ValueError("whole-book terminal proof mismatch")
            a,b=sequence_key(deck_prefix(base)),sequence_key(deck_prefix(e))
            group=(k[:5],k[6:],e["goals"],a,b)
            if base["end"]=="lose" and e["end"]=="win":
                groups[group][k[5]]=(bases[k],ref)
            if allow_pareto:
                from deck_recovery_runs import resource_comparison,proof
                status=proof(base,e,(e.get("teacherVariant") or {}).get("index"))
                canonical=(k[:5],k[6:],e["goals"],*sorted((a,b)))
                direction=None
                if status=="verified-both-book-wins":
                    rc=resource_comparison(base,e)["status"]
                    if rc=="branch-pareto-better":direction=(b,bases[k],ref)
                    elif rc=="baseline-pareto-better":direction=(a,ref,bases[k])
                    elif rc=="equal":direction=("equal",None,None)
                    else:direction=("blocked",None,None)
                else:direction=("blocked",None,None) # require both wins on every observed paired seed
                # Duplicate results on a seed never count twice; conflicting
                # outcomes on that same seed invalidate the group.
                old=pareto[canonical].get(k[5])
                if old is not None and old[0]!=direction[0]:direction=("blocked",None,None)
                pareto[canonical][k[5]]=direction
        except (KeyError,TypeError,ValueError,IndexError):bad["rejected_branch"]+=1
    pairs=[x for g in groups.values() if len(g)>=min_seeds for x in g.values()]
    pareto_pairs=[]
    for g in pareto.values():
        directions={x[0] for x in g.values() if x[0]!="equal"}
        if len(directions)!=1 or "blocked" in directions:continue
        eligible=[(a,b) for d,a,b in g.values() if d!="equal"]
        if len(eligible)>=min_seeds:pareto_pairs.extend(eligible)
    repeated_win_pairs=len(pairs)
    pairs.extend(pareto_pairs)
    paired_members={(identity(read(r)),sequence_key(deck_prefix(read(r)))) for pair in pairs for r in pair}
    accepted=[v for k,v in wins.items() if k not in ambiguous and (k,sequence_key(deck_prefix(read(v)))) not in paired_members]
    return accepted,pairs,{"ordinary_winning_decks":len(accepted),"verified_seed_local_pairs":sum(len(g) for g in groups.values()),
                           "repeated_pairs":len(pairs),"repeated_terminal_win_pairs":repeated_win_pairs,
                           "repeated_pareto_pairs":len(pareto_pairs),"pareto_groups":len(pareto),"groups":len(groups),"min_seeds":min_seeds,"excluded":dict(bad)}


def sequence_score(model,steps):
    import torch
    from .train import run_chunk,v2_anchor_kl
    if not steps:raise ValueError("empty chooser sequence")
    logps,_,_,aux=run_chunk(model,steps,thinking="double",return_aux=True,return_anchor=True)
    scores=torch.stack([v[s["action"]] for v,s in zip(logps,steps)])
    anchor=torch.stack([v2_anchor_kl(base,learned) for base,learned in zip(aux["base"],logps)]).mean()
    if not torch.isfinite(scores).all() or not torch.isfinite(anchor):raise ValueError("nonfinite chooser likelihood")
    return scores.mean(),anchor


DECK_RELATION_PREFIXES=("deck_card.","deck_key.","deck_value.","deck_query.","deck_relation.","deck_score.")
def nondeck_checksum(model):
    import hashlib
    h=hashlib.sha256()
    for name,p in sorted(model.state_dict().items()):
        if not name.startswith(DECK_RELATION_PREFIXES):
            h.update(name.encode());h.update(p.detach().cpu().contiguous().numpy().tobytes())
    return h.hexdigest()

def update(model,opt,wins,pairs,*,epochs=1,anchor_weight=.1,pair_weight=1.,seed=0):
    import random
    import torch
    from torch.nn.utils import clip_grad_norm_
    from torch.nn.functional import softplus
    if model.version!=3:raise ValueError("V3 chooser required")
    if not (1<=epochs<=100 and math.isfinite(anchor_weight) and anchor_weight>=0 and math.isfinite(pair_weight) and pair_weight>0):raise ValueError("invalid hyperparameters")
    frozen=model.v2_backbone_id();model.freeze_v2_backbone()
    isolated=bool(getattr(model,"deck_relations",False))
    fixed_nondeck=nondeck_checksum(model) if isolated else None
    if isolated:
        # Separate chooser fine-tune: preserve the rest of the trained
        # tactics network byte-for-byte. Only the relation branch can change.
        for name,p in model.named_parameters():
            p.requires_grad_(name.startswith(DECK_RELATION_PREFIXES))
            if not p.requires_grad:p.grad=None
    rng=random.Random(seed);total=0.;bc=pref=decisions=0
    records=[("bc",r) for r in wins]+[("pair",p) for p in pairs]
    for _ in range(epochs):
        rng.shuffle(records)
        for kind,r in records:
            if kind=="bc":
                seq=deck_prefix(read(r));score,anchor=sequence_score(model,seq)
                loss=-score+anchor_weight*anchor;bc+=1;decisions+=len(seq)
            else:
                a,b=map(lambda x:deck_prefix(read(x)),r)
                lose,la=sequence_score(model,a);win,wa=sequence_score(model,b)
                loss=pair_weight*softplus(lose-win)+anchor_weight*(la+wa)/2
                pref+=1;decisions+=len(a)+len(b)
            if not torch.isfinite(loss):raise ValueError("nonfinite deck loss")
            opt.zero_grad(set_to_none=True);loss.backward();clip_grad_norm_(model.parameters(),.5);opt.step()
            total+=loss.detach().item()
    if frozen!=model.v2_backbone_id():raise RuntimeError("frozen backbone changed")
    if isolated and fixed_nondeck!=nondeck_checksum(model):raise RuntimeError("nondeck weights changed in deck-only fine-tuning")
    return {"updates":bc+pref,"bc_updates":bc,"preference_updates":pref,"deck_decisions":decisions,
            "mean_loss":total/max(1,bc+pref),"frozen_v2_id":frozen,"isolated_deck_relations":isolated,"frozen_nondeck_id":fixed_nondeck}


def main():
    p=argparse.ArgumentParser(description=__doc__)
    for kind in ("episodes","baselines","branches"):p.add_argument("--"+kind,nargs="*",type=Path,default=[])
    p.add_argument("--audit-summary",type=Path,required=True);p.add_argument("--checkpoint",type=Path);p.add_argument("--out",type=Path)
    p.add_argument("--allow-pareto",action="store_true",help="learn only repeated, consistent verified win/win Pareto dominance")
    p.add_argument("--min-seeds",type=int,default=2);p.add_argument("--epochs",type=int,default=1);p.add_argument("--lr",type=float,default=1e-5)
    p.add_argument("--threads",type=int,default=1);p.add_argument("--seed",type=int,default=0)
    a=p.parse_args()
    if bool(a.checkpoint)!=bool(a.out):p.error("checkpoint and output required together")
    if a.lr<=0 or not math.isfinite(a.lr) or a.threads<=0:p.error("invalid lr/threads")
    from .train import index_episodes
    summary=json.loads(a.audit_summary.read_text())
    wins,pairs,report=collect(index_episodes(a.episodes),index_episodes(a.baselines),index_episodes(a.branches),summary,a.min_seeds,a.allow_pareto)
    if a.checkpoint and (wins or pairs):
        import torch
        from .policy import load,save,policy_id
        torch.set_num_threads(a.threads);torch.manual_seed(a.seed)
        model,_,info=load(a.checkpoint);meta=dict(info.get("metadata") or {})
        if meta.get("profile")!=summary["profile"] or meta.get("observationSchemaVersion",3)!=summary["observationSchemaVersion"]:
            raise ValueError("checkpoint profile/schema mismatch")
        prior=list(meta.get("training_sources",[]))
        for r in list(wins)+[r for pair in pairs for r in pair]:
            e=read(r);source={k:e[k] for k in ("path","resolvedPath","sourceFingerprint","fingerprint","engine","profile","goals")}
            if source not in prior:prior.append(source)
        before=policy_id(model);opt=torch.optim.AdamW(model.parameters(),lr=a.lr)
        report.update(update(model,opt,wins,pairs,epochs=a.epochs,seed=a.seed),before=before,after=policy_id(model))
        meta.update(training="strict-deck-BC-plus-repeated-book-preference",training_sources=prior,deck_training_report=report)
        save(a.out,model,opt,info.get("updates",0)+report["updates"],meta)
    else:report.update(updates=0,checkpoint_written=False)
    print(json.dumps(report))


if __name__=="__main__":main()
