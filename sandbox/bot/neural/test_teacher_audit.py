import copy
import json
from pathlib import Path
from tempfile import TemporaryDirectory
import unittest
from neural.teacher_audit import audit,inspect,split_reservations,path_name

def sample():
    ob={"schemaVersion":3,"profile":"t1-no-s","economy":[0]*12,"packetState":[],"tacticalContext":[[[0]*8]],"candidateContext":[[0]*12],"board":[[[0]*8]],"entities":[],"objectives":[],"entityIds":[],"entitySemantics":[],"objectiveIds":[],"candidateCells":[[-1,-1]],"candidateIds":[""],"candidateSemantics":[[0]*20],"cellContext":[[[0]*8]],"boardIds":[[""]],"globals":[0]*16,"candidates":[[0]*16],"mask":[True],"actionSpecs":[{"type":"wait"}]}
    e={"schema":1,"behavior":"teacher","phase":"train","path":"PACKAGES/LEVELS/EGYPT1.json","resolvedPath":"EGYPT1.json","world":"EGYPT","goals":"survive","fingerprint":"a"*64,"sourceFingerprint":"a"*64,"engine":"b"*64,"profile":"t1-no-s","rulesVersion":"2","strictGameRules":True,"mode":"player","seed":1,"valid":True,"end":"win","error":None,"result":{"end":"win","err":0,"objectives":[]},"heldout":False,"stepCount":1,"wallBudget":10,"maxSeconds":100,"maxSteps":50,"steps":[{"obs":ob,"action":0,"done":True,"reward":1,"teacherPotential":{"goal":0,"wave":0,"constraint":0},"rewardComponents":{"goal":0,"wave":0,"constraint":0,"terminal":1},"rewardSource":"teacher-observed-potential-delta"}]}
    e["key"]=["train","teacher",e["path"],e["sourceFingerprint"],e["engine"],None,None,e["profile"],None,e["seed"],e["wallBudget"],e["maxSeconds"],e["maxSteps"]]
    return e

class TeacherAuditTest(unittest.TestCase):
    def test_strict_win(self):
        self.assertEqual(inspect(sample(),"t1-no-s")["end"],"win")

    def test_leaks_masks_and_rewards(self):
        for field,val in [("futureWaves",[]),("mask",[False]),("actionSpecs",[{"type":"wait","nextWave":2}])]:
            e=sample();e["steps"][0]["obs"][field]=val
            with self.assertRaises(ValueError):inspect(e,"t1-no-s")
        e=sample();e["steps"][0]["reward"]=99
        with self.assertRaises(ValueError):inspect(e,"t1-no-s")

    def test_conflicts_duplicates_and_holdouts(self):
        with TemporaryDirectory() as d:
            p=Path(d)/"source.jsonl";out=Path(d)/"clean"
            e=sample();f=copy.deepcopy(e);f["steps"][0]["obs"]["globals"][1]=1
            p.write_text("\n".join(json.dumps(x) for x in [e,e])+"\n")
            s=audit([p],out)
            self.assertEqual(s["counts"],{"verified-wins":1,"quarantine":1})
            p.write_text("\n".join(json.dumps(x) for x in [e,f])+"\n")
            s=audit([p],out);self.assertEqual(s["counts"],{"quarantine":2})
            s=audit([p],out,reserved_worlds=["EGYPT"]);self.assertEqual(s["reasons"],{"reserved data":2})

    def test_split_manifest(self):
        with TemporaryDirectory() as d:
            a=Path(d)/"a.json";b=Path(d)/"b.json"
            a.write_text(json.dumps({"profile":"t1-no-s","heldoutWorlds":["SECRET"],"heldoutGoals":["maxSunUsed"],"developmentLevels":["EGYPT1"],"finalHoldout":{"levels":["S-4"]}}))
            b.write_text(json.dumps({"profile":"t1-no-s","split":{"worlds":["BEACH"],"goals":["protectPlants"],"development":["FUTURE7"],"levels":["DARK1"]}}))
            w,l,g=split_reservations([a,b],"t1-no-s")
            self.assertEqual(w,{"SECRET","BEACH"})
            self.assertEqual(g,{"maxSunUsed","protectPlants"})
            self.assertEqual({path_name(x) for x in l},{"SECRET4","EGYPT1","FUTURE7","DARK1"})
            e=sample();e["goals"]="maxSunUsed+survive"
            with self.assertRaises(ValueError):inspect(e,"t1-no-s",reserved_goals=g)

    def test_schema5_chooser_fields_only(self):
        e=sample();o=e["steps"][0]["obs"]
        o.update(schemaVersion=5,deckRoleRevision=1,deckRoster=[[0]*32],deckRosterIds=["plant:pea"],deckCandidates=[[0]*32])
        self.assertEqual(inspect(e,"t1-no-s",observation_schema=5)["end"],"win")
        with self.assertRaises(ValueError):inspect(e,"t1-no-s",observation_schema=4)
        o["globals"][0]=1
        with self.assertRaisesRegex(ValueError,"battle observation"):inspect(e,"t1-no-s",observation_schema=5)

    def test_schema6_contact_fields_and_coverage_fail_closed(self):
        e=sample();o=e["steps"][0]["obs"]
        e["geometryCatalog"]={"valid":True,"reflection":True,"stages":70,"plants":291,"zombies":934,"gridItems":308}
        from neural.contact_schema import SUMMARY_SIZE
        o.update(schemaVersion=6,deckRoleRevision=2,deckRoster=[],deckRosterIds=[],deckCandidates=[[0]*32],contactRevision=1,contactEdgeLimit=4,contactActors=[],contactCandidates=[[0]*SUMMARY_SIZE],contactCoverage=[[0,0,0,0]],contactEdges=[[]])
        self.assertEqual(inspect(e,"t1-no-s",observation_schema=6)["end"],"win")
        with self.assertRaises(ValueError):inspect(e,"t1-no-s",observation_schema=5)
        o["contactCoverage"][0]=[0,1,1,0]
        with self.assertRaisesRegex(ValueError,"contact aggregate"):inspect(e,"t1-no-s",observation_schema=6)

    def test_loss_is_not_expert_or_timeout(self):
        e=sample();e["end"]=e["result"]["end"]="lose";e["steps"][0]["reward"]=-1;e["steps"][0]["rewardComponents"]["terminal"]=-1
        e["result"]["objectives"]=[{"key":"lost","got":3,"need":2,"limit":True,"supported":True,"progress":0}]
        self.assertIn("recovery",inspect(e,"t1-no-s")["labelPolicy"])
        self.assertEqual(inspect(e,"t1-no-s")["unmet"],e["result"]["objectives"])
        e["end"]="timeout"
        with self.assertRaises(ValueError):inspect(e,"t1-no-s")

if __name__=="__main__":unittest.main()

