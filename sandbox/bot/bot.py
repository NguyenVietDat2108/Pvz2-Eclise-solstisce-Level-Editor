"""Test player for the mod's levels. Tier 1 plants, no lawn mowers, nothing the level has not unlocked, no S-level rewards.

  python sandbox/bot/serve.py 8897                      the server the games run on (leave it open)
  python sandbox/bot/bot.py play  "3-9"                 one level, prints every game
  python sandbox/bot/bot.py sweep --pages 6             every level, and trains on the ones it lost
  python sandbox/bot/bot.py film  "3-9" --out films     films a won game

Games are kept in <work>/games.json; the plans that won are in wins.json next to this file and are tried first.
"""
import argparse
import base64
import json
import os
import random
import re
import subprocess
import tempfile
import threading
import time

HERE = os.path.dirname(os.path.abspath(__file__))
LEVELS = json.load(open(os.path.join(HERE, "levels.json"), encoding="utf-8"))
SKIP = re.compile("NIGHT|DAY|3A$|14A$")  # older copies of a level that share its number


def source(*names):
    """The player's modules as one script: the page has no import path to this folder."""
    text = "\n".join(open(os.path.join(HERE, n), encoding="utf-8").read() for n in names)
    return re.sub(r"^import .*$", "", re.sub(r"^export ", "", text, flags=re.M), flags=re.M)


def load(path, default):
    return json.load(open(path, encoding="utf-8")) if os.path.exists(path) else default


def run_page(opt, page, scripts, args, port, limit, images):
    body = source("picker.mjs", "bot.mjs", "genome.mjs", *scripts) + "\nconst ARGS=" + json.dumps(args) + ";\n"
    body += open(os.path.join(HERE, page), encoding="utf-8").read()
    base = os.path.join(opt.work, "page_%d" % port)
    open(base + ".js", "w", encoding="utf-8").write(body)
    env = dict(os.environ, BOT_WORK=opt.work, **({} if images else {"BOT_NO_IMAGES": "1"}))
    with open(base + ".txt", "w", encoding="utf-8") as out:
        proc = subprocess.Popen(["node", os.path.join(HERE, "run_page.mjs"), opt.server + "/?engine=js", base + ".js", str(port)],
                                stdout=out, stderr=subprocess.STDOUT, env=env)
        try:
            proc.wait(limit)
        except subprocess.TimeoutExpired:
            proc.kill()
    text = open(base + ".txt", encoding="utf-8").read()
    try:
        return json.loads(text)["result"]
    except ValueError:
        raise RuntimeError(text[-400:] or "the page gave no answer")


def pick_levels(text):
    if not text:
        return [o for o in LEVELS if re.match(r"\d|S-", o["name"] or "") and not SKIP.search(o["f"])]
    hit = [o for o in LEVELS if text.upper() == o["f"] or (o["name"] or "").split(":")[0].upper() == text.upper()]
    return [o for o in hit if not SKIP.search(o["f"])] or hit


def inner(path):
    return re.sub(r"^.*?LEVELS/", "", path)


def play_games(opt, level, known, plan, port):
    best = sorted(([x[9], x[6], x[5]] for x in known if len(x) > 9 and x[6]), key=lambda x: -x[0])[:4]
    args = {"path": level["path"], "level": inner(level["path"]), "best": best, "played": len(known), "plan": plan, "games": opt.games, "secs": opt.secs}
    return run_page(opt, "sweep_page.js", [], args, port, opt.secs + 480, False) or []


def show(level, games):
    print(time.strftime("%H:%M"), level["name"], "|", " ".join("%s@%s/%s t%s sun%s" % tuple(str(v)[:60] for v in g[1:6]) for g in games), flush=True)


def play(opt):
    store, wins = os.path.join(opt.work, "games.json"), load(os.path.join(HERE, "wins.json"), {})
    done, lock, busy = load(store, {}), threading.Lock(), set()
    levels = pick_levels(opt.level)
    won = lambda o: any(g[1] == "win" for g in done.get(o["path"], []))

    def order(o):
        got = done.get(o["path"], [])
        return (len(got) // opt.games * (1.3 - max([g[2] / max(1, g[3]) for g in got if len(g) > 9] or [0])), o["rank"])

    def work(port):
        while True:
            with lock:
                left = [o for o in levels if not won(o) and o["path"] not in busy and len(done.get(o["path"], [])) < opt.tries]
                if not left:
                    return
                level = min(left, key=order)
                busy.add(level["path"])
                known = done.get(level["path"], [])
            try:
                games = play_games(opt, level, known, wins.get(level["name"]), port)
            except Exception as e:  # noqa: BLE001 - one broken page must not end the night
                games = [[level["path"], "error " + str(e), 0, 0, 0, 0, None]]
            with lock:
                done.setdefault(level["path"], []).extend(games)
                busy.discard(level["path"])
                json.dump(done, open(store + ".tmp", "w"))
                os.replace(store + ".tmp", store)
                show(level, games)

    threads = [threading.Thread(target=work, args=(opt.port + i * 3,)) for i in range(opt.pages)]
    for t in threads:
        t.start()
    for t in threads:
        t.join()
    print(sum(won(o) for o in levels), "won of", len(levels))


def film(opt):
    wins, done = load(os.path.join(HERE, "wins.json"), {}), load(os.path.join(opt.work, "games.json"), {})
    os.makedirs(opt.out, exist_ok=True)
    for level in pick_levels(opt.level):
        plan = next((g[6] for g in done.get(level["path"], []) if g[1] == "win"), wins.get(level["name"]))
        name = re.sub(r"[^\w-]+", "_", level["name"])
        if not plan or os.path.exists(os.path.join(opt.out, name + ".mp4")):
            continue
        args = {"level": inner(level["path"]), "genome": plan, "seed": random.randrange(1, 999990), "secs": 420}
        got = run_page(opt, "film_page.js", ["filmer.mjs"], args, opt.port, 1300, True)
        if got.get("data"):
            open(os.path.join(opt.out, name + ".mp4"), "wb").write(base64.b64decode(got["data"]))
        print(name, "filmed" if got.get("data") else "not won this time", got["log"], flush=True)


if __name__ == "__main__":
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("what", choices=["play", "sweep", "film"])
    ap.add_argument("level", nargs="?", help="3-9, S-20 or the file name (DARK9); every level when left out")
    ap.add_argument("--server", default="http://127.0.0.1:8897", help="127.0.0.1, not localhost: that name costs 200 ms a request")
    ap.add_argument("--work", default=os.path.join(tempfile.gettempdir(), "solstice_bot"))
    ap.add_argument("--out", default="films")
    ap.add_argument("--port", type=int, default=19500, help="first DevTools port")
    ap.add_argument("--pages", type=int, default=1, help="games side by side; each needs about 1 GB")
    ap.add_argument("--games", type=int, default=6, help="games in a row before a page changes level")
    ap.add_argument("--tries", type=int, default=0, help="games a level gets before it is given up")
    ap.add_argument("--secs", type=int, default=270)
    o = ap.parse_args()
    o.tries = o.tries or (200 if o.what == "sweep" else 6)
    os.makedirs(o.work, exist_ok=True)
    film(o) if o.what == "film" else play(o)
