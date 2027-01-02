"""Tiny synthetic-learning regression, not a PvZ gameplay benchmark."""
import json
import math
import tempfile
import unittest
from pathlib import Path

import torch

from .policy import ActorCritic, HIDDEN, load, policy_id, save
from .serve import local_origin
from .train import gae, train


def observation(goal, stage):
    return {
        "board": [[[float(row == 0 and col == goal)] + [0.] * 7 for col in range(3)] for row in range(2)],
        "entities": [[float(goal)] + [0.] * 11],
        "objectives": [[float(goal * 2 - 1)] + [0.] * 11],
        "globals": [stage] + [0.] * 15,
        "candidates": [[-1.] + [0.] * 15, [1.] + [0.] * 15, [10.] + [0.] * 15],
        "mask": [True, True, False],
    }


def episode(model, goal, seed, teacher=False):
    hidden = None
    steps = []
    for stage in (0, 1):
        obs = observation(goal, stage)
        old = hidden
        result = model.act(obs, hidden, seed=seed + stage)
        hidden = result["hidden"]
        action = goal if teacher else result["action"]
        steps.append({"obs": obs, "action": action, "reward": float(action == goal),
                      "done": bool(stage), "logp": result["logp"], "value": result["value"], "hidden": old})
    return {"behavior": "teacher" if teacher else "policy", "policy_id": policy_id(model),
            "steps": steps, "valid": True, "end": "win"}


class NeuralPolicyTest(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        torch.set_num_threads(1)

    def setUp(self):
        torch.manual_seed(4)
        self.m = ActorCritic()
        self.opt = torch.optim.AdamW(self.m.parameters(), lr=.003)

    def test_legal_mask_and_replay(self):
        obs = observation(1, 0)
        a = self.m.act(obs, seed=123)
        self.assertEqual(a, self.m.act(obs, seed=123))
        self.assertIn(a["action"], (0, 1))
        self.assertEqual(len(a["hidden"]), HIDDEN)
        b = self.m.act(observation(1, 1), a["hidden"], seed=124)
        self.assertNotEqual(a["hidden"], b["hidden"])
        self.assertTrue(math.isfinite(b["logp"]))
        obs["mask"] = [False] * 3
        with self.assertRaises(ValueError):
            self.m.act(obs, deterministic=True)

    def test_imitation_learns_objective_conditioned_choices(self):
        teacher = [episode(self.m, i % 2, i + 100, True) for i in range(20)]
        before = policy_id(self.m)
        result = train(self.m, self.opt, teacher, "bc", epochs=8)
        self.assertEqual(result["steps"], 40)
        self.assertNotEqual(before, result["after"])
        for goal in (0, 1):
            h = None
            for stage in (0, 1):
                out = self.m.act(observation(goal, stage), h, deterministic=True)
                h = out["hidden"]
                self.assertEqual(out["action"], goal)

    def test_ppo_real_policy_updates_and_rejects_mismatch(self):
        eps = [episode(self.m, i % 2, i + 900) for i in range(8)]
        before = policy_id(self.m)
        r = train(self.m, self.opt, eps, "ppo", epochs=2)
        self.assertNotEqual(r["after"], before)
        self.assertEqual(r["steps"], 16)
        self.assertTrue(math.isfinite(r["loss"]))
        with self.assertRaises(ValueError):
            train(self.m, self.opt, eps, "ppo")
        fresh = [episode(self.m, 1, 1000)]
        fresh[0]["steps"][0]["logp"] -= 1.
        with self.assertRaisesRegex(ValueError, "does not match"):
            train(self.m, self.opt, fresh, "ppo")
        with self.assertRaises(ValueError):
            train(self.m, self.opt, [episode(self.m, 0, 1000, True)], "ppo")

    def test_heldout_and_eval_cannot_leak_into_updates(self):
        teacher=episode(self.m,1,4,True)
        for contamination in ({"phase":"eval"},{"heldout":True}):
            with self.assertRaisesRegex(ValueError,"not training data"):
                train(self.m,self.opt,[dict(teacher,**contamination)],"bc")

    def test_checkpoint_reproduces_actions_and_restores_optimizer(self):
        train(self.m, self.opt, [episode(self.m, 1, 5, True)], "bc")
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp) / "policy.pt"
            save(path, self.m, self.opt, 2)
            copy, opt, info = load(path, optimizer=True)
            self.assertEqual(policy_id(copy), policy_id(self.m))
            self.assertEqual(info["updates"], 2)
            self.assertEqual(self.m.act(observation(1, 0), seed=3), copy.act(observation(1, 0), seed=3))
            self.assertEqual(len(opt.state_dict()["state"]), len(self.opt.state_dict()["state"]))

    def test_gae_terminal_and_local_origin(self):
        a, t = gae([{"reward": 0., "value": .5, "done": False}, {"reward": 1., "value": .2, "done": True}], 1., 1.)
        self.assertAlmostEqual(a[0], .5)
        self.assertAlmostEqual(t[1], 1.)
        self.assertTrue(local_origin("http://127.0.0.1:8897"))
        self.assertFalse(local_origin("https://untrusted.example"))
        self.assertFalse(local_origin("http://127.0.0.1@untrusted.example"))


if __name__ == "__main__":
    unittest.main()
