import copy
import tempfile
from pathlib import Path
import unittest

import torch

from .deliberation import DeliberativeActorCritic
from .spatial import SpatialActorCritic
from .policy import load,policy_id,save
from .test_spatial import typed
from .train import train


def obs(goal,stage):
    x=typed(goal,stage)
    h,w=len(x["board"]),len(x["board"][0])
    x["economy"]=[float(goal)]+[0.]*11
    x["packetState"]=[[0.]*12 for _ in x["entities"]]
    x["tacticalContext"]=[[[float(goal)]+[0.]*7 for _ in range(w)] for _ in range(h)]
    x["candidateContext"]=[[float(i==goal)]+[0.]*11 for i in range(len(x["candidates"]))]
    return x


def episode(model,goal,seed,teacher=True,thinking="double"):
    h=None
    steps=[]
    for stage in (0,1):
        o=obs(goal,stage)
        # Multiple legal targets within same action type exercise reranking.
        for key in ("actionSpecs","candidateCells","candidateIds","candidateSemantics","candidateContext","candidates","mask"):
            o[key].append(copy.deepcopy(o[key][1]))
        o["candidateCells"][-1]=[1,1]
        o["actionSpecs"][-1]["row"]=1
        o["actionSpecs"][-1]["col"]=1
        o["candidateContext"][-1][0]=.5
        r=model.act(o,h,deterministic=False,seed=seed+stage,thinking=thinking)
        a=goal if teacher else r["action"]
        # Observed terminal labels, both success and failure; tiny fixture.
        steps.append({"obs":o,"action":a,"hidden":h,"logp":r["logp"],"value":r["value"],
                      "reward":float(a==goal),"done":bool(stage)})
        h=r["hidden"]
    return {"behavior":"teacher" if teacher else "policy","policy_id":policy_id(model),
            "thinking":thinking,"valid":True,"end":"win" if goal else "lose","steps":steps}


class V3Test(unittest.TestCase):
    def setUp(self):
        torch.set_num_threads(1)
        torch.manual_seed(7)

    def test_transfer_equivalence_and_checkpoint(self):
        v2=SpatialActorCritic()
        v3=DeliberativeActorCritic.from_v2(v2)
        for stage in (0,1):
            o=obs(1,stage)
            l,v,h=v2(o)
            for think in ("double","single"):
                l3,v3a,h3=v3(o,thinking=think)
                self.assertTrue(torch.equal(l,l3))
                self.assertTrue(torch.equal(v,v3a))
                self.assertTrue(torch.equal(h,h3))
        with tempfile.TemporaryDirectory() as tmp:
            for m in (v2,v3,DeliberativeActorCritic("wide")):
                p=Path(tmp)/"x.pt";save(p,m)
                loaded,_,_=load(p)
                self.assertEqual(policy_id(loaded),policy_id(m))
                self.assertEqual(getattr(loaded,"capacity",None),getattr(m,"capacity",None))

    def test_no_hidden_fields_or_illegal_candidate_leak(self):
        m=DeliberativeActorCritic()
        a=obs(1,1)
        a["mask"]=[True,True,False]
        l,v,h=m(a)
        b=copy.deepcopy(a)
        b["futureWaves"]=[{"zombie":"secret"}]
        b["episodeOutcome"]="win"
        b["candidateContext"][2]=[200.]*12
        b["candidates"][2]=[100.]*16
        b["candidateSemantics"][2]=[10.]*20
        b["candidateIds"][2]="illegal-private"
        l2,v2,h2=m(b)
        self.assertTrue(torch.equal(l,l2))
        self.assertTrue(torch.equal(v,v2))
        self.assertTrue(torch.equal(h,h2))
        for mode in ("single","double"):
            r=m.act(a,seed=52,thinking=mode)
            self.assertEqual(r,m.act(a,seed=52,thinking=mode))
            self.assertTrue(a["mask"][r["action"]])

    def test_dual_supervision_and_on_policy_verification(self):
        m=DeliberativeActorCritic()
        opt=torch.optim.AdamW(m.parameters(),lr=.003)
        e=[episode(m,i%2,100+i) for i in range(8)]
        prior=m.success.weight.detach().clone()
        return_prior=m.action_return.weight.detach().clone()
        actor_prior=m.refine_score[-1].weight.detach().clone()
        r=train(m,opt,e,"bc",epochs=3,thinking="double",type_loss_weight=2.)
        self.assertIn("chosen_success",r["auxiliary_loss"])
        self.assertIn("proposal_imitation",r["auxiliary_loss"])
        self.assertFalse(torch.equal(prior,m.success.weight))
        self.assertFalse(torch.equal(return_prior,m.action_return.weight))
        self.assertFalse(torch.equal(actor_prior,m.refine_score[-1].weight))
        l,_,h=m(obs(1,1));ls,_,hs=m(obs(1,1),thinking="single")
        self.assertFalse(torch.equal(l,ls));self.assertTrue(torch.equal(h,hs))
        sampled=[episode(m,i%2,700+i,False) for i in range(4)]
        with self.assertRaisesRegex(ValueError,"matching thinking"):
            train(m,opt,sampled,"ppo",thinking="single")
        p=train(m,opt,sampled,"ppo",thinking="double",epochs=1)
        self.assertNotEqual(p["before"],p["after"])
        self.assertNotIn("proposal_imitation",p["auxiliary_loss"])
        self.assertIn("chosen_return",p["auxiliary_loss"])

if __name__=="__main__":
    unittest.main()

class QualityTest(unittest.TestCase):
    def test_observed_objective_progress_only(self):
        from .train import trajectory_quality
        ep={"end":"lose","result":{"objectives":[{"supported":True,"progress":.8},{"supported":False,"progress":1}]}}
        self.assertAlmostEqual(trajectory_quality(ep,"bc","goal"),.65)
        self.assertEqual(trajectory_quality(ep,"bc","terminal"),.5)
        self.assertEqual(trajectory_quality(ep,"ppo","goal"),1.)
        self.assertEqual(trajectory_quality({"end":"win"},"bc","goal"),1.)
        early={"end":"lose","goals":"maxPlantsLost","result":{"wave":1,"waves":10,"objectives":[{"supported":True,"progress":1.}]}}
        late={**early,"result":{**early["result"],"wave":9}}
        self.assertAlmostEqual(trajectory_quality(early,"bc","goal-wave"),.55)
        self.assertAlmostEqual(trajectory_quality(late,"bc","goal-wave"),.75)
        self.assertEqual(trajectory_quality(early,"bc","goal"),trajectory_quality(late,"bc","goal"))

class FrozenAnchorTest(unittest.TestCase):
    def test_freeze_exact_and_anchor_kl(self):
        from .train import v2_anchor_kl
        torch.set_num_threads(1)
        torch.manual_seed(21)
        base=SpatialActorCritic()
        m=DeliberativeActorCritic.from_v2(base)
        start=m.v2_backbone_id()
        self.assertEqual(start,policy_id(base))
        one=obs(0,1)
        for mode in ("single","double"):
            logits,_,_,aux=m.forward_chunk([m.prepare(one)],thinking=mode,return_aux=True,return_anchor=True)
            self.assertTrue(torch.equal(logits[0],aux["base"][0]))
            self.assertEqual(v2_anchor_kl(aux["base"][0],logits[0]).item(),0.)
            self.assertFalse(aux["base"][0].requires_grad)
        shifted=torch.tensor([.1,.9,0.]).log().requires_grad_()
        anchor=torch.tensor([.6,.4,0.]).log().requires_grad_()
        kl=v2_anchor_kl(anchor,shifted)
        self.assertGreater(kl.item(),0.)
        kl.backward()
        self.assertIsNone(anchor.grad)
        self.assertTrue(torch.isfinite(shifted.grad).all())
        opt=torch.optim.AdamW(m.parameters(),lr=.003)
        e=[episode(m,i%2,250+i) for i in range(4)]
        with self.assertRaisesRegex(ValueError,"requires frozen"):
            train(m,opt,e,"bc",epochs=1,anchor_v2_weight=.5)
        prior=policy_id(m)
        r=train(m,opt,e,"bc",epochs=2,freeze_v2_backbone=True,anchor_v2_weight=.5,thinking="double")
        self.assertNotEqual(prior,r["after"])
        self.assertEqual(m.v2_backbone_id(),start)
        self.assertEqual(r["frozen_v2_id"],start)
        self.assertEqual(r["frozen_v2_parameters"],sum(p.numel() for p in base.parameters()))
        self.assertGreater(r["v2_anchor_kl"],0.)
        for name,p in m.named_parameters():
            if name.split(".")[0] in __import__("neural.deliberation",fromlist=["V2_BACKBONE"]).V2_BACKBONE:
                self.assertFalse(p.requires_grad)
                self.assertIsNone(p.grad)
        # Explicit single ablation can also train with the same anchor.
        r=train(m,opt,e,"bc",epochs=1,freeze_v2_backbone=True,anchor_v2_weight=.2,thinking="single")
        self.assertEqual(r["frozen_v2_id"],start)
        with self.assertRaisesRegex(ValueError,"BC only"):
            train(m,opt,e,"ppo",freeze_v2_backbone=True)


class GoalBalanceTests(unittest.TestCase):
    def test_goal_family_frequency_is_bounded_and_optional(self):
        from .train import goal_balance_weights
        counts={"survive":9000,"protectPlants":900,"sunProduced":100}
        w=goal_balance_weights(counts,.4)
        self.assertLess(w["survive"],w["protectPlants"]);self.assertLess(w["protectPlants"],w["sunProduced"])
        self.assertTrue(all(.5<=x<=2 for x in w.values()))
        self.assertEqual(goal_balance_weights(counts,0.),dict.fromkeys(counts,1.))
        for x in (-1,1.1,float("nan")):
            with self.assertRaises(ValueError):goal_balance_weights(counts,x)

    def test_actual_train_reports_goal_weighting(self):
        torch.set_num_threads(1);torch.manual_seed(5);m=DeliberativeActorCritic()
        eps=[dict(episode(m,1,10+i),goals="survive") for i in range(3)]+[dict(episode(m,0,20),goals="protectPlants")]
        opt=torch.optim.AdamW(m.parameters(),lr=1e-4)
        report=train(m,opt,eps,"bc",epochs=1,goal_balance_power=.35)
        self.assertEqual(report["goal_family_counts"],{"survive":6,"protectPlants":2})
        self.assertGreater(report["goal_family_weights"]["protectPlants"],report["goal_family_weights"]["survive"])
        with self.assertRaises(ValueError):train(m,opt,eps,"ppo",epochs=1,goal_balance_power=.35)
