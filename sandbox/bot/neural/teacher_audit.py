"""Audit strict V3 teacher trajectories before imitation or recovery.

This is a structural/provenance audit, not independent native replay certification.
Keep genuine losses whole for value/outcome learning and recovery; never promote
their actions as expert imitation targets, nor label every action a bad decision.
"""
import argparse
from collections import Counter
import gzip
import hashlib
import json
import math
from pathlib import Path
import re
import tempfile
import os

from .contact_schema import CONTACT_FIELDS, check_contact

OBS_FIELDS = set("schemaVersion profile economy packetState tacticalContext candidateContext board entities objectives entityIds entitySemantics objectiveIds candidateCells candidateIds candidateSemantics cellContext boardIds globals candidates mask actionSpecs".split())
ACTION_FIELDS = {
    "deck": ({"id"}, {"tier"}), "start": (set(), set()), "wait": (set(), set()),
    "finish": (set(), set()), "setupEnd": (set(), set()),
    "plant": ({"id","slot","row","col"}, set()), "shovel": ({"row","col"}, set()),
    "pf": ({"row","col"}, set()), "sun": ({"slot"}, set()), "pfd": ({"slot"}, set()),
    "cart": ({"slot","row","col"}, set()), "vase": ({"row","col"}, set()),
    "fire": ({"id","source","row","col"}, set()), "aim": ({"id","source","row","col"}, {"missile"}),
    "match": ({"srcRow","srcCol","row","col"}, set()), "upgrade": ({"id","slot"}, set()),
    "escapeSwap": ({"id","source","row","col"}, set()),
}
HEX = re.compile(r"[0-9a-f]{64}")
PROFILE = re.compile(r"(?:t[123]|any-tier)-(?:no|with)-s")

def need(ok, msg):
    if not ok:
        raise ValueError(msg)

def number(x):
    return type(x) in (int,float) and math.isfinite(x)

def integer(x):
    return type(x) is int and x >= 0

def vector(x, size=None):
    return isinstance(x,list) and (size is None or len(x)==size) and all(number(v) for v in x)

def names(x):
    return isinstance(x,list) and all(isinstance(v,str) for v in x)

def matrix(x, n, size=None):
    return isinstance(x,list) and len(x)==n and all(vector(v,size) for v in x)

def path_name(path):
    name=Path(str(path).replace("\\","/")).stem.upper()
    return "SECRET"+name[2:] if re.fullmatch(r"S-\d+",name) else name

def check_observation(ob, profile, observation_schema=3):
    fields=OBS_FIELDS|({"deckRoleRevision","deckRoster","deckRosterIds","deckCandidates"} if observation_schema>=5 else set())|(CONTACT_FIELDS if observation_schema==6 else set())
    need(isinstance(ob,dict) and set(ob)==fields, "unexpected observation fields (schema/leakage)")
    need(ob["schemaVersion"]==observation_schema and ob["profile"]==profile, "observation schema/profile mismatch")
    b=ob["board"]; need(isinstance(b,list) and b and isinstance(b[0],list) and b[0], "bad board")
    h,w=len(b),len(b[0]); need(all(matrix(r,w,8) for r in b), "bad board shape")
    need(vector(ob["globals"],16) and vector(ob["economy"],12), "bad globals/economy")
    for rows in ("tacticalContext","cellContext"):
        x=ob[rows]; need(isinstance(x,list) and len(x)==h and all(matrix(r,w,8) for r in x), "bad "+rows)
    x=ob["boardIds"]; need(isinstance(x,list) and len(x)==h and all(isinstance(r,list) and len(r)==w and all(isinstance(y,str) for y in r) for r in x), "bad boardIds")
    ne,no,nc=len(ob["entities"]),len(ob["objectives"]),len(ob["candidates"])
    for key,n,size in (("entities",ne,12),("entitySemantics",ne,16),("packetState",ne,12),("objectives",no,12),("candidates",nc,16),("candidateCells",nc,2),("candidateSemantics",nc,20),("candidateContext",nc,12)):
        need(matrix(ob[key],n,size), "bad "+key)
    for key,n in (("entityIds",ne),("objectiveIds",no),("candidateIds",nc)):
        need(names(ob[key]) and len(ob[key])==n, "bad "+key)
    if observation_schema>=5:
        need(ob.get("deckRoleRevision")== (2 if observation_schema==6 else 1),"unverified deck role encoding revision")
        roster=ob["deckRoster"];rids=ob["deckRosterIds"];dc=ob["deckCandidates"]
        need(isinstance(roster,list) and len(roster)<=32 and matrix(roster,len(roster),32) and names(rids) and len(rids)==len(roster),"bad deck roster")
        need(all(x.startswith("plant:") for x in rids),"bad deck identity")
        if ob["globals"][0]==0:need(matrix(dc,nc,32),"bad deck candidates")
        else:need(roster==[] and rids==[] and dc==[],"battle observation must not include chooser feature rows")
    if observation_schema==6:check_contact(ob,ne,nc)
    mask,spec=ob["mask"],ob["actionSpecs"]
    need(nc>0 and isinstance(mask,list) and len(mask)==nc and all(type(x) is bool for x in mask) and isinstance(spec,list) and len(spec)==nc, "bad mask/spec count")
    for a in spec:
        need(isinstance(a,dict) and a.get("type") in ACTION_FIELDS, "unknown candidate type")
        req,opt=ACTION_FIELDS[a["type"]]
        keys=set(a)-{"type"}
        need(req<=keys<=req|opt, "unexpected candidate fields")
        for k,v in a.items():
            if k=="type":continue
            if k=="id":need(isinstance(v,str) and bool(v),"bad candidate id")
            elif k=="missile":need(type(v) is bool,"bad missile flag")
            elif k=="tier":need(type(v) is int and v in (1,2,3),"bad tier")
            else:need(integer(v),"bad candidate index")
            if k in ("row","srcRow"):need(v<h,"row out of board")
            if k in ("col","srcCol"):need(v<w,"column out of board")
    return mask

def canonical(obj):
    return json.dumps(obj,sort_keys=True,separators=(",",":"),ensure_ascii=False,allow_nan=False)

def sha(obj):
    return hashlib.sha256(canonical(obj).encode()).hexdigest()

def inspect(ep, profile, reserved_worlds=(),reserved_levels=(),reserved_goals=(),reserved_sources=(),engine=None,allow_recovery=False,observation_schema=3):
    need(isinstance(ep,dict), "not an episode")
    if observation_schema==6:
        gc=ep.get("geometryCatalog")
        need(isinstance(gc,dict) and set(gc)=={"valid","reflection","stages","plants","zombies","gridItems"} and gc["valid"] is True and gc["reflection"] is True and all(integer(gc[k]) and gc[k]>0 for k in ("stages","plants","zombies","gridItems")),
             "missing complete actual reflection/stage catalog evidence")
    need(allow_recovery or not (ep.get("recoveryEvidenceOnly") or ep.get("recovery") or ep.get("deckRecoverySource") or ep.get("recoverySource")), "recovery evidence requires a separate verified preference audit")
    need(ep.get("phase")=="train" and ep.get("heldout") is False, "nontrain/heldout episode")
    need(ep.get("behavior")=="teacher" and ep.get("mode")=="player", "not player-mode teacher")
    aliases={path_name(ep.get(k,"")) for k in ("path","resolvedPath")}
    need(not any(n in reserved_levels or any(n.startswith(w) for w in reserved_worlds) for n in aliases) and ep.get("world","").upper() not in reserved_worlds and not (ep.get("goals") in reserved_goals or set(str(ep.get("goals","")).split("+"))&set(reserved_goals)) and ep.get("sourceFingerprint") not in reserved_sources, "reserved data")
    need(ep.get("strictGameRules") is True and ep.get("rulesVersion")=="2", "not strict v2")
    need(ep.get("schema")==1 and ep.get("profile")==profile, "episode schema/profile mismatch")
    need(ep.get("valid") is True and ep.get("end") in ("win","lose") and not ep.get("error"), "technical/unverified outcome")
    need(all(isinstance(ep.get(k),str) and HEX.fullmatch(ep[k]) for k in ("engine","sourceFingerprint","fingerprint")), "missing identity hash")
    need(engine is None or ep["engine"]==engine, "wrong engine")
    need(all(isinstance(ep.get(k),str) and ep[k] for k in ("path","resolvedPath","world","goals")), "missing level provenance")
    need(integer(ep.get("seed")) and all(integer(ep.get(k)) and ep[k]>0 for k in ("wallBudget","maxSeconds","maxSteps")), "bad seed/budget")
    key=[ep["phase"],ep["behavior"],ep["path"],ep["sourceFingerprint"],ep["engine"],None,None,ep["profile"],None,ep["seed"],ep["wallBudget"],ep["maxSeconds"],ep["maxSteps"]]
    need(ep.get("key")==key and all(ep.get(k) is None for k in ("policy_id","runtime_id","thinking","modelVersion","modelCapacity")), "attempt key/teacher identity mismatch")
    r=ep.get("result")
    need(isinstance(r,dict) and r.get("end")==ep["end"] and not r.get("err"), "terminal disagreement/error")
    objectives=r.get("objectives")
    need(isinstance(objectives,list), "no objective list")
    for o in objectives:
        need(isinstance(o,dict) and o.get("supported") is True and all(number(o.get(k)) for k in ("progress","need","got")) and 0<=o["progress"]<=1 and type(o.get("limit")) is bool and isinstance(o.get("key"),str), "unsupported/invalid objective")
        # Use actual terminal checks; progress is an observational metric. A
        # contradictory win is quarantined, not relabeled a loss.
        need(ep["end"]!="win" or (o["got"]<=o["need"] if o["limit"] else o["got"]>=o["need"]), "win contradicts terminal objective")
    steps=ep.get("steps")
    need(isinstance(steps,list) and bool(steps) and ep.get("stepCount")==len(steps), "bad step count")
    prev=None; first=[]; actions=Counter(); chooser_selected=[]; chooser_starts=[]
    for i,s in enumerate(steps):
        need(isinstance(s,dict),"bad step")
        mask=check_observation(s.get("obs"),profile,observation_schema)
        a=s.get("action")
        need(integer(a) and a<len(mask) and mask[a], "illegal chosen action")
        need(s.get("done") is (i==len(steps)-1), "terminal step mismatch")
        p,c=s.get("teacherPotential"),s.get("rewardComponents")
        fields={"goal","wave","constraint"}
        need(isinstance(p,dict) and set(p)==fields and all(number(p[k]) for k in fields), "bad potential")
        need(isinstance(c,dict) and set(c)==fields|{"terminal"} and all(number(c[k]) for k in c), "bad reward components")
        terminal=(1 if ep["end"]=="win" else -1) if i==len(steps)-1 else 0
        need(c["terminal"]==terminal and number(s.get("reward")) and math.isclose(s["reward"],sum(c.values()),abs_tol=1e-8) and s.get("rewardSource")=="teacher-observed-potential-delta", "bad observed reward")
        if prev is not None:
            pp,pc=prev
            need(all(math.isclose(p[k]-pp[k],pc[k],abs_tol=1e-8) for k in fields),"inconsistent potential delta")
        prev=(p,c)
        chosen=s["obs"]["actionSpecs"][a];typ=chosen["type"];actions[typ]+=1
        if observation_schema>=5:
            if typ=="deck":
                need(s["obs"]["globals"][0]==0,"voluntary deck action outside chooser")
                chooser_selected.append("plant:"+chosen["id"])
            if typ=="start":
                need(s["obs"]["globals"][0]==0,"start outside chooser")
                chooser_starts.append(s["obs"]["deckRosterIds"])
        if c["constraint"]<0 and len(first)<20:first.append({"step":i,"type":typ,"constraintDelta":c["constraint"],"notCausal":True})
    if observation_schema>=5 and chooser_selected:
        # A sparse teacher may previously set a short deck and enter battle
        # directly, with no legal START in the mask. Such a trajectory is not
        # an expert chooser demonstration even if it later wins.
        need(len(chooser_starts)==1,"voluntary deck missing exactly one legal chooser start")
        need(all(x in chooser_starts[0] for x in chooser_selected),"chosen roster missing at legal start")
        need([x.removeprefix("plant:") for x in chooser_starts[0]]==[str(x).lower() for x in r.get("deck",[])],"actual terminal deck differs from legal chooser roster")
    return {"end":ep["end"],"actions":dict(actions),"steps":len(steps),"unmet":[o for o in objectives if (o["got"]>o["need"] if o["limit"] else o["got"]<o["need"])],"observedConstraintDrops":first,"labelPolicy":"positive candidate trajectory, not all actions optimal" if ep["end"]=="win" else "outcome/return and recovery only; no expert action label"}

def split_reservations(manifests, profile):
    worlds=set();levels=set();goals=set()
    for path in manifests:
        m=json.loads(Path(path).read_text())
        need(isinstance(m,dict) and m.get("profile",profile)==profile,"split manifest profile mismatch")
        split=m.get("split",m)
        worlds.update(m.get("heldoutWorlds",[]));worlds.update(split.get("worlds",[]))
        goals.update(m.get("heldoutGoals",[]));goals.update(split.get("goals",[]))
        levels.update(m.get("developmentLevels",[]));levels.update(split.get("levels",[]));levels.update(split.get("development",[]))
        for k in ("finalHoldout","prospectiveFinalHoldout"):
            levels.update(m.get(k,{}).get("levels",[]))
    return worlds,levels,goals

def open_trace(path):
    path=Path(path)
    return gzip.open(path,'rt',encoding='utf8') if path.suffix=='.gz' else path.open(encoding='utf8')

def audit(inputs, out, *, profile="t1-no-s", engine=None, reserved_worlds=(),reserved_levels=(),reserved_goals=(),reserved_sources=(),observation_schema=3):
    need(PROFILE.fullmatch(profile),"invalid profile")
    need(observation_schema in (3,4,5,6),"invalid observation schema")
    out=Path(out);out.mkdir(parents=True,exist_ok=True)
    opts={"profile":profile,"observation_schema":observation_schema,"engine":engine,"reserved_worlds":tuple(w.upper() for w in reserved_worlds),"reserved_levels":{path_name(x) for x in reserved_levels},"reserved_goals":set(reserved_goals),"reserved_sources":set(reserved_sources)}
    outputs={k:out/(k+".jsonl") for k in ("verified-wins","observed-losses","manifest")}
    # Two-pass bounded memory: collect identity/digest conflicts before accepting
    # either copy. Exact aliases/duplicate samples do not inflate model weight.
    groups={}; eligible={}; entries=[]
    for path in inputs:
        path=Path(path)
        need(path.resolve() not in [p.resolve() for p in outputs.values()], "input may not overwrite output")
        with open_trace(path) as f:
            for lineno,line in enumerate(f,1):
                if not line.strip():continue
                item={"file":str(path),"line":lineno}; idx=len(entries);entries.append(item)
                try:
                    ep=json.loads(line); item["sha256"]=hashlib.sha256(line.encode()).hexdigest()
                    details=inspect(ep,**opts); item.update(details)
                    identity=canonical([ep[k] for k in ("sourceFingerprint","engine","profile","seed","behavior")])
                    digest=sha([ep["end"],ep["result"],ep["steps"]]); groups.setdefault(identity,set()).add(digest)
                    eligible[idx]=(identity,digest)
                    item.update(path=ep["path"],seed=ep["seed"],goals=ep["goals"],engine=ep["engine"],sourceFingerprint=ep["sourceFingerprint"],wave=ep["result"].get("wave"),waves=ep["result"].get("waves"))
                except (ValueError,TypeError,KeyError,OverflowError,AttributeError) as e:
                    item.update(partition="quarantine",reason=str(e))
    seen=set(); counts=Counter(); steps=Counter()
    handles={}
    try:
        for name,p in outputs.items():handles[name]=tempfile.NamedTemporaryFile(mode="w",encoding="utf8",dir=out,delete=False)
        idx=0
        for path in inputs:
            with open_trace(path) as f:
                for line in f:
                    if not line.strip():continue
                    item=entries[idx]; pair=eligible.get(idx);idx+=1
                    if pair:
                        ident,dig=pair
                        if len(groups[ident])>1:item.update(partition="quarantine",reason="conflicting same simulation identity")
                        elif ident in seen:item.update(partition="quarantine",reason="duplicate simulation identity")
                        else:
                            need(hashlib.sha256(line.encode()).hexdigest()==item["sha256"],"input changed during audit")
                            seen.add(ident);item["partition"]="verified-wins" if item["end"]=="win" else "observed-losses"
                            handles[item["partition"]].write(line.rstrip("\r\n")+"\n")
                    counts[item["partition"]]+=1;steps[item["partition"]]+=item.get("steps",0)
                    handles["manifest"].write(canonical(item)+"\n")
        for name,f in handles.items():
            f.close();os.replace(f.name,outputs[name])
    finally:
        for f in handles.values():
            f.close();Path(f.name).unlink(missing_ok=True)
    summary={"schema":1,"observationSchemaVersion":observation_schema,"profile":profile,"requiredEngine":engine,"counts":dict(counts),"steps":dict(steps),"reasons":dict(Counter(x.get("reason") for x in entries if x.get("reason"))),"engineCounts":dict(Counter(x["engine"] for x in entries if x.get("partition")!="quarantine")),"lossesWithUnmetObjective":sum(bool(x["unmet"]) for x in entries if x.get("partition")=="observed-losses"),"reservedWorlds":list(opts["reserved_worlds"]),"reservedLevels":sorted(opts["reserved_levels"]),"reservedGoals":sorted(opts["reserved_goals"]),"reservedSources":sorted(opts["reserved_sources"]),"notes":"Structural/provenance checks only; no claim of independent replay. Losses preserved for outcome/return and recovery; observed drops are not causal diagnoses."}
    (out/"summary.json").write_text(json.dumps(summary,indent=2)+"\n")
    return summary

if __name__=="__main__":
    p=argparse.ArgumentParser(description=__doc__);p.add_argument("--inputs",nargs="+",required=True);p.add_argument("--out",required=True);p.add_argument("--profile",default="t1-no-s");p.add_argument("--engine");p.add_argument("--observation-schema",type=int,choices=(3,4,5,6),default=3);p.add_argument("--reserve-world",action="append",default=[]);p.add_argument("--reserve-level",action="append",default=[]);p.add_argument("--reserve-goal",action="append",default=[]);p.add_argument("--reserve-source",action="append",default=[]);p.add_argument("--split-manifest",type=Path,action="append",default=[]);a=p.parse_args()
    worlds,levels,goals=split_reservations(a.split_manifest,a.profile)
    print(json.dumps(audit(a.inputs,a.out,profile=a.profile,engine=a.engine,observation_schema=a.observation_schema,reserved_worlds=sorted(worlds|set(a.reserve_world)),reserved_levels=sorted(levels|set(a.reserve_level)),reserved_goals=sorted(goals|set(a.reserve_goal)),reserved_sources=a.reserve_source),indent=2))

