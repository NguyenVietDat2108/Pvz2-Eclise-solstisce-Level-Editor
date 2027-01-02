"""Serve a frozen checkpoint on loopback for the editor and headless collector."""
import argparse
import hashlib
from pathlib import Path
from http.server import BaseHTTPRequestHandler, HTTPServer
import json
import time
from urllib.parse import urlsplit

import torch

from .policy import load, DEFAULT_PROFILE
try:
    from ..profiles import resolve_thinking, supported_thinking
except ImportError:  # also support python -m neural.serve from sandbox/bot
    from profiles import resolve_thinking, supported_thinking


def local_origin(origin):
    if not origin:
        return True
    try:
        u = urlsplit(origin)
        return u.scheme == "http" and u.hostname in ("localhost", "127.0.0.1", "::1") and not u.path and not u.username and not u.password
    except ValueError:
        return False


def run(checkpoint, port):
    torch.set_num_threads(1)
    model, _, info = load(checkpoint)
    identity = info["policy_id"]
    profile=info.get("metadata",{}).get("profile",DEFAULT_PROFILE)
    observation_schema=info.get("metadata",{}).get("observationSchemaVersion",3)
    if observation_schema not in (3,4,5,6) or (observation_schema>=5)!=bool(getattr(model,"deck_relations",False)) or (observation_schema==6)!=bool(getattr(model,"contact_relations",False)):raise ValueError("unsupported checkpoint observation schema/model")
    # Weight ID remains stable for PPO; runtime ID invalidates cached scores
    # whenever inference implementation or numerical runtime changes.
    h=hashlib.sha256(f"{model.version}:{torch.__version__}:cpu".encode())
    source_dir=Path(__file__).parent
    for path in sorted(source_dir.glob("*.py")):
        if path.name=="train.py" or path.name.startswith("test_"):
            continue
        h.update(path.name.encode()+b"\0")
        h.update(path.read_bytes())
    h.update((source_dir.parent/"profiles.py").read_bytes())
    runtime_id=h.hexdigest()
    model_version=model.version
    capacity=getattr(model,"capacity",None)
    parameters=sum(p.numel() for p in model.parameters())
    routing=model.parameter_counts() if hasattr(model,"parameter_counts") else {"total":parameters,"active_upper_bound":parameters}
    modes=supported_thinking(model_version)
    default_thinking=resolve_thinking(model_version)
    model.eval()

    class Handler(BaseHTTPRequestHandler):
        def setup(self):
            super().setup()
            self.connection.settimeout(10)

        def reply(self, status, obj):
            data = json.dumps(obj, allow_nan=False).encode()
            self.send_response(status)
            self.send_header("Content-Type", "application/json")
            self.send_header("Content-Length", str(len(data)))
            self.send_header("Cache-Control", "no-store")
            origin = self.headers.get("Origin")
            if origin and local_origin(origin):
                self.send_header("Access-Control-Allow-Origin", origin)
                self.send_header("Vary", "Origin")
                self.send_header("Access-Control-Allow-Headers", "Content-Type")
                self.send_header("Access-Control-Allow-Methods", "POST, GET, OPTIONS")
            self.end_headers()
            self.wfile.write(data)

        def authorized(self):
            if not local_origin(self.headers.get("Origin")):
                self.reply(403, {"error": "local editor origin required"})
                return False
            return True

        def do_OPTIONS(self):
            if self.authorized():
                self.reply(200, {})

        def do_GET(self):
            if self.authorized():
                if self.path == "/health":
                    self.reply(200, {"policy_id": identity,"runtime_id":runtime_id, "updates": info["updates"], "version": model_version,"profile":profile,
                                     "observationSchemaVersion":observation_schema,"deckRelations":bool(getattr(model,"deck_relations",False)),"contactRelations":bool(getattr(model,"contact_relations",False)),"supported_thinking":list(modes),"default_thinking":default_thinking,"capacity":capacity,"parameters":parameters,"routing":routing, "training_sources": info.get("metadata",{}).get("training_sources",[])})
                else:
                    self.reply(404, {"error": "not found"})

        def do_POST(self):
            if not self.authorized():
                return
            if self.path != "/act":
                self.reply(404, {"error": "not found"})
                return
            try:
                if self.headers.get_content_type() != "application/json":
                    raise ValueError("JSON required")
                n = int(self.headers.get("Content-Length", 0))
                if not 0 < n <= (12_000_000 if observation_schema==6 else 4_000_000):
                    raise ValueError("body size out of range")
                req = json.loads(self.rfile.read(n))
                deterministic = req.get("deterministic", False)
                if not isinstance(deterministic, bool):
                    raise ValueError("deterministic must be boolean")
                if req.get("policy_id") not in (None, identity):
                    raise ValueError("policy_id changed")
                if req.get("runtime_id") not in (None,runtime_id):
                    raise ValueError("policy runtime changed")
                if req.get("profile",DEFAULT_PROFILE)!=profile:
                    raise ValueError("rules profile mismatch")
                if req.get("obs",{}).get("schemaVersion",3)!=observation_schema:raise ValueError("checkpoint observation schema mismatch")
                thinking=resolve_thinking(model_version,req.get("thinking"))
                result = (model.act(req["obs"],req.get("hidden"),deterministic,req.get("seed"),thinking=thinking)
                          if model_version==3 else model.act(req["obs"],req.get("hidden"),deterministic,req.get("seed")))
                self.reply(200, {**result, "policy_id": identity,"runtime_id":runtime_id,
                                 "version": model_version,"thinking":thinking,"capacity":capacity})
            except (ValueError, TypeError, RuntimeError, KeyError, OverflowError) as exc:
                self.reply(400, {"error": str(exc)})

        def log_message(self, *_):
            pass

    with HTTPServer(("127.0.0.1", port), Handler) as server:
        print(f"policy {identity} ready on http://127.0.0.1:{port}", flush=True)
        server.serve_forever()


def main():
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("--checkpoint", required=True)
    p.add_argument("--port", type=int, default=8898)
    args = p.parse_args()
    run(args.checkpoint, args.port)


if __name__ == "__main__":
    main()
