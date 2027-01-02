import sys
import json
import threading
import time
import tempfile
import unittest
from pathlib import Path
from unittest.mock import patch
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/"bot"))
import neural_runs as r
from neural_benchmark import compare
from resources import ResourceBudget,GIB

class Collection(unittest.TestCase):
    def test_parallel_once_and_resume(self):
        level={"path":"PACKAGES/LEVELS/EGYPT1.json","name":"1-1"}
        ports=set();lock=threading.Lock();counts=[]
        def fake_run(opt,page,scripts,args,port,*a,**kw):
            with lock:
                self.assertNotIn(port,ports);ports.add(port);counts.append(len(ports))
            time.sleep(.03)
            with lock:ports.remove(port)
            return {**{k:args[k] for k in ("engine","path","seed","phase","behavior")},"policy_id":None,"sourceFingerprint":"a"*64,
                    "end":"lose","valid":True,"strictGameRules":True,"rulesVersion":"2","result":{"wave":1,"waves":2},"steps":[{"done":True,"reward":-1}]}
        with tempfile.TemporaryDirectory() as d, patch.object(r,"select_one",return_value=level), patch.object(r,"request_json",return_value={"engine":"b"*64}), patch.object(r,"level_info",return_value=("a"*64,"survive","EGYPT1.json")), patch.object(r,"run_page",side_effect=fake_run), patch.object(r,"ResourceBudget",side_effect=lambda n,**kw:ResourceBudget(n,info=lambda:{"logicalCores":12,"memoryTotalBytes":16*GIB,"memoryAvailableBytes":14*GIB},**kw)):
            args=["train","1-1","--behavior","teacher","--observation-schema","5","--work",d,"--episodes","6","--jobs","3","--holdout-world","DARK","--holdout-world","BEACH"]
            self.assertEqual(r.main(args),0)
            self.assertGreaterEqual(max(counts),2)
            self.assertLessEqual(max(counts),3)
            self.assertEqual(r.main(args),0)
            self.assertEqual(len(Path(d,"neural-attempts-v1.jsonl").read_text().splitlines()),6)
            self.assertEqual(len(Path(d,"teacher.jsonl").read_text().splitlines()),6)
            self.assertFalse(Path(d,"neural-all-traces-v1.jsonl").exists())
    def test_development_is_reserved_never_training(self):
        level={"path":"PACKAGES/LEVELS/FUTURE7.json","name":"9-7"}
        def fake_run(opt,page,scripts,args,port,*a,**kw):
            return {**{k:args[k] for k in ("engine","path","seed","phase","behavior")},"policy_id":None,"sourceFingerprint":"a"*64,
                    "end":"lose","valid":True,"strictGameRules":True,"rulesVersion":"2",
                    "result":{"wave":1,"waves":4,"objectives":[{"key":"protect","supported":True,"progress":.5}]},
                    "steps":[{"done":True,"reward":-1,"obs":{"mask":[True]},"action":0}]}
        host=lambda:{"logicalCores":9,"memoryTotalBytes":10*GIB,"memoryAvailableBytes":9*GIB}
        with tempfile.TemporaryDirectory() as d, patch.object(r,"select_one",return_value=level), patch.object(r,"request_json",return_value={"engine":"b"*64}), patch.object(r,"level_info",return_value=("a"*64,"protectPlants","FUTURE7.json")), patch.object(r,"run_page",side_effect=fake_run) as runner, patch.object(r,"ResourceBudget",side_effect=lambda n,**kw:ResourceBudget(n,info=host,**kw)):
            self.assertEqual(r.main(["development","9-7","--development","9-7","--holdout-world","SECRET","--behavior","teacher","--observation-schema","5","--work",d]),0)
            ep=json.loads(Path(d,"teacher-development.jsonl").read_text())
            self.assertEqual(ep["phase"],"development")
            self.assertEqual(ep["trajectory"]["outcomeStratum"],"lose")
            self.assertEqual(ep["trajectory"]["goalProgressMean"],.5)
            self.assertFalse(Path(d,"teacher.jsonl").exists())
            self.assertGreaterEqual(ep["seed"],2_000_000_000)
            with self.assertRaises(SystemExit):
                r.main(["train","9-7","--behavior","teacher","--observation-schema","5","--work",d])
            self.assertEqual(runner.call_count,1)
    def test_trajectory_metrics_never_relabel_loss_as_win(self):
        result={"valid":True,"end":"lose","goals":"maxPlantsLost","world":"DINO","result":{"wave":8,"waves":10,"objectives":[{"supported":True,"progress":1},{"supported":False,"progress":0}]}}
        steps=[{"reward":.1,"done":False,"obs":{"mask":[True]}},{"reward":-1,"done":True,"obs":{"mask":[True]}}]
        measured=r.trajectory_metrics(result,steps)
        self.assertEqual(measured["outcomeStratum"],"lose")
        self.assertEqual(measured["return"],-.9)
        self.assertEqual(measured["goalProgressMean"],1)
        self.assertEqual(measured["unsupportedObjectives"],1)
        self.assertEqual(steps[0]["obs"],{"mask":[True]})
    def test_auto_budget_memory_and_cpu(self):
        host={"logicalCores":9,"memoryTotalBytes":10*GIB,"memoryAvailableBytes":9*GIB}
        budget=ResourceBudget("auto",info=lambda:host)
        self.assertEqual(budget.cap,3)
        self.assertTrue(budget.can_start(2));self.assertFalse(budget.can_start(3))
        host["memoryAvailableBytes"]=3*GIB
        self.assertFalse(budget.can_start(0))
        budget.observe({"peakRssBytes":4*GIB})
        self.assertEqual(budget.estimate,5*GIB)
        host["memoryAvailableBytes"]=7*GIB
        self.assertTrue(budget.can_start(0))
    def test_ram_deadline_never_launches(self):
        low={"logicalCores":9,"memoryTotalBytes":10*GIB,"memoryAvailableBytes":1*GIB}
        level={"path":"PACKAGES/LEVELS/EGYPT1.json","name":"1-1"}
        with tempfile.TemporaryDirectory() as d, patch.object(r,"select_one",return_value=level), patch.object(r,"request_json",return_value={"engine":"b"*64}), patch.object(r,"level_info",return_value=("a"*64,"survive","EGYPT1.json")), patch.object(r,"run_page") as runner, patch.object(r,"ResourceBudget",side_effect=lambda n,**kw:ResourceBudget(n,info=lambda:low,**kw)):
            self.assertEqual(r.main(["train","1-1","--behavior","teacher","--observation-schema","5","--work",d,"--ram-wait-seconds","1"]),1)
            runner.assert_not_called()
            rs=[json.loads(l) for l in Path(d,"neural-attempts-v1.jsonl").read_text().splitlines()]
            self.assertEqual(len(rs),1);self.assertTrue(rs[0]["resourceBlocked"])
    def test_holdout_world_guard(self):
        level={"path":"PACKAGES/LEVELS/DARK1.json","name":"3-1"}
        with tempfile.TemporaryDirectory() as d, patch.object(r,"select_one",return_value=level), patch.object(r,"request_json",return_value={"engine":"b"*64}), patch.object(r,"level_info",return_value=("a"*64,"survive","DARK1.json")), patch.object(r,"run_page") as runner:
            with self.assertRaises(SystemExit):
                r.main(["train","3-1","--behavior","teacher","--observation-schema","5","--work",d,"--holdout-world","DARK"])
            runner.assert_not_called()
    def test_pair_only_same_variant_engine_budget(self):
        b={"phase":"eval","path":"BEACH4","resolvedPath":"BEACH4","world":"BEACH","goals":"survive","sourceFingerprint":"a","engine":"b","seed":9,
           "maxSeconds":900,"maxSteps":2000,"valid":True,"end":"win","heldoutClaimVerified":True}
        rows=[dict(b,behavior="teacher"),dict(b,behavior="policy",policy_id="known",valid=False,end="timeout"),
              dict(b,behavior="policy",policy_id="known",seed=8),dict(b,behavior="policy",policy_id="other")]
        result=compare(rows,"known")
        self.assertEqual(result["overall"]["pairs"],1)
        self.assertEqual(result["overall"]["teacherOnly"],1)
        self.assertEqual(result["overall"]["policyInvalid"],1)
        self.assertEqual(result["unpairedPolicy"],1)
        self.assertEqual(result["verifiedHoldout"]["pairs"],1)
        # Same level/seed/engine and policy id still cannot mix profile.
        rows.append(dict(b,behavior="policy",policy_id="known",profile="t2-no-s"))
        with self.assertRaises(ValueError):compare(rows,"known")
        self.assertEqual(compare(rows,"known","t2-no-s")["overall"]["pairs"],0)
        # Same checkpoint can acquire a new deterministic decoder runtime;
        # never silently mix runtime IDs in metrics.
        rows.append(dict(b,behavior="policy",policy_id="known",profile="t1-no-s",runtime_id="new-runtime"))
        with self.assertRaises(ValueError):compare(rows,"known","t1-no-s")
        self.assertEqual(compare(rows,"known","t1-no-s","new-runtime")["overall"]["policyWins"],1)
        self.assertEqual(compare(rows,"known","t1-no-s","legacy-runtime-v1")["overall"]["policyWins"],0)
    def test_checkpoint_profile_mismatch_blocks_rollout(self):
        with tempfile.TemporaryDirectory() as d, patch.object(r,"select_one",return_value={"path":"X","name":"X"}), patch.object(r,"request_json",side_effect=[{"engine":"a"*64},{"policy_id":"p","profile":"t1-no-s"}]), patch.object(r,"run_page") as runner:
            with self.assertRaises(SystemExit):
                r.main(["eval","X","--behavior","policy","--work",d,"--profile","t2-no-s"])
            runner.assert_not_called()


    def test_schema6_requires_complete_catalog_and_matching_trace_provenance(self):
        level={"path":"PACKAGES/LEVELS/EGYPT1.json","name":"1-1"}
        good={"valid":True,"reflection":True,"stages":70,"plants":291,"zombies":934,"gridItems":308}
        def request(url):
            if "?schema=6" in url:return {"engine":"b"*64,"geometryCatalog":good}
            return {"engine":"b"*64}
        def fake_run(opt,page,scripts,args,port,*a,**kw):
            self.assertEqual(args["geometryCatalog"],good)
            return {**{k:args[k] for k in ("engine","path","seed","phase","behavior","observationSchemaVersion","geometryCatalog")},"policy_id":None,"sourceFingerprint":"a"*64,
                    "end":"win","valid":True,"strictGameRules":True,"rulesVersion":"2","result":{"wave":1,"waves":2},"steps":[{"done":True,"reward":1}]}
        host=lambda:{"logicalCores":9,"memoryTotalBytes":10*GIB,"memoryAvailableBytes":9*GIB}
        with tempfile.TemporaryDirectory() as d, patch.object(r,"select_one",return_value=level), patch.object(r,"level_info",return_value=("a"*64,"survive","EGYPT1.json")), patch.object(r,"run_page",side_effect=fake_run) as runner, patch.object(r,"ResourceBudget",side_effect=lambda n,**kw:ResourceBudget(n,info=host,**kw)):
            args=["train","1-1","--behavior","teacher","--observation-schema","6","--work",d,"--jobs","1"]
            with patch.object(r,"request_json",return_value={"engine":"b"*64}):
                with self.assertRaises(SystemExit):r.main(args)
                runner.assert_not_called()
            with patch.object(r,"request_json",side_effect=request):
                self.assertEqual(r.main(args),0)
                ep=json.loads(Path(d,"teacher.jsonl").read_text())
                self.assertEqual(ep["geometryCatalog"],good)
