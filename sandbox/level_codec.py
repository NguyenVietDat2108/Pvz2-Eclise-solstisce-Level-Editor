"""Lossless PvZ2 / Solstice level codec (README PHASE 3, CONTRACT section 6).

import_level_json(raw)  -> editor state = views + state["source"] (comment-stripped deep copy of the level, every order
                           kept) + state["sourceFloatPaths"]; every view item that comes from a raw object carries
                           "_ref" = {"id", "obj", "alias", "objclass", "path"[, "claim"]}.
compile_level_json(st)  -> deep copy of st["source"] with ONLY the view fields that differ from
                           import_level_json(st["source"]) (recomputed) applied: referenced raw objects / elements are
                           patched in place, removed items removed, new items appended.  Without "source" a new level
                           is built from the views.  compile_level_json(import_level_json(doc)) == strip_comments(doc).
No value is clamped or coerced (Row "prev" / "1".."5" / absent, Level -1 / absent / "3" pass through untouched); a field
the user did not change is never rewritten; modules / challenges are classified by objclass + C++ parent chain
(level_codec_core.class_chain), never by alias substrings.  The exact state format is documented in the agent-E
handoff (overhaul/handoff/E_codec.md).
"""
import copy
import itertools
import os
import re
from collections import Counter

import level_codec_core as _core
from level_codec_core import (
    LOCAL_DOMAINS,
    ROOT_DIR,
    SANDBOX_DIR,
    DECOMP_ROOT_DIR,
    UNPACKED_OBB_DIR,
    AliasPool,
    aliases_of,
    class_chain,
    comment_predicate,
    find_comment_keys,
    integral_float_paths,
    keep_repr,
    make_rtid,
    merge_repr,
    parse_rtid,
    path_get,
    path_id,
    restore_integral_floats,
    same,
)

STATE_FORMAT = "solstice-level-state/2"
VIEW_LOCAL_DOMAINS = ("CurrentLevel", ".")
LEVELMODULES_PACKAGE = "LEVELMODULES.json"
PROPERTYSHEETS_PACKAGE = "PROPERTYSHEETS.json"
BOARDGRIDMAPS_PACKAGE = "BOARDGRIDMAPS.json"
_SKIP = object()


# =============================================================================================== protected files
class _ProtectedWorkspaceFiles(object):
    """Lower-cased basenames of the user's own level files in the workspace (derived, not typed).

    A file counts when it is JSON shaped like a level (top-level "objects" list holding a LevelDefinition object) and it
    lives in a sub-folder of ROOT_DIR outside hidden folders, the sandbox itself and the OBB extraction trees the
    sandbox reads (decompiled_apk_obb/, unpacked_obb/).  Files directly in ROOT_DIR are excluded: ROOT_DIR is where the
    editor itself saves (server.py /api/levels/save), so its own outputs must stay re-savable.  Computed lazily on first use, then cached.  Supports `in` (case-insensitive)
    and iteration (sorted), which is what server.py uses."""

    def __init__(self):
        self._names = None

    def _scan(self):
        skip = {os.path.normcase(os.path.abspath(p)) for p in (SANDBOX_DIR, DECOMP_ROOT_DIR, UNPACKED_OBB_DIR)}
        names = set()
        for dirpath, dirnames, filenames in os.walk(ROOT_DIR):
            dirnames[:] = sorted(d for d in dirnames if not d.startswith(".")
                                 and os.path.normcase(os.path.abspath(os.path.join(dirpath, d))) not in skip)
            if os.path.normcase(os.path.abspath(dirpath)) == os.path.normcase(os.path.abspath(ROOT_DIR)):
                continue
            for fn in filenames:
                if not fn.lower().endswith(".json"):
                    continue
                fp = os.path.join(dirpath, fn)
                try:
                    with open(fp, "r", encoding="utf-8") as f:
                        text = f.read()
                    if "LevelDefinition" not in text:
                        continue
                    doc = _core.json.loads(text)
                except (OSError, ValueError, UnicodeDecodeError):
                    continue
                objs = doc.get("objects") if isinstance(doc, dict) else None
                if isinstance(objs, list) and any(isinstance(o, dict) and o.get("objclass") == "LevelDefinition" for o in objs):
                    names.add(fn.lower())
        return frozenset(names)

    def names(self):
        if self._names is None:
            self._names = self._scan()
        return self._names

    def refresh(self):
        self._names = None
        return self.names()

    def __contains__(self, item):
        return isinstance(item, str) and item.lower() in self.names()

    def __iter__(self):
        return iter(sorted(self.names()))

    def __len__(self):
        return len(self.names())


PROTECTED_WORKSPACE_FILES = _ProtectedWorkspaceFiles()


def strip_comments(node):
    """Deep copy without keys starting with '#' or '//' or named 'comment' (any case), at every depth."""
    return _core.strip_comments(node)


# =============================================================================================== element bindings
class _Elem(object):
    """Binding between a view item (dict) and one element of a raw list.  `fields` = [(viewKey, rawKey)]; raw values
    pass through unchanged (None = key absent); `rtid` view keys show the alias of an RTID and write it back with the
    domain the raw value had."""

    def __init__(self, name, fields, rtid=(), string_key=None, count=False, owner=None):
        self.name = name
        self.owner = owner
        self.fields = list(fields)
        self.view_keys = [vk for vk, _ in self.fields]
        self.rtid = set(rtid)
        self.string_key = string_key
        self.count = count

    def decode(self, el):
        if isinstance(el, dict):
            v = {}
            for vk, rk in self.fields:
                if rk in el:
                    raw = el[rk]
                    v[vk] = (parse_rtid(raw)[0] or raw) if (vk in self.rtid and parse_rtid(raw)[0] is not None) else copy.deepcopy(raw)
                else:
                    v[vk] = None
            if self.count:
                v["count"] = 1
            return v
        if isinstance(el, str) and self.string_key:
            v = {vk: None for vk in self.view_keys}
            v[self.string_key] = el
            if self.count:
                v["count"] = 1
            return v
        return {"raw": copy.deepcopy(el)}

    def apply(self, el, bview, item, comp):
        if isinstance(el, dict):
            for vk, rk in self.fields:
                if vk not in item or same(item[vk], bview.get(vk)):
                    continue
                nv = item[vk]
                if nv is None:
                    el.pop(rk, None)
                    continue
                old = el.get(rk)
                el[rk] = comp.encode_rtid(nv, old, rk, self.owner) if vk in self.rtid else (merge_repr(nv, old) if rk in el else copy.deepcopy(nv))
            return el
        if isinstance(el, str) and self.string_key:
            changed = [vk for vk in self.view_keys if vk in item and not same(item[vk], bview.get(vk))]
            if not changed:
                return el
            if all(item.get(vk) is None for vk in self.view_keys if vk != self.string_key):
                nv = item.get(self.string_key)
                return nv if isinstance(nv, str) else el
            return self.new(item, comp)
        if "raw" in item:
            return copy.deepcopy(item["raw"])
        return el

    def new(self, item, comp):
        if isinstance(item, str):
            item = {(self.string_key or self.view_keys[0]): item}
        if not isinstance(item, dict):
            return copy.deepcopy(item)
        if "raw" in item and all(item.get(vk) is None for vk in self.view_keys):
            return copy.deepcopy(item["raw"])
        el = {}
        for vk, rk in self.fields:
            v = item.get(vk)
            if v is None:
                continue
            el[rk] = comp.encode_rtid(v, None, rk, self.owner) if vk in self.rtid else copy.deepcopy(v)
        return el


E_PLANT_PLACEMENT = _Elem("lawn.plants", [("col", "GridX"), ("row", "GridY"), ("id", "TypeName"), ("level", "Level"), ("condition", "Condition")])
E_GRID_PLACEMENT = _Elem("lawn.gridItems", [("col", "GridX"), ("row", "GridY"), ("id", "TypeName")])
E_PRESET_PLANT = _Elem("seedBank.presetPlants", [("id", "PlantType"), ("level", "Level")], string_key="id")
E_CONVEYOR_PLANT = _Elem("seedBank.conveyorPlants", [
    ("id", "PlantType"), ("level", "Level"), ("weight", "Weight"),
    ("minCount", "MinCount"), ("minWeightFactor", "MinWeightFactor"),
    ("maxCount", "MaxCount"), ("maxWeightFactor", "MaxWeightFactor"),
    ("maxDelivered", "MaxDelivered"), ("maxCountCooldownSeconds", "MaxCountCooldownSeconds"),
    ("forceBoosted", "ForceBoosted"),
])
E_PROTECT_PLANT = _Elem("challenges.protectPlants", [("col", "GridX"), ("row", "GridY"), ("id", "PlantType"), ("level", "Level")])
E_RAIL = _Elem("lawn.rails", [("col", "Column"), ("rowStart", "RowStart"), ("rowEnd", "RowEnd")])
E_CART = _Elem("lawn.carts", [("col", "Column"), ("row", "Row")])
E_ZOMBIE = _Elem("waves.zombies", [("id", "Type"), ("row", "Row")], rtid=("id",), count=True, owner="Zombies")


# =============================================================================================== view definitions
class _Group(object):
    """A module / star challenge located by C++ class (first Modules entry, then first Challenges entry, whose class
    chain contains `cls`).  View keys live flat in `section`; `presence` (bool view key) or any non-None field / non-empty
    list means "the object exists".  `home` = where a newly created object is referenced from."""

    def __init__(self, key, section, cls, home, fields=(), lists=(), presence=None, special=None):
        self.key, self.section, self.cls, self.home = key, section, cls, home
        self.fields = list(fields)          # (viewKey, rawKey, mode) mode: None | "rtidlist"
        self.lists = list(lists)            # (viewKey, rawKey, _Elem)
        self.presence = presence
        self.special = special

    def view_keys(self):
        ks = [vk for vk, _, _ in self.fields] + [vk for vk, _, _ in self.lists]
        if self.presence:
            ks.append(self.presence)
        if self.special == "seedbank":
            ks.append("mode")
        return ks


GROUPS = [
    _Group("startingPlantfood", "meta", "LevelMutatorStartingPlantfoodProps", "modules",
           fields=[("startingPlantfood", "StartingPlantfoodOverride", None)]),
    _Group("seedBank", "seedBank", "SeedBankProperties", "modules", special="seedbank",
           fields=[("seedSlots", "OverrideSeedSlotsCount", None), ("includePlants", "PlantIncludeList", None),
                   ("excludePlants", "PlantExcludeList", None), ("dropDelayConditions", "DropDelayConditions", None),
                   ("speedConditions", "SpeedConditions", None), ("manualPacketSpawning", "ManualPacketSpawning", None),
                   ("excludeSunProducers", "ExcludeListSunProducers", None)],
           lists=[("presetPlants", "PresetPlantList", E_PRESET_PLANT), ("conveyorPlants", "InitialPlantList", E_CONVEYOR_PLANT)]),
    _Group("planks", "lawn", "PiratePlankProperties", "modules", fields=[("plankRows", "PlankRows", None)]),
    _Group("railcarts", "lawn", "RailcartProperties", "modules", fields=[("railcartType", "RailcartType", None)],
           lists=[("rails", "Rails", E_RAIL), ("carts", "Railcarts", E_CART)]),
    _Group("protectThePlant", "challenges", "ProtectThePlantChallengeProperties", "modules",
           fields=[("protectPlantCount", "MustProtectCount", None)], lists=[("protectPlants", "Plants", E_PROTECT_PLANT)]),
    _Group("sunBombChallenge", "challenges", "SunBombChallengeProperties", "modules", presence="sunBombChallenge",
           fields=[("sunBombPlantDamage", "PlantDamage", None), ("sunBombZombieDamage", "ZombieDamage", None)]),
    _Group("lastStand", "challenges", "LastStandMinigameProperties", "modules", presence="lastStand",
           fields=[("lastStandStartingSun", "StartingSun", None), ("lastStandStartingPlantfood", "StartingPlantfood", None)]),
    _Group("beatTheLevel", "challenges", "StarChallengeBeatTheLevelProps", "challenges",
           fields=[("beatTitle", "DescriptiveName", None), ("beatDescription", "Description", None)]),
    _Group("saveMowersChallenge", "challenges", "StarChallengeSaveMowersProps", "challenges", presence="saveMowersChallenge"),
    _Group("noPlantfood", "challenges", "StarChallengePlantFoodNonuseProps", "challenges", presence="noPlantfood"),
    _Group("sunProduced", "challenges", "StarChallengeSunProducedProps", "challenges", fields=[("sunProduced", "TargetSun", None)]),
    _Group("sunUsed", "challenges", "StarChallengeSunUsedProps", "challenges", fields=[("maxSunUsed", "MaximumSun", None)]),
    _Group("sunHoldout", "challenges", "StarChallengeSpendSunHoldoutProps", "challenges", fields=[("sunHoldoutSeconds", "HoldoutSeconds", None)]),
    _Group("zombieDistance", "challenges", "StarChallengeZombieDistanceProps", "challenges", fields=[("zombieDistance", "TargetDistance", None)]),
    _Group("plantsLost", "challenges", "StarChallengePlantsLostProps", "challenges", fields=[("maxPlantsLost", "MaximumPlantsLost", None)]),
    _Group("simultaneousPlants", "challenges", "StarChallengeSimultaneousPlantsProps", "challenges", fields=[("maxSimultaneousPlants", "MaximumPlants", None)]),
    _Group("killInTime", "challenges", "StarChallengeKillZombiesInTimeProps", "challenges",
           fields=[("killCount", "ZombiesToKill", None), ("killTime", "Time", None)]),
    _Group("levelTimer", "challenges", "StarChallengeLevelTimerProperties", "challenges", fields=[("levelTimer", "TimeLimit", None)]),
    _Group("targetScore", "challenges", "StarChallengeTargetScoreProps", "challenges",
           fields=[("targetScore", "TargetScore", None), ("targetScoreDesc", "Description", None),
                   ("targetScoreFailDesc", "DescriptionFailure", None)]),
    _Group("zombieConditions", "challenges", "ApplyZombieConditionsChallengeProps", "challenges",
           fields=[("zombieConditionsCount", "NumZombieConditionsToApply", None)]),
    _Group("defeatZombies", "challenges", "DefeatZombiesOfTypeChallengeProps", "challenges",
           fields=[("defeatZombieCount", "NumZombiesToKill", None), ("defeatTypesToKill", "TypesToKill", None),
                   ("defeatZombieDesc", "Description", None)]),
    _Group("destroyGridItems", "challenges", "DestroyGridItemsChallengeProps", "challenges",
           fields=[("destroyGridType", "GridItemType", None), ("destroyGridCount", "GridItemsToDestroy", None),
                   ("destroyGridDesc", "ChallengeDescription", None)]),
    _Group("escalation", "waveConfig.escalation", "LevelEscalationModuleProperties", "modules", presence="enabled",
           fields=[("flagCount", "FlagCount", None), ("wavesPerFlag", "WavesPerFlag", None), ("startingPoints", "StartingPoints", None),
                   ("pointIncrement", "PointIncrementPerWave", None), ("plantfoodCount", "PlantfoodToSpawnCount", None),
                   ("zombiePool", "ZombiePool", "rtidlist")]),
]

META_FIELDS = [("name", "Name", None), ("description", "Description", None), ("levelNumber", "LevelNumber", None),
               ("startingSun", "StartingSun", None), ("musicType", "MusicType", None),
               ("disablePlantBoosts", "DisablePlantBoosts", None), ("suppressPlantfoodPurchase", "SuppressPlantfoodPurchase", None),
               ("zombieLevel", "ZombieLevel", None), ("stage", "StageModule", "rtid"), ("loot", "Loot", "rtid")]
META_SLOTS = [("mowers", "LawnMowerProperties"), ("sunDropper", "SunDropperProperties"),
              ("introModule", "IntroModuleProperties"), ("jamActivator", "StageModuleProperties")]
WAVE_FIELDS = [("flagInterval", "FlagWaveInterval"), ("waveCount", "WaveCount"),
               ("firstWaveSecs", "ZombieCountdownFirstWaveSecs"), ("firstWaveConveyorSecs", "ZombieCountdownFirstWaveConveyorSecs"),
               ("hugeWaveDelay", "ZombieCountdownHugeWaveDelay"), ("suppressFlagZombie", "SuppressFlagZombie"),
               ("minNextWaveHp", "MinNextWaveHealthPercentage"), ("maxNextWaveHp", "MaxNextWaveHealthPercentage")]
LAWN_LISTS = [("plants", "InitialPlantProperties", "InitialPlantPlacements", E_PLANT_PLACEMENT),
              ("gridItems", "InitialGridItemProperties", "InitialGridItemPlacements", E_GRID_PLACEMENT)]
MOLD_CHALLENGE_CLASS = "MoldColonyChallengeProps"
MOLD_FIELD, MOLD_VALUES = "Locations", "Values"
MOLD_BOARD_CLASS = "BoardGridMapProps"
CHALLENGE_MODULE_CLASS = "StarChallengeModuleProperties"
SCORING_MODULE_CLASS = "LevelScoringModuleProperties"
WAVE_MANAGER_CLASS = "WaveManagerProperties"
WAVE_MODULE_CLASS = "WaveManagerModuleProperties"
WAVE_LINK_FIELD = "WaveManagerProps"
LEVEL_DEFINITION_CLASS = "LevelDefinition"
CONVEYOR_SEEDBANK_CLASS = "ConveyorSeedBankProperties"
SEEDBANK_CLASS = "SeedBankProperties"
SELECTION_METHOD = "SelectionMethod"
SPAWN_PATTERN_FIELD = "ZombieSpawnPattern"


def _rid(item):
    r = item.get("_ref") if isinstance(item, dict) else None
    return r.get("id") if isinstance(r, dict) else None


def _section(views, dotted):
    node = views
    for p in dotted.split("."):
        node = node.get(p) if isinstance(node, dict) else None
    return node if isinstance(node, dict) else None


def _strip_info(node):
    if isinstance(node, dict):
        return {k: _strip_info(v) for k, v in node.items() if k != "_info"}
    if isinstance(node, list):
        return [_strip_info(x) for x in node]
    return node


# =============================================================================================== level index
class _Lvl(object):
    def __init__(self, doc):
        self.doc = doc
        objs = doc.get("objects") if isinstance(doc, dict) else None
        self.objects = objs if isinstance(objs, list) else []
        self.alias_first = {}
        self.alias_n = Counter()
        for i, o in enumerate(self.objects):
            for a in aliases_of(o):
                self.alias_n[a] += 1
                self.alias_first.setdefault(a, i)
        self.ld = next((i for i, o in enumerate(self.objects)
                        if isinstance(o, dict) and o.get("objclass") == LEVEL_DEFINITION_CLASS), None)
        self.lm = _core.package_objects_by_alias(LEVELMODULES_PACKAGE)
        self.modules = []
        ldod = self.od(self.ld) if self.ld is not None else None
        mods = ldod.get("Modules") if ldod else None
        if isinstance(mods, list):
            for k, v in enumerate(mods):
                self.modules.append(self.entry(v, ["objects", self.ld, "objdata", "Modules", k]))
        self.challenge_modules = []
        self.challenges = []
        seen = set()
        for e in self.modules:
            if e["obj"] is None or CHALLENGE_MODULE_CLASS not in e["chain"] or e["obj"] in seen:
                continue
            seen.add(e["obj"])
            self.challenge_modules.append(e["obj"])
            groups = self.od(e["obj"]).get("Challenges") if self.od(e["obj"]) else None
            if isinstance(groups, list):
                # BaseChallengeModule::v23 (0x8cb450) starts only Challenges[Board+0x304], which is 0 in a level: the
                # objectives of a later group never run, so they are not shown (and are written back as they are)
                for g, grp in enumerate(groups[:1]):
                    if isinstance(grp, list):
                        for k, v in enumerate(grp):
                            self.challenges.append(self.entry(v, ["objects", e["obj"], "objdata", "Challenges", g, k]))

    def objclass(self, i):
        o = self.objects[i]
        return o.get("objclass") if isinstance(o, dict) else None

    def od(self, i):
        if i is None:
            return None
        o = self.objects[i]
        od = o.get("objdata") if isinstance(o, dict) else None
        return od if isinstance(od, dict) else None

    def local(self, value):
        alias, dom = parse_rtid(value)
        if dom in VIEW_LOCAL_DOMAINS:
            return self.alias_first.get(alias)
        return None

    def entry(self, value, claim):
        alias, dom = parse_rtid(value)
        e = {"value": value, "alias": alias, "domain": dom, "obj": None, "objclass": None, "external": None, "claim": claim}
        if dom in VIEW_LOCAL_DOMAINS and alias in self.alias_first:
            e["obj"] = self.alias_first[alias]
            e["objclass"] = self.objclass(e["obj"])
        elif alias is not None and alias in self.lm:
            e["objclass"] = self.lm[alias].get("objclass")
            e["external"] = LEVELMODULES_PACKAGE
        e["chain"] = class_chain(e["objclass"])[0] if e["objclass"] else []
        return e

    def entry_od(self, e):
        if e is None:
            return None
        if e["obj"] is not None:
            return self.od(e["obj"])
        if e["external"]:
            od = self.lm.get(e["alias"], {}).get("objdata")
            return od if isinstance(od, dict) else None
        return None

    def find_group(self, cls):
        for e in self.modules + self.challenges:
            if cls in e["chain"]:
                return e
        return None

    def ref(self, obj, path, claim=None):
        r = {"id": path_id(path) + ("@" + path_id(claim) if claim else ""), "obj": obj,
             "alias": (aliases_of(self.objects[obj]) or [None])[0] if obj is not None else None,
             "objclass": self.objclass(obj) if obj is not None else None, "path": list(path)}
        if claim:
            r["claim"] = list(claim)
        return r

    def entry_ref(self, e):
        if e["obj"] is not None:
            return self.ref(e["obj"], ["objects", e["obj"]], e["claim"])
        return {"id": path_id(e["claim"]), "obj": None, "alias": e["alias"], "objclass": e["objclass"],
                "path": list(e["claim"]), "claim": list(e["claim"]), "external": e["external"]}


class _Ctx(object):
    def __init__(self, L):
        self.L = L
        self.groups = {}
        self.slots = {}
        self.elems = {}          # id -> (base view item, raw path, list name)
        self.containers = {}     # lawn list name -> [container path]
        self.actions = {}        # id -> base action view
        self.wm = None
        self.wm_how = None
        self.wm_ref_alias = None
        self.mold = None         # (challenge entry, board object index)


# =============================================================================================== import
def _resolve_wave_manager(L, ctx):
    links = []
    for cls in (WAVE_MODULE_CLASS, "LevelEscalationModuleProperties"):
        for e in L.modules:
            od = L.od(e["obj"]) if e["obj"] is not None and cls in e["chain"] else None
            if od and WAVE_LINK_FIELD in od:
                links.append((cls, od[WAVE_LINK_FIELD]))
    for cls, val in links:
        i = L.local(val)
        if ctx.wm_ref_alias is None and parse_rtid(val)[0]:
            ctx.wm_ref_alias = parse_rtid(val)[0]
        if i is not None and WAVE_MANAGER_CLASS in class_chain(L.objclass(i))[0]:
            return i, "%s.%s" % (cls, WAVE_LINK_FIELD)
    f = _core.schema_field(WAVE_MODULE_CLASS, WAVE_LINK_FIELD)
    if f and f.get("defaultSource") not in (None, "unknown"):
        i = L.local(f.get("default"))
        if i is not None:
            return i, "schema-default:%s.%s" % (WAVE_MODULE_CLASS, WAVE_LINK_FIELD)
    cands = [i for i in range(len(L.objects)) if WAVE_MANAGER_CLASS in class_chain(L.objclass(i))[0]]
    if len(cands) == 1:
        return cands[0], "only-%s-object" % WAVE_MANAGER_CLASS
    return None, None


def _decode_field(raw, mode):
    if mode == "rtid":
        a = parse_rtid(raw)[0]
        return a if a is not None else copy.deepcopy(raw)
    if mode == "rtidlist":
        if not isinstance(raw, list):
            return copy.deepcopy(raw)
        return [(parse_rtid(x)[0] if parse_rtid(x)[0] is not None else copy.deepcopy(x)) for x in raw]
    return copy.deepcopy(raw)


def _list_items(L, ctx, obj, od, rk, spec, claim=None):
    items = []
    seq = od.get(rk) if od else None
    if not isinstance(seq, list):
        return items
    for k, el in enumerate(seq):
        it = spec.decode(el)
        path = ["objects", obj, "objdata", rk, k]
        it["_ref"] = L.ref(obj, path, claim)
        ctx.elems[it["_ref"]["id"]] = (copy.deepcopy(it), path, spec.name)
        items.append(it)
    return items


def _import_group(L, ctx, g, views):
    sec = _section(views, g.section)
    e = L.find_group(g.cls)
    ctx.groups[g.key] = e
    od = L.entry_od(e)
    for vk, rk, mode in g.fields:
        sec[vk] = _decode_field(od[rk], mode) if od is not None and rk in od else None
    for vk, rk, spec in g.lists:
        if e is not None and e["obj"] is not None:
            sec[vk] = _list_items(L, ctx, e["obj"], od, rk, spec)
        elif od is not None and isinstance(od.get(rk), list):
            sec[vk] = [spec.decode(x) for x in od[rk]]
        else:
            sec[vk] = []
    if g.presence:
        sec[g.presence] = e is not None
    if g.special == "seedbank":
        if e is None:
            sec["mode"] = None
        elif CONVEYOR_SEEDBANK_CLASS in e["chain"]:
            sec["mode"] = "conveyor"
        else:
            sec["mode"] = copy.deepcopy(od.get(SELECTION_METHOD)) if od is not None else None
    if e is not None:
        sec.setdefault("_refs", {})[g.key] = L.entry_ref(e)


def _spawn_pattern_info(L, value):
    alias = parse_rtid(value)[0] or (value if isinstance(value, str) else None)
    if alias is None:
        return None
    if alias in L.alias_first:
        od = L.od(L.alias_first[alias]) or {}
        src = "objects/%d" % L.alias_first[alias]
    else:
        o = _core.package_objects_by_alias(PROPERTYSHEETS_PACKAGE).get(alias)
        if not o:
            return {"name": alias, "resolved": False}
        od = o.get("objdata") if isinstance(o.get("objdata"), dict) else {}
        src = "obb:%s#%s" % (PROPERTYSHEETS_PACKAGE, alias)
    info = {"name": alias, "resolved": True, "source": src}
    for k, v in od.items():
        info[k] = copy.deepcopy(v)
    return info


def _build(doc):
    """(views, ctx) of a comment-stripped level document.  Deterministic; never mutates `doc`."""
    L = _Lvl(doc)
    ctx = _Ctx(L)
    views = {"format": STATE_FORMAT, "meta": {}, "seedBank": {}, "lawn": {}, "challenges": {},
             "waveConfig": {"escalation": {}}, "waves": []}

    # ---- meta (LevelDefinition)
    meta = views["meta"]
    ldod = L.od(L.ld) if L.ld is not None else None
    meta["_ref"] = L.ref(L.ld, ["objects", L.ld]) if L.ld is not None else None
    decoded = {rk for _, rk, _ in META_FIELDS} | {"Modules"}
    for vk, rk, mode in META_FIELDS:
        meta[vk] = _decode_field(ldod[rk], mode) if ldod is not None and rk in ldod else None
    for vk, cls in META_SLOTS:
        e = next((x for x in L.modules if cls in x["chain"]), None)
        ctx.slots[vk] = e
        meta[vk] = (e["alias"] if e["alias"] is not None else copy.deepcopy(e["value"])) if e else None
    meta["noSunDropper"] = meta["sunDropper"] is None
    meta["fields"] = {k: copy.deepcopy(v) for k, v in (ldod or {}).items() if k not in decoded}

    # ---- groups (modules / challenges located by class)
    for g in GROUPS:
        _import_group(L, ctx, g, views)

    # ---- lawn lists spread over every local module object of a class
    lawn = views["lawn"]
    for vk, cls, rk, spec in LAWN_LISTS:
        items, conts, seen = [], [], set()
        for e in L.modules:
            if e["obj"] is None or cls not in e["chain"] or e["obj"] in seen:
                continue
            seen.add(e["obj"])
            conts.append(["objects", e["obj"], "objdata", rk])
            items.extend(_list_items(L, ctx, e["obj"], L.od(e["obj"]), rk, spec))
        # a shared module of the level (RTID(Name@LevelModules), e.g. Secret6's TimerAttackModule) places its own
        # items: they belong to the module, so they are read-only here and the editor never writes them into the level
        for e in L.modules:
            if e["obj"] is not None or not e["external"] or cls not in e["chain"]:
                continue
            od = L.entry_od(e)
            seq = od.get(rk) if isinstance(od, dict) else None
            if not isinstance(seq, list):
                continue
            for k, el in enumerate(seq):
                it = spec.decode(el)
                it["_ref"] = {"id": (e["alias"] or "") + "@" + LEVELMODULES_PACKAGE, "alias": e["alias"], "objclass": e["objclass"],
                               "path": ["objects", e["alias"], "objdata", rk, k], "external": True}
                it["readOnly"] = True
                items.append(it)
        lawn[vk] = items
        ctx.containers[spec.name] = conts

    # ---- mold colonies (challenge -> Locations -> board grid map Values)
    lawn["mold"] = None
    me = L.find_group(MOLD_CHALLENGE_CLASS)
    if me is not None:
        mod = L.entry_od(me)
        bi = L.local(mod.get(MOLD_FIELD)) if mod else None
        ctx.mold = (me, bi)
        lawn.setdefault("_refs", {})["moldChallenge"] = L.entry_ref(me)
        bod = L.od(bi) if bi is not None else None
        if bod is not None and MOLD_VALUES in bod:
            lawn["mold"] = copy.deepcopy(bod[MOLD_VALUES])
            lawn["_refs"]["mold"] = L.ref(bi, ["objects", bi])
        elif bi is None and mod:
            shared = _core.package_objects_by_alias(BOARDGRIDMAPS_PACKAGE).get(parse_rtid(mod.get(MOLD_FIELD))[0])
            sod = shared.get("objdata") if shared else None
            if isinstance(sod, dict) and MOLD_VALUES in sod:   # RTID(Cowboy31@BoardGridMaps): a map several levels share
                lawn["mold"] = copy.deepcopy(sod[MOLD_VALUES])

    # ---- wave manager
    wc = views["waveConfig"]
    wm, how = _resolve_wave_manager(L, ctx)
    ctx.wm, ctx.wm_how = wm, how
    wmod = L.od(wm) if wm is not None else None
    wc["_ref"] = L.ref(wm, ["objects", wm]) if wm is not None else None
    wc["resolvedBy"] = how
    for vk, rk in WAVE_FIELDS:
        wc[vk] = copy.deepcopy(wmod[rk]) if wmod is not None and rk in wmod else None
    wdec = {rk for _, rk in WAVE_FIELDS} | {"Waves"}
    wc["fields"] = {k: copy.deepcopy(v) for k, v in (wmod or {}).items() if k not in wdec}

    # ---- waves: one view per Waves entry, one action view per RTID
    waves = views["waves"]
    W = wmod.get("Waves") if wmod else None
    if isinstance(W, list):
        claims = Counter()
        for wave in W:
            if isinstance(wave, list):
                for rt in wave:
                    x = L.local(rt)
                    if x is not None:
                        claims[x] += 1
        for i, wave in enumerate(W):
            wpath = ["objects", wm, "objdata", "Waves", i]
            wv = {"_ref": L.ref(wm, wpath)}
            if not isinstance(wave, list):
                wv["raw"] = copy.deepcopy(wave)
                waves.append(wv)
                continue
            acts = []
            for k, rt in enumerate(wave):
                slot = wpath + [k]
                alias, dom = parse_rtid(rt)
                av = {"rtid": copy.deepcopy(rt), "alias": alias, "domain": dom}
                x = L.local(rt)
                if x is not None:
                    av["objclass"] = L.objclass(x)
                    av["_ref"] = L.ref(x, ["objects", x], slot)
                    od = L.od(x)
                    if od is not None:
                        zl = od.get("Zombies")
                        av["fields"] = {kk: copy.deepcopy(vv) for kk, vv in od.items() if not (kk == "Zombies" and isinstance(zl, list))}
                        if isinstance(zl, list):
                            av["zombies"] = _list_items(L, ctx, x, od, "Zombies", E_ZOMBIE, slot)
                        info = {}
                        if claims[x] > 1:
                            info["sharedBy"] = claims[x]
                        if SPAWN_PATTERN_FIELD in od:
                            info["spawnPattern"] = _spawn_pattern_info(L, od[SPAWN_PATTERN_FIELD])
                        if info:
                            av["_info"] = info
                else:
                    av["objclass"] = None
                    av["_ref"] = {"id": path_id(slot), "obj": None, "alias": alias, "objclass": None, "path": list(slot)}
                    if dom in VIEW_LOCAL_DOMAINS:
                        av["_info"] = {"unresolved": "no object of this level carries alias %r" % alias}
                ctx.actions[av["_ref"]["id"]] = copy.deepcopy(av)
                acts.append(av)
            wv["actions"] = acts
            waves.append(wv)
    return views, ctx


def _elm_clean_objects(raw_doc):
    if not isinstance(raw_doc, dict):
        return raw_doc
    objs = raw_doc.get("objects")
    if not isinstance(objs, list):
        return raw_doc
    cleaned = [o for o in objs if isinstance(o, dict) and (o.get("objclass") or o.get("aliases") or o.get("objdata"))]
    if len(cleaned) == len(objs):
        return raw_doc
    out = dict(raw_doc)
    out["objects"] = cleaned
    return out


def elm_header_meta(raw_doc):
    """ELM Ver-9.2 header of an exported level, which strip_comments drops: "#comment" = "<name> | ELM: Ver-9.2 [<mod>
    ...] | Ramp: <point guide>" and "#zombies" = the Waves sheet's Zombies Present, comma separated (written by
    elm_codec.py export_level_to_elm_json). Returns the elmMeta fields they give, or None for a level without them."""
    if not isinstance(raw_doc, dict):
        return None
    com = raw_doc.get("#comment")
    if not isinstance(com, str) or "ELM:" not in com:
        return None
    meta = {"headerComment": com}
    m_ramp = re.search(r"Ramp:\s*([^|]+)", com)
    if m_ramp:
        meta["pointGuide"] = m_ramp.group(1).strip()
    m_mod = re.search(r"ELM:[^[]*\[([A-Za-z]+)", com)
    if m_mod:
        meta["modType"] = m_mod.group(1).upper()
    zs = raw_doc.get("#zombies")
    if isinstance(zs, str) and zs.strip():
        meta["headerZombies"] = zs
        meta["zombiesPresent"] = [t.strip() for t in zs.split(",") if t.strip()]
    return meta


def import_level_json(raw_doc):
    elm_meta = elm_header_meta(raw_doc)
    raw_doc = _elm_clean_objects(raw_doc)
    """Editor state of a level (see module docstring).  The views are deep copies; `source` is never shared with them."""
    src = strip_comments(raw_doc)
    views, _ = _build(src)
    views["source"] = src
    views["sourceFloatPaths"] = integral_float_paths(src)
    if elm_meta:
        views["elmMeta"] = elm_meta
    return views


def default_editor_state():
    """Views of an empty level: every scalar is None (= field absent, the engine keeps its C++ default), every list is
    empty.  No game value is invented here; the UI fills what the user chooses.  No "source" -> compile builds anew."""
    views, _ = _build({"objects": []})
    return views


# =============================================================================================== compile
class _Compiler(object):
    def __init__(self, base_doc, has_source, state, report):
        self.base_doc = base_doc
        self.base, self.ctx = _build(base_doc)
        self.L = self.ctx.L
        self.st = state
        self.out = copy.deepcopy(base_doc)
        if not isinstance(self.out.get("objects"), list):
            self.out["objects"] = []
        self.objs = self.out["objects"]
        self.n_base = len(self.objs)
        self.pool = AliasPool(self.objs)
        self.warnings = []
        self.mod_ops = {"replace": {}, "remove": set(), "append": []}
        self.chal_ops = {"replace": {}, "remove": set(), "append": []}
        self.orphans = set()
        self.has_source = has_source
        self.report = report
        self._domains = {}
        self._ld = self.L.ld
        self.pending_wm_links = []

    # ------------------------------------------------------------------ helpers
    def warn(self, msg):
        self.warnings.append(msg)

    def append_object(self, obj):
        self.objs.append(obj)
        return len(self.objs) - 1

    def ld_objdata(self, create=True):
        if self._ld is None:
            if not create:
                return None
            self._ld = self.append_object({"objclass": LEVEL_DEFINITION_CLASS, "objdata": {}})
        o = self.objs[self._ld]
        if not isinstance(o.get("objdata"), dict):
            o["objdata"] = {}
        return o["objdata"]

    def local_domain(self):
        """Domain this level uses for its own objects (most common of CurrentLevel / '.'), None for a level with none."""
        if "<local>" not in self._domains:
            cnt = Counter()

            def visit(sv):
                d = parse_rtid(sv)[1]
                if d in VIEW_LOCAL_DOMAINS:
                    cnt[d] += 1
            _core.walk_strings(self.base_doc, visit)
            self._domains["<local>"] = cnt.most_common(1)[0][0] if cnt else None
        return self._domains["<local>"]

    def domain_for(self, raw_key, owner=None):
        """Non-local RTID domain for a value written under `raw_key` (inside elements of a list/dict held by key
        `owner` when given): the domain this level already uses there, else the one the OBB levels use there (first
        level file, sorted order, that has one)."""
        key = (owner, raw_key)
        if key in self._domains:
            return self._domains[key]
        cnt = Counter()

        def scan(node, own):
            if isinstance(node, dict):
                for k, v in node.items():
                    if k == raw_key and (owner is None or own == owner):
                        for sv in (v if isinstance(v, list) else [v]):
                            d = parse_rtid(sv)[1]
                            if d is not None and d not in LOCAL_DOMAINS:
                                cnt[d] += 1
                    scan(v, k)
            elif isinstance(node, list):
                for v in node:
                    scan(v, own)

        dom = None
        for doc in itertools.chain([self.base_doc], _obb_level_docs()):
            scan(doc, None)
            if cnt:
                dom = cnt.most_common(1)[0][0]
                break
        self._domains[key] = dom
        return dom

    def levelmodules_domain(self):
        if "<lm>" in self._domains:
            return self._domains["<lm>"]
        dom = None
        for doc in itertools.chain([self.base_doc], _obb_level_docs()):
            for e in _Lvl(doc).modules:
                if e["external"] == LEVELMODULES_PACKAGE:
                    dom = e["domain"]
                    break
            if dom:
                break
        self._domains["<lm>"] = dom
        return dom

    def encode_rtid(self, value, old_raw, raw_key, owner=None):
        """RTID string for a view alias: a local object's alias gets this level's local domain; otherwise the domain of
        the value it replaces (when that one was not local), else the domain used under the same key."""
        if not isinstance(value, str) or value.startswith("RTID("):
            return copy.deepcopy(value)
        od = parse_rtid(old_raw)[1]
        if value in self.L.alias_first:
            return make_rtid(value, od if od in VIEW_LOCAL_DOMAINS else (self.local_domain() or VIEW_LOCAL_DOMAINS[0]))
        if od is not None and od not in LOCAL_DOMAINS:
            return make_rtid(value, od)
        if od is None and isinstance(old_raw, str):
            return value
        dom = self.domain_for(raw_key, owner)
        return make_rtid(value, dom) if dom else value

    def encode_module_value(self, value, old_raw):
        if not isinstance(value, str) or value.startswith("RTID("):
            return copy.deepcopy(value)
        od = parse_rtid(old_raw)[1]
        if od is not None:
            return make_rtid(value, od)
        if value in self.L.alias_first:
            return make_rtid(value, self.local_domain() or VIEW_LOCAL_DOMAINS[0])
        dom = self.levelmodules_domain()
        return make_rtid(value, dom) if dom else value

    def write_field(self, od, rk, nv, old, mode=None):
        if nv is None:
            od.pop(rk, None)
            return
        if mode == "rtid":
            od[rk] = self.encode_rtid(nv, old, rk)
        elif mode == "rtidlist" and isinstance(nv, list):
            base = old if isinstance(old, list) else []
            out = []
            sample = next((x for x in base if parse_rtid(x)[1] is not None), None)
            for i, v in enumerate(nv):
                if i < len(base) and same(_decode_field(base[i], "rtid"), v):
                    out.append(copy.deepcopy(base[i]))
                else:
                    out.append(self.encode_rtid(v, sample, rk))
            od[rk] = out
        else:
            od[rk] = merge_repr(nv, old) if old is not None else copy.deepcopy(nv)

    def remove_claim(self, e):
        claim = e["claim"]
        if claim[3] == "Modules":
            self.mod_ops["remove"].add(claim[4])
        else:
            self.chal_ops["remove"].add(tuple(claim))
        if e["obj"] is not None and e["alias"]:
            self.orphans.add(e["alias"])

    def replace_claim(self, e, value):
        claim = e["claim"]
        if claim[3] == "Modules":
            self.mod_ops["replace"][claim[4]] = value
        else:
            self.chal_ops["replace"][tuple(claim)] = value
        if e["obj"] is not None and e["alias"]:
            self.orphans.add(e["alias"])

    def add_reference(self, home, rtid):
        (self.mod_ops if home == "modules" else self.chal_ops)["append"].append(rtid)

    def new_object(self, objclass, objdata, alias_base=None):
        alias = self.pool.fresh(alias_base or objclass)
        idx = self.append_object({"aliases": [alias], "objclass": objclass, "objdata": objdata})
        return idx, make_rtid(alias, self.local_domain() or VIEW_LOCAL_DOMAINS[0])

    def items_changed(self, base_items, st_items, spec):
        if not isinstance(st_items, list):
            return False
        if len(base_items) != len(st_items):
            return True
        for b, s in zip(base_items, st_items):
            if not isinstance(s, dict) or _rid(s) != _rid(b):
                return True
            for vk in spec.view_keys + (["raw"] if "raw" in b else []):
                if vk in s and not same(s[vk], b.get(vk)):
                    return True
            if spec.count and s.get("count", 1) not in (1, None):
                return True
        return False

    def materialize(self, item, spec):
        hit = self.ctx.elems.get(_rid(item))
        known = set(spec.view_keys) | {"_ref", "_info", "count", "raw"}
        if isinstance(item, dict) and hit is not None and hit[2] == spec.name:
            bview, path, _ = hit
            el = spec.apply(copy.deepcopy(path_get(self.base_doc, path)), bview, item, self)
            extra = [k for k in item if k not in known and not same(item[k], bview.get(k))]
        else:
            el = spec.new(item, self)
            extra = [k for k in item if k not in known and item[k] not in (None, False, 0, "")] if isinstance(item, dict) else []
        if extra:
            self.warn("%s: view keys %s have no raw binding and were ignored" % (spec.name, sorted(extra)))
        n = item.get("count", 1) if (spec.count and isinstance(item, dict)) else 1
        if not isinstance(n, int) or isinstance(n, bool) or n < 1:
            if n not in (None,):
                self.warn("%s: count %r is not a positive integer; one entry written" % (spec.name, n))
            n = 1
        return [el] + [copy.deepcopy(el) for _ in range(n - 1)]

    def materialize_all(self, items, spec):
        out = []
        for it in items:
            out.extend(self.materialize(it, spec))
        return out

    def section_unknown_keys(self, name, b, s, known):
        for k in s:
            if k not in known and k not in ("_ref", "_refs", "_info") and not same(s[k], b.get(k)):
                self.warn("%s.%s has no raw binding; ignored" % (name, k))

    # ------------------------------------------------------------------ meta
    def apply_meta(self):
        b, s = self.base["meta"], self.st.get("meta")
        if not isinstance(s, dict):
            return
        base_ld = self.L.od(self.L.ld) or {}
        for vk, rk, mode in META_FIELDS:
            if vk in s and not same(s[vk], b.get(vk)):
                self.write_field(self.ld_objdata(), rk, s[vk], base_ld.get(rk), mode)
        sf, bf = s.get("fields"), b.get("fields") or {}
        if isinstance(sf, dict) and not same(sf, bf):
            od = self.ld_objdata()
            for k in bf:
                if k not in sf:
                    od.pop(k, None)
            for k, v in sf.items():
                if k == "Modules" or (k in bf and same(v, bf[k])):
                    continue
                od[k] = merge_repr(v, bf[k]) if k in bf else copy.deepcopy(v)
        for vk, _cls in META_SLOTS:
            if vk not in s and not (vk == "sunDropper" and "noSunDropper" in s):
                continue
            bv = b.get(vk)
            sv = s.get(vk, bv)
            if vk == "sunDropper" and s.get("noSunDropper", b.get("noSunDropper")):
                sv = None
            if same(sv, bv):
                continue
            e = self.ctx.slots.get(vk)
            if sv in (None, ""):
                if e is not None:
                    self.remove_claim(e)
            elif e is not None:
                self.replace_claim(e, self.encode_module_value(sv, e["value"]))
            else:
                self.mod_ops["append"].append(self.encode_module_value(sv, None))
        known = {vk for vk, _, _ in META_FIELDS} | {vk for vk, _ in META_SLOTS} | {"noSunDropper", "fields"}
        known |= {k for g in GROUPS if g.section == "meta" for k in g.view_keys()}
        self.section_unknown_keys("meta", b, s, known)

    # ------------------------------------------------------------------ groups
    def presence(self, g, sec):
        if g.presence:
            return bool(sec.get(g.presence))
        if g.special == "seedbank" and sec.get("mode") is not None:
            return True
        return any(sec.get(vk) is not None for vk, _, _ in g.fields) or any(bool(sec.get(vk)) for vk, _, _ in g.lists)

    def apply_group(self, g):
        b, s = _section(self.base, g.section), _section(self.st, g.section)
        if s is None:
            return
        merged = dict(b)
        changed = False
        for vk in g.view_keys():
            if vk not in s:
                continue
            merged[vk] = s[vk]
            spec = next((sp for k, _, sp in g.lists if k == vk), None)
            if spec is not None:
                if self.items_changed(b.get(vk) or [], s[vk], spec):
                    changed = True
            elif not same(s[vk], b.get(vk)):
                changed = True
        if not changed:
            return
        e = self.ctx.groups.get(g.key)
        pb, ps = e is not None, self.presence(g, merged)
        if pb and not ps:
            self.remove_claim(e)
            return
        if not pb:
            if ps:
                self.create_group(g, merged)
            return
        od = self.group_objdata(e)
        base_od = self.L.entry_od(e) or {}
        for vk, rk, mode in g.fields:
            if vk in s and not same(s[vk], b.get(vk)):
                self.write_field(od, rk, s[vk], base_od.get(rk), mode)
        for vk, rk, spec in g.lists:
            if vk in s and self.items_changed(b.get(vk) or [], s[vk], spec):
                od[rk] = self.materialize_all(s[vk], spec)
        if g.special == "seedbank" and "mode" in s and not same(s["mode"], b.get("mode")):
            obj = self.objs[self.group_obj_index]
            nm, bm = s["mode"], b.get("mode")
            if nm == "conveyor":
                obj["objclass"] = CONVEYOR_SEEDBANK_CLASS
                od.pop(SELECTION_METHOD, None)
            else:
                if bm == "conveyor":
                    obj["objclass"] = SEEDBANK_CLASS
                self.write_field(od, SELECTION_METHOD, nm, base_od.get(SELECTION_METHOD))

    def group_objdata(self, e):
        if e["obj"] is not None:
            self.group_obj_index = e["obj"]
            o = self.objs[e["obj"]]
            if not isinstance(o.get("objdata"), dict):
                o["objdata"] = {}
            return o["objdata"]
        # external object (LEVELMODULES): copy-on-write into this level, reference replaced in place
        src = self.L.lm.get(e["alias"], {})
        idx, rt = self.new_object(e["objclass"], copy.deepcopy(src.get("objdata") if isinstance(src.get("objdata"), dict) else {}), e["alias"])
        self.replace_claim(e, rt)
        self.group_obj_index = idx
        return self.objs[idx]["objdata"]

    def create_group(self, g, sec):
        objclass = g.cls
        od = {}
        if g.special == "seedbank":
            mode = sec.get("mode")
            if mode == "conveyor":
                objclass = CONVEYOR_SEEDBANK_CLASS
            elif mode is not None:
                od[SELECTION_METHOD] = copy.deepcopy(mode)
        for vk, rk, mode in g.fields:
            if sec.get(vk) is not None:
                self.write_field(od, rk, sec[vk], None, mode)
        for vk, rk, spec in g.lists:
            if sec.get(vk):
                od[rk] = self.materialize_all(sec[vk], spec)
        if g.key == "escalation":
            self.pending_wm_links.append(od)
        idx, rt = self.new_object(objclass, od)
        self.add_reference(g.home, rt)
        if (g.key == "targetScore" and not any(SCORING_MODULE_CLASS in e["chain"] for e in self.L.modules)
                and not any(o.get("objclass") == SCORING_MODULE_CLASS for o in self.objs)):
            # no LevelScoringSubsystem without its module: the score would stay 0 (values of the levels that have one)
            _i, srt = self.new_object(SCORING_MODULE_CLASS, {"PlantBonusMultiplier": 0, "PlantBonuses": [],
                                                             "ScoringRulesType": "NoMultiplier", "StartingPlantfood": 0})
            self.add_reference("modules", srt)

    # ------------------------------------------------------------------ lawn
    def apply_lawn(self):
        b, s = self.base["lawn"], self.st.get("lawn")
        if not isinstance(s, dict):
            return
        for vk, cls, rk, spec in LAWN_LISTS:
            if vk in s and self.items_changed(b.get(vk) or [], s[vk], spec):
                self.apply_multi_list(s[vk], cls, rk, spec)
        if "mold" in s and not same(s["mold"], b.get("mold")):
            self.apply_mold(s["mold"])
        known = {vk for vk, _, _, _ in LAWN_LISTS} | {"mold"}
        known |= {k for g in GROUPS if g.section == "lawn" for k in g.view_keys()}
        self.section_unknown_keys("lawn", b, s, known)

    def apply_multi_list(self, items, cls, rk, spec):
        conts = [tuple(c) for c in self.ctx.containers.get(spec.name, [])]
        targets = {c: [] for c in conts}
        order = list(conts)
        home = [conts[0]] if conts else []
        for it in items:
            if isinstance(it, dict) and isinstance(it.get("_ref"), dict) and it["_ref"].get("external"):
                continue  # placed by a shared LevelModules object, never written into this level
            hit = self.ctx.elems.get(_rid(it))
            cont = tuple(hit[1][:-1]) if (hit is not None and hit[2] == spec.name) else None
            if cont not in targets:
                if not home:
                    idx, rt = self.new_object(cls, {rk: []})
                    self.add_reference("modules", rt)
                    home.append(("objects", idx, "objdata", rk))
                    targets[home[0]] = []
                    order.append(home[0])
                cont = home[0]
            targets[cont].extend(self.materialize(it, spec))
        for c in order:
            obj = self.objs[c[1]]
            od = obj.get("objdata")
            if not targets[c] and not (isinstance(od, dict) and c[3] in od):
                continue
            if not isinstance(od, dict):
                od = obj["objdata"] = {}
            od[c[3]] = targets[c]

    def apply_mold(self, value):
        if self.ctx.mold is None:
            if value is None:
                return
            bidx, brt = self.new_object(MOLD_BOARD_CLASS, {MOLD_VALUES: copy.deepcopy(value)})
            _cidx, crt = self.new_object(MOLD_CHALLENGE_CLASS, {MOLD_FIELD: brt})
            self.add_reference("challenges", crt)
            return
        e, bi = self.ctx.mold
        if value is None:
            self.remove_claim(e)
            return
        if bi is None:                       # a shared BoardGridMaps map: this level gets a map of its own
            _bidx, brt = self.new_object(MOLD_BOARD_CLASS, {MOLD_VALUES: copy.deepcopy(value)})
            self.group_objdata(e)[MOLD_FIELD] = brt
            return
        o = self.objs[bi]
        if not isinstance(o.get("objdata"), dict):
            o["objdata"] = {}
        o["objdata"][MOLD_VALUES] = copy.deepcopy(value)

    # ------------------------------------------------------------------ waves
    def wave_manager_alias(self):
        if self.ctx.wm is not None:
            return (aliases_of(self.objs[self.ctx.wm]) or [None])[0]
        return self.ctx.wm_ref_alias

    def wave_manager_index(self):
        if self.ctx.wm is not None:
            return self.ctx.wm
        alias = self.ctx.wm_ref_alias
        if alias and alias.lower() not in self.pool.used and alias not in self.L.alias_first:
            self.pool.used.add(alias.lower())
        else:
            alias = self.pool.fresh("WaveManager")
        idx = self.append_object({"aliases": [alias], "objclass": WAVE_MANAGER_CLASS, "objdata": {}})
        if not any(WAVE_MODULE_CLASS in e["chain"] for e in self.L.modules):
            _i, rt = self.new_object(WAVE_MODULE_CLASS, {WAVE_LINK_FIELD: make_rtid(alias, self.local_domain() or VIEW_LOCAL_DOMAINS[0])})
            self.add_reference("modules", rt)
        self.ctx.wm = idx
        return idx

    def apply_wave_config(self):
        b, s = self.base["waveConfig"], self.st.get("waveConfig")
        if not isinstance(s, dict):
            return
        base_od = (self.L.od(self.ctx.wm) if self.ctx.wm is not None and self.ctx.wm < self.n_base else None) or {}
        for vk, rk in WAVE_FIELDS:
            if vk in s and not same(s[vk], b.get(vk)):
                wm = self.wave_manager_index()
                od = self.objs[wm].setdefault("objdata", {})
                self.write_field(od, rk, s[vk], base_od.get(rk))
        sf, bf = s.get("fields"), b.get("fields") or {}
        if isinstance(sf, dict) and not same(sf, bf):
            od = self.objs[self.wave_manager_index()].setdefault("objdata", {})
            for k in bf:
                if k not in sf:
                    od.pop(k, None)
            for k, v in sf.items():
                if k == "Waves" or (k in bf and same(v, bf[k])):
                    continue
                od[k] = merge_repr(v, bf[k]) if k in bf else copy.deepcopy(v)
        known = {vk for vk, _ in WAVE_FIELDS} | {"fields", "escalation", "resolvedBy"}
        self.section_unknown_keys("waveConfig", b, s, known)

    def apply_waves(self):
        bw, sw = self.base["waves"], self.st.get("waves")
        if not isinstance(sw, list) or same(_strip_info(bw), _strip_info(sw)):
            return
        used = set()
        new_waves = []
        for w in sw:
            if not isinstance(w, dict):
                self.warn("waves: a wave that is not an object was ignored")
                continue
            if "raw" in w and "actions" not in w:
                new_waves.append(copy.deepcopy(w["raw"]))
                continue
            lst = []
            for a in w.get("actions") or []:
                rt = self.emit_action(a, len(new_waves) + 1, used)
                if rt is not _SKIP:
                    lst.append(rt)
            new_waves.append(lst)
        for a in self.ctx.actions.values():
            if a["_ref"].get("obj") is not None and a.get("alias"):
                self.orphans.add(a["alias"])
        if self.ctx.wm is None and not new_waves:
            return
        wm = self.wave_manager_index()
        od = self.objs[wm].setdefault("objdata", {})
        base_w = (self.L.od(wm) or {}).get("Waves") if wm < self.n_base else None
        if base_w is None or not same(new_waves, base_w):
            od["Waves"] = new_waves

    def emit_action(self, a, wave_no, used):
        if isinstance(a, str):
            return a
        if not isinstance(a, dict):
            self.warn("waves: an action that is neither an object nor an RTID string was ignored")
            return _SKIP
        rid = _rid(a)
        bv = self.ctx.actions.get(rid)
        if bv is not None:
            x = bv["_ref"].get("obj")
            if rid not in used:
                used.add(rid)
                if x is not None:
                    self.patch_action(self.objs[x], bv, a, False)
                return copy.deepcopy(a["rtid"]) if ("rtid" in a and not same(a["rtid"], bv["rtid"])) else copy.deepcopy(bv["rtid"])
            if x is None:
                return copy.deepcopy(a.get("rtid", bv["rtid"]))
            obj = copy.deepcopy(self.base_doc["objects"][x])
            alias = self.pool.fresh("Wave%d%s" % (wave_no, obj.get("objclass") or "Action"))
            obj["aliases"] = [alias]
            self.patch_action(obj, bv, a, True)
            self.append_object(obj)
            return make_rtid(alias, bv.get("domain") if bv.get("domain") in VIEW_LOCAL_DOMAINS else (self.local_domain() or VIEW_LOCAL_DOMAINS[0]))
        oc = a.get("objclass")
        if oc:
            if _core.schema_class_known(oc) is False:
                self.warn("waves: objclass %r of a new action is not in compiled_editor_schema.json" % oc)
            od = copy.deepcopy(a.get("fields")) if isinstance(a.get("fields"), dict) else {}
            if isinstance(a.get("zombies"), list):
                od["Zombies"] = self.materialize_all(a["zombies"], E_ZOMBIE)
            want = a.get("alias")
            if isinstance(want, str) and want and want.lower() not in self.pool.used:
                self.pool.used.add(want.lower())
                alias = want
            else:
                alias = self.pool.fresh("Wave%d%s" % (wave_no, oc))
            self.append_object({"aliases": [alias], "objclass": oc, "objdata": od})
            return make_rtid(alias, self.local_domain() or VIEW_LOCAL_DOMAINS[0])
        if "rtid" in a:
            return copy.deepcopy(a["rtid"])
        self.warn("waves: a new action without objclass or rtid was ignored")
        return _SKIP

    def patch_action(self, obj, bv, a, force):
        od = obj.get("objdata")
        sf, bf = a.get("fields"), bv.get("fields") or {}
        fields_changed = isinstance(sf, dict) and not same(sf, bf)
        zl = a.get("zombies")
        z_changed = isinstance(zl, list) and (force or self.items_changed(bv.get("zombies") or [], zl, E_ZOMBIE))
        if not (fields_changed or z_changed):
            return
        if not isinstance(od, dict):
            od = obj["objdata"] = {}
        if fields_changed:
            for k in bf:
                if k not in sf:
                    od.pop(k, None)
            for k, v in sf.items():
                if k in bf and same(v, bf[k]):
                    continue
                od[k] = merge_repr(v, bf[k]) if k in bf else copy.deepcopy(v)
        if z_changed:
            od["Zombies"] = self.materialize_all(zl, E_ZOMBIE)

    # ------------------------------------------------------------------ references
    def apply_challenge_ops(self):
        ops = self.chal_ops
        if not (ops["replace"] or ops["remove"] or ops["append"]):
            return
        by_mod = {}
        for c in set(ops["replace"]) | ops["remove"]:
            by_mod.setdefault(c[1], set()).add(c)
        for m in by_mod:
            groups = self.objs[m]["objdata"]["Challenges"]
            new_groups = []
            for g, grp in enumerate(groups):
                if not isinstance(grp, list):
                    new_groups.append(grp)
                    continue
                ng = []
                for k, v in enumerate(grp):
                    key = ("objects", m, "objdata", "Challenges", g, k)
                    if key in ops["remove"]:
                        continue
                    ng.append(ops["replace"].get(key, v))
                new_groups.append(ng)
            self.objs[m]["objdata"]["Challenges"] = new_groups
        if ops["append"]:
            if self.L.challenge_modules:
                m = self.L.challenge_modules[0]
                od = self.objs[m]["objdata"]
                groups = od.get("Challenges")
                if not isinstance(groups, list):
                    groups = od["Challenges"] = []
                if not groups or not isinstance(groups[0], list):
                    groups.insert(0, [])
                groups[0].extend(ops["append"])
            else:
                # StarChallengeModule::v17 (0x8caf64): without the flag the objectives wait for the level to be won once
                _i, rt = self.new_object(CHALLENGE_MODULE_CLASS, {"Challenges": [list(ops["append"])],
                                                                  "ChallengesAlwaysAvailable": True})
                self.mod_ops["append"].append(rt)

    def apply_module_ops(self):
        ops = self.mod_ops
        if not (ops["replace"] or ops["remove"] or ops["append"]):
            return
        od = self.ld_objdata()
        base = od.get("Modules") if isinstance(od.get("Modules"), list) else []
        od["Modules"] = [ops["replace"].get(k, v) for k, v in enumerate(base) if k not in ops["remove"]] + list(ops["append"])

    def remove_orphans(self):
        if not self.orphans:
            return []
        counts = Counter()
        for o in self.objs:
            counts.update(_core.local_reference_counts(o))
        owners = {}
        for i, o in enumerate(self.objs):
            for a in aliases_of(o):
                owners.setdefault(a, []).append(i)
        deleted = set()
        queue = sorted(self.orphans)
        while queue:
            a = queue.pop()
            idxs = owners.get(a) or []
            if len(idxs) != 1 or idxs[0] in deleted or idxs[0] >= self.n_base:
                continue
            i = idxs[0]
            if any(counts[x] > 0 for x in aliases_of(self.objs[i])):
                continue
            deleted.add(i)
            sub = _core.local_reference_counts(self.objs[i])
            counts.subtract(sub)
            queue.extend(k for k in sub if k in owners and k not in queue)
        for i in sorted(deleted, reverse=True):
            del self.objs[i]
        return sorted(deleted)

    # ------------------------------------------------------------------ run
    def run(self):
        if not self.has_source:
            self.ld_objdata(create=True)
        self.apply_meta()
        for g in GROUPS:
            self.apply_group(g)
        self.apply_lawn()
        self.apply_wave_config()
        self.apply_waves()
        wm_alias = self.wave_manager_alias()
        for od in self.pending_wm_links:
            if wm_alias:
                od[WAVE_LINK_FIELD] = make_rtid(wm_alias, self.local_domain() or VIEW_LOCAL_DOMAINS[0])
        self.apply_challenge_ops()
        self.apply_module_ops()
        deleted = self.remove_orphans()
        out = _core.strip_comments(self.out)
        if isinstance(self.report, dict):
            imap, shift = {}, 0
            dset = set(deleted)
            for i in range(self.n_base):
                if i in dset:
                    imap[i] = None
                    shift += 1
                else:
                    imap[i] = i - shift
            self.report["warnings"] = list(self.warnings)
            self.report["deletedObjects"] = deleted
            self.report["objectIndexMap"] = imap
            self.report["createdObjects"] = list(range(self.n_base - len(deleted), len(out.get("objects") or [])))
        return out


def _obb_level_docs():
    """Comment-stripped OBB level documents in sorted path order (lazy; used only to find RTID domains)."""
    base = _core.OBB_LEVELS_DIR
    if not os.path.isdir(base):
        return
    for dirpath, dirnames, filenames in os.walk(base):
        dirnames.sort()
        for fn in sorted(filenames):
            if fn.lower().endswith(".json"):
                d = _core.load_json_cached(os.path.join(dirpath, fn))
                if isinstance(d, dict):
                    yield strip_comments(d)


def compile_level_json(state, report=None):
    """Level JSON for an editor state.  `report` (optional dict) receives warnings, deleted/created object indexes and
    objectIndexMap (source object index -> output index, None when the object was removed as an orphan)."""
    state = state if isinstance(state, dict) else {}
    src = state.get("source")
    if isinstance(src, dict):
        base_doc = copy.deepcopy(src)
        restore_integral_floats(base_doc, state.get("sourceFloatPaths"))
        has_source = True
    else:
        base_doc = {"objects": []}
        ver = _core.obb_level_format_version()
        if ver is not None:
            base_doc["version"] = ver
        has_source = False
    return _Compiler(base_doc, has_source, state, report).run()


# =============================================================================================== introspection
def object_defaults(objclass):
    """{field: C++ constructor default} known to compiled_editor_schema.json for `objclass` (display help for the UI;
    the codec never writes these into new objects: an absent field already means "engine default")."""
    return _core.schema_defaults(objclass)


def codec_binding_report():
    """Every view-key <-> raw-field binding of this codec checked against compiled_editor_schema.json.
    Returns [{"view", "class", "field", "declaredIn", "registerPc", "inSchema"}] (inSchema None = no schema)."""
    rows = []

    def add(view, cls, field):
        f = _core.schema_field(cls, field) if field else None
        sc = _core.load_schema()
        rows.append({"view": view, "class": cls, "field": field,
                     "declaredIn": f.get("declaredIn") if f else None, "registerPc": f.get("registerPc") if f else None,
                     "inSchema": (None if sc is None else (f is not None if field else cls in sc["classes"]))})

    def add_elems(view, cls, list_field, spec):
        f = _core.schema_field(cls, list_field)
        t = (f or {}).get("type") or {}
        of = t.get("of") if isinstance(t, dict) else None
        scls = of.get("class") if isinstance(of, dict) and of.get("kind") == "struct" else None
        for vk, rk in spec.fields:
            if scls:
                add("%s[].%s" % (view, vk), scls, rk)
            else:
                rows.append({"view": "%s[].%s" % (view, vk), "class": None, "field": rk, "declaredIn": None,
                             "registerPc": None, "inSchema": None,
                             "note": "element type of %s.%s is %r" % (cls, list_field, of)})

    for vk, rk, _m in META_FIELDS:
        add("meta." + vk, LEVEL_DEFINITION_CLASS, rk)
    for vk, cls in META_SLOTS:
        add("meta." + vk, cls, None)
    for g in GROUPS:
        cls = CONVEYOR_SEEDBANK_CLASS if g.special == "seedbank" else g.cls
        for vk, rk, _m in g.fields:
            add("%s.%s" % (g.section, vk), cls, rk)
        for vk, rk, spec in g.lists:
            add("%s.%s" % (g.section, vk), cls, rk)
            add_elems("%s.%s" % (g.section, vk), cls, rk, spec)
        if g.special == "seedbank":
            add("%s.mode" % g.section, SEEDBANK_CLASS, SELECTION_METHOD)
    for vk, cls, rk, spec in LAWN_LISTS:
        add("lawn." + vk, cls, rk)
        add_elems("lawn." + vk, cls, rk, spec)
    add_elems("waves[].actions[].zombies", "SpawnZombiesJitteredWaveActionProps", "Zombies", E_ZOMBIE)
    add("lawn.mold", MOLD_CHALLENGE_CLASS, MOLD_FIELD)
    add("lawn.mold", MOLD_BOARD_CLASS, MOLD_VALUES)
    for vk, rk in WAVE_FIELDS:
        add("waveConfig." + vk, WAVE_MANAGER_CLASS, rk)
    add("waves", WAVE_MANAGER_CLASS, "Waves")
    add("waveConfig._ref", WAVE_MODULE_CLASS, WAVE_LINK_FIELD)
    add("challenges(home)", CHALLENGE_MODULE_CLASS, "Challenges")
    return rows


# =============================================================================================== validate
def validate_level_json(level_doc, ext_sets=None):
    """errors: comment keys left (any depth), local RTIDs naming no object; warnings: duplicated aliases (they occur in
    shipped OBB levels), external RTIDs missing from `ext_sets` ({domain: set(aliases)})."""
    warnings, errors = [], []
    ck = find_comment_keys(level_doc, comment_predicate())
    if ck:
        errors.append("%d comment key(s) present: %s" % (len(ck), "; ".join(path_id(p) for p in ck)))
    objs = level_doc.get("objects") if isinstance(level_doc, dict) else None
    objs = objs if isinstance(objs, list) else []
    if not isinstance(level_doc, dict) or not isinstance(level_doc.get("objects"), list):
        errors.append("top-level 'objects' list missing")
    seen = Counter()
    for o in objs:
        for a in aliases_of(o):
            seen[a] += 1
    for a, n in sorted(seen.items()):
        if n > 1:
            warnings.append("alias %r is carried by %d objects" % (a, n))
    if not any(isinstance(o, dict) and o.get("objclass") == LEVEL_DEFINITION_CLASS for o in objs):
        errors.append("no %s object" % LEVEL_DEFINITION_CLASS)
    missing, ext_missing = Counter(), Counter()

    def visit(s):
        for m in _core.RTID_ANY_RE.finditer(s):
            target, dom = m.group(1), m.group(2)
            if dom in LOCAL_DOMAINS:
                if target not in seen:
                    missing[(target, dom)] += 1
            elif ext_sets and dom in ext_sets and target not in ext_sets[dom]:
                ext_missing[(target, dom)] += 1

    for o in objs:
        if isinstance(o, dict):
            _core.walk_strings({k: v for k, v in o.items() if k != "aliases"}, visit)
    for (t, d), n in sorted(missing.items()):
        errors.append("RTID(%s@%s) names no object of this level (%d reference(s))" % (t, d, n))
    for (t, d), n in sorted(ext_missing.items()):
        warnings.append("RTID(%s@%s) not found in the OBB packages (%d reference(s))" % (t, d, n))
    return {"valid": len(errors) == 0, "errors": errors, "warnings": warnings}


# =============================================================================================== objective workshop
# More fields per objective and several objectives of one class (challenges.extraObjectives): see objective_ext.py
import objective_ext  # noqa: E402

objective_ext.install(globals())
