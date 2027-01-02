import copy
import unittest
import torch
from .deliberation import DeliberativeActorCritic
from .test_teacher_audit import sample
from .train import trajectory_quality, train

def example(win,seed):
    ep=sample()
    ep["seed"]=seed;ep["key"][9]=seed
    step=ep["steps"][0];obs=step["obs"]
    for field,value in (("candidateCells",[0,0]),("candidateIds",""),("candidateSemantics",[0]*20),("candidateContext",[0]*12),("candidates",[0]*16),("mask",True),("actionSpecs",{"type":"shovel","row":0,"col":0})):
        obs[field].append(value)
    step["action"]=1
    if not win:
        ep["end"]=ep["result"]["end"]="lose"
        step["reward"]=step["rewardComponents"]["terminal"]=-1
    return ep

class AuditedTrainTest(unittest.TestCase):
    def test_quality_is_not_a_failure_imitation_label(self):
        self.assertEqual(trajectory_quality({"end":"lose"},"bc","audited"),0.)
        self.assertEqual(trajectory_quality({"end":"win"},"bc","audited"),1.)

    def test_actual_loss_uses_outcome_not_actor_target(self):
        torch.manual_seed(7);torch.set_num_threads(1)
        model=DeliberativeActorCritic();optimizer=torch.optim.AdamW(model.parameters(),lr=.001)
        eps=[example(True,1),example(False,2)]
        report=train(model,optimizer,eps,"bc",quality_scheme="audited",audit_reservations={},epochs=1)
        self.assertEqual(report["audit_counts"],{"win_episodes":1,"win_decisions":1,"lose_episodes":1,"lose_decisions":1})
        self.assertEqual(report["positive_imitation_updates"],1)
        self.assertEqual(report["steps"],2)
        self.assertGreater(report["auxiliary_loss"]["chosen_success"],0)
        self.assertGreater(report["auxiliary_loss"]["chosen_return"],0)
        self.assertNotEqual(report["before"],report["after"])
        invalid=copy.deepcopy(eps[1]);invalid["steps"][0]["obs"]["futureWaves"]=[]
        with self.assertRaisesRegex(ValueError,"unexpected observation"):
            train(model,optimizer,[eps[0],invalid],"bc",quality_scheme="audited",audit_reservations={},epochs=1)
        with self.assertRaisesRegex(ValueError,"duplicate audited"):
            train(model,optimizer,[eps[0],eps[0]],"bc",quality_scheme="audited",audit_reservations={},epochs=1)
        with self.assertRaisesRegex(ValueError,"at least one validated winning"):
            train(model,optimizer,[eps[1]],"bc",quality_scheme="audited",audit_reservations={},epochs=1)
