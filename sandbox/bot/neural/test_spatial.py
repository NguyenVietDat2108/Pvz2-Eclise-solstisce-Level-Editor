import unittest
import math
import tempfile
from pathlib import Path
import torch
from .policy import ActorCritic,policy_id,save,load
from .spatial import SpatialActorCritic
from .test_policy import observation,episode
from .train import train,validate_teacher


def typed(goal,stage):
    x=observation(goal,stage)
    x["actionSpecs"]=[{"type":"sun","row":0,"col":0},{"type":"plant","row":0,"col":2,"id":"pea"},{"type":"wait"}]
    x["candidateCells"]=[[0,0],[0,2],[-1,-1]]
    x["candidateIds"]=["sun","plant:pea","wait"]
    x["candidateSemantics"]=[[float(goal)]+[0.]*19]*3
    x["entitySemantics"]=[[0.]*16]
    x["cellContext"]=[[[0.]*8]*3]*2
    x["entityIds"]=["zombie:custom"]
    x["objectiveIds"]=["goal:sun"]
    x["boardIds"]=[["","plant:pea",""],["","",""]]
    return x


class SpatialTest(unittest.TestCase):
    def setUp(self):
        torch.set_num_threads(1)
        torch.manual_seed(8)
        self.m=SpatialActorCritic()

    def test_joint_hierarchical_and_chunk_equivalence(self):
        obs=typed(1,1)
        obs["mask"]=[True]*3
        l,v,h=self.m(obs)
        # add same candidate, should split plant type mass, not increase it
        for k in ("candidates","candidateCells","candidateSemantics","candidateIds","actionSpecs","mask"):
            obs[k].append(obs[k][1])
        l2,_,_=self.m(obs)
        self.assertTrue(torch.allclose(l.exp()[1],l2.exp()[[1,3]].sum(),atol=1e-6))
        self.assertAlmostEqual(l2.exp().sum().item(),1.,places=5)
        o2=typed(0,1)
        l3,v3,h3=self.m(o2,h)
        batch=self.m.forward_chunk([self.m.prepare(obs),self.m.prepare(o2)])
        self.assertTrue(torch.allclose(batch[2][-1],h3,atol=1e-6))
        self.assertTrue(torch.allclose(batch[0][-1],l3,atol=1e-6))
        self.assertLess(sum(p.numel() for p in self.m.parameters()),1_000_000)

    def test_checkpoint_versions_and_policy_learning(self):
        base=ActorCritic()
        with tempfile.TemporaryDirectory() as tmp:
            for m in (base,self.m):
                f=Path(tmp)/"cp"
                save(f,m)
                actual,_,_=load(f)
                self.assertEqual(policy_id(m),policy_id(actual))
                self.assertEqual(m.version,actual.version)
        opt=torch.optim.AdamW(self.m.parameters(),lr=.003)
        def make(goal,seed,teacher):
            ep=episode(self.m,goal,seed,teacher)
            h=None
            for i,s in enumerate(ep["steps"]):
                o=typed(goal,i)
                a=self.m.act(o,h,seed=seed+i)
                s.update(obs=o,hidden=h,action=goal if teacher else a["action"],logp=a["logp"],value=a["value"])
                h=a["hidden"]
            return ep
        teacher=[make(i%2,100+i,True) for i in range(16)]
        validation=[{**make(i%2,1000+i,True),"phase":"eval","heldout":True} for i in range(4)]
        before=validate_teacher(self.m,validation)
        r=train(self.m,opt,teacher,"bc",epochs=6,validation=validation)
        after=r["epochs"][-1]["validation"]
        self.assertGreater(after["accuracy"],before["accuracy"])
        self.assertEqual(after["accuracy"],1.)
        eps=[make(i%2,200+i,False) for i in range(8)]
        r=train(self.m,opt,eps,"ppo",epochs=2)
        self.assertNotEqual(r["before"],r["after"])
        self.assertTrue(math.isfinite(r["loss"]))

if __name__=="__main__":
    unittest.main()

class DeviceTest(unittest.TestCase):
    def test_explicit_cuda_unavailable(self):
        from unittest.mock import patch
        from .train import resolve_device
        with patch("torch.cuda.is_available",return_value=False):
            self.assertEqual(resolve_device("auto").type,"cpu")
            with self.assertRaisesRegex(ValueError,"CUDA requested"):
                resolve_device("cuda")

class HierarchyDecodeTest(unittest.TestCase):
    def test_aggregate_plant_type_wins_single_wait(self):
        from .spatial import hierarchical_greedy, TYPE_INDEX
        # P(WAIT)=.4, P(plant)=.6 split across three targets.
        l=torch.tensor([.4,.15,.25,.2]).log()
        ty=torch.tensor([TYPE_INDEX["wait"]]+[TYPE_INDEX["plant"]]*3)
        self.assertEqual(int(l.argmax()),0)
        self.assertEqual(hierarchical_greedy(l,ty),2)
        # Preserve masks: an illegal target cannot become greedy.
        l[-1]=-torch.inf
        self.assertEqual(hierarchical_greedy(l,ty),0)

class ActiveBalanceTest(unittest.TestCase):
    def test_equal_mass_discretionary_wait_vs_active(self):
        from neural.train import class_weights,decision_bucket
        counts={"wait":900,"forced_wait":600,"plant":100,"sun":50,"shovel":2}
        w=class_weights(counts,"bc","active",.5,{})
        self.assertAlmostEqual(w["wait"]*900,w["plant"]*100+w["sun"]*50+w["shovel"]*2)
        self.assertEqual(w["forced_wait"],0)
        self.assertLessEqual(w["shovel"],w["plant"]*1.5+1e-6)
        s={"action":0,"obs":{"actionSpecs":[{"type":"wait"},{"type":"plant"}],"mask":[True,False]}}
        self.assertEqual(decision_bucket(s,"active"),"forced_wait")
        s["obs"]["mask"][1]=True
        self.assertEqual(decision_bucket(s,"active"),"wait")

class BcMarginalLossTest(unittest.TestCase):
    def test_split_type_target_loss(self):
        from .train import bc_objective
        p=torch.tensor([.4,.15,.25,.2]).log().requires_grad_()
        s={"obs":{"actionSpecs":[{"type":"wait"}]+[{"type":"plant"}]*3},"action":2}
        one=bc_objective(None,s,p,1.)
        two=bc_objective(None,s,p,2.)
        self.assertAlmostEqual(one.item(),-math.log(.25),places=6)
        self.assertAlmostEqual(two.item(),-math.log(.25)-math.log(.6),places=6)
        two.backward()
        self.assertTrue(torch.isfinite(p.grad).all())
