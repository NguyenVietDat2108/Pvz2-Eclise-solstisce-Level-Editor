"""Objective workshop extension of level_codec.py.

level_codec.py keeps ONE object per star-challenge class in flat view keys.  This file adds, without touching its code:

* the remaining fields of StarChallengeTargetScoreProps and ApplyZombieConditionsChallengeProps (own text, which
  conditions count),
* LevelScoringModuleProperties (without it the game never adds a point, so a score goal can not be reached),
* challenges.extraObjectives: every other entry of Challenges (second object of a class, classes without a flat key)
  as {"objclass", "alias", "fields", "_ref"}.  Untouched entries compile back to exactly the same JSON.

Installed by the last lines of level_codec.py.
"""
import copy

EXTRA_KEY = "extraObjectives"

# group key -> (anchor view key, [(viewKey, rawKey, mode)]).  The anchor decides whether the object exists: a text left
# over from a goal the user cleared must not create an empty object.
MORE_FIELDS = {
    "targetScore": ("targetScore", [
        ("targetScoreDesc", "Description", None),
        ("targetScoreFailDesc", "DescriptionFailure", None),
        ("targetScoreName", "DescriptiveName", None),
    ]),
    "zombieConditions": ("zombieConditionsCount", [
        ("zombieConditionsList", "ConditionToInflict", None),
        ("zombieConditionsAsh", "IncludeBurnedToAsh", None),
        ("zombieConditionsElectric", "IncludeElectrified", None),
    ]),
}


def install(ns):
    """`ns` = globals() of level_codec."""
    if ns.get("_OBJECTIVE_EXT_INSTALLED"):
        return
    ns["_OBJECTIVE_EXT_INSTALLED"] = True
    groups, group_cls, compiler = ns["GROUPS"], ns["_Group"], ns["_Compiler"]
    same, merge_repr, section, rid_of = ns["same"], ns["merge_repr"], ns["_section"], ns["_rid"]
    by_key = {g.key: g for g in groups}

    for key, (anchor, fields) in MORE_FIELDS.items():
        g = by_key.get(key)
        if g is None:
            continue
        have_view = {f[0] for f in g.fields}
        have_raw = {f[1] for f in g.fields}
        g.fields.extend(f for f in fields if f[0] not in have_view and f[1] not in have_raw)
        g.objective_anchor = anchor
    if "levelScoring" not in by_key:
        # before targetScore: level_codec adds a scoring module of its own when a score goal compiles and finds none
        at = next((i for i, g in enumerate(groups) if g.key == "targetScore"), len(groups))
        groups.insert(at, group_cls(
            "levelScoring", "challenges", "LevelScoringModuleProperties", "modules", presence="levelScoring",
            fields=[("levelScoringRules", "ScoringRulesType", None),
                    ("levelScoringMultiplier", "PlantBonusMultiplier", None),
                    ("levelScoringBonuses", "PlantBonuses", None),
                    ("levelScoringPlantfood", "StartingPlantfood", None)]))

    # ---- import: list what the groups do not cover
    base_build = ns["_build"]

    def build(doc):
        views, ctx = base_build(doc)
        level = ctx.L
        claimed = {id(e) for e in ctx.groups.values() if e is not None}
        if ctx.mold:
            claimed.add(id(ctx.mold[0]))
        ctx.extra_objectives = {}
        items = []
        for e in level.challenges:
            if id(e) in claimed:
                continue
            od = level.entry_od(e)
            it = {"objclass": e["objclass"], "alias": e["alias"],
                  "fields": copy.deepcopy(od) if od is not None else None, "_ref": level.entry_ref(e)}
            ctx.extra_objectives[it["_ref"]["id"]] = (e, copy.deepcopy(it))
            items.append(it)
        views["challenges"][EXTRA_KEY] = items
        return views, ctx

    ns["_build"] = build

    # ---- compile
    base_presence = compiler.presence

    def presence(self, g, sec):
        anchor = getattr(g, "objective_anchor", None)
        if anchor and sec.get(anchor) is None:
            before = section(self.base, g.section) or {}
            if before.get(anchor) is not None or self.ctx.groups.get(g.key) is None:
                return False
        return base_presence(self, g, sec)

    compiler.presence = presence

    def apply_extra_objectives(self):
        sec = self.st.get("challenges")
        items = sec.get(EXTRA_KEY) if isinstance(sec, dict) else None
        if not isinstance(items, list):
            return
        known = self.ctx.extra_objectives
        kept = set()
        for it in items:
            if not isinstance(it, dict):
                self.warn("challenges.%s: an entry that is not an object was ignored" % EXTRA_KEY)
                continue
            rid = rid_of(it)
            hit = known.get(rid) if rid not in kept else None
            if hit is not None and it.get("objclass") == hit[1]["objclass"]:
                kept.add(rid)
                e, before = hit
                new, old = it.get("fields"), before["fields"]
                if not isinstance(new, dict) or same(new, old):
                    continue
                od = self.group_objdata(e)
                for k in list(old or {}):
                    if k not in new:
                        od.pop(k, None)
                for k, v in new.items():
                    if isinstance(old, dict) and k in old:
                        if not same(v, old[k]):
                            od[k] = merge_repr(v, old[k])
                    else:
                        od[k] = copy.deepcopy(v)
                continue
            cls = it.get("objclass")
            if not cls:
                self.warn("challenges.%s: a new entry without objclass was ignored" % EXTRA_KEY)
                continue
            if ns["_core"].schema_class_known(cls) is False:
                self.warn("challenges.%s: objclass %r is not in compiled_editor_schema.json" % (EXTRA_KEY, cls))
            od = {k: copy.deepcopy(v) for k, v in (it.get("fields") or {}).items() if v is not None}
            _idx, rtid = self.new_object(cls, od)
            self.add_reference("challenges", rtid)
        for rid, (e, _before) in known.items():
            if rid not in kept:
                self.remove_claim(e)

    base_ops = compiler.apply_challenge_ops

    def apply_challenge_ops(self):
        apply_extra_objectives(self)
        return base_ops(self)

    compiler.apply_challenge_ops = apply_challenge_ops
