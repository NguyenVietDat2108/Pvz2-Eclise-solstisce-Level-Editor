"""Objective-conditioned variable-action neural actor/critic.

Masks come from the game, *not* from a learnt legality predictor. The model
never gets underlying future-wave data or actionSpecs (only numeric observation
features). The client owns recurrent state and seed; independent games cannot
share hidden state on the inference server.
"""
import hashlib
import math
from pathlib import Path
import os
import tempfile

import torch
from torch import nn

VERSION = 3
HIDDEN = 64
PROFILES=tuple(f"{tier}-{reward}" for tier in ("t1","t2","t3","any-tier") for reward in ("no-s","with-s"))
DEFAULT_PROFILE="t1-no-s"
FEATURES = {"board": 8, "entities": 12, "objectives": 12, "globals": 16, "candidates": 16}


def _tensor(x, shape_name, device):
    t = torch.as_tensor(x, dtype=torch.float32, device=device)
    if not torch.isfinite(t).all():
        raise ValueError(f"{shape_name}: non-finite feature")
    return t


def encode(obs, device="cpu"):
    board = _tensor(obs["board"], "board", device)
    if board.ndim != 3 or not 1 <= board.shape[0] <= 32 or not 1 <= board.shape[1] <= 32 or board.shape[2] != 8:
        raise ValueError("board must be H x W x 8, H,W in 1..32")
    def rows(key, limit, empty=True):
        vals = obs[key]
        if len(vals) > limit or (not empty and not len(vals)):
            raise ValueError(f"invalid {key} length")
        if not len(vals):
            return torch.zeros((0, FEATURES[key]), device=device)
        out = _tensor(vals, key, device)
        if out.ndim != 2 or out.shape[1] != FEATURES[key]:
            raise ValueError(f"bad {key} shape")
        return out
    entities = rows("entities", 4096)
    objectives = rows("objectives", 256)
    candidates = rows("candidates", 8192, empty=False)
    g = _tensor(obs["globals"], "globals", device)
    if g.shape != (16,) or g[0].item() not in (0, 1):
        raise ValueError("globals must have 16 features, stage 0 or 1")
    mask = obs["mask"]
    if len(mask) != len(candidates) or not all(isinstance(x, bool) for x in mask) or not any(mask):
        raise ValueError("mask must match candidates and permit at least one action")
    return board, entities, objectives, g, candidates, torch.tensor(mask, device=device, dtype=torch.bool)


class AttentionPool(nn.Module):
    def __init__(self):
        super().__init__()
        self.embed = nn.Sequential(nn.Linear(12, HIDDEN), nn.Tanh(), nn.Linear(HIDDEN, HIDDEN))
        self.keys = nn.Linear(HIDDEN, HIDDEN, bias=False)
        self.values = nn.Linear(HIDDEN, HIDDEN)
        self.query = nn.Linear(HIDDEN, HIDDEN, bias=False)

    def forward(self, rows, context):
        if not rows.shape[0]:
            return context.new_zeros(HIDDEN)
        z = self.embed(rows)
        score = self.keys(z) @ self.query(context) / math.sqrt(HIDDEN)
        return (score.softmax(dim=0).unsqueeze(1) * self.values(z)).sum(dim=0)


class ActorCritic(nn.Module):
    version = 1
    def __init__(self):
        super().__init__()
        self.board = nn.Sequential(nn.Conv2d(8, 24, 3, padding=1), nn.ReLU(),
                                   nn.Conv2d(24, 32, 3, padding=1), nn.ReLU(),
                                   nn.AdaptiveAvgPool2d((3, 5)), nn.Flatten(),
                                   nn.Linear(32 * 3 * 5, HIDDEN), nn.Tanh())
        self.global_encoder = nn.Sequential(nn.Linear(16, HIDDEN), nn.Tanh())
        self.goal_pool = AttentionPool()
        self.entity_pool = AttentionPool()
        self.memory = nn.GRUCell(4 * HIDDEN, HIDDEN)
        self.candidate = nn.Sequential(nn.Linear(16, HIDDEN), nn.Tanh(), nn.Linear(HIDDEN, HIDDEN))
        self.deck_head = nn.Linear(HIDDEN, HIDDEN)
        self.tactics_head = nn.Linear(HIDDEN, HIDDEN)
        self.candidate_bias = nn.Linear(HIDDEN, 1)
        self.critic = nn.Sequential(nn.Linear(HIDDEN, HIDDEN), nn.Tanh(), nn.Linear(HIDDEN, 1))

    def initial(self):
        return next(self.parameters()).new_zeros(HIDDEN)

    def forward(self, obs, hidden=None):
        b, e, o, g, c, mask = encode(obs, next(self.parameters()).device)
        b = self.board(b.permute(2, 0, 1).unsqueeze(0)).squeeze(0)
        gctx = self.global_encoder(g)
        goals = self.goal_pool(o, gctx)
        ectx = self.entity_pool(e, goals + gctx)
        if hidden is None:
            hidden = self.initial()
        else:
            hidden = _tensor(hidden, "hidden", g.device)
            if hidden.shape != (HIDDEN,):
                raise ValueError(f"hidden must contain {HIDDEN} values")
        h = self.memory(torch.cat((b, gctx, goals, ectx)), hidden)
        q = self.deck_head(h) if g[0].item() == 0 else self.tactics_head(h)
        c = self.candidate(c)
        logits = (c @ q) / math.sqrt(HIDDEN) + self.candidate_bias(c).squeeze(-1)
        logits = logits.masked_fill(~mask, -torch.inf)
        return logits, self.critic(h).squeeze(), h

    def greedy_index(self, obs, logits):
        return int(logits.argmax().item())

    @torch.no_grad()
    def act(self, obs, hidden=None, deterministic=False, seed=None):
        logits, value, h = self(obs, hidden)
        lp = logits.log_softmax(0)
        if deterministic:
            index = self.greedy_index(obs, logits)
        else:
            if not isinstance(seed, int) or not 0 <= seed < 2**63:
                raise ValueError("stochastic action requires integer seed in 0..2**63-1")
            gen = torch.Generator(device=logits.device).manual_seed(seed)
            index = int(torch.multinomial(lp.exp(), 1, generator=gen).item())
        return {"action": index, "hidden": h.tolist(), "logp": lp[index].item(), "value": value.item()}


def policy_id(model):
    h = hashlib.sha256(f"schema:{model.version}".encode())
    for key, value in sorted(model.state_dict().items()):
        h.update(key.encode())
        h.update(value.detach().cpu().contiguous().numpy().tobytes())
    return h.hexdigest()


def cpu_tree(x):
    """Copy every tensor for portable checkpoints, including AdamW moments."""
    if isinstance(x,torch.Tensor):
        return x.detach().cpu()
    if isinstance(x,dict):
        return {k:cpu_tree(v) for k,v in x.items()}
    if isinstance(x,list):
        return [cpu_tree(v) for v in x]
    if isinstance(x,tuple):
        return tuple(cpu_tree(v) for v in x)
    return x


def save(path, model, optimizer=None, updates=0, metadata=None):
    """Atomic portable CPU checkpoint; no pickle of arbitrary model classes."""
    metadata=dict(metadata or {})
    if getattr(model,"deck_relations",False):
        contact=bool(getattr(model,"contact_relations",False))
        schema,role=(6,2) if contact else (5,1)
        if metadata.get("observationSchemaVersion",schema)!=schema or metadata.get("deckRoleRevision",role)!=role:
            raise ValueError("deck/contact relation checkpoint metadata/schema mismatch")
        metadata.update(observationSchemaVersion=schema,deckRoleRevision=role)
        if contact:
            if metadata.get("contactRevision",1)!=1:raise ValueError("unverified contact encoding")
            metadata["contactRevision"]=1
    path = Path(path)
    path.parent.mkdir(parents=True, exist_ok=True)
    fd, tmp = tempfile.mkstemp(dir=path.parent, suffix=".pt.tmp")
    os.close(fd)
    try:
        torch.save({"version": model.version, "capacity":getattr(model,"capacity",None), "deckRelations":getattr(model,"deck_relations",False), "contactRelations":getattr(model,"contact_relations",False), "model": cpu_tree(model.state_dict()), "optimizer": cpu_tree(optimizer.state_dict()) if optimizer else None,
                    "updates": updates, "rng": torch.get_rng_state(), "cuda_rng": torch.cuda.get_rng_state_all() if next(model.parameters()).is_cuda else None, "policy_id": policy_id(model), "metadata": metadata or {}}, tmp)
        os.replace(tmp, path)
    finally:
        if os.path.exists(tmp):
            os.unlink(tmp)


def load(path, optimizer=False):
    # weights_only prevents loading arbitrary code from a checkpoint.
    checkpoint = torch.load(path, map_location="cpu", weights_only=True)
    if checkpoint["version"] == 1:
        model = ActorCritic()
    elif checkpoint["version"] == 2:
        from .spatial import SpatialActorCritic
        model = SpatialActorCritic()
    elif checkpoint["version"] == VERSION:
        from .deliberation import DeliberativeActorCritic
        model = DeliberativeActorCritic(checkpoint.get("capacity") or "standard",deck_relations=checkpoint.get("deckRelations",False),contact_relations=checkpoint.get("contactRelations",False))
    else:
        raise ValueError("checkpoint schema unsupported")
    if getattr(model,"deck_relations",False):
        contact=bool(getattr(model,"contact_relations",False))
        schema,role=(6,2) if contact else (5,1)
        md=checkpoint.get("metadata",{})
        if md.get("deckRoleRevision")!=role or md.get("observationSchemaVersion",5)!=schema or (contact and md.get("contactRevision")!=1):
            raise ValueError("unverified provisional contact/deck role checkpoint revision")
    model.load_state_dict(checkpoint["model"], strict=True)
    if policy_id(model) != checkpoint["policy_id"]:
        raise ValueError("checkpoint policy checksum mismatch")
    opt = torch.optim.AdamW(model.parameters(), lr=3e-4) if optimizer else None
    if opt and checkpoint.get("optimizer") is not None:
        opt.load_state_dict(checkpoint["optimizer"])
    if optimizer:
        torch.set_rng_state(checkpoint["rng"])
    return model, opt, checkpoint
