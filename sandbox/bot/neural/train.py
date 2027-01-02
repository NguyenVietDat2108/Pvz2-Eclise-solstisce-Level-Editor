"""Offline imitation and on-policy recurrent Masked PPO.

Record each episode as one JSONL object with behavior ('teacher' or 'policy'),
policy_id (for policy episodes), and steps. Step keys: obs, action, reward, done;
policy steps additionally contain logp/value/hidden (pre-action state, null on
first step). Final step is terminal. An interrupted rollout must be fully
recorded but not presented as a terminal gameplay episode.
"""
import argparse
import json
import math
import random
from pathlib import Path

import torch
from torch.nn.utils import clip_grad_norm_

from .policy import ActorCritic, HIDDEN, load, policy_id, save

CHUNK = 32


def read_episodes(paths):
    for path in paths:
        with open(path, encoding="utf-8") as fp:
            for n, line in enumerate(fp, 1):
                try:
                    yield json.loads(line)
                except ValueError as exc:
                    raise ValueError(f"{path}:{n}: invalid episode JSON") from exc


def valid(ep, mode, pid):
    if ep.get("phase","train") != "train" or ep.get("heldout",False):
        raise ValueError("held-out or evaluation data is not training data")
    if mode == "ppo" and (ep.get("behavior") != "policy" or ep.get("policy_id") != pid):
        raise ValueError("PPO requires rollouts sampled from exact starting policy; teacher/old-policy data prohibited")
    if mode == "bc" and ep.get("behavior") != "teacher":
        raise ValueError("BC expects teacher episodes")
    steps = ep["steps"]
    if not steps or steps[-1].get("done") is not True or any(s.get("done") for s in steps[:-1]):
        raise ValueError("episode must contain one terminal step at the end")
    if ep.get("valid") is False or ep.get("end") in {"error", "timeout", "time", "invalid"}:
        raise ValueError("technical failure cannot become a training terminal")
    previous = None
    for s in steps:
        i = s["action"]
        mask = s["obs"]["mask"]
        if isinstance(i, bool) or not isinstance(i, int) or not 0 <= i < len(mask) or not mask[i]:
            raise ValueError("recorded action is illegal")
        if not math.isfinite(s["reward"]):
            raise ValueError("non-finite reward")
        if mode == "ppo":
            if not all(math.isfinite(s[k]) for k in ("logp", "value")) or s["logp"] > 0:
                raise ValueError("invalid behavior log probability/value")
            h = s.get("hidden")
            if previous is None:
                if h is not None and (len(h) != HIDDEN or any(x != 0 for x in h)):
                    raise ValueError("episode must start with zero hidden")
            elif not isinstance(h, list) or len(h) != HIDDEN or not all(math.isfinite(x) for x in h):
                raise ValueError("missing recurrent pre-action state")
        previous = s
    return steps


def gae(steps, gamma, lam):
    advantages, following, carry = [], 0., 0.
    for s in reversed(steps):
        continue_ = 1. - float(s["done"])
        delta = s["reward"] + gamma * following * continue_ - s["value"]
        carry = delta + gamma * lam * continue_ * carry
        advantages.append(carry)
        following = s["value"]
    adv = list(reversed(advantages))
    return adv, [a + s["value"] for a, s in zip(adv, steps)]


def verify_behavior(model, steps):
    """Recompute old-policy scores + memory before any update, disallow bogus off-policy logp."""
    hidden = None
    with torch.no_grad():
        for s in steps:
            if hidden is not None and not torch.allclose(hidden, torch.tensor(s["hidden"]), rtol=1e-4, atol=1e-5):
                raise ValueError("rollout recurrent state differs from starting policy")
            logits, value, hidden = model(s["obs"], hidden)
            actual = logits.log_softmax(0)[s["action"]].item()
            if not math.isclose(actual, s["logp"], abs_tol=1e-4, rel_tol=1e-4) or not math.isclose(value.item(), s["value"], abs_tol=1e-4, rel_tol=1e-4):
                raise ValueError("rollout old-policy value/logp does not match checkpoint")


def train(model, opt, episodes, mode, *, epochs=2, gamma=.995, lam=.95, clip=.2, seed=0):
    if mode not in {"ppo", "bc"} or epochs < 1:
        raise ValueError("invalid training mode/epochs")
    data = []
    pid = policy_id(model)
    for ep in episodes:
        steps = valid(ep, mode, pid)
        if mode == "ppo":
            verify_behavior(model, steps)
            adv, targets = gae(steps, gamma, lam)
        else:
            adv, targets = [0.] * len(steps), [0.] * len(steps)
        data.append((steps, adv, targets))
    if not data:
        raise ValueError("empty dataset")
    all_adv = torch.tensor([a for _, adv, _ in data for a in adv])
    mean, std = all_adv.mean().item(), all_adv.std(unbiased=False).clamp_min(1e-6).item()
    rng = random.Random(seed)
    updates, total_loss, losses, clip_count = 0, 0., 0, 0
    for _ in range(epochs):
        rng.shuffle(data)
        for steps, adv, targets in data:
            # Truncated BPTT; hidden state flows across chunk boundaries but the
            # computation graph does not. Full chronology and stage transitions
            # remain intact; never shuffle individual recurrent steps.
            hidden = None
            for start in range(0, len(steps), CHUNK):
                loss = []
                for j in range(start, min(start + CHUNK, len(steps))):
                    s = steps[j]
                    logits, value, hidden = model(s["obs"], hidden)
                    logp = logits.log_softmax(0)
                    action_logp = logp[s["action"]]
                    if mode == "bc":
                        loss.append(-action_logp)
                    else:
                        ratio = (action_logp - s["logp"]).clamp(-20, 20).exp()
                        advantage = (adv[j] - mean) / std
                        actor = -torch.minimum(ratio * advantage, ratio.clamp(1 - clip, 1 + clip) * advantage)
                        target = value.new_tensor(targets[j])
                        critic = (value - target).square()
                        legal_lp = logp[torch.isfinite(logp)]
                        entropy = -(legal_lp.exp() * legal_lp).sum()
                        loss.append(actor + .5 * critic - .01 * entropy)
                        clip_count += int(abs(ratio.item() - 1) > clip)
                    losses += 1
                if loss:
                    combined = torch.stack(loss).mean()
                    if not torch.isfinite(combined):
                        raise ValueError("non-finite training loss")
                    opt.zero_grad(set_to_none=True)
                    combined.backward()
                    clip_grad_norm_(model.parameters(), .5)
                    opt.step()
                    hidden = hidden.detach()
                    total_loss += combined.item()
                    updates += 1
    return {"updates": updates, "episodes": len(data), "steps": sum(len(a[0]) for a in data),
            "loss": total_loss / updates, "clip_fraction": clip_count / max(1, losses), "before": pid, "after": policy_id(model)}


def main():
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("mode", choices=["init", "bc", "ppo"])
    p.add_argument("--checkpoint", type=Path)
    p.add_argument("--out", type=Path, required=True)
    p.add_argument("--episodes", type=Path, nargs="+")
    p.add_argument("--epochs", type=int, default=2)
    p.add_argument("--seed", type=int, default=123)
    a = p.parse_args()
    torch.set_num_threads(1)
    torch.manual_seed(a.seed)
    if a.checkpoint:
        model, opt, info = load(a.checkpoint, optimizer=True)
    else:
        model = ActorCritic()
        opt, info = torch.optim.AdamW(model.parameters(), lr=3e-4), {}
    if a.mode == "ppo" and not a.checkpoint:
        p.error("PPO requires behavior checkpoint")
    history = list(info.get("metadata", {}).get("training_sources", []))
    if a.mode == "init":
        report = {"updates": 0, "after": policy_id(model)}
    else:
        if not a.episodes:
            p.error("training requires --episodes")
        episodes = list(read_episodes(a.episodes))
        keys = [json.dumps(ep["key"],sort_keys=True) for ep in episodes if "key" in ep]
        if len(keys) != len(set(keys)):
            p.error("duplicate attempt keys in training dataset")
        report = train(model, opt, episodes, a.mode, epochs=a.epochs, seed=a.seed)
        for ep in episodes:
            row = {k: ep[k] for k in ("path","resolvedPath","sourceFingerprint","fingerprint","engine","goals") if k in ep}
            if row and row not in history:
                history.append(row)
    save(a.out, model, opt, info.get("updates", 0) + report["updates"],
         {"training": a.mode, "report": report, "training_sources": history})
    print(json.dumps(report))


if __name__ == "__main__":
    main()
