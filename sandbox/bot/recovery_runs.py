"""Bounded, teacher-continuation counterfactual recovery in the real sandbox.
A terminal win is not inferred from wave progress. Branch/seed-specific evidence
is not a universal target label, and a failed prefix is never used for training.
"""
import argparse
import hashlib
import json
import math
from pathlib import Path
import re
import urllib.parse
from types import SimpleNamespace

def legal_alternatives(step):
    obs=step["obs"]; specs=obs["actionSpecs"]; original=step["action"]
    a=specs[original]
    if a["type"] not in ("plant","pf","shovel"): return []
    choices=[]
    for i,b in enumerate(specs):
        if i==original or not obs["mask"][i] or b["type"]!=a["type"]:continue
        if a["type"]=="plant" and any(a.get(k)!=b.get(k) for k in ("id","slot","tier")):continue
        if not isinstance(b.get("row"),int) or not isinstance(b.get("col"),int):continue
        # Visible legal coordinates only. Favor nearest other targets.
        distance=abs(b["row"]-a["row"])+abs(b["col"]-a["col"])
        if distance:choices.append((distance,i))
    return [i for _,i in sorted(choices)]

# Observation schema 6 / CONTACT_REVISION=1. Rank counterfactual *contrast*,
# not predicted utility: changing proximity/overlap can help or hurt.
_CONTACT_WIDTH=32
_CONTACT_PREDICATES=(5,6,7,8,9,10,11,15,16,24,25,26,27,28,29,30,31)
_CONTACT_SEPARATIONS=(17,18)

def contact_contrast(obs,original,alternative):
    if obs.get("schemaVersion")!=6 or obs.get("contactRevision")!=1:
        return (0,0.0)
    try:
        old,new=(obs["contactCandidates"][i] for i in (original,alternative))
        if len(old)!=4*_CONTACT_WIDTH or len(new)!=4*_CONTACT_WIDTH:return (0,0.0)
        old_edges,new_edges=({row[0]:row[1:] for row in obs["contactEdges"][i]
                              if len(row)==1+2*_CONTACT_WIDTH} for i in (original,alternative))
        # Compare the SAME visible actor only; never treat truncation as a miss.
        pairs=[(old_edges[i],new_edges[i]) for i in old_edges.keys()&new_edges.keys()]
        changes=set()
        separation=0.0
        for a,b in pairs:
            for j in _CONTACT_PREDICATES:
                if a[_CONTACT_WIDTH+j]==b[_CONTACT_WIDTH+j]==1 and a[j]!=b[j]:changes.add(j)
            for j in _CONTACT_SEPARATIONS:
                if a[_CONTACT_WIDTH+j]==b[_CONTACT_WIDTH+j]==1:
                    separation=max(separation,abs(a[j]-b[j]))
        # All-actor summary comparison only when every evaluated actor has
        # a known value on BOTH sides; otherwise denominators can differ.
        oa,na=obs["contactCoverage"][original],obs["contactCoverage"][alternative]
        if oa[1]>0 and oa[:2]==na[:2] and oa[0]==oa[1]:
            for j in _CONTACT_PREDICATES:
                if old[3*_CONTACT_WIDTH+j]==new[3*_CONTACT_WIDTH+j]==1 and any(old[k+j]!=new[k+j] for k in (0,_CONTACT_WIDTH,2*_CONTACT_WIDTH)):
                    changes.add(j)
            for j in _CONTACT_SEPARATIONS:
                if old[3*_CONTACT_WIDTH+j]==new[3*_CONTACT_WIDTH+j]==1:
                    separation=max(separation,*(abs(old[k+j]-new[k+j]) for k in (0,_CONTACT_WIDTH,2*_CONTACT_WIDTH)))
        if not math.isfinite(separation):return (0,0.0)
        return len(changes),separation
    except (KeyError,IndexError,TypeError,ValueError):
        # Old/missing metadata -> legacy search order, never invented values.
        return (0,0.0)

def geometry_alternatives(step,allowed=None):
    """Contrast-first candidates; all still pass same-packet legal replay."""
    obs=step["obs"];original=step["action"]
    legal=legal_alternatives(step)
    if allowed is not None:legal=[i for i in legal if i in allowed]
    ranked=[(contact_contrast(obs,original,i),i) for i in legal]
    return [i for c,i in sorted(ranked,key=lambda p:p[0],reverse=True) if c!=(0,0.0)]

def diverse_alternatives(step,preferred=None):
    legal=legal_alternatives(step)
    preferred=legal if preferred is None else [i for i in preferred if i in legal]
    contrast=geometry_alternatives(step)
    # Interleave existing diagnostic ranking and geometry contrasts; if no
    # comparable geometry exists preserve the original sequence exactly.
    order=[]
    for i in range(max(len(preferred),len(contrast))):
        for group in (contrast,preferred):
            if i<len(group) and group[i] not in order:order.append(group[i])
    return order

def record_schema(record):
    steps=record.get("steps") or []
    return (steps[0].get("obs",{}).get("schemaVersion") if steps else None) or record.get("observationSchemaVersion",3)

def valid_geometry_catalog(catalog):
    fields=("stages","plants","zombies","gridItems")
    return (isinstance(catalog,dict) and set(catalog)=={"valid","reflection",*fields}
            and catalog["valid"] is True and catalog["reflection"] is True
            and all(type(catalog[k]) is int and catalog[k]>0 for k in fields))

def geometry_catalog_for_schema(request_json,server,engine,schema):
    """Schema6 recovery must use the same validated catalog as collection."""
    if schema!=6:return {}
    version=request_json(server.rstrip("/")+"/api/bot/version?schema=6")
    if version.get("engine")!=engine:
        raise ValueError("schema6 version/engine mismatch")
    catalog=version.get("geometryCatalog")
    if not valid_geometry_catalog(catalog):
        raise ValueError("schema6 geometry catalog unavailable or invalid")
    return {"geometryCatalog":catalog}

def geometry_provenance_matches(record,args):
    if record_schema(record)!=args.get("observationSchemaVersion",3):return False
    if record_schema(record)!=6:return True
    catalog=args.get("geometryCatalog")
    return valid_geometry_catalog(catalog) and record.get("geometryCatalog")==catalog

def same_geometry_provenance(a,b):
    schema=record_schema(a)
    if schema!=record_schema(b):return False
    return geometry_provenance_matches(b,{"observationSchemaVersion":schema,"geometryCatalog":a.get("geometryCatalog")})

def terminal(record):
    result=record.get("result") or {}
    return (record.get("strictGameRules") is True and record.get("rulesVersion")=="2" and
            record.get("valid") is True and not record.get("error") and
            record.get("end") in ("win","lose") and result.get("end")==record.get("end") and
            not result.get("err") and isinstance(result.get("objectives"),list) and
            all(isinstance(o,dict) and o.get("supported") is True for o in result["objectives"]) and
            (record["end"]!="win" or all(isinstance(o.get("progress"),(int,float)) and o["progress"]>=1 for o in result["objectives"])) and
            bool(record.get("steps")) and record["steps"][-1].get("done") is True)

def prefix_match(baseline, branch, index, alternative):
    # The field that changes intentionally is ACTION. Rewards are retrospectively
    # labeled and may differ; they are not part of the observed pre-command prefix.
    if len(branch.get("steps",[]))<=index:return False
    def observable(s):return s.get("obs"),s.get("t"),s.get("source"),s.get("action"),s.get("waitSeconds")
    for i in range(index):
        if observable(baseline["steps"][i])!=observable(branch["steps"][i]):return False
    expected={**baseline["steps"][index],"action":alternative}
    return observable(expected)==observable(branch["steps"][index])

def comparison(base, branch, index, alt):
    identity=("engine","fingerprint","sourceFingerprint","path","seed","phase","profile","mode","rulesVersion")
    proof=branch.get("recovery") or {}
    matched=(terminal(base) and terminal(branch) and same_geometry_provenance(base,branch) and all(base.get(k)==branch.get(k) and base.get(k) is not None for k in identity)
        and proof=={"seen":True,"applied":True,"index":index,"original":base["steps"][index]["action"],"alternative":alt}
        and prefix_match(base,branch,index,alt))
    if not matched:return "unverified"
    if base["end"]=="lose" and branch["end"]=="win":return "verified-win-correction"
    if base["end"]=="win" and branch["end"]=="lose":return "verified-regression"
    return "no-terminal-win-improvement"

def main(argv=None):
    from bot import inner, run_page
    from neural_runs import append, request_json, world_for
    from neural.diagnose import diagnose, candidate_options
    from neural.teacher_audit import inspect, path_name
    p=argparse.ArgumentParser(description=__doc__)
    p.add_argument("input",help="strict train teacher JSONL")
    p.add_argument("--split",required=True,help="frozen workspace neural-split-v1.json (must exist)")
    p.add_argument("--work",required=True);p.add_argument("--server",default="http://127.0.0.1:8897")
    p.add_argument("--refresh-baseline",action="store_true",help="re-run a strict teacher baseline against current engine; old observations are not inherited")
    p.add_argument("--browser");p.add_argument("--port",type=int,default=19610)
    p.add_argument("--max-episodes",type=int,default=1);p.add_argument("--candidates",type=int,default=4)
    p.add_argument("--index",type=int,action="append",default=[],help="diagnostic-selected action indices, repeat")
    a=p.parse_args(argv)
    if not 1<=a.max_episodes<=200 or not 1<=a.candidates<=20:p.error("invalid bounded experiment count")
    u=urllib.parse.urlsplit(a.server)
    if u.scheme!="http" or u.hostname not in ("localhost","127.0.0.1","::1") or u.username or u.password or u.path not in ("","/"):p.error("local server only")
    split=json.loads(Path(a.split).read_text());engine=request_json(a.server.rstrip("/")+"/api/bot/version")["engine"]
    work=Path(a.work).resolve();work.mkdir(parents=True,exist_ok=True);a.work=str(work)
    ledger=work/"recovery-attempts.jsonl";winners=work/"recovery-wins.jsonl";pairs=work/"recovery-pairs.jsonl";observed=work/"recovery-observed.jsonl"
    completed=set()
    for file in (ledger,pairs,winners):
        if file.exists():
            with file.open() as f:
                for line in f:
                    row=json.loads(line)
                    if file==winners:row=row.get("recoverySource",{})
                    if row.get("matched") and row.get("attemptID"):completed.add(row["attemptID"])
    count=0
    for line in Path(a.input).open():
        base=json.loads(line)
        if not terminal(base) or base.get("end")!="lose" or (base.get("engine")!=engine and not a.refresh_baseline) or base.get("behavior")!="teacher" or base.get("mode")!="player" or base.get("phase")!="train" or base.get("heldout") is not False:continue
        try:
            inspect(base,base["profile"],observation_schema=base["steps"][0]["obs"]["schemaVersion"],reserved_worlds=tuple(x.upper() for x in split.get("worlds",[])),reserved_levels={path_name(x) for x in split.get("levels",[])+split.get("development",[])},reserved_goals=set(split.get("goals",[])),reserved_sources=set(split.get("sourceFingerprints",[])))
        except (ValueError,KeyError,TypeError) as exc:
            append(ledger,{"path":base.get("path"),"seed":base.get("seed"),"outcome":"quarantined-input","error":str(exc)})
            continue
        if not all(isinstance(base.get(k),str) and re.fullmatch("[a-f0-9]{64}",base[k]) for k in ("engine","fingerprint","sourceFingerprint")):continue
        if not all(isinstance(base.get(k),int) and base[k]>0 for k in ("wallBudget","maxSeconds","maxSteps")):continue
        count+=1;planned=[]
        try:
            geometry_args=geometry_catalog_for_schema(request_json,a.server,engine,record_schema(base))
            if base.get("engine")==engine and not geometry_provenance_matches(base,{"observationSchemaVersion":record_schema(base),**geometry_args}):
                raise ValueError("baseline geometry provenance mismatch")
        except Exception as exc:
            append(ledger,{"path":base.get("path"),"seed":base.get("seed"),"outcome":"unverified-baseline","error":str(exc)})
            if count>=a.max_episodes:break
            continue
        if base["engine"]!=engine:
            # Mechanical instrumentation changes the runtime fingerprint. Re-run
            # the original level, seed and profile; do not silently relabel
            # the old trace with a new engine hash.
            args={"level":inner(base["path"]),"path":base["path"],"engine":engine,"phase":"train","behavior":"teacher","profile":base["profile"],"observationSchemaVersion":base["steps"][0]["obs"]["schemaVersion"],"seed":base["seed"],"expectedSource":base["sourceFingerprint"],"fingerprint":base["fingerprint"],"maxSeconds":base["maxSeconds"],"maxSteps":base["maxSteps"],"secs":base["wallBudget"]}
            args.update(geometry_args)
            try:
                fresh=run_page(a,"neural_page.js",[],args,a.port,args["secs"]+420,False,modules=())
                if not terminal(fresh) or not geometry_provenance_matches(fresh,args) or fresh["engine"]!=engine or any(fresh.get(k)!=base.get(k) for k in ("seed","path","profile","sourceFingerprint","fingerprint")):
                    raise ValueError("refreshed baseline does not match level/source/strict rules")
                fresh.update({k:base.get(k) for k in ("goals","world","resolvedPath","heldout","wallBudget","maxSeconds","maxSteps")})
                fresh["stepCount"]=len(fresh["steps"])
                fresh["key"]=[fresh["phase"],fresh["behavior"],fresh["path"],fresh["sourceFingerprint"],fresh["engine"],None,None,fresh["profile"],None,fresh["seed"],fresh["wallBudget"],fresh["maxSeconds"],fresh["maxSteps"]]
                inspect(fresh,fresh["profile"],observation_schema=args["observationSchemaVersion"])
                append(work/"recovery-baselines.jsonl",fresh)
                base=fresh
            except Exception as exc:
                append(ledger,{"path":base["path"],"seed":base["seed"],"outcome":"unverified-baseline","error":str(exc)})
                if count>=a.max_episodes:break
                continue
            if base["end"]!="lose":
                if count>=a.max_episodes:break
                continue
        # Default search: distribute trials across early/mid/late actual plant
        # decisions. Supply diagnostic indices for targeted searches.
        available=[i for i,s in enumerate(base["steps"]) if legal_alternatives(s)]
        if not available:
            if count>=a.max_episodes:break
            continue
        if a.index:
            indices=a.index
            for i in dict.fromkeys(indices):
                if 0<=i<len(base["steps"]):
                    for alt in diverse_alternatives(base["steps"][i])[:max(1,math.ceil(a.candidates/len(indices)))]:
                        planned.append((i,alt))
        else:
            # Diagnose on the actual baseline, after refresh if necessary.
            # Round-robin rank keeps branch diversity instead of using all
            # compute on one checkpoint. Do not use deck/WAIT alternatives
            # until the corresponding replay adapters are independently verified.
            diagnosis=diagnose(base,max_branches=12,max_alternatives=16)
            grouped=[];seen=set()
            for bp in diagnosis.get("branch_points",[]):
                i=bp["step_index"]
                if i<0 or i>=len(base["steps"]):continue
                if bp["teacher_action_index"]!=base["steps"][i]["action"]: continue
                # The diagnostic point may be WAIT/deck; use an actual nearby
                # earlier supported command boundary rather than pretend that
                # the sparse teacher WAIT is an executable recovery action.
                nearby=[j for j in available if j<=i and i-j<=30]
                if not nearby:continue
                i=nearby[-1]
                if i in seen:continue
                seen.add(i);step=base["steps"][i]
                legal=set(legal_alternatives(step)); choices=[]
                for candidate in candidate_options(step,diagnosis.get("terminal_objective_failures",[]),len(step["obs"]["actionSpecs"])):
                    alt=candidate["action_index"]
                    if alt in legal and step["obs"]["actionSpecs"][alt]==candidate["action"]:
                        choices.append((i,alt))
                choices=[(i,alt) for alt in diverse_alternatives(step,[alt for _,alt in choices])]
                if choices:grouped.append(choices)
            for rank in range(max(map(len,grouped),default=0)):
                planned.extend(group[rank] for group in grouped if rank<len(group))
            if not planned:
                for i in dict.fromkeys(available[int((len(available)-1)*q)] for q in (.75,.5,.25,0)):
                    planned.append((i,diverse_alternatives(base["steps"][i])[0]))
        for i,alt in planned[:a.candidates]:
            step=base["steps"][i]
            args={"level":inner(base["path"]),"path":base["path"],"engine":engine,"phase":"train","behavior":"teacher","profile":base["profile"],"observationSchemaVersion":base["steps"][0]["obs"]["schemaVersion"],"seed":base["seed"],"expectedSource":base["sourceFingerprint"],"fingerprint":base["fingerprint"],"maxSeconds":base["maxSeconds"],"maxSteps":base["maxSteps"],"secs":base["wallBudget"],"recovery":{"index":i,"obs":step["obs"],"original":step["action"],"alternative":alt,"t":step["t"]}}
            args.update(geometry_args)
            report={k:base.get(k) for k in ("path","engine","sourceFingerprint","fingerprint","seed","profile","goals")}
            if geometry_args:report.update(geometry_args)
            report.update(index=i,original=step["action"],alternative=alt,baselineEnd=base["end"])
            if step["obs"].get("schemaVersion")==6:
                report["contactContrast"]=list(contact_contrast(step["obs"],step["action"],alt))
            report["attemptID"]=hashlib.sha256(json.dumps([report,step["obs"]],ensure_ascii=False,sort_keys=True,separators=(",",":")).encode()).hexdigest()
            if report["attemptID"] in completed:continue
            try:
                branch=run_page(a,"neural_page.js",[],args,a.port,args["secs"]+420,False,modules=())
                if not geometry_provenance_matches(branch,args):raise ValueError("branch geometry provenance mismatch")
                branch.update({k:base.get(k) for k in ("goals","world","resolvedPath","heldout","wallBudget","maxSeconds","maxSteps","key")})
                branch["stepCount"]=len(branch["steps"])
                outcome=comparison(base,branch,i,alt)
                if outcome!="unverified":
                    inspect(branch,branch["profile"],allow_recovery=True,observation_schema=args["observationSchemaVersion"])
                report.update(outcome=outcome,branchEnd=branch.get("end"),error=branch.get("error"),result=branch.get("result"),matched=outcome!="unverified")
                if outcome!="unverified":
                    # A seed-local experiment record, not an automatic label
                    # for other observations or an independently valid plan.
                    append(pairs,{**report,"obs":step["obs"],"original":step["action"],"alternative":alt,"scope":"same-visible-prefix-and-seed","positive":outcome=="verified-win-correction"})
                    append(observed,{**branch,"recoverySource":report,"recoveryEvidenceOnly":True,"autoBC":False})
                if outcome=="verified-win-correction":
                    # Raw branch proof (not a certified plan or unqualified BC training file).
                    append(winners,{**branch,"recoverySource":report,"recoveryEvidenceOnly":True,"autoBC":False,"goals":base.get("goals"),"world":base.get("world"),"resolvedPath":base.get("resolvedPath"),"heldout":False,"wallBudget":base["wallBudget"],"maxSeconds":base["maxSeconds"],"maxSteps":base["maxSteps"],"stepCount":len(branch["steps"])})
            except Exception as exc:
                report.update(outcome="unverified",error=str(exc))
            append(ledger,report);print(json.dumps(report),flush=True)
            if report.get("matched"):completed.add(report["attemptID"])
        if count>=a.max_episodes:break
    print(json.dumps({"baselineEpisodes":count,"engine":engine,"report":str(ledger)}),flush=True)

if __name__=="__main__":main()
