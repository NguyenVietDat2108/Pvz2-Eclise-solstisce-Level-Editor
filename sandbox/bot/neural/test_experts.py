import copy
import tempfile
from pathlib import Path
import unittest
import torch

from .experts import SparseExpertRouter
from .deliberation import DeliberativeActorCritic
from .policy import save,load,policy_id
from .test_deliberation import obs,episode
from .train import train


class ExpertTest(unittest.TestCase):
    def setUp(self):
        torch.set_num_threads(1)
        torch.manual_seed(2027)

    def test_exact_sparse_dispatch_and_gradients(self):
        m=SparseExpertRouter(16,8,2,32)
        # Deterministic known routing only for this fixture.
        with torch.no_grad():
            m.router[-1].weight.zero_()
            m.router[-1].bias.copy_(torch.arange(8,dtype=torch.float32))
        x=torch.randn(4,16)
        called=[]
        hooks=[expert.register_forward_hook(lambda _m,_i,_o,k=i:called.append(k))
               for i,expert in enumerate(m.experts)]
        try:
            y,aux=m(x)
            self.assertTrue(torch.equal(x,y))
            self.assertEqual(set(called),{6,7})
            self.assertEqual(aux["counts"].tolist(),[0,0,0,0,0,0,4,4])
            (y.square().mean()+.05*aux["balance"]).backward()
            for i,expert in enumerate(m.experts):
                self.assertEqual(expert[-1].weight.grad is not None,i in (6,7))
            self.assertGreater(m.router[-1].bias.grad.abs().sum().item(),0.)
        finally:
            for hook in hooks:
                hook.remove()

    def test_wide_transfer_checkpoint_and_legality(self):
        wide=DeliberativeActorCritic("wide")
        expert=DeliberativeActorCritic.from_wide(wide)
        sizes=expert.parameter_counts()
        self.assertGreater(sizes["total"],4_000_000)
        self.assertLess(sizes["active_upper_bound"],sizes["total"])
        o=obs(1,1)
        for mode in ("single","double"):
            a=wide(o,thinking=mode)
            b=expert(o,thinking=mode)
            self.assertTrue(all(torch.equal(x,y) for x,y in zip(a,b)))
            self.assertEqual(expert.act(o,seed=3,thinking=mode),expert.act(o,seed=3,thinking=mode))
            self.assertTrue(o["mask"][expert.act(o,seed=3,thinking=mode)["action"]])
        # Unknown future/outcome fields and illegal candidate do not change logits.
        b=copy.deepcopy(o)
        b["futureWaves"]=[{"zombie":"secret"}];b["episodeOutcome"]="win"
        b["candidateContext"][2]=[500.]*12
        b["candidates"][2]=[500.]*16
        self.assertTrue(all(torch.equal(x,y) for x,y in zip(expert(o),expert(b))))
        with tempfile.TemporaryDirectory() as tmp:
            path=Path(tmp)/"expert.pt"
            save(path,expert)
            restored,_,_=load(path)
            self.assertEqual(restored.capacity,"expert")
            self.assertEqual(policy_id(restored),policy_id(expert))
            self.assertEqual(restored.parameter_counts(),sizes)

    def test_expert_training_reports_usage_and_policy_updates(self):
        m=DeliberativeActorCritic("expert")
        opt=torch.optim.AdamW(m.parameters(),lr=.001)
        teacher=[episode(m,i%2,200+i) for i in range(4)]
        r=train(m,opt,teacher,"bc",thinking="double",epochs=1)
        self.assertNotEqual(r["before"],r["after"])
        stats=r["router"]
        self.assertEqual(stats["states"],8)
        self.assertEqual(sum(stats["selected_counts"]),16)
        self.assertAlmostEqual(sum(stats["selected_fraction"]),1.,places=6)
        policy=[episode(m,i%2,600+i,False) for i in range(2)]
        r=train(m,opt,policy,"ppo",epochs=1,thinking="double")
        self.assertNotEqual(r["before"],r["after"])
        self.assertEqual(sum(r["router"]["selected_counts"]),8)
        # Single mode is valid ablation; still uses sparse first-pass context.
        r=train(m,opt,teacher,"bc",thinking="single",epochs=1)
        self.assertEqual(r["router"]["states"],8)


if __name__=="__main__":
    unittest.main()
