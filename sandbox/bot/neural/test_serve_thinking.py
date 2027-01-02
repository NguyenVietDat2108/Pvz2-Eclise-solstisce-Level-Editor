"""Real loopback HTTP/checkpoint inference regression, not game strength."""
import json
import os
from pathlib import Path
import socket
import subprocess
import sys
import tempfile
import time
import unittest
import urllib.error
import urllib.request
import torch
from .policy import ActorCritic, save, policy_id
from .spatial import SpatialActorCritic
from .test_spatial import typed
from .deliberation import DeliberativeActorCritic
from .test_deliberation import obs as v3_obs

class ServeThinking(unittest.TestCase):
    def client(self,model,expected,choices,observation_schema=3):
        with tempfile.TemporaryDirectory() as temp:
            checkpoint=Path(temp)/"model.pt"
            save(checkpoint,model,updates=1,metadata={"observationSchemaVersion":observation_schema})
            with socket.socket() as listener:
                listener.bind(("127.0.0.1",0))
                port=listener.getsockname()[1]
            url=f"http://127.0.0.1:{port}"
            cwd=Path(__file__).resolve().parents[2]
            proc=subprocess.Popen([sys.executable,"-m","bot.neural.serve","--checkpoint",str(checkpoint),"--port",str(port)],
                                  cwd=cwd,stdout=subprocess.PIPE,stderr=subprocess.PIPE,text=True)
            def request(path,obj=None):
                data=json.dumps(obj).encode() if obj is not None else None
                req=urllib.request.Request(url+path,data=data,headers={"Content-Type":"application/json"})
                with urllib.request.urlopen(req,timeout=5) as r:return json.load(r)
            try:
                until=time.monotonic()+15
                while True:
                    try:health=request("/health");break
                    except (OSError,urllib.error.URLError):
                        if proc.poll() is not None or time.monotonic()>=until:
                            raise AssertionError("policy server failed to start")
                        time.sleep(.05)
                self.assertEqual(health["version"],model.version)
                self.assertEqual(health["observationSchemaVersion"],observation_schema)
                self.assertEqual(health["capacity"],getattr(model,"capacity",None))
                self.assertEqual(health["parameters"],sum(p.numel() for p in model.parameters()))
                self.assertEqual(health["routing"]["total"],health["parameters"])
                if getattr(model,"capacity",None)=="expert":
                    self.assertEqual(health["routing"]["top_k"],2)
                    self.assertLess(health["routing"]["active_upper_bound"],health["parameters"])
                self.assertEqual(health["policy_id"],policy_id(model))
                self.assertEqual(health["supported_thinking"],choices)
                self.assertEqual(health["default_thinking"],expected)
                request_body={"obs":v3_obs(0,0) if model.version==3 else typed(0,0),"deterministic":True,"hidden":None,"seed":123,
                              "profile":health["profile"],"policy_id":health["policy_id"],"runtime_id":health["runtime_id"]}
                if observation_schema==6:
                    from .test_contact_relations import sample6
                    request_body["obs"]=sample6()
                    self.assertTrue(health["contactRelations"])
                request_body["obs"]["schemaVersion"]=observation_schema
                default=request("/act",request_body)
                self.assertEqual(default["thinking"],expected)
                self.assertTrue(request_body["obs"]["mask"][default["action"]])
                for mode in choices:
                    reply=request("/act",{**request_body,"thinking":mode})
                    self.assertEqual(reply["thinking"],mode)
                    self.assertEqual(reply["policy_id"],health["policy_id"])
                    self.assertEqual(reply["runtime_id"],health["runtime_id"])
                    self.assertEqual(reply["version"],model.version)
                    self.assertTrue(request_body["obs"]["mask"][reply["action"]])
                    direct=(model.act(request_body["obs"],None,True,123,thinking=mode) if model.version==3
                            else model.act(request_body["obs"],None,True,123))
                    self.assertEqual(direct["action"],reply["action"])
                    self.assertAlmostEqual(direct["logp"],reply["logp"],places=5)
                errors=[{"profile":"t2-with-s"},{"runtime_id":"wrong-runtime"},{"policy_id":"wrong-id"},{"thinking":"third"}]
                errors.append({"obs":{**request_body["obs"],"schemaVersion":7-observation_schema}})
                if model.version<3:errors.append({"thinking":"double"})
                for change in errors:
                    with self.assertRaises(urllib.error.HTTPError) as exc:request("/act",{**request_body,**change})
                    self.assertEqual(exc.exception.code,400)
            finally:
                proc.terminate()
                try:proc.communicate(timeout=5)
                except subprocess.TimeoutExpired:proc.kill();proc.communicate()
    def test_v1_and_v2_single_only(self):
        torch.set_num_threads(1)
        torch.manual_seed(25)
        for model in (ActorCritic(),SpatialActorCritic()):
            with self.subTest(version=model.version):self.client(model,"single",["single"])

    def test_v3_default_and_explicit_ablation(self):
        torch.set_num_threads(1)
        torch.manual_seed(26)
        for capacity in ("standard","wide","expert"):
            with self.subTest(capacity=capacity):self.client(DeliberativeActorCritic(capacity),"double",["single","double"])

    def test_schema4_checkpoint_handshake(self):
        torch.set_num_threads(1)
        self.client(DeliberativeActorCritic(),"double",["single","double"],4)

    def test_schema6_contact_handshake(self):
        torch.set_num_threads(1)
        model=DeliberativeActorCritic.with_contact_relations(DeliberativeActorCritic.with_deck_relations(DeliberativeActorCritic()))
        self.client(model,"double",["single","double"],6)

if __name__=="__main__":unittest.main()
