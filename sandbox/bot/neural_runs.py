"""Collect/evaluate real sandbox episodes for neural.train (not videos).

Training and evaluation share the engine and observed player-mode action set.
Only complete valid gameplay terminals enter train JSONL; technical attempts are
still written. Explicit holdout levels/goal combinations are frozen per workspace.
"""
import argparse
import math
from concurrent.futures import ThreadPoolExecutor, as_completed
from queue import Queue
from collections import defaultdict, deque
from resources import ResourceBudget
import json
import os
import re
import time
import urllib.parse
import urllib.request
from pathlib import Path

from profiles import DEFAULT_PROFILE,PROFILES,profile_of,runtime_of,LEGACY_POLICY_RUNTIME,thinking_of,resolve_thinking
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

def world_for(path):
    name=Path(path or "").stem.upper()
    for prefix in ("DARK","BEACH","EGYPT","PIRATE","WEST","ICEAGE","LOSTCITY","FUTURE","DINO","NEON","JURASSIC","MODERN"):
        if name.startswith(prefix):return prefix
    match=re.match(r"^[A-Z]+",name)
    return match.group() if match else "UNKNOWN"

def wave_fraction(r):
    result=r.get("result") or {}
    wave=result.get("wave")
    waves=result.get("waves")
    return max(0,min(1,(wave+1)/max(1,waves))) if isinstance(wave,(int,float)) and isinstance(waves,(int,float)) else 0

def grouped_metrics(records):
    groups=defaultdict(list)
    for r in records:
        for field in ("phase","path","goals","world","behavior","profile","thinking"):
            groups[(field,str(profile_of(r) if field=="profile" else thinking_of(r) if field=="thinking" else r.get(field,"unknown")))].append(r)
    return [{"group":k,"name":v,"attempted":len(rs),
             "valid":sum(bool(x.get("valid")) for x in rs),
             "wins":sum(x.get("valid") is True and x.get("end")=="win" for x in rs),
             "losses":sum(x.get("valid") is True and x.get("end")=="lose" for x in rs),
             "timeouts":sum(x.get("end")=="timeout" for x in rs),
             "errors":sum(x.get("end")=="error" or (x.get("end") in ("win","lose") and not x.get("valid")) for x in rs),
             "meanWaveFraction":round(sum(wave_fraction(x) for x in rs)/len(rs),4)}
            for (k,v),rs in sorted(groups.items())]

def trajectory_metrics(record, steps):
    """Post-episode labels only; never part of observations or action choices.

    Preserve genuine terminal wins/losses. Return is the sum of recorded rewards;
    objective progress comes only from engine-supported objective counters.
    This metadata supports stratified sampling of near misses and rare goals.
    """
    rewards=[step.get("reward") for step in steps]
    total=sum(rewards) if rewards and all(isinstance(x,(int,float)) and not isinstance(x,bool) and math.isfinite(x) for x in rewards) else None
    rows=(record.get("result") or {}).get("objectives") or []
    supported=[r for r in rows if r.get("supported") is True and isinstance(r.get("progress"),(int,float)) and math.isfinite(r["progress"])]
    progress=[max(0,min(1,x["progress"])) for x in supported]
    valid=record.get("valid") is True and record.get("end") in ("win","lose") and bool(steps) and steps[-1].get("done") is True
    return {"terminalValid":valid,"return":total,"terminalReward":rewards[-1] if total is not None else None,
            "waveFraction":wave_fraction(record),"goalProgressMean":sum(progress)/len(progress) if progress else None,
            "supportedObjectives":len(supported),"completedObjectives":sum(p>=1 for p in progress),
            "unsupportedObjectives":sum(r.get("supported") is False for r in rows),
            "outcomeStratum":record.get("end") if valid else "technical",
            "goalStratum":record.get("goals") or "unknown","worldStratum":record.get("world") or "UNKNOWN"}

def select_one(query):
    selected=pick_levels(query)
    if len(selected)!=1:
        raise ValueError(f"Expected one level for {query!r}, got {len(selected)}; use exact package filename")
    return selected[0]

def main(argv=None):
    p=argparse.ArgumentParser(description=__doc__)
    p.add_argument("phase",choices=["train","development","eval"])
    p.add_argument("levels",nargs="+",help="level numbers or PACKAGES level files")
    p.add_argument("--behavior",choices=["teacher","policy"],required=True)
    p.add_argument("--work",required=True)
    p.add_argument("--server",default="http://127.0.0.1:8897")
    p.add_argument("--endpoint",default="http://127.0.0.1:8898")
    p.add_argument("--development",action="append",default=[],help="freeze whole development level, distinct from final holdout; repeat")
    p.add_argument("--holdout",action="append",default=[],help="freeze whole unknown levels before any collection")
    p.add_argument("--holdout-world",action="append",default=[],help="freeze whole filename-prefix world, e.g. DARK/BEACH")
    p.add_argument("--profile",choices=PROFILES,default=DEFAULT_PROFILE)
    p.add_argument("--observation-schema",type=int,choices=(3,4,5,6),help="teacher data encoding; policy uses checkpoint schema")
    p.add_argument("--thinking",choices=("auto","single","double"),default="auto",help="V3 defaults to double; explicitly choose single for paired inference ablation")
    p.add_argument("--jobs",default="auto",help="auto chooses conservative CPU/RAM bounded workers; or explicit 1-8 maximum")
    p.add_argument("--ram-reserve-gib",type=float,default=2.0)
    p.add_argument("--ram-browser-gib",type=float,default=2.0)
    p.add_argument("--ram-wait-seconds",type=int,default=45)
    p.add_argument("--keep-invalid-traces",action="store_true",help="store incomplete technical traces for debugging only")
    p.add_argument("--holdout-goals",action="append",default=[],help="exact sorted goal combination; repeat")
    p.add_argument("--episodes",type=int,default=1)
    p.add_argument("--seed",type=int,default=1)
    p.add_argument("--port",type=int,default=19510)
    p.add_argument("--secs",type=int,default=240)
    p.add_argument("--max-seconds",type=int,default=900)
    p.add_argument("--max-steps",type=int,default=4000)
    p.add_argument("--browser")
    a=p.parse_args(argv)
    if a.phase=="development" and a.behavior!="teacher":p.error("development traces are teacher-only; policy evaluation uses eval")
    if not (1<=a.episodes<=10000 and 0<=a.seed<100000 and 1<=a.max_seconds<=900 and 1<=a.max_steps<=4000 and a.secs>0 and 1<=a.ram_wait_seconds<=300):
        p.error("invalid bounded rollout options")
    try:budget=ResourceBudget(a.jobs,reserve_gib=a.ram_reserve_gib,per_browser_gib=a.ram_browser_gib)
    except (ValueError,OverflowError) as exc:p.error(str(exc))
    a.jobs=budget.cap
    print(json.dumps({"resourceBudget":budget.describe()},separators=(",",":")),flush=True)
    for url in [a.server,a.endpoint]:
        u=urllib.parse.urlsplit(url)
        if u.scheme!="http" or u.hostname not in ("127.0.0.1","localhost","::1") or u.username or u.password or u.path not in ("","/"):
            p.error("only loopback HTTP sandbox/policy service is supported")
    a.server=a.server.rstrip("/");a.endpoint=a.endpoint.rstrip("/")
    work=Path(a.work).resolve();work.mkdir(parents=True,exist_ok=True);a.work=str(work)
    splitpath=work/"neural-split-v1.json"
    held=sorted({l["path"] for h in a.holdout for l in [select_one(h)]})
    dev=sorted({select_one(q)["path"] for q in a.development})
    split={"version":1,"levels":held,"development":dev,"goals":sorted(set(a.holdout_goals)),"worlds":sorted({w.upper() for w in a.holdout_world})}
    if set(dev)&set(held) or any(world_for(q) in split["worlds"] for q in dev):p.error("development and final holdout must be disjoint")
    if splitpath.exists():
        existing=load(splitpath,None)
        existing.setdefault("worlds",[]);existing.setdefault("development",[])
        if (held or dev or a.holdout_goals or a.holdout_world) and split!=existing:p.error("held-out suite is frozen; use new workspace")
        split=existing
    else:dump(splitpath,split)
    selected=[select_one(q) for q in a.levels]
    if len({l["path"] for l in selected})!=len(selected):p.error("duplicate level selection")
    engine=request_json(a.server+"/api/bot/version")["engine"]
    if not re.fullmatch(r"[a-f0-9]{64}",engine):p.error("invalid server engine fingerprint")
    identity=None
    runtime=None
    policy_sources=[]
    thinking=None;model_version=None;model_capacity=None;observation_schema=a.observation_schema or 6
    if a.behavior=="teacher" and a.thinking!="auto":p.error("thinking applies only to neural policy")
    if a.behavior=="policy":
        health=request_json(a.endpoint+"/health")
        identity=health["policy_id"]
        model_version=health.get("version",1)
        model_capacity=health.get("capacity")
        observation_schema=health.get("observationSchemaVersion",3)
        if observation_schema not in (3,4,5,6) or a.observation_schema not in (None,observation_schema):p.error("checkpoint observation schema mismatch")
        try:thinking=resolve_thinking(model_version,a.thinking)
        except ValueError as exc:p.error(str(exc))
        available=health.get("supported_thinking",["single"])
        if thinking not in available:p.error("policy service does not advertise requested thinking mode")
        if model_version==3 and (health.get("default_thinking")!="double" or model_capacity not in ("standard","wide","expert")):p.error("invalid V3 service handshake")
        runtime=health.get("runtime_id",LEGACY_POLICY_RUNTIME)
        if not isinstance(runtime,str) or not re.fullmatch(r"[A-Za-z0-9_-]+",runtime):p.error("invalid policy runtime ID")
        if runtime==LEGACY_POLICY_RUNTIME and a.profile!=DEFAULT_PROFILE:p.error("legacy runtime is default-profile only")
        if profile_of(health)!=a.profile:p.error("checkpoint profile does not match requested evaluation profile")
        policy_sources=health.get("training_sources", [])
        if any(profile_of(src)!=a.profile for src in policy_sources):p.error("checkpoint contains mixed profile provenance")
        if a.phase=="eval" and not policy_sources:
            print("UNVERIFIED training provenance (checkpoint may be untrained or older); held-out claims disabled",flush=True)
    geometry_catalog=None
    if observation_schema==6:
        version=request_json(a.server+"/api/bot/version?schema=6")
        geometry_catalog=version.get("geometryCatalog")
        if version.get("engine")!=engine or not isinstance(geometry_catalog,dict) or geometry_catalog.get("valid") is not True:
            p.error("schema6 requires complete actual reflection and stage catalog; no geometry collection")
    attempts=work/"neural-attempts-v1.jsonl"
    existing=[json.loads(line) for line in attempts.read_text().splitlines()] if attempts.exists() else []
    if any(r.get("engine")==engine and r.get("phase")==a.phase and r.get("behavior")==a.behavior and r.get("profile",DEFAULT_PROFILE)==a.profile and r.get("policy_id")==identity and r.get("observationSchemaVersion",3)!=observation_schema for r in existing):
        p.error("observation encoding changed for same experiment; use a new work directory")
    fail=False
    tasks=[]
    # Freeze and validate the entire scheduling set before starting workers.
    # Workers never append directly; only coordinator owns the ledger and trace files.
    def normalize_key(key,wall_budget=None):
        if isinstance(key,list) and len(key) in (9,10):
            old_runtime=LEGACY_POLICY_RUNTIME if key[1]=="policy" else None
            key=[*key[:6],old_runtime,*([DEFAULT_PROFILE] if len(key)==9 else []),*key[6:]]
        if isinstance(key,list) and len(key)==11:
            key=[*key[:8],"single" if key[1]=="policy" else None,*key[8:]]
        if isinstance(key,list) and len(key)==12:
            key=[*key[:-2],wall_budget,*key[-2:]]
        return key
    completed_keys={json.dumps(normalize_key(r.get("key"),r.get("wallBudget")),sort_keys=True) for r in existing if r.get("key")}
    prior=[r for r in existing if r.get("phase")=="train"]+policy_sources
    for level in selected:
        for i in range(a.episodes):
            seed=seed_for("search" if a.phase=="train" else "film" if a.phase=="development" else "eval",i,a.seed)
            try:
                fingerprint, goals, resolved=level_info(a.server,level,seed)
            except Exception as exc:
                key=[a.phase,a.behavior,level["path"],None,engine,identity,runtime,a.profile,thinking,seed,a.secs,a.max_seconds,a.max_steps]
                if json.dumps(key,sort_keys=True) in completed_keys:continue
                record={"key":key,"phase":a.phase,"behavior":a.behavior,"path":level["path"],"world":world_for(level["path"]),"seed":seed,"engine":engine,
                        "profile":a.profile,"policy_id":identity,"runtime_id":runtime,"thinking":thinking,"modelVersion":model_version,"modelCapacity":model_capacity,"wallBudget":a.secs,"maxSeconds":a.max_seconds,"maxSteps":a.max_steps,"valid":False,"end":"error","error":"level load: "+str(exc),"stepCount":0}
                append(attempts,record);existing.append(record);completed_keys.add(json.dumps(key,sort_keys=True));print(json.dumps(record,separators=(",",":")),flush=True);fail=True;continue
            resolved_full="PACKAGES/LEVELS/"+str(resolved)
            world=world_for(resolved or level["path"])
            holdout=level["path"] in split["levels"] or resolved_full in split["levels"] or goals in split["goals"] or world in split["worlds"] or world_for(level["path"]) in split["worlds"]
            is_development=level["path"] in split["development"] or resolved_full in split["development"]
            if a.phase=="train" and is_development:p.error(f"development level cannot train: {level['path']}")
            if a.phase=="development" and (not is_development or holdout):p.error(f"development level not reserved or overlaps final holdout: {level['path']}")
            if a.phase=="train" and holdout:p.error(f"held out: {level['path']} ({world}, {goals})")
            if a.phase=="eval" and holdout and any(
                    r.get("path")==level["path"] or r.get("resolvedPath")==resolved or r.get("sourceFingerprint")==fingerprint or
                    (goals in split["goals"] and r.get("goals")==goals) or
                    (world in split["worlds"] and world_for(r.get("resolvedPath") or r.get("path"))==world) for r in prior):
                p.error(f"holdout contamination: {level['path']} ({world}, {goals})")
            key=[a.phase,a.behavior,level["path"],fingerprint,engine,identity,runtime,a.profile,thinking,seed,a.secs,a.max_seconds,a.max_steps]
            if json.dumps(key,sort_keys=True) in completed_keys:continue
            args={"level":inner(level["path"]),"path":level["path"],"engine":engine,
              "phase":a.phase,"behavior":a.behavior,"profile":a.profile,"policyId":identity,"runtimeId":runtime,"thinking":thinking,"modelVersion":model_version,"modelCapacity":model_capacity,"observationSchemaVersion":observation_schema,"geometryCatalog":geometry_catalog,"seed":seed,"endpoint":a.endpoint,
              "expectedSource":fingerprint,"deterministic":a.phase=="eval","maxSeconds":a.max_seconds,
              "maxSteps":a.max_steps,"secs":a.secs}
            tasks.append((args,key,goals,resolved,world,holdout,fingerprint))
            completed_keys.add(json.dumps(key,sort_keys=True))
    # Isolated browser profiles per worker, never share simulation or policy hidden
    # state. Reusing a page is not supported until full asset/engine reset is proven.
    ports=Queue()
    for j in range(a.jobs):ports.put(a.port+3*j)
    def run_one(task):
        args,key,goals,resolved,world,holdout,fingerprint=task
        port=ports.get();before=time.monotonic();telemetry={}
        try:
            try:
                result=run_page(a,"neural_page.js",[],args,port,a.secs+420,False,modules=(),telemetry=telemetry)
                if not isinstance(result,dict) or any(result.get(k)!=args[k] for k in ("engine","path","seed","phase","behavior")) or result.get("policy_id")!=identity or result.get("sourceFingerprint")!=fingerprint or profile_of(result)!=a.profile or runtime_of(result)!=runtime or thinking_of(result)!=thinking or result.get("modelVersion")!=model_version or result.get("modelCapacity")!=model_capacity:
                    raise ValueError("mismatched rollout result")
                if result.get("observationSchemaVersion",observation_schema)!=observation_schema or any(step.get("obs",{}).get("schemaVersion",observation_schema)!=observation_schema for step in result.get("steps",[]) if isinstance(step,dict)):
                    raise ValueError("mismatched rollout observation schema")
                if observation_schema==6 and result.get("geometryCatalog")!=geometry_catalog:
                    raise ValueError("mismatched geometry catalog evidence")
                if result.get("end") in ("win","lose") and (result.get("strictGameRules") is not True or result.get("rulesVersion")!="2"):
                    raise ValueError("terminal missing strict rules v2 verification")
                if result.get("end") in ("win","lose") and any(o.get("supported") is not True for o in ((result.get("result") or {}).get("objectives") or [])):
                    raise ValueError("terminal contains an unsupported objective, cannot enter training or evaluation")
            except Exception as exc:
                result={"schema":1,"behavior":a.behavior,"phase":a.phase,"path":args["path"],"engine":engine,
                    "policy_id":identity,"runtime_id":runtime,"thinking":thinking,"modelVersion":model_version,"modelCapacity":model_capacity,"profile":a.profile,"seed":args["seed"],"sourceFingerprint":fingerprint,"valid":False,"end":"timeout" if isinstance(exc,TimeoutError) else "error",
                    "error":str(exc),"steps":[]}
            steps=result.pop("steps",[])
            if not isinstance(steps,list):
                result.update(valid=False,end="error",error="non-list rollout steps");steps=[]
            result.update(observationSchemaVersion=observation_schema,profile=a.profile,runtime_id=runtime,thinking=thinking,modelVersion=model_version,modelCapacity=model_capacity,key=key,goals=goals,resolvedPath=resolved,world=world,heldout=holdout,
                          heldoutClaimVerified=holdout and a.phase=="eval" and (a.behavior=="teacher" or bool(policy_sources)),wallSeconds=round(time.monotonic()-before,3),stepCount=len(steps),
                          maxSeconds=a.max_seconds,maxSteps=a.max_steps,telemetry=telemetry,wallBudget=a.secs)
            return result,steps
        finally:ports.put(port)
    # Each worker returns at most one episode at a time. Bound queued results so
    # large traces do not accumulate in futures while the coordinator writes.
    trace_keys={}
    pending=deque(tasks)
    with ThreadPoolExecutor(max_workers=a.jobs) as pool:
        active={}
        while pending or active:
            while pending and budget.can_start(len(active)):
                task=pending.popleft();active[pool.submit(run_one,task)]=task
            if not active:
                # Do not start a browser once the memory admission deadline is
                # exhausted. Record each scheduled attempt as technical failure.
                deadline=time.monotonic()+a.ram_wait_seconds
                while pending and not budget.can_start(0) and time.monotonic()<deadline:
                    time.sleep(min(.5,max(0,deadline-time.monotonic())))
                if pending and not budget.can_start(0):
                    while pending:
                        args,key,goals,resolved,world,holdout,fingerprint=pending.popleft()
                        result={**{k:args[k] for k in ("path","phase","engine","behavior","seed")},"key":key,"policy_id":identity,"runtime_id":runtime,"thinking":thinking,"modelVersion":model_version,"modelCapacity":model_capacity,"profile":a.profile,"sourceFingerprint":fingerprint,
                                "goals":goals,"resolvedPath":resolved,"world":world,"heldout":holdout,"valid":False,"end":"error","error":"RAM admission deadline exceeded; browser never launched",
                                "wallBudget":a.secs,"maxSeconds":a.max_seconds,"maxSteps":a.max_steps,"resourceBlocked":True,"resourceBudget":budget.describe(),"stepCount":0}
                        append(attempts,result);existing.append(result);print(json.dumps(result,separators=(",",":")),flush=True);fail=True
                    break
                continue
            future=next(as_completed(active))
            task=active.pop(future)
            try:result,steps=future.result()
            except Exception as exc:
                args,key,goals,resolved,world,holdout,fingerprint=task
                result={**{k:args[k] for k in ("path","phase","engine","behavior","seed")},"key":key,"policy_id":identity,"runtime_id":runtime,"thinking":thinking,"modelVersion":model_version,"modelCapacity":model_capacity,"profile":a.profile,"sourceFingerprint":fingerprint,"goals":goals,
                        "resolvedPath":resolved,"world":world,"heldout":holdout,"wallBudget":a.secs,"maxSeconds":a.max_seconds,"maxSteps":a.max_steps,"valid":False,"end":"error","error":str(exc),"stepCount":0};steps=[]
            # Ledger is the authoritative once-only attempt marker. Save eligible
            # trace first. On resume detect previously written trace by key to
            # avoid duplicates if interrupted before ledger fsync.
            terminal=a.phase in ("train","development") and result.get("valid") and result.get("end") in ("win","lose") and steps and steps[-1].get("done") is True
            result["trajectory"]=trajectory_metrics(result,steps)
            if terminal or (a.keep_invalid_traces and steps and not result.get("valid")):
                tracepath=work/(((("teacher-development.jsonl" if a.profile==DEFAULT_PROFILE else f"teacher-development-{a.profile}.jsonl") if a.phase=="development" else ("teacher.jsonl" if a.profile==DEFAULT_PROFILE else f"teacher-{a.profile}.jsonl")) if a.behavior=="teacher" else (f"policy-{identity}.jsonl" if runtime==LEGACY_POLICY_RUNTIME else f"policy-{identity}-{runtime}-{thinking}.jsonl")) if terminal else "neural-invalid-traces-v1.jsonl")
                trace={**result,"steps":steps}
                trace_key=json.dumps(normalize_key(result.get("key"),result.get("wallBudget")),ensure_ascii=False,separators=(",",":"))
                # JSONL format is compact; every line begins with metadata before
                # the steps. Scan only once per trace path on resume.
                if tracepath not in trace_keys:
                    trace_keys[tracepath]=set()
                    if tracepath.exists():
                        with tracepath.open(encoding="utf-8") as f:
                            for line in f:
                                obj=json.loads(line);trace_keys[tracepath].add(json.dumps(normalize_key(obj.get("key"),obj.get("wallBudget")),ensure_ascii=False,separators=(",",":")))
                if trace_key not in trace_keys[tracepath]:
                    append(tracepath,trace);trace_keys[tracepath].add(trace_key)
            budget.observe(result.get("telemetry"))
            append(attempts,result);existing.append(result)
            print(json.dumps(result,ensure_ascii=False,separators=(",",":")),flush=True)
            fail |= not bool(result.get("valid"))

    chosen={l["path"] for l in selected}
    seeds={seed_for("search" if a.phase=="train" else "film" if a.phase=="development" else "eval",i,a.seed) for i in range(a.episodes)}
    report=[r for r in existing if r.get("phase")==a.phase and r.get("behavior")==a.behavior and
            r.get("path") in chosen and r.get("engine")==engine and r.get("policy_id")==identity and runtime_of(r)==runtime and profile_of(r)==a.profile and thinking_of(r)==thinking and r.get("seed") in seeds and normalize_key(r.get("key"),r.get("wallBudget"))[-3:]==[a.secs,a.max_seconds,a.max_steps]]
    summary={key:sum(r.get("end")==key for r in report) for key in ("win","lose","timeout","error")}
    print(json.dumps({"summary":summary,"completed":sum(summary.values()),"planned":len(chosen)*a.episodes,
                      "verifiedHeldout":sum(bool(r.get("heldoutClaimVerified")) for r in report),"groups":grouped_metrics(report),"resourceBudget":budget.describe()}),flush=True)
    return int(fail)

if __name__=="__main__":
    raise SystemExit(main())
