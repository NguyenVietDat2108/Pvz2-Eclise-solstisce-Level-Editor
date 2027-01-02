"""Collect/evaluate real sandbox episodes for neural.train (not videos).

Training and evaluation share the engine and observed player-mode action set.
Only complete valid gameplay terminals enter train JSONL; technical attempts are
still written. Explicit holdout levels/goal combinations are frozen per workspace.
"""
import argparse
import json
import os
import re
import time
import urllib.parse
import urllib.request
from pathlib import Path

from bot import pick_levels, inner, seed_for, run_page, dump, load

def request_json(url, timeout=30):
    with urllib.request.urlopen(url, timeout=timeout) as response:
        return json.load(response)

def goal_signature(challenge):
    # Structural objective family, independent of language, title and thresholds.
    numeric_positive = ("sunProduced","sunHoldoutSeconds","levelTimer","targetScore","defeatZombieCount",
                        "destroyGridCount","zombieConditionsCount","killCount","zombieDistance")
    constraints = ("maxSunUsed","maxPlantsLost","maxSimultaneousPlants")
    goals = [k for k in numeric_positive if isinstance(challenge.get(k),(int,float)) and challenge[k]>0]
    goals += [k for k in constraints if isinstance(challenge.get(k),(int,float)) and not isinstance(challenge[k],bool) and challenge[k]>=0]
    goals += [k for k in ("protectPlants","noPlantfood","saveMowersChallenge","lastStand") if challenge.get(k)]
    goals += ["extra:"+str(x["objclass"]) for x in challenge.get("extraObjectives",[]) if isinstance(x,dict) and x.get("objclass")]
    return "+".join(sorted(set(goals))) or "survive"

def level_info(server, level, seed):
    data = request_json(server + "/api/levels/load?" + urllib.parse.urlencode(
        {"source":"obb","path":inner(level["path"]),"botSeed":seed}))
    sig = data.get("sourceFingerprint")
    if not isinstance(sig,str) or not re.fullmatch(r"[a-f0-9]{64}",sig):
        raise ValueError("server did not return the variant fingerprint")
    return sig, goal_signature(data["state"].get("challenges", {})), data.get("path")

def append(path, record):
    with Path(path).open("a",encoding="utf-8") as f:
        f.write(json.dumps(record,ensure_ascii=False,allow_nan=False,separators=(",",":"))+"\n")
        f.flush()
        os.fsync(f.fileno())

def select_one(query):
    selected=pick_levels(query)
    if len(selected)!=1:
        raise ValueError(f"Expected one level for {query!r}, got {len(selected)}; use exact package filename")
    return selected[0]

def main(argv=None):
    p=argparse.ArgumentParser(description=__doc__)
    p.add_argument("phase",choices=["train","eval"])
    p.add_argument("levels",nargs="+",help="level numbers or PACKAGES level files")
    p.add_argument("--behavior",choices=["teacher","policy"],required=True)
    p.add_argument("--work",required=True)
    p.add_argument("--server",default="http://127.0.0.1:8897")
    p.add_argument("--endpoint",default="http://127.0.0.1:8898")
    p.add_argument("--holdout",action="append",default=[],help="freeze whole unknown levels before any collection")
    p.add_argument("--holdout-goals",action="append",default=[],help="exact sorted goal combination; repeat")
    p.add_argument("--episodes",type=int,default=1)
    p.add_argument("--seed",type=int,default=1)
    p.add_argument("--port",type=int,default=19510)
    p.add_argument("--secs",type=int,default=240)
    p.add_argument("--max-seconds",type=int,default=900)
    p.add_argument("--max-steps",type=int,default=4000)
    p.add_argument("--browser")
    a=p.parse_args(argv)
    if not (1<=a.episodes<=10000 and 0<=a.seed<100000 and 1<=a.max_seconds<=900 and 1<=a.max_steps<=4000 and a.secs>0):
        p.error("invalid bounded rollout options")
    for url in [a.server,a.endpoint]:
        u=urllib.parse.urlsplit(url)
        if u.scheme!="http" or u.hostname not in ("127.0.0.1","localhost","::1") or u.username or u.password or u.path not in ("","/"):
            p.error("only loopback HTTP sandbox/policy service is supported")
    a.server=a.server.rstrip("/");a.endpoint=a.endpoint.rstrip("/")
    work=Path(a.work).resolve();work.mkdir(parents=True,exist_ok=True);a.work=str(work)
    splitpath=work/"neural-split-v1.json"
    held=sorted({l["path"] for h in a.holdout for l in [select_one(h)]})
    split={"version":1,"levels":held,"goals":sorted(set(a.holdout_goals))}
    if splitpath.exists():
        existing=load(splitpath,None)
        if (held or a.holdout_goals) and split!=existing:p.error("held-out suite is frozen; use new workspace")
        split=existing
    else:dump(splitpath,split)
    selected=[select_one(q) for q in a.levels]
    if len({l["path"] for l in selected})!=len(selected):p.error("duplicate level selection")
    engine=request_json(a.server+"/api/bot/version")["engine"]
    if not re.fullmatch(r"[a-f0-9]{64}",engine):p.error("invalid server engine fingerprint")
    identity=None
    policy_sources=[]
    if a.behavior=="policy":
        health=request_json(a.endpoint+"/health")
        identity=health["policy_id"]
        policy_sources=health.get("training_sources", [])
        if a.phase=="eval" and not policy_sources:
            print("UNVERIFIED training provenance (checkpoint may be untrained or older); held-out claims disabled",flush=True)
    attempts=work/"neural-attempts-v1.jsonl"
    existing=[json.loads(line) for line in attempts.read_text().splitlines()] if attempts.exists() else []
    fail=False
    for level in selected:
        for i in range(a.episodes):
            seed=seed_for("search" if a.phase=="train" else "eval",i,a.seed)
            try:
                fingerprint, goals, resolved=level_info(a.server,level,seed)
            except Exception as exc:
                record={"phase":a.phase,"behavior":a.behavior,"path":level["path"],"seed":seed,"engine":engine,
                        "policy_id":identity,"valid":False,"end":"error","error":"level load: "+str(exc),"stepCount":0}
                append(attempts,record);existing.append(record);print(json.dumps(record),flush=True);fail=True;continue
            resolved_full="PACKAGES/LEVELS/"+str(resolved)
            holdout=level["path"] in split["levels"] or resolved_full in split["levels"] or goals in split["goals"]
            if a.phase=="train" and holdout:p.error(f"held out: {level['path']} ({goals})")
            prior = [r for r in existing if r.get("phase")=="train"] + policy_sources
            if a.phase=="eval" and holdout and any(
                    r.get("path")==level["path"] or r.get("resolvedPath")==resolved or r.get("sourceFingerprint")==fingerprint or
                    (goals in split["goals"] and r.get("goals")==goals) for r in prior):
                p.error(f"holdout contamination: {level['path']} ({goals})")
            key=[a.phase,a.behavior,level["path"],fingerprint,engine,identity,seed,a.max_seconds,a.max_steps]
            if any(r.get("key")==key for r in existing):continue
            args={"level":inner(level["path"]),"path":level["path"],"engine":engine,
              "phase":a.phase,"behavior":a.behavior,"policyId":identity,"seed":seed,"endpoint":a.endpoint,
              "expectedSource":fingerprint,"deterministic":a.phase=="eval","maxSeconds":a.max_seconds,
              "maxSteps":a.max_steps,"secs":a.secs}
            before=time.monotonic()
            try:
                result=run_page(a,"neural_page.js",[],args,a.port,a.secs+420,False,modules=())
                if not isinstance(result,dict) or any(result.get(k)!=args[k] for k in ("engine","path","seed","phase","behavior")) or result.get("policy_id")!=identity or result.get("sourceFingerprint")!=fingerprint:
                    raise ValueError("mismatched rollout result")
            except Exception as exc:
                result={"schema":1,"behavior":a.behavior,"phase":a.phase,"path":level["path"],"engine":engine,
                    "policy_id":identity,"seed":seed,"sourceFingerprint":fingerprint,"valid":False,"end":"timeout" if isinstance(exc,TimeoutError) else "error",
                    "error":str(exc),"steps":[]}
            steps=result.pop("steps",[])
            result.update(key=key,goals=goals,resolvedPath=resolved,heldout=holdout,
                          heldoutClaimVerified=holdout and (a.behavior=="teacher" or bool(policy_sources)),wallSeconds=round(time.monotonic()-before,3),stepCount=len(steps))
            # Write terminal training data before the ledger; strict checks in
            # neural.train still reject corrupted, stale or off-policy traces.
            if a.phase=="train" and result.get("valid") and result.get("end") in ("win","lose") and steps and steps[-1]["done"] is True:
                trace={**result,"steps":steps}
                append(work/("teacher.jsonl" if a.behavior=="teacher" else f"policy-{identity}.jsonl"),trace)
            if steps:
                append(work/"neural-all-traces-v1.jsonl",{**result,"steps":steps})
            append(attempts,result);existing.append(result)
            print(json.dumps(result,ensure_ascii=False),flush=True)
            fail |= not bool(result.get("valid"))
    chosen={l["path"] for l in selected}
    seeds={seed_for("search" if a.phase=="train" else "eval",i,a.seed) for i in range(a.episodes)}
    report=[r for r in existing if r.get("phase")==a.phase and r.get("behavior")==a.behavior and
            r.get("path") in chosen and r.get("engine")==engine and r.get("policy_id")==identity and r.get("seed") in seeds]
    summary={key:sum(r.get("end")==key for r in report) for key in ("win","lose","timeout","error")}
    print(json.dumps({"summary":summary,"completed":sum(summary.values()),"planned":len(chosen)*a.episodes,
                      "verifiedHeldout":sum(bool(r.get("heldoutClaimVerified")) for r in report)}),flush=True)
    return int(fail)

if __name__=="__main__":
    raise SystemExit(main())
