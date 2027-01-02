import copy
import unittest
from .test_teacher_audit import sample
from .teacher_audit import inspect
from .recovery_learning import collect

def example(seed):
    ep=sample();ep["seed"]=seed;ep["key"][9]=seed
    ep["end"]=ep["result"]["end"]="lose";s=ep["steps"][0];s["reward"]=s["rewardComponents"]["terminal"]=-1
    o=s["obs"];o["board"]=[[[0]*8, [0]*8]];o["boardIds"]=[["",""]];o["cellContext"]=[[[0]*8,[0]*8]];o["tacticalContext"]=[[[0]*8,[0]*8]]
    o["actionSpecs"]=[{"type":"plant","id":"pea","slot":0,"row":0,"col":0},{"type":"plant","id":"pea","slot":0,"row":0,"col":1}]
    for k,value in (("candidateSemantics",[0]*20),("candidateContext",[0]*12),("candidateCells",[0,1]),("candidateIds","plant:pea"),("candidates",[0]*16),("mask",True)):
        o[k].append(value)
    s.update(t=1,source="legacy-teacher")
    b=copy.deepcopy(ep);b["end"]=b["result"]["end"]="win";b["steps"][0]["action"]=1;b["steps"][0]["reward"]=b["steps"][0]["rewardComponents"]["terminal"]=1
    b.update(recovery={"seen":True,"applied":True,"index":0,"original":0,"alternative":1},recoveryEvidenceOnly=True,autoBC=False)
    return ep,b
class RecoveryLearningTest(unittest.TestCase):
    def test_only_repeat_verified_win(self):
        summary={"profile":"t1-no-s","reservedWorlds":[],"reservedLevels":[],"reservedGoals":[],"reservedSources":[]}
        a,b=example(1);c,d=example(2)
        with self.assertRaisesRegex(ValueError,"separate"):
            inspect(b,"t1-no-s")
        pairs,report=collect([a],[b],summary)
        self.assertEqual(report["verified_seed_local_pairs"],1);self.assertFalse(pairs)
        pairs,report=collect([a,c],[b,d],summary)
        self.assertEqual(report["repeated_pairs"],2)
        d["steps"][0]["obs"]["globals"][0]=1
        self.assertFalse(collect([a,c],[b,d],summary)[0])
        self.assertFalse(collect([a,c],[b,b],summary)[0])
        summary["reservedWorlds"]=["EGYPT"]
        self.assertFalse(collect([a,c],[b,d],summary)[0])
