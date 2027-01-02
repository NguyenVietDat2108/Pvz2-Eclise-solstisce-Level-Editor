"""Search bounded human-visible picker books in the real strict environment.

A picker book changes deck AND potentially placement/tactics, so improved
terminal results aren't evidence that an individual deck card caused the win.
No authored future wave info, hidden RNG, or direct user account simulation.
"""
import argparse
import hashlib
import json
import math
from pathlib import Path
import re
import urllib.parse
from recovery_runs import terminal, geometry_catalog_for_schema, geometry_provenance_matches, same_geometry_provenance

def book_choices(meta):
    count=meta.get("count");choices=meta.get("choices")
    if not isinstance(count,int) or not 1<=count<=15 or not isinstance(choices,list) or len(choices)!=count:
        return None
    by={}
    for item in choices:
        if not isinstance(item,dict) or type(item.get("index")) is not int or item["index"] in by or not isinstance(item.get("name"),str) or not isinstance(item.get("deck"),list) or not all(isinstance(x,str) for x in item["deck"]) or not isinstance(item.get("tiers"),dict):
            return None
        by[item["index"]]=item
    return by if sorted(by)==list(range(count)) else None

def rank_variants(meta,budget):
    """Farthest-first diversity over the observed human picker slate.

    Distinct card sets dominate order/role/style ties; actual tier differences
    are next; role and build fields come only from existing picker books.
    """
    by=book_choices(meta);base=meta.get("index")
    if not by or base not in by:return []
    def members(x):return set(x["deck"])
    def tiers(x):return {f"{k}@{v}" for k,v in x["tiers"].items()}
    def roles(x):
        return {f"wall:{x.get('wall')}",f"rescue:{x.get('rescue')}",f"auto:{x.get('auto')}",*(f"build:{i}:{item}" for i,item in enumerate(x.get("build") or []))}
    def delta(a,b):
        # use independent tuple dimensions rather than mix estimated threat
        # scores into card identity. Smaller indices break exact ties.
        return (len(members(a)^members(b)),len(tiers(a)^tiers(b)),len(roles(a)^roles(b)),int(a["deck"]!=b["deck"]),int(a["name"]!=b["name"]))
    selected=[base];pool=set(by)-{base}
    while pool and len(selected)-1<budget:
        item=max(pool,key=lambda i:(min(delta(by[i],by[j]) for j in selected),-i))
        selected.append(item);pool.remove(item)
    return selected[1:]

def choose_variants(meta,budget,explicit=()):
    if explicit:
        by=book_choices(meta);base=meta.get("index")
        if not by or base not in by or len(explicit)>budget or len(set(explicit))!=len(explicit) or any(i not in by or i==base for i in explicit):
            return []
        return list(explicit)
    return rank_variants(meta,budget)


def resource_comparison(baseline,branch):
    """Pareto status only when two verified wins have complete comparable counters."""
    a=baseline.get("result") or {};b=branch.get("result") or {}
    raw={"baseline":{"sunSpent":a.get("used"),"plantsLost":a.get("lost"),"sunProduced":a.get("made")},
         "branch":{"sunSpent":b.get("used"),"plantsLost":b.get("lost"),"sunProduced":b.get("made")},
         "status":"not-comparable"}
    va=(branch.get("teacherVariant") or {}).get("index")
    if proof(baseline,branch,va)!="verified-both-book-wins":
        return raw
    key=lambda o:(o.get("key"),o.get("need"),o.get("limit"),o.get("supported"))
    if [key(x) for x in a.get("objectives",[])]!=[key(x) for x in b.get("objectives",[])]:
        return raw
    vals=[a.get("used"),a.get("lost"),b.get("used"),b.get("lost")]
    if not all(type(x) in (int,float) and math.isfinite(x) and x>=0 for x in vals):
        return raw
    ds,dl=vals[2]-vals[0],vals[3]-vals[1]
    raw.update(sunSpentDelta=ds,plantsLostDelta=dl, baselineObjectives=a["objectives"],branchObjectives=b["objectives"])
    raw["status"]=("branch-pareto-better" if ds<=0 and dl<=0 and (ds<0 or dl<0)
                   else "baseline-pareto-better" if ds>=0 and dl>=0 and (ds>0 or dl>0)
                   else "equal" if ds==dl==0 else "tradeoff")
    return raw


def proof(baseline, branch, requested):
    identity=("engine","fingerprint","sourceFingerprint","path","seed","phase","profile","mode","rulesVersion","wallBudget","maxSeconds","maxSteps")
    base=baseline.get("teacherVariant") or {}; alt=branch.get("teacherVariant") or {}
    a=baseline.get("result") or {}; b=branch.get("result") or {}
    books=book_choices(base);branch_books=book_choices(alt)
    matched=(terminal(baseline) and terminal(branch) and same_geometry_provenance(baseline,branch) and
             all(baseline.get(k)==branch.get(k) and baseline.get(k) is not None for k in identity) and
             baseline.get("behavior")==branch.get("behavior")=="teacher" and
             baseline.get("phase")=="train" and baseline.get("mode")=="player" and
             baseline.get("observationSchemaVersion",3)==branch.get("observationSchemaVersion",3) and
             not baseline.get("recovery") and not branch.get("recovery") and
             base.get("conveyor") is False and alt.get("conveyor") is False and
             isinstance(base.get("count"),int) and isinstance(base.get("index"),int) and
             0<=base["index"]<base["count"]<=15 and base["count"]==alt.get("count") and
             isinstance(requested,int) and 0<=requested<base["count"] and
             requested==alt.get("index") and requested!=base["index"] and
             books is not None and books==branch_books and
             all(meta.get("name")==books[i]["name"] and meta.get("requestedDeck")==books[i]["deck"] and meta.get("requestedTiers")==books[i]["tiers"] for meta,i in ((base,base["index"]),(alt,requested))) and
             isinstance(a.get("deck"),list) and isinstance(b.get("deck"),list))
    if not matched:return "unverified"
    if baseline["end"]=="lose" and branch["end"]=="win":
        return "verified-alternative-book-win"
    if baseline["end"]==branch["end"]=="win":
        return "verified-both-book-wins"
    if baseline["end"]=="win" and branch["end"]=="lose":
        return "verified-alternative-book-loss"
    return "no-terminal-win-improvement"

def deck_actions(record):
    return [s["obs"]["actionSpecs"][s["action"]] for s in record.get("steps",[]) if s["obs"]["actionSpecs"][s["action"]].get("type")=="deck"]

def main(argv=None):
    from bot import inner,run_page
    from neural_runs import append,request_json,world_for
    from neural.teacher_audit import inspect,path_name
    p=argparse.ArgumentParser(description=__doc__)
    p.add_argument("input");p.add_argument("--split",required=True);p.add_argument("--work",required=True)
    p.add_argument("--level",action="append",default=[])
    p.add_argument("--compare-wins",action="store_true",help="also compare other legal books with a winning baseline")
    p.add_argument("--variant",action="append",type=int,default=[],help="explicit observed picker book index; repeat")
    p.add_argument("--baseline-variant",type=int,help="override baseline with an observed picker book index")
    p.add_argument("--reuse-certified-baseline",action="store_true",help="use already audited strict input only if exact current engine and no override")
    p.add_argument("--server",default="http://127.0.0.1:8897")
    p.add_argument("--browser");p.add_argument("--port",type=int,default=19620)
    p.add_argument("--max-episodes",type=int,default=1);p.add_argument("--candidates",type=int,default=4)
    a=p.parse_args(argv)
    if not 1<=a.max_episodes<=200 or not 1<=a.candidates<=14:p.error("invalid bounded search")
    if len(a.variant)>a.candidates or len(set(a.variant))!=len(a.variant) or any(not 0<=i<15 for i in a.variant):p.error("invalid explicit variant list")
    if a.baseline_variant is not None and not 0<=a.baseline_variant<15:p.error("invalid baseline variant")
    u=urllib.parse.urlsplit(a.server)
    if u.scheme!="http" or u.hostname not in ("localhost","127.0.0.1","::1") or u.username or u.password or u.path not in ("","/"):p.error("local server only")
    split=json.loads(Path(a.split).read_text());engine=request_json(a.server.rstrip("/")+"/api/bot/version")["engine"]
    reservations={"reserved_worlds":tuple(x.upper() for x in split.get("worlds",[])),"reserved_levels":{path_name(x) for x in split.get("levels",[])+split.get("development",[])},"reserved_goals":set(split.get("goals",[])),"reserved_sources":set(split.get("sourceFingerprints",[]))}
    def audited_current(record,meta):
        record.update(meta,stepCount=len(record["steps"]))
        record["key"]=[record["phase"],record["behavior"],record["path"],record["sourceFingerprint"],record["engine"],None,None,record["profile"],None,record["seed"],record["wallBudget"],record["maxSeconds"],record["maxSteps"]]
        inspect(record,record["profile"],engine=engine,observation_schema=record["steps"][0]["obs"]["schemaVersion"],**reservations)
        return record
    work=Path(a.work).resolve();work.mkdir(parents=True,exist_ok=True);a.work=str(work)
    ledger=work/"deck-recovery-attempts.jsonl";wins=work/"deck-recovery-wins.jsonl";baselines=work/"deck-recovery-baselines.jsonl"
    completed=set()
    for file in (ledger,wins):
        if file.exists():
            with file.open() as f:
                for line in f:
                    row=json.loads(line)
                    if file==wins:row=row.get("deckRecoverySource",{})
                    if row.get("outcome") not in (None,"unverified") and row.get("attemptID"):completed.add(row["attemptID"])
    count=0
    for line in Path(a.input).open():
        src=json.loads(line)
        if a.level and not any(q.lower() in (str(src.get("path")).lower(),str(src.get("resolvedPath")).lower(),Path(str(src.get("path"))).stem.lower()) for q in a.level):continue
        if not terminal(src) or src.get("end") not in (("win","lose") if a.compare_wins else ("lose",)) or src.get("behavior")!="teacher" or src.get("mode")!="player" or src.get("phase")!="train" or src.get("heldout") is not False:continue
        try:inspect(src,src["profile"],observation_schema=src["steps"][0]["obs"]["schemaVersion"],**reservations)
        except Exception as exc:
            append(ledger,{"path":src.get("path"),"seed":src.get("seed"),"outcome":"quarantined-input","error":str(exc)})
            continue
        if not all(isinstance(src.get(k),str) and re.fullmatch("[a-f0-9]{64}",src[k]) for k in ("engine","fingerprint","sourceFingerprint")):continue
        if not all(isinstance(src.get(k),int) and src[k]>0 for k in ("wallBudget","maxSeconds","maxSteps")):continue
        count+=1
        args={"level":inner(src["path"]),"path":src["path"],"engine":engine,"phase":"train","behavior":"teacher","profile":src["profile"],"observationSchemaVersion":src["steps"][0]["obs"]["schemaVersion"],"seed":src["seed"],"expectedSource":src["sourceFingerprint"],"fingerprint":src["fingerprint"],"maxSeconds":src["maxSeconds"],"maxSteps":src["maxSteps"],"secs":src["wallBudget"]}
        meta={k:src.get(k) for k in ("goals","world","resolvedPath","heldout","wallBudget","maxSeconds","maxSteps")}
        try:
            args.update(geometry_catalog_for_schema(request_json,a.server,engine,args["observationSchemaVersion"]))
            if a.baseline_variant is not None:args["teacherVariant"]=a.baseline_variant
            reuse=(a.reuse_certified_baseline and src.get("engine")==engine and
                   (a.baseline_variant is None or (src.get("teacherVariant") or {}).get("index")==a.baseline_variant) and
                   book_choices(src.get("teacherVariant") or {}) is not None)
            baseline=src.copy() if reuse else run_page(a,"neural_page.js",[],args,a.port,args["secs"]+420,False,modules=())
            if not terminal(baseline) or not geometry_provenance_matches(baseline,args) or baseline.get("engine")!=engine or any(baseline.get(k)!=src.get(k) for k in ("seed","path","profile","sourceFingerprint","fingerprint")):
                raise ValueError("baseline does not match source and strict terminal provenance")
            baseline=audited_current(baseline,meta)
            append(baselines,baseline)
            book=baseline.get("teacherVariant") or {}
            if baseline["end"] not in (("win","lose") if a.compare_wins else ("lose",)) or book.get("conveyor") is not False or not isinstance(book.get("count"),int) or not 1<=book["count"]<=15 or not isinstance(book.get("index"),int) or not 0<=book["index"]<book["count"]:
                if count>=a.max_episodes:break
                continue
        except Exception as exc:
            append(ledger,{"path":src.get("path"),"seed":src.get("seed"),"outcome":"unverified","error":str(exc)})
            if count>=a.max_episodes:break
            continue
        # Diversify the actual legal human-visible picker plans; no authored
        # wave lookup. Refuse incomplete descriptors rather than guess.
        variants=choose_variants(book,a.candidates,a.variant)
        if not variants:
            append(ledger,{"path":src["path"],"seed":src["seed"],"outcome":"no-alternative-book","error":"missing or singleton picker choices"})
        for index in variants:
            report={k:baseline.get(k) for k in ("path","engine","sourceFingerprint","fingerprint","seed","profile")}
            if args.get("geometryCatalog"):report["geometryCatalog"]=args["geometryCatalog"]
            report.update(requestedVariant=index,baselineVariant=book,baselineEnd=baseline["end"],baselineDeck=baseline["result"].get("deck"),baselineDeckActions=deck_actions(baseline),baselineResult=baseline.get("result"),wallBudget=baseline["wallBudget"],maxSeconds=baseline["maxSeconds"],maxSteps=baseline["maxSteps"])
            report["attemptID"]=hashlib.sha256(json.dumps(report,sort_keys=True,separators=(",",":")).encode()).hexdigest()
            if report["attemptID"] in completed:continue
            try:
                branch=run_page(a,"neural_page.js",[],{**args,"teacherVariant":index},a.port,args["secs"]+420,False,modules=())
                new=branch.get("result") or {}
                if not geometry_provenance_matches(branch,args):raise ValueError("branch geometry provenance mismatch")
                if terminal(branch):branch=audited_current(branch,meta)
                status=proof(baseline,branch,index)
                report.update(outcome=status,branchEnd=branch.get("end"),branchVariant=branch.get("teacherVariant"),branchDeck=new.get("deck"),branchDeckActions=deck_actions(branch),error=branch.get("error"),result=new)
                report["deckChanged"]=report["baselineDeck"]!=report["branchDeck"] or report["baselineDeckActions"]!=report["branchDeckActions"]
                report["resourceComparison"]=resource_comparison(baseline,branch)
                if status!="unverified" and a.compare_wins:
                    append(work/"deck-comparison-observed.jsonl",{**branch,"deckRecoverySource":report,"recoveryEvidenceOnly":True,"autoBC":False,"evidenceScope":"same-seed whole-book resource comparison; not individual-card causal effect"})
                if status=="verified-alternative-book-win":
                    append(wins,{**branch,"deckRecoverySource":report,"recoveryEvidenceOnly":True,"autoBC":False,"evidenceScope":"same-seed entire-picker-book, not independently certified plan"})
            except Exception as exc:report.update(outcome="unverified",error=str(exc))
            append(ledger,report);print(json.dumps(report),flush=True)
            if report["outcome"]!="unverified":completed.add(report["attemptID"])
        if count>=a.max_episodes:break
    print(json.dumps({"baselineEpisodes":count,"report":str(ledger),"engine":engine}),flush=True)

if __name__=="__main__":main()
