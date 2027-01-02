"""Offline teacher failure forensics; proposals are NOT counterfactual truth.

Uses the observed V2/V3 feature ABI and exact terminal objective audit. A sparse
teacher trace bounds a change between observations, not a causal action. Never
feed terminal facts, rankings, or selected diagnostic times as policy inputs.
"""
import argparse
import json
import gzip
import math
from pathlib import Path


def number(v):
    return isinstance(v, (int, float)) and not isinstance(v, bool) and math.isfinite(v)


def scalar(xs, i, default=0):
    return xs[i] if isinstance(xs, list) and len(xs) > i and number(xs[i]) else default


def objective_progress(obs, j, key):
    ids, rows = obs.get("objectiveIds", []), obs.get("objectives", [])
    if j >= len(ids) or j >= len(rows) or ids[j] != "objective:" + key:
        return None
    row = rows[j]
    if scalar(row, 9, 0) != 1:
        return None
    return scalar(row, 3, None)


def candidate_options(step, failed, n):
    """Rank only engine-listed legal alternatives; rank is a search heuristic."""
    obs = step["obs"]
    specs, mask = obs.get("actionSpecs", []), obs.get("mask", [])
    sem = obs.get("candidateSemantics", [])
    board = obs.get("board", [])
    threats = {}
    for ident, f in zip(obs.get("entityIds", []), obs.get("entities", [])):
        if not ident.startswith("zombie:") or scalar(f, 10) or not board:
            continue
        row = math.floor(scalar(f, 2, -1) * len(board))
        if 0 <= row < len(board):
            c = scalar(f, 3, 1)
            threats[row] = min(threats.get(row, 1), c)
    keys = {x["key"] for x in failed}
    protect = set()
    for x in failed:
        if x["key"] != "protect":
            continue
        j = x["index"]
        os = obs.get("objectives", [])
        ids = obs.get("objectiveIds", [])
        if j < len(os) and j < len(ids) and ids[j] == "objective:protect":
            r = scalar(os[j], 7, -1)*5  # objectiveRows fixed encoding ABI
            if r >= 0:
                protect.add(round(r))
    from .efficiency import placement_indicator
    current = placement_indicator(step)
    audit_exposure = bool(current and current["overextension_search_candidate"])
    context = obs.get("candidateContext", [])
    scored = []
    for i, a in enumerate(specs):
        if i == step.get("action") or i >= len(mask) or not mask[i] or not isinstance(a, dict):
            continue
        kind, row = a.get("type"), a.get("row")
        f = sem[i] if i < len(sem) else []
        score, why = 0, []
        if kind == "shovel" and "simultaneous" not in keys:
            score -= 2
            why.append("removing plant may harm defense; low-priority exploratory branch")
        if kind == "sun":
            score += 1
            why.append("visible resource")
        if kind == "wait":
            score += .25
        if kind in ("plant", "deck") and (scalar(f,4)>0 or scalar(f,8)>0 or scalar(f,9)>0 or scalar(f,13)>0):
            score += .75
            why.append("observed attack/control/armor capability")
        if keys & {"produce", "holdsun"}:
            if kind in ("plant", "deck") and (scalar(f, 0) or scalar(f, 2) > 0):
                score += 3 + scalar(f, 1) + scalar(f, 2)
                why.append("observed producer/burst capability")
            if kind == "sun" and "holdsun" in keys:
                score += 2
                why.append("visible resource")
        if keys & {"spend", "lost", "simultaneous"}:
            if kind == "wait":
                score += 2
                why.append("no new placement/free wait")
            if kind in ("plant", "deck", "upgrade"):
                score += 1 - scalar(f, 19)
                why.append("candidate cost descriptor; compare spend")
        if kind in {"plant", "pf", "aim", "fire", "cart", "escapeSwap"}:
            if row in protect:
                score += 3
                why.append("same row as endangered objective")
            if row in threats:
                score += 2 + min(2, max(0, 1-threats[row]))
                why.append("current visible hostile in row")
            if keys & {"destroy", "condition", "combo", "defeat", "score"}:
                score += 1
                why.append("test available combat action; effect unknown")
        if kind == "deck":
            score += 0.5
        if kind=="plant" and row in protect and scalar(f,0) and not (scalar(f,4) or scalar(f,8) or scalar(f,9) or scalar(f,13)):
            score -= 3
            why.append("producer alone may not protect endangered plant")
        if audit_exposure:
            if kind == "wait":
                score += 1
                why.append("test conserving resources rather than unsupported investment")
            if kind == "plant":
                ctx = context[i] if i < len(context) else []
                cost = scalar(ctx,0,None)
                if number(cost) and number(current["cost"]) and cost*1000 < current["cost"]:
                    score += 1
                    why.append("cheaper legal packet")
                if row in current["other_threatened_rows_without_damage_descriptor"] and (scalar(f,4)>0 or scalar(f,8)>0 or scalar(f,9)>0 or scalar(f,13)>0):
                    score += 2
                    why.append("other currently threatened lane without visible local damage descriptor")
        if not why:
            why = ["other legal alternative"]
        scored.append((score, i, why, kind))
    # Keep a diverse slate instead of filling the entire budget with identical
    # packet placements in adjacent cells. Candidate index is trace-local only.
    scored.sort(key=lambda x: (-x[0], x[1]))
    result, used = [], set()
    for diversity in (True, False):
        categories = set()
        for score, i, why, kind in scored:
            if len(result) >= n:
                return result
            a = specs[i]
            # Deck card diversity and spatial diversity for repeated placements.
            k = (kind, a.get("id")) if kind == "deck" else (kind, a.get("row"))
            if i in used or (diversity and k in categories):
                continue
            categories.add(k)
            used.add(i)
            result.append({"action_index": i, "action": a, "rank_score": round(score, 5),
                           "rationale": why, "status": "untested"})
    return result


def diagnose(ep, max_branches=8, max_alternatives=6):
    """Return an audit with speculative candidate branches, no training labels."""
    if max_branches < 1 or max_alternatives < 1:
        raise ValueError("positive search budgets required")
    result, steps = ep.get("result") or {}, ep.get("steps") or []
    report = {"key": ep.get("key"), "level": ep.get("resolvedPath") or ep.get("path"),
              "seed": ep.get("seed"), "outcome": ep.get("end"),
              "terminal_objective_failures": [], "branch_points": []}
    rows = result.get("objectives") or []
    # Forensics may view any record; branch creation only accepts train terminal
    # strict v2 player-mode teacher episodes, then curation/replay verifies them.
    if (ep.get("valid") is not True or ep.get("end") not in ("win", "lose")
        or ep.get("error") or result.get("err") or result.get("end") != ep["end"]
        or not steps or steps[-1].get("done") is not True
        or any(s.get("done") for s in steps[:-1])):
        report["status"] = "invalid_or_incomplete"
        return report
    for j, x in enumerate(rows):
        if x.get("supported") is not True or not number(x.get("got")) or not number(x.get("need")):
            report["status"] = "uncertified_objective"
            return report
        unmet = x["got"] > x["need"] if x.get("limit") else x["got"] < x["need"]
        if not unmet:
            continue
        # Identify first *observable* decrease; terminal can occur after last
        # observed action. Counts/thresholds are taken from the exact audit, not
        # clipped tensors. Multiple identical keys retain separate row indices.
        prior, drops = None, []
        for k, s in enumerate(steps):
            p = objective_progress(s.get("obs", {}), j, x["key"])
            if p is not None:
                if prior is not None and p < prior[1]:
                    drops.append([prior[0], k])
                prior = (k, p)
        if prior and number(x.get("progress")) and x["progress"] < prior[1]:
            drops.append([prior[0], "terminal"])
        report["terminal_objective_failures"].append({
            "index": j, "key": x["key"], "need": x["need"], "got": x["got"],
            "limit": bool(x.get("limit")), "row": x.get("row"), "col": x.get("col"),
            "first_observed_progress_drop": drops[0] if drops else None,
            "observed_drop_intervals": drops,
            "meaning": "terminal objective unmet; not established cause or causal action"})
    if ep["end"] == "win":
        report["status"] = "terminal_win" if not report["terminal_objective_failures"] else "contradictory_win"
        return report
    report["status"] = "terminal_loss"
    if (ep.get("phase") != "train" or ep.get("heldout") or ep.get("behavior") != "teacher"
        or ep.get("mode") != "player" or ep.get("strictGameRules") is not True
        or str(ep.get("rulesVersion")) != "2"):
        report["branch_excluded"] = "not strict player teacher training data"
        return report
    failed = report["terminal_objective_failures"]
    # Never claim the nearest action caused the drop. Include earlier checkpoint
    # and deck choices, since the immediately preceding move may be too late.
    proposals = []
    for f in failed:
        interval = f["first_observed_progress_drop"]
        if interval:
            i = interval[0]
            proposals.extend([(i, "before first observed objective drop"), (max(0,i-10), "earlier intervention before drop")])
    from .efficiency import placement_indicator
    exposures = [(i, placement_indicator(s)) for i,s in enumerate(steps)]
    risks = [(i,p) for i,p in exposures if p and p["overextension_search_candidate"]]
    if risks:
        for i,p in sorted(risks, key=lambda x: (-(x[1]["cost"] or 0),x[0]))[:2]:
            proposals.append((i, "observed unsupported/resource-concentrating placement; search alternative"))
    battle = [i for i,s in enumerate(steps) if scalar(s.get("obs", {}).get("globals", []),0)==1]
    if battle:
        for frac in (.25,.5,.75,.9,0):
            proposals.append((battle[round(frac*(len(battle)-1))], "battle search checkpoint"))
    deck = next((i for i,s in enumerate(steps) if any(a.get("type")=="deck" for a in s.get("obs",{}).get("actionSpecs",[]))), None)
    if deck is not None:
        proposals.insert(min(2,len(proposals)), (deck,"alternative deck search"))
    used = set()
    for i, rationale in proposals:
        if i in used:
            continue
        used.add(i)
        step = steps[i]
        if not isinstance(step.get("obs"), dict):
            continue
        alternatives = candidate_options(step, failed, max_alternatives)
        if alternatives:
            report["branch_points"].append({"step_index": i, "t": step.get("t"),
                "teacher_action_index": step.get("action"), "selection_reason": rationale,
                "alternatives": alternatives})
        if len(report["branch_points"]) >= max_branches:
            break
    if not failed:
        report["terminal_note"] = "loss without unmet explicit terminal objective; actual engine failure cause unspecified"
    return report


def main():
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("episodes")
    p.add_argument("--out", required=True)
    p.add_argument("--max-branches", type=int, default=8)
    p.add_argument("--max-alternatives", type=int, default=6)
    a = p.parse_args()
    if Path(a.episodes).resolve() == Path(a.out).resolve():
        p.error("output must not overwrite traces")
    opener = gzip.open if str(a.episodes).endswith('.gz') else open
    with opener(a.episodes, 'rt', encoding="utf-8") as src, open(a.out, "w", encoding="utf-8") as dst:
        for line in src:
            if line.strip():
                dst.write(json.dumps(diagnose(json.loads(line),a.max_branches,a.max_alternatives),allow_nan=False)+"\n")


if __name__ == "__main__":
    main()

