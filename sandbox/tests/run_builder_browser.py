"""Exercise the actual workshop toolbar and controls in installed Chrome, without any game assets."""
import json
import os
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile
import threading
import time
import urllib.request
import urllib.error
import socket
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

# Custom zombie edit uses the same catalog-shaped type and property objects as the real endpoint.
for z in CATALOG["zombies"]:
    z["typeName"] = z["id"]
    z["speed"] = 0.18
    z["eatDps"] = 100
    z["properties"] = "RTID(%sProps@ZombieProperties)" % z["id"]
    z["popAnim"] = "FIXTURE_" + z["id"]
    z["obb"] = {"type": {"objclass": "ZombieType", "objdata": {
        "TypeName": z["id"], "ZombieClass": z["zombieClass"], "PopAnim": z["popAnim"],
        "Properties": z["properties"]}},
        "props": {"objclass": "ZombiePropertySheet", "objdata": {
            "Hitpoints": z["hp"], "Speed": z["speed"], "EatDPS": z["eatDps"], "WavePointCost": z["wavePointCost"]}}}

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

def webdriver_test(chrome, driver, page):
    # Chrome's virtual-time budget can expire during a real asynchronous codec request.
    # Poll the actual page under WebDriver in wall time instead.
    with socket.socket() as sock:
        sock.bind(("127.0.0.1",0))
        port=sock.getsockname()[1]
    proc=subprocess.Popen([driver,"--port="+str(port)],stdout=subprocess.DEVNULL,stderr=subprocess.DEVNULL)
    root="http://127.0.0.1:"+str(port)
    def request(method,path,payload=None):
        data=None if payload is None else json.dumps(payload).encode()
        req=urllib.request.Request(root+path,data=data,method=method,headers={"Content-Type":"application/json"})
        with urllib.request.urlopen(req,timeout=10) as r:
            return json.load(r)["value"]
    session=None
    try:
        for _ in range(100):
            try:
                request("GET","/status"); break
            except OSError:
                if proc.poll() is not None: raise RuntimeError("ChromeDriver exited")
                time.sleep(.1)
        session=request("POST","/session",{"capabilities":{"alwaysMatch":{"browserName":"chrome","goog:chromeOptions":{
            "binary":chrome,"args":["--headless","--disable-gpu","--disable-dev-shm-usage","--no-sandbox"]}}}})["sessionId"]
        prefix="/session/"+session
        request("POST",prefix+"/url",{"url":page})
        until=time.monotonic()+30
        status="pending"
        while time.monotonic()<until:
            status=request("POST",prefix+"/execute/sync",{"script":"return document.querySelector('#result')?.textContent || 'loading'","args":[]})
            if status=="PASS": return
            if status.startswith("FAIL"): raise RuntimeError(status)
            time.sleep(.1)
        raise RuntimeError("Timed out: "+status)
    finally:
        if session:
            try: request("DELETE","/session/"+session)
            except OSError: pass
        proc.terminate()
        proc.wait(timeout=5)

if __name__ == "__main__":
    chrome = os.getenv("CHROME_BIN") or shutil.which("google-chrome") or shutil.which("chromium")
    driver = os.getenv("CHROMEDRIVER_BIN") or shutil.which("chromedriver")
    if not chrome or not driver:
        sys.exit("Install matching Chrome/ChromeDriver or set CHROME_BIN and CHROMEDRIVER_BIN")
    with ThreadingHTTPServer(("127.0.0.1", 0), Fixture) as server:
        threading.Thread(target=server.serve_forever, daemon=True).start()
        try:
            webdriver_test(chrome,driver,"http://127.0.0.1:%d/" % server.server_port)
        finally:
            server.shutdown()
        print("PASS: Build a level toolbar → special controls → authored Imp landing → goal review → compiled level → Give me ideas without wave changes")
