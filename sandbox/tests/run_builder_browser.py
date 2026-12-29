"""Exercise the actual workshop toolbar and controls in installed Chrome, without any game assets."""
import json
import os
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile
import threading
from http.server import SimpleHTTPRequestHandler, ThreadingHTTPServer

TESTS = Path(__file__).resolve().parent
SANDBOX = TESTS.parent
sys.path.insert(0, str(SANDBOX))
from level_codec import compile_level_json, default_editor_state, import_level_json, validate_level_json

IDS = ["future", "future_armor1", "future_armor2", "future_imp", "future_jetpack", "future_shield", "future_gargantuar"]
CATALOG = {
    "zombies": [{"id": z, "name": z, "hp": 190 + 130*i, "wavePointCost": 100*(i+1),
                 "zombieClass": "ZombieGargantuar" if z.endswith("gargantuar") else "ZombieBasic"} for i,z in enumerate(IDS)],
    "plants": [{"id": p} for p in ["sunflower", "peashooter", "wallnut", "potatomine"]],
    "gridItems": [], "levelModules": [{"id": "FutureMowers", "objclass": "LawnMowerProperties"},
                                      {"id": "DefaultSunDropper", "objclass": "SunDropperProperties"}]
}

class Fixture(SimpleHTTPRequestHandler):
    def __init__(self, *args, **kwargs):
        super().__init__(*args, directory=str(SANDBOX/"static"), **kwargs)

    def reply(self, payload, mime="application/json"):
        data = payload.encode() if isinstance(payload, str) else json.dumps(payload).encode()
        self.send_response(200)
        self.send_header("Content-Type", mime)
        self.send_header("Content-Length", str(len(data)))
        self.end_headers()
        self.wfile.write(data)

    def do_GET(self):
        if self.path == "/":
            self.reply((TESTS/"build_level_browser.html").read_text(encoding="utf8"), "text/html; charset=utf-8")
        elif self.path == "/fixture/catalog":
            self.reply(CATALOG)
        elif self.path == "/fixture/state":
            self.reply(default_editor_state())
        elif self.path == "/api/levels/list":
            self.reply({"workspace": ["Smoke.json"], "obb":[{"path":"future_fixture.json"}]})
        elif self.path.startswith("/api/levels/load?"):
            state=default_editor_state()
            state["meta"]["stage"]="FutureStage"
            state["challenges"]["saveMowersChallenge"]=True
            self.reply({"state":state})
        elif self.path.startswith("/api/asset/"):
            self.send_response(204)
            self.end_headers()
        else:
            super().do_GET()

    def do_POST(self):
        data = json.loads(self.rfile.read(int(self.headers["Content-Length"])))
        if self.path == "/api/levels/import_raw":
            self.reply({"state": import_level_json(data["levelJson"])})
        elif self.path == "/api/levels/compile":
            doc = compile_level_json(data["state"])
            self.reply({"levelJson": doc, "validation": validate_level_json(doc)})
        else:
            self.send_error(404)

    def log_message(self, *args):
        pass

if __name__ == "__main__":
    chrome = os.getenv("CHROME_BIN") or shutil.which("google-chrome") or shutil.which("chromium")
    if not chrome:
        sys.exit("Install Chrome or Chromium, or set CHROME_BIN")
    with ThreadingHTTPServer(("127.0.0.1", 0), Fixture) as server, tempfile.TemporaryDirectory() as profile:
        threading.Thread(target=server.serve_forever, daemon=True).start()
        run = subprocess.run([chrome, "--headless", "--disable-gpu", "--disable-dev-shm-usage",
                              "--user-data-dir="+profile, "--dump-dom", "--virtual-time-budget=30000",
                              "http://127.0.0.1:%d/" % server.server_port], text=True, capture_output=True, timeout=60)
        server.shutdown()
        if run.returncode or '<output id="result">PASS</output>' not in run.stdout:
            where = run.stdout.find('<output id="result">')
            sys.exit((run.stdout[where:where+500] if where >= 0 else "") + "\n" + run.stderr[-1800:])
        print("PASS: Build a level toolbar → authored Imp landing → goal review → compiled level → Give me ideas without wave changes")
