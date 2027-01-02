"""Legacy bot experiment pipeline: search -> eval -> promote -> film.

Old wins.json and games.json are historical examples, never validation evidence.
All new attempts are recorded in attempts-v1.json. Seeds for evaluation never overlap search.
"""
import argparse
import base64
import hashlib
import json
import os
import re
import signal
import subprocess
import tempfile
import threading
import time
import uuid
import urllib.request
from resources import TreeSampler
from profiles import DEFAULT_PROFILE, PROFILES, profile_of, option_profile
from pathlib import Path

HERE = os.path.dirname(os.path.abspath(__file__))
LEVELS = json.load(open(os.path.join(HERE, "levels.json"), encoding="utf-8"))
SKIP = re.compile("NIGHT|DAY|3A$|14A$")
MODULES = ("rules.mjs", "deck_semantics.mjs", "picker.mjs", "bot.mjs", "genome.mjs", "coach.mjs", "attempt.mjs")

def source(*names):
    """Legacy in-page script bundler. Modules used here have one-line imports."""
    text = "\n".join(Path(HERE, n).read_text(encoding="utf-8") for n in names)
    return re.sub(r"^import .*$", "", re.sub(r"^export ", "", text, flags=re.M), flags=re.M)

def load(path, default):
    return json.loads(Path(path).read_text(encoding="utf-8")) if os.path.exists(path) else default

def dump(path, value):
    p = Path(path)
    p.parent.mkdir(parents=True, exist_ok=True)
    temp = p.with_name(p.name + "." + uuid.uuid4().hex + ".tmp")
    temp.write_text(json.dumps(value, ensure_ascii=False, indent=2, allow_nan=False), encoding="utf-8")
    os.replace(temp, p)

def digest(value):
    return hashlib.sha256(json.dumps(value, sort_keys=True, separators=(",", ":"), ensure_ascii=False).encode()).hexdigest()

def implementation():
    # Runtime source digest protects against dirty changes as well as a new checkout.
    files = sorted([*Path(HERE).glob("*.mjs"), *Path(HERE).glob("*_page.js"),
                    *Path(HERE).parent.joinpath("static").rglob("*.mjs"),
                    *Path(HERE).parent.joinpath("static").rglob("*.js")])
    h = hashlib.sha256()
    for p in files:
        h.update(str(p.relative_to(Path(HERE).parent)).encode()+b"\x00"+p.read_bytes()+b"\x00")
    return h.hexdigest()

def run_page(opt, page, scripts, args, port, limit, images, *, modules=None, telemetry=None):
    body = source(*(MODULES if modules is None else modules), *scripts) + "\nconst ARGS=" + json.dumps(args) + ";\n"
    body += Path(HERE, page).read_text(encoding="utf-8")
    base = os.path.join(opt.work, "page_" + str(port))
    Path(base + ".js").write_text(body, encoding="utf-8")
    env = dict(os.environ, BOT_WORK=opt.work)
    if not images:
        env["BOT_NO_IMAGES"] = "1"
    else:
        env.pop("BOT_NO_IMAGES", None)
    if getattr(opt, "browser", None):
        env["BOT_BROWSER"] = opt.browser
    with open(base + ".txt", "w", encoding="utf-8") as out:
        proc = subprocess.Popen(["node", os.path.join(HERE, "run_page.mjs"), opt.server + "/?engine=js", base + ".js", str(port)],
                                stdout=out, stderr=subprocess.STDOUT, env=env, start_new_session=os.name != "nt")
        sampler=TreeSampler(proc.pid)
        deadline=time.monotonic()+limit
        try:
            while proc.poll() is None:
                sampler.sample()
                remaining=deadline-time.monotonic()
                if remaining<=0:raise subprocess.TimeoutExpired("browser runner",limit)
                try:proc.wait(min(remaining,.25))
                except subprocess.TimeoutExpired:pass
        except subprocess.TimeoutExpired:
            if os.name == "nt":
                subprocess.run(["taskkill", "/PID", str(proc.pid), "/T", "/F"], capture_output=True)
            else:
                os.killpg(proc.pid, signal.SIGKILL)
            proc.wait()
            raise TimeoutError("browser runner deadline")
        finally:
            sampler.sample()
            if telemetry is not None:telemetry.update(sampler.finish())
    text = Path(base + ".txt").read_text(encoding="utf-8")
    if proc.returncode:
        raise RuntimeError(text[-1000:] or f"runner exit {proc.returncode}")
    try:
        return json.loads(text)["result"]
    except (ValueError, KeyError) as e:
        raise RuntimeError(text[-1000:] or "the page gave no answer") from e

def pick_levels(text=None):
    if not text:
        return [o for o in LEVELS if re.match(r"\d|S-", o["name"] or "") and not SKIP.search(o["f"])]
    hit = [o for o in LEVELS if text.upper() in (o["path"].upper(), o["f"], (o["name"] or "").split(":")[0].upper())]
    return [o for o in hit if not SKIP.search(o["f"])] or hit

def inner(path):
    return re.sub(r"^.*?LEVELS/", "", path)

def seed_for(phase, index, base):
    # Separate seed namespaces; no search seed can be an eval seed. Bounds keep JS 32-bit seeds exact.
    offset = {"search": 0, "eval": 1_000_000_000, "film": 2_000_000_000}[phase]
    if not 0 <= base < 100_000 or not 0 <= index < 10_000:
        raise ValueError("suite/index out of bounds")
    return offset + base*10_000 + index

def make_args(opt, level, phase, seed, plan=None, fingerprint=None, hist=None):
    return {"path":level["path"],"level":inner(level["path"]),"phase":phase,"seed":seed,"mode":opt.mode,"profile":option_profile(opt),
            "secs":opt.secs,"engine":opt.engine,"plan":plan,"expectFingerprint":fingerprint,"best":hist or []}

def run_attempt(opt, level, args, port, rev, film=False):
    before=time.monotonic()
    error=None
    telemetry={}
    try:
        r = run_page(opt, "film_page.js" if film else "sweep_page.js", ["filmer.mjs"] if film else [], args, port, opt.secs + 420, film, telemetry=telemetry)
        if not isinstance(r, dict) or r.get("seed") != args["seed"] or r.get("path") != args["path"] or r.get("engine") != args["engine"] or profile_of(r)!=args["profile"]:
            raise ValueError("runner returned no matching attempt")
        if r.get("outcome") in ("win","lose") and (r.get("strictGameRules") is not True or r.get("rulesVersion")!="2"):
            raise ValueError("terminal attempt lacks strict bot rules v2 certificate")
        if r.get("outcome") == "win" and (r.get("result", {}).get("err") or r.get("result", {}).get("end") != "win"):
            raise ValueError("invalid win")
    except Exception as e:
        error=str(e)
        r={"schema":1,"path":level["path"],"fingerprint":args.get("expectFingerprint"),
           "phase":args["phase"],"seed":args["seed"],"mode":args["mode"],"profile":args["profile"],"engine":args["engine"],"plan":args.get("plan"),
           "outcome":"timeout" if isinstance(e,TimeoutError) else "error","result":{"message":error},"score":-1,
           "elapsedMs":round((time.monotonic()-before)*1000)}
    r.update(telemetry=telemetry,implementation=rev, attemptId=uuid.uuid4().hex, recordedAt=time.time())
    if r.get("plan") is not None:
        r["planId"]=digest(r["plan"])
    return r

def certifiable_plan(plan, mode="solver",profile=DEFAULT_PROFILE):
    if not isinstance(plan,dict):return False
    book=plan.get("raw",plan)
    if not isinstance(book,dict) or book.get("mine") or book.get("troll"):return False
    tiers=book.get("tiers")
    if profile not in PROFILES:return False
    if tiers is not None and (not isinstance(tiers,dict) or any(type(v) not in (int,float) or v not in ((1,) if profile==DEFAULT_PROFILE else (1,2,3)) for v in tiers.values())):return False
    if mode=="player" and (book.get("script") or book.get("name")=="user" or plan.get("user")):return False
    return True

def valid(r):
    return r.get("outcome") == "win" and r.get("strictGameRules") is True and r.get("rulesVersion")=="2" and r.get("fingerprint") and r.get("result",{}).get("end") == "win" and not r.get("result",{}).get("err") and not any(not o.get("supported") for o in r.get("result",{}).get("objectives",[])) and certifiable_plan(r.get("plan"),r.get("mode","solver"),profile_of(r)) and (profile_of(r)==DEFAULT_PROFILE or r.get("profileVerified") is True)

def candidates(rows, level, rev, opt):
    current=[r for r in rows if r.get("phase")=="search" and r.get("path")==level["path"] and r.get("implementation")==rev and r.get("engine")==opt.engine
            and r.get("mode")==opt.mode and profile_of(r)==option_profile(opt) and r.get("fingerprint")]
    latest=current[-1]["fingerprint"] if current else None
    return [r for r in current if r["fingerprint"]==latest and r.get("plan") and r.get("outcome") in ("win","lose")]

def best_plan(rows, level, rev, opt):
    cand=sorted(candidates(rows,level,rev,opt),key=lambda r:r.get("score",-1),reverse=True)
    return cand[0] if cand else None

def record(rows, r, path):
    rows.append(r)
    dump(path, rows)
    print(r["path"], r["phase"], r["seed"], r["outcome"], "score", r.get("score"), (r.get("result",{}).get("message") or "")[:200], flush=True)

def candidate_for(path, level):
    raw=load(path,{})
    if not isinstance(raw,dict):return None
    if any(k in raw for k in ("raw","belt","user","script","deck")):return raw
    found=raw.get(level["name"]) or raw.get(level["path"])
    if isinstance(found,list):
        # Old positional games.json rows are retained as historical evidence only.
        # Select their most promising plan as a NEW search proposal, never a validated plan.
        rows=[r for r in found if isinstance(r,list) and len(r)>6 and isinstance(r[6],dict)]
        rows.sort(key=lambda r:(r[1]=="win",r[9] if len(r)>9 and isinstance(r[9],(int,float)) else -1),reverse=True)
        found=rows[0][6] if rows else None
    return found if isinstance(found,dict) else None

def search(opt, levels, rows, path, rev):
    lock=threading.Lock()
    pending=iter(levels)
    def worker(port):
        while True:
            with lock:
                level=next(pending,None)
            if level is None:return
            for _ in range(opt.tries):
                with lock:
                    existing=[r for r in rows if r.get("phase")=="search" and r.get("path")==level["path"] and r.get("mode")==opt.mode and profile_of(r)==option_profile(opt) and r.get("implementation")==rev]
                    idx=len(existing)
                    if idx>=10000:raise ValueError("search seed budget exhausted; start a new workspace/suite")
                    history=sorted(candidates(rows,level,rev,opt),key=lambda r:r.get("score",-1),reverse=True)[:8]
                legacy = candidate_for(opt.candidate,level) if getattr(opt,"candidate",None) and _ == 0 else None
                args=make_args(opt,level,"search",seed_for("search",idx,opt.seed),plan=legacy,hist=history)
                r=run_attempt(opt,level,args,port,rev)
                with lock: record(rows,r,path)
                if r["outcome"]=="error" and not r.get("fingerprint"):break
    ts=[threading.Thread(target=worker,args=(opt.port+i*3,)) for i in range(opt.pages)]
    for t in ts:t.start()
    for t in ts:t.join()

def eval_suite_used_elsewhere(opt,level,rows,suites,rev):
    # A suite ID is never silently recycled against an updated engine/model.
    # Existing attempts encode the namespace even if an older suite manifest
    # lacked metadata about its engine version.
    lower=seed_for("eval",0,opt.seed)
    if any(r.get("phase")=="eval" and r.get("path")==level["path"] and r.get("mode")==opt.mode
           and lower<=r.get("seed",-1)<lower+10000 and r.get("implementation")!=rev for r in rows):return True
    return any(s.get("path")==level["path"] and s.get("mode")==opt.mode and profile_of(s)==option_profile(opt) and s.get("suiteId")==opt.seed
               and s.get("implementation")!=rev for s in suites.values())

def evaluate(opt, levels, rows, path, rev):
    suites_file=Path(opt.work,"eval-suites-v1.json")
    suites=load(suites_file,{})
    for level in levels:
        if eval_suite_used_elsewhere(opt,level,rows,suites,rev):raise ValueError("Evaluation suite used for an older engine; select a new --seed suite ID")
        key=digest([rev,opt.mode,option_profile(opt),level["path"],opt.seed])
        selection=suites.get(key)
        if selection is None:
            picked=None if opt.zero_shot else best_plan(rows,level,rev,opt)
            if picked is None and not opt.zero_shot:
                print("No searched plan:",level["path"]);continue
            selection={"plan":picked["plan"] if picked else None,"fingerprint":picked["fingerprint"] if picked else None,
                       "count":opt.eval_games,"zeroShot":opt.zero_shot,"suiteId":opt.seed,"path":level["path"],"mode":opt.mode,"profile":option_profile(opt),"implementation":rev}
            suites[key]=selection;dump(suites_file,suites)
        if selection["count"]!=opt.eval_games or selection["zeroShot"]!=opt.zero_shot:
            raise ValueError("Evaluation suite already frozen; use a different --seed for another suite")
        for i in range(opt.eval_games):
            seed=seed_for("eval",i,opt.seed)
            if any(r.get("suite")==key and r.get("seed")==seed for r in rows):continue
            args=make_args(opt,level,"eval",seed,selection["plan"],selection["fingerprint"])
            r=run_attempt(opt,level,args,opt.port,rev)
            r["suite"]=key
            # A zero-shot policy has only one deck decision, frozen after the first attempt.
            if selection["plan"] is None and r.get("plan"):
                selection.update(plan=r["plan"],fingerprint=r.get("fingerprint"))
                suites[key]=selection;dump(suites_file,suites)
            record(rows,r,path)
        selected=[r for r in rows if r.get("suite")==key]
        print(level["name"], sum(bool(valid(r)) for r in selected),"/",len(selected),"valid wins")

def eligible_evaluation(opt, level, rows, rev):
    key=digest([rev,opt.mode,option_profile(opt),level["path"],opt.seed])
    rs=[r for r in rows if r.get("suite")==key and r.get("phase")=="eval" and r.get("implementation")==rev]
    if len(rs)<max(3,opt.eval_games) or not all(valid(r) and profile_of(r)==option_profile(opt) for r in rs):return None
    if len({r["seed"] for r in rs})!=len(rs) or {r["seed"] for r in rs}!={seed_for("eval",i,opt.seed) for i in range(len(rs))}:return None
    for field in ("fingerprint","planId","rulesVersion","engine","mode"):
        if len({r.get(field) for r in rs})!=1 or not rs[0].get(field):return None
    if any(r.get("phase")=="search" and r.get("seed") in {x["seed"] for x in rs} for r in rows):return None
    return rs

def promote(opt, levels, rows, rev):
    registry=load(opt.registry,{"version":1,"entries":{}})
    if registry.get("version")!=1:raise ValueError("unknown plan registry version")
    count=0
    for level in levels:
        rs=eligible_evaluation(opt,level,rows,rev)
        if not rs:print("Not eligible:",level["path"]);continue
        r=rs[0]
        registry["entries"][r["fingerprint"]+":"+r["mode"]+":"+profile_of(r)]={"path":r["path"],"rulesVersion":r["rulesVersion"],"strictGameRules":True,"mode":r["mode"],"profile":profile_of(r),"engine":r["engine"],"implementation":rev,"plan":r["plan"],
            "evaluation":{"seeds":[x["seed"] for x in rs],"wins":len(rs),"games":len(rs),"attemptIds":[x["attemptId"] for x in rs]}}
        count+=1
    if count:dump(opt.registry,registry)
    return count

def film(opt, levels, rows, path, rev):
    for level in levels:
        rs=eligible_evaluation(opt,level,rows,rev)
        if not rs:print("No validated evaluation:",level["path"]);continue
        seed=opt.film_seed if opt.film_seed is not None else rs[0]["seed"]
        r0=rs[0]
        args=make_args(opt,level,"film",seed,r0["plan"],r0["fingerprint"])
        r=run_attempt(opt,level,args,opt.port,rev,film=True)
        data=r.pop("data",None)
        name=re.sub(r"[^\w-]+","_",level["name"])+"_"+str(seed)+"_"+r["outcome"]
        if data:
            Path(opt.out).mkdir(parents=True,exist_ok=True)
            dest=Path(opt.out,name+".mp4");dest.write_bytes(base64.b64decode(data));r["video"]=str(dest)
        record(rows,r,path)

def main():
    ap=argparse.ArgumentParser(description=__doc__)
    ap.add_argument("what",choices=["play","search","sweep","eval","promote","film"])
    ap.add_argument("level",nargs="?")
    ap.add_argument("--server",default="http://127.0.0.1:8897")
    ap.add_argument("--work",default=os.path.join(tempfile.gettempdir(),"solstice_bot"))
    ap.add_argument("--out",default="films")
    ap.add_argument("--port",type=int,default=19500)
    ap.add_argument("--pages",type=int,default=1)
    ap.add_argument("--games",type=int,default=6,help="legacy play attempt default")
    ap.add_argument("--tries",type=int,default=0)
    ap.add_argument("--secs",type=int,default=270)
    ap.add_argument("--browser",help="path to Chromium-compatible browser")
    ap.add_argument("--profile",choices=PROFILES,default=DEFAULT_PROFILE)
    ap.add_argument("--mode",choices=["solver","player"],default="solver")
    ap.add_argument("--seed",type=int,default=1,help="suite ID (0-99999)")
    ap.add_argument("--eval-games",type=int,default=5)
    ap.add_argument("--holdout",action="append",default=[],help="never train this level (name/file/path; repeat)")
    ap.add_argument("--zero-shot",action="store_true",help="evaluate picker baseline without prior search")
    ap.add_argument("--candidate",help="legacy plan, wins.json or games.json to try as a search proposal (solver only; no trusted wins)")
    ap.add_argument("--registry",default=os.path.join(HERE,"validated_plans.json"))
    ap.add_argument("--film-seed",type=int)
    opt=ap.parse_args()
    if opt.candidate and not os.path.isfile(opt.candidate):ap.error("--candidate file does not exist")
    if opt.candidate:
        try:
            if not isinstance(load(opt.candidate,{}),dict):raise ValueError("expected JSON object")
        except (ValueError,OSError) as e:ap.error(f"invalid --candidate: {e}")
    if opt.candidate and (opt.mode!="solver" or opt.what not in ("play","search","sweep")):ap.error("--candidate is untrusted solver search input only")
    opt.tries=opt.tries or (200 if opt.what=="sweep" else opt.games)
    if not 1<=opt.tries<=10000 or not 1<=opt.eval_games<=10000 or opt.pages<1 or not 0<=opt.seed<100000:ap.error("invalid limits")
    os.makedirs(opt.work,exist_ok=True)
    path=Path(opt.work,"attempts-v1.json");rows=load(path,[]);before=len(rows)
    levels=pick_levels(opt.level)
    held={l["path"] for h in opt.holdout for l in pick_levels(h)}
    splitfile=Path(opt.work,"holdouts-v1.json");stored=set(load(splitfile,[]))
    held|=stored
    if held:dump(splitfile,sorted(held))
    try:
        with urllib.request.urlopen(opt.server + "/api/bot/version", timeout=30) as f: opt.engine=json.load(f)["engine"]
        if not re.fullmatch(r"[a-f0-9]{64}", opt.engine): raise ValueError("invalid server engine fingerprint")
    except Exception as e: ap.error(f"server fingerprint unavailable: {e}")
    rev=digest([implementation(),opt.engine])
    if opt.what in ("search","play","sweep"):
        levels=[l for l in levels if l["path"] not in held]
        if not levels:ap.error("no train levels (check --holdout)")
        search(opt,levels,rows,path,rev)
    elif opt.what=="eval":
        if not levels:ap.error("no matching levels")
        if any(l["path"] in held for l in levels) and not opt.zero_shot:ap.error("holdout evaluation requires --zero-shot")
        if any(l["path"] in held and any(r.get("phase")=="search" and r.get("path")==l["path"] for r in rows) for l in levels):ap.error("holdout level already used for search")
        evaluate(opt,levels,rows,path,rev)
    elif opt.what=="promote":
        return 0 if promote(opt,[l for l in levels if l["path"] not in held],rows,rev) else 1
    else:film(opt,levels,rows,path,rev)
    return 1 if any(r.get("outcome") in ("error","timeout") for r in rows[before:]) else 0

if __name__=="__main__":
    raise SystemExit(main())
