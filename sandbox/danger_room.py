"""Danger Room (the endless zone) run generator, ported from libPVZ2.

A Danger Room level file holds no waves. When it loads, DangerRoomModule::vfunc_18 (0x13e1358) builds a new wave list
for the run's current level with DangerRoomJitteredWaveGenerator, then the other designers of LevelDesigners add their
parts: vfunc_15 reserves cells, vfunc_16 lays planks, vfunc_19 writes the waves, vfunc_20 adds wave events, and at
level start vfunc_21 places tiles, carts, ice blocks, gravestones and grid maps. generate() does the same and returns
an ordinary level document, so level_codec and the engine run it like any other level.

The game seeds its Sexy MTRand (ctor 0x1557d34) from the clock, so no two runs are alike. Here a run is fixed by its
seed: the same entry level, level number, seed and plants give the same level.
"""

import copy
import math
import os
import struct

import level_codec_core as core

ROWS = 5
COLS = 9

# PortalTypePool used when a ModernDesigner lists none: the static vector at 0x2582968 (built at 0x56cebc), weight 1.0
DEFAULT_PORTAL_TYPES = [(name, 1.0) for name in (
    "dangerroom_eighties", "dangerroom_dino", "dangerroom_lostcity", "dangerroom_iceage", "dangerroom_beach",
    "dangerroom_dark", "dangerroom_future", "dangerroom_west", "dangerroom_egypt", "dangerroom_pirate")]

# DangerRoomJamDesigner::vfunc_20 (0x12cd76c): jam names by index, and the zombie each one brings
JAMS = ["jam_pop", "jam_punk", "jam_rap", "jam_8bit"]
METAL_JAM = "jam_metal"
JAM_ZOMBIES = [["eighties_glitter"], ["eighties_punk"], ["eighties_mc", "eighties_breakdancer"],
               ["eighties_arcade"], ["eighties_gargantuar"]]

POWER_TILE_GROUPS = ["alpha", "beta", "gamma", "delta", "epsilon"]  # DangerRoomPowerTileDesigner::vfunc_21 set order


class DangerRoomError(ValueError):
    pass


def f32(x):
    return struct.unpack("<f", struct.pack("<f", x))[0]


def num(value, default=0.0):
    if value is None or value == "":
        return default
    return float(value)


def trunc(value):
    return int(value)  # fcvtzs


class SexyRandom(object):
    """MT19937 as libPVZ2 runs it: a zero seed becomes 4357 (ctor 0x1557d34) and every draw is 31 bits (0x1557e50)."""

    def __init__(self, seed):
        seed &= 0xFFFFFFFF
        words = [seed or 4357]
        for i in range(1, 624):
            prev = words[-1]
            words.append((0x6C078965 * (prev ^ (prev >> 30)) + i) & 0xFFFFFFFF)
        self.words = words
        self.index = 624

    def next(self):
        w = self.words
        if self.index >= 624:
            for k in range(624):
                y = (w[k] & 0x80000000) | (w[(k + 1) % 624] & 0x7FFFFFFF)
                w[k] = w[(k + 397) % 624] ^ (y >> 1) ^ (0x9908B0DF if y & 1 else 0)
            self.index = 0
        y = w[self.index]
        self.index += 1
        y ^= y >> 11
        y ^= (y << 7) & 0x9D2C5680
        y ^= (y << 15) & 0xEFC60000
        y ^= y >> 18
        return y & 0x7FFFFFFF

    def mod(self, n):
        """0x1557f98 / 0x1557fc0: next() % n."""
        return self.next() % n

    def rand_int(self, lo, hi):
        """0x1557fec: lo + next() % (hi - lo + 1)."""
        n = hi - lo + 1
        r = self.next()
        return lo + (r % n if n > 0 else r)

    def scaled(self, top):
        """0x155806c: a float in [0, top]."""
        return f32((self.next() / 2147483647.0) * f32(top))

    def uniform(self, lo, hi):
        """0x15580a8: a float in [lo, hi]."""
        span = f32(f32(hi) - f32(lo))
        return f32(f32((self.next() / 2147483647.0) * span) + f32(lo))

    def pick(self, seq):
        return seq[self.mod(len(seq))]


def _limit(value):
    if isinstance(value, dict):
        value = value.get("Value")
    return None if value is None or value == "" else float(value)


class Line(object):
    """BoundedLine (0x13f34f0): SlopeCoefficient * level + YIntercept, clamped to the optional limits."""

    def __init__(self, data, y=0.0, slope=0.0):
        d = data if isinstance(data, dict) else {}
        # a key the data leaves out keeps the value the owning class constructs the member with
        self.y = num(d.get("YIntercept"), y)
        self.slope = num(d.get("SlopeCoefficient"), slope)
        self.lower = _limit(d.get("LowerLimit"))
        self.upper = _limit(d.get("UpperLimit"))

    def at(self, level):
        value = f32(f32(self.slope * level) + self.y)
        if self.lower is not None and value < self.lower:
            value = self.lower
        if self.upper is not None and value > self.upper:
            value = self.upper
        return value


def _draw_between(rng, low, high, level):
    """floor(U(ceil(low(level)), floor(high(level)) + 1)), the draw of sub_13f4154 and of the DarkEvent designer."""
    return math.floor(rng.uniform(math.ceil(low.at(level)), math.floor(high.at(level)) + 1))


class Region(object):
    """BoundedRandomRegion (sub_13f4154)."""

    def __init__(self, data):
        d = data if isinstance(data, dict) else {}
        self.lower = Line(d.get("LowerBound"))
        self.upper = Line(d.get("UpperBound"))

    def draw(self, rng, level):
        return _draw_between(rng, self.lower, self.upper, level)


def _pair(od, key, default=(0, 0)):
    d = od.get(key)
    d = d if isinstance(d, dict) else {}
    return (num(d.get("Min"), default[0]), num(d.get("Max"), default[1]))


def _level_t(od, level, default=(1, 100)):
    """(first level the designer works at, 0..1 position of `level` in its LevelRange)."""
    lo, hi = _pair(od, "LevelRange", default)
    t = 0.0 if hi == lo else f32((level - lo) / (hi - lo))
    return lo, t


def _lerp(pair, t):
    if t <= 0:
        return pair[0]
    if t >= 1:
        return pair[1]
    return f32(pair[0] + f32(f32(pair[1] - pair[0]) * t))


def _draw_pair(rng, od, key_low, key_high, t):
    """sub_1316230: one draw from the low-level pair, one from the high-level pair, blended by t."""
    a, b = _pair(od, key_low), _pair(od, key_high)
    x = rng.rand_int(trunc(a[0]), trunc(a[1]))
    y = rng.rand_int(trunc(b[0]), trunc(b[1]))
    if t <= 0:
        return x
    if t >= 1:
        return y
    return trunc(f32(x + f32(f32(y - x) * t)))


def _weighted_sample(rng, entries, count):
    """sub_c97944: `count` different values drawn by weight (all of them when there are no more)."""
    if count >= len(entries):
        return [value for value, _ in entries]
    left = list(entries)
    out = []
    while left and len(out) < count:
        total = sum(weight for _, weight in left)
        x = rng.uniform(0, total)
        acc = 0.0
        index = len(left) - 1
        for i, (_, weight) in enumerate(left):
            acc += weight
            if acc > x:
                index = i
                break
        out.append(left.pop(index)[0])
    return out


def _alias_of(rtid):
    return core.parse_rtid(rtid)[0]


def _rtid(alias, domain):
    return core.make_rtid(alias, domain)


def _zombie(alias):
    return {"Type": _rtid(alias, "ZombieTypes")}


class Package(object):
    """The shared tables the generator reads, each loaded once."""

    def __init__(self):
        self._cache = {}

    def table(self, name):
        if name not in self._cache:
            self._cache[name] = core.package_objects_by_alias(name)
        return self._cache[name]

    def objdata(self, name, alias):
        entry = self.table(name).get(alias)
        return (entry or {}).get("objdata") or {}

    def zombie_numbers(self, alias):
        """(WavePointCost, Weight) of a zombie type; ZombiePropertySheet constructs them as 100 and 4000."""
        props = _alias_of(self.objdata("ZOMBIETYPES.json", alias).get("Properties", ""))
        od = self.objdata("ZOMBIEPROPERTIES.json", props) if props else {}
        return int(num(od.get("WavePointCost"), 100)), int(num(od.get("Weight"), 4000))


class Level(object):
    """The level document being filled in."""

    def __init__(self, doc):
        self.doc = doc
        self.objects = doc["objects"]
        self.definition = next(o for o in self.objects if o.get("objclass") == "LevelDefinition")["objdata"]
        self.aliases = {}
        for o in self.objects:
            for a in core.aliases_of(o):
                self.aliases.setdefault(a, o)
        self._next = 0

    def local(self, rtid):
        alias, domain = core.parse_rtid(rtid)
        return self.aliases.get(alias) if domain == "CurrentLevel" else None

    def new_alias(self, stem):
        while True:
            self._next += 1
            alias = "DR%s%d" % (stem, self._next)
            if alias not in self.aliases:
                return alias

    def add(self, objclass, objdata, stem):
        alias = self.new_alias(stem)
        obj = {"aliases": [alias], "objclass": objclass, "objdata": objdata}
        self.objects.append(obj)
        self.aliases[alias] = obj
        return alias

    def module(self, objclass):
        """The level's own module of `objclass` (listed in Modules), or None."""
        for rtid in self.definition.get("Modules") or []:
            obj = self.local(rtid)
            if obj is not None and obj.get("objclass") == objclass:
                return obj
        return None

    def ensure_module(self, objclass, stem):
        obj = self.module(objclass)
        if obj is None:
            alias = self.add(objclass, {}, stem)
            self.definition.setdefault("Modules", []).append(_rtid(alias, "CurrentLevel"))
            obj = self.aliases[alias]
        obj.setdefault("objdata", {})
        return obj["objdata"]


class Run(object):
    """One generation: the module's random stream, the waves and everything the designers place."""

    def __init__(self, package, level_doc, level, seed):
        self.pkg = package
        self.level_doc = level_doc
        self.level = level
        self.seed = seed & 0xFFFFFFFF
        self.rng = SexyRandom(self.seed)
        # vfunc_21 runs at level start with its own clock-based seed (sub_aa3184(12) + level + profile)
        self.start_rng = SexyRandom(self.seed + level + 12)
        stage = _alias_of(level_doc.definition.get("StageModule", ""))
        self.stage = package.objdata("LEVELMODULES.json", stage)
        self.waves = []
        self.flag_interval = 0
        self.reserved = set()   # cells taken by vfunc_15, as (col, row)
        self.grid_items = []    # placements added at level start
        self.plants = []
        self.zombies = []
        self.power_tiles = []
        self.rails = []
        self.railcarts = []
        self.railcart_type = None
        self.plank_rows = None
        self.tide_level = None
        self.tide_max = None

    # ---- waves
    @property
    def wave_count(self):
        return len(self.waves)

    def add_action(self, wave, objclass, objdata, stem):
        alias = self.level_doc.add(objclass, objdata, stem)
        self.waves[wave].append(_rtid(alias, "CurrentLevel"))
        return alias

    def jitter_action(self, wave):
        """objdata of the last SpawnZombiesJitteredWaveActionProps of a wave."""
        for rtid in reversed(self.waves[wave]):
            obj = self.level_doc.local(rtid)
            if obj is not None and obj.get("objclass") == "SpawnZombiesJitteredWaveActionProps":
                return obj["objdata"]
        return None

    def placed_grid_items(self):
        out = []
        module = self.level_doc.module("InitialGridItemProperties")
        if module is not None:
            out.extend(module["objdata"].get("InitialGridItemPlacements") or [])
        return out + self.grid_items


# =================================================================================================== designers
def _jittered(run, od, memo):
    """DangerRoomJitteredWaveGenerator::vfunc_19 (0x131689c) -> sub_1316a10, then sub_8d2900."""
    level, rng = run.level, run.rng
    sheet = run.pkg.objdata("PROPERTYSHEETS.json", "DefaultDangerRoomProps")

    flags = [e for e in sheet.get("FlagWaveSetupList") or [] if int(num(e.get("MinLevel"))) <= level]
    if not flags:
        raise DangerRoomError("DefaultDangerRoomProps has no FlagWaveSetupList entry for level %d" % level)
    setup = rng.pick(flags)  # FlagWaveSetupData has no MaxLevel field: every earlier entry stays in the draw
    low, high = f32(num(setup.get("MinWavesPerFlag"))), f32(num(setup.get("MaxWavesPerFlag")))
    per_flag = trunc(f32(low + rng.scaled(f32(f32(high - low) + 1.0))))
    flag_count = int(num(setup.get("FlagCount")))
    total = flag_count * per_flag

    plantfood = {}  # wave index -> AdditionalPlantfood
    pf_min = pf_max = 99
    for e in sheet.get("PlantfoodSetupList") or []:
        if int(num(e.get("MinLevel"))) <= level:
            pf_min = min(pf_min, int(num(e.get("MinPlantfoodPerFlagWave"))))
            pf_max = min(pf_max, int(num(e.get("MaxPlantfoodPerFlagWave"))))
    if flag_count:
        left = sum(pf_min + rng.mod(pf_max + 1 - pf_min) for _ in range(flag_count))
        if left > 0:
            if total >= per_flag:
                for wave in range(per_flag - 1, total, per_flag):
                    if left <= 0:
                        break
                    plantfood[wave] = plantfood.get(wave, 0) + 1
                    left -= 1
            for _ in range(left):
                wave = rng.mod(total)
                plantfood[wave] = plantfood.get(wave, 0) + 1

    include = [run.stage.get("BasicZombieTypeName")]
    pool = [_alias_of(r) for r in od.get("ZombiePool") or []]
    for _ in range(min(4, len(pool))):
        include.append(pool.pop(rng.mod(len(pool))))

    start = int(num(od.get("StartingPoints"), 100)) & 0xFFFF
    # u16 fields; a fraction in the data (6.5) is assumed to be cut off on load.  UNVERIFIED: reflection conversion
    step = (trunc(num(od.get("BasePointIncrementPerWave"), 30))
            + trunc(num(od.get("BasePointIncrementPerLevel"), 5)) * level)
    ceiling = int(num(od.get("MaxPoints"), 60000)) & 0xFFFF

    # sub_8d2900: a second MTRand from the same clock seed (sub_aa3184(1))
    fill_rng = SexyRandom(run.seed)
    run.waves = [[] for _ in range(total)]
    run.flag_interval = per_flag
    numbers = {z: run.pkg.zombie_numbers(z) for z in include if z}
    pool = [z for z in dict.fromkeys(include) if z]
    unused = list(pool)
    points = start
    for wave in range(total):
        flag = wave == total - 1 or wave % per_flag == per_flag - 1
        budget = trunc(f32(points * 2.5)) if flag else points
        zombies = []
        if wave == total - 1:
            for z in list(unused):
                cost = numbers[z][0]
                if cost < budget:
                    zombies.append(z)
                    budget -= cost
                    unused.remove(z)
        candidates = list(pool)  # sub_8d6588
        while budget > 0:
            candidates = [z for z in candidates if numbers[z][0] <= budget]
            weight = sum(numbers[z][1] for z in candidates)
            if not candidates or weight <= 0:
                break
            r = fill_rng.mod(weight)
            acc = 0
            for z in candidates:
                acc += numbers[z][1]
                if acc > r:
                    break
            zombies.append(z)
            budget -= numbers[z][0]
        unused = [z for z in unused if z not in zombies]
        run.add_action(wave, "SpawnZombiesJitteredWaveActionProps",
                       {"AdditionalPlantfood": plantfood.get(wave, 0), "Zombies": [_zombie(z) for z in zombies]},
                       "Wave")
        points = min(points + step, ceiling)


def _sandstorm(run, od, memo):
    """DangerRoomSandstormDesigner::vfunc_20 (0x10bf414), columns sub_10bf794, action sub_10bf888."""
    level, rng = run.level, run.rng
    flags = run.wave_count // run.flag_interval
    per_flag = f32(num(od.get("MaxSandstormsPerFlagWave"), 4))
    low = min(flags * trunc(per_flag),
              trunc(f32(num(od.get("BaseSandstormCount"), 0) + f32(num(od.get("MinSandstormCountPerLevel"), 0.1) * level))))
    high = max(low, min(trunc(f32(num(od.get("BaseSandstormCountPerLevel"), 0.5) * level)), trunc(f32(per_flag * flags))))
    count = low + rng.mod(high - low + 1)
    if count < 1:
        return
    most = int(num(od.get("MaxSandstormZombies"), 20))
    zmin = min(most, trunc(f32(num(od.get("BaseSandstormZombiesCount"), 1)
                               + f32(num(od.get("MinSandstormZombiesCountPerLevel"), 0.2) * level))))
    zmax = max(zmin, min(trunc(f32(num(od.get("BaseSandstormZombiesCountPerLevel"), 1) * level)), most))

    if od.get("UseBandedSandstormSpawnColumns"):
        width = rng.rand_int(int(num(od.get("MinSpawnColumnBandWidth"), 2)), int(num(od.get("MaxSpawnColumnBandWidth"), 5)))
        centre = rng.rand_int(int(num(od.get("MinSpawnColumnBandCenter"), 2)),
                              int(num(od.get("MaxSpawnColumnBandCenter"), 8)))
        first, last = centre - width // 2, centre - width // 2 + width - 1
        left = max(first, int(num(od.get("MinSpawnColumn"), 0)))
        right_edge = int(num(od.get("MaxSpawnColumn"), 8))
        if last > right_edge:
            left += right_edge - last
        right = left + width - 1
    else:
        def edge(prefix, default_min, default_max, default_offset):
            lo = int(num(od.get("Min%sSandstormSpawnCol" % prefix), default_min))
            hi = int(num(od.get("Max%sSandstormSpawnCol" % prefix), default_max))
            offset = f32(num(od.get("Max%sSandstormSpawnColOffsetPerLevel" % prefix), default_offset))
            return max(min(hi + math.ceil(f32(offset * level)), hi), lo)
        left = edge("Starting", 2, 9, -0.5)
        right = edge("Ending", 5, 9, -0.2)

    def storm(wave):
        group = rng.mod(4) + 2
        size = rng.rand_int(zmin, zmax)
        run.add_action(wave, "StormZombieSpawnerProps",
                       {"ColumnStart": left, "ColumnEnd": right, "GroupSize": group, "Type": "sandstorm",
                        "TimeBetweenGroups": 2.0, "Zombies": [_zombie("mummy") for _ in range(size)]}, "Storm")

    storm(run.wave_count - 1)
    waves = list(range(int(num(od.get("BaseSandstormStartWave"), 3)) - 1, run.wave_count - 1))
    for _ in range(count - 1):
        if not waves:
            break
        storm(waves.pop(rng.mod(len(waves))))


def _rain(run, od, objclass, message, extra):
    """DangerRoomSpiderRainDesigner::vfunc_20 (0x10b9960); ParachuteRain only differs in vfunc_23 (0x5b3210)."""
    level, rng = run.level, run.rng
    base = int(num(od.get("BaseSpiderRainCount")))
    most = int(num(od.get("MaxSpiderRainCount")))
    high = max(base, min(most, trunc(f32(num(od.get("BaseSpiderRainCountPerLevel")) * level))))
    count = rng.rand_int(base, high)
    if count < 1:
        return
    zbase = int(num(od.get("BaseSpiderRainZombieCount")))
    zmax = max(zbase, min(int(num(od.get("MaxSpiderRainZombies"))),
                          level * trunc(num(od.get("BaseSpiderRainZombiesCountPerLevel")))))
    waves = list(range(int(num(od.get("BaseSpiderRainStartWave"))) - 1, run.wave_count))
    for _ in range(count):
        if not waves:
            break
        index = rng.mod(len(waves))
        group = rng.mod(4) + 2
        spiders = rng.rand_int(zbase, zmax)
        # the other fields are the ZombieRainSpawnerProps constructor values
        data = {"GroupSize": group, "SpiderCount": spiders, "ColumnStart": 5, "ColumnEnd": 8,
                "TimeBetweenGroups": 1.0, "ZombieFallTime": 1.5, "WaveStartMessage": message}
        data.update(extra)
        run.add_action(waves.pop(index), objclass, data, "Rain")


def _spider_rain(run, od, memo):
    _rain(run, od, "SpiderRainZombieSpawnerProps", "[WARNING_SPIDERRAIN]", {})


def _parachute_rain(run, od, memo):
    _rain(run, od, "ParachuteRainZombieSpawnerProps", "[WARNING_PARACHUTERAIN]",
          {"SpiderZombieName": "lostcity_lostpilot"})


def _raiding_party(run, od, memo):
    """DangerRoomRaidingPartyDesigner::vfunc_20 (0x125d1c4)."""
    level, rng = run.level, run.rng
    base = int(num(od.get("BasePartyCount"), 0))
    high = max(min(trunc(f32(num(od.get("BasePartyCountPerLevel"), 0.5) * level)), int(num(od.get("MaxPartyCount"), 8))),
               base)
    count = rng.rand_int(base, high)
    if count < 1:
        return
    zbase = int(num(od.get("BasePartyZombiesCount"), 1))
    zhigh = max(min(trunc(f32(num(od.get("BasePartyZombiesCountPerLevel"), 0.5) * level)),
                    int(num(od.get("MaxPartyZombies"), 10))), zbase)
    waves = list(range(int(num(od.get("BasePartyStartWave"), 3)) - 1, run.wave_count))
    for _ in range(count):
        if not waves:
            break
        index = rng.mod(len(waves))
        group = rng.mod(4) + 2
        swashbucklers = rng.rand_int(zbase, zhigh)
        run.add_action(waves.pop(index), "RaidingPartyZombieSpawnerProps",
                       {"GroupSize": group, "SwashbucklerCount": swashbucklers, "TimeBetweenGroups": 2.0}, "Raid")


def _dark_events(run, od, memo):
    """DangerRoomDarkEventGenerator::vfunc_20 (0x13507c4), wave groups sub_13509e8."""
    level, rng = run.level, run.rng
    grave_min = Line(od.get("GravestoneSpawnEventsPerFlagWaveMin"))
    # the data spells this one "...EffectsPerFlagWaveMax", which no field has: the constructed line (slope 1) is used
    grave_max = Line(od.get("GravestoneSpawnEventsPerFlagWaveMax"), slope=1.0)
    per_min = Line(od.get("GravestonesPerSpawnEventMin"), y=1.0)
    per_max = Line(od.get("GravestonesPerSpawnEventMax"), slope=1.0)
    good_min = Line(od.get("BeneficialGravestonesPerSpawnEventMin"))
    good_max = Line(od.get("BeneficialGravestonesPerSpawnEventMax"), y=3.0)
    chance = f32(num(od.get("ChanceThatBeneficialGravestoneIsPlantfoodNotSun"), 0.5))
    col_min = Line(od.get("GravestoneSpawnColumnMin"), y=7.0, slope=-0.5)
    col_max = Line(od.get("GravestoneSpawnColumnMax"), y=9.0)
    necro_min = Line(od.get("NecromancyEventsPerFlagWaveMin"))
    necro_max = Line(od.get("NecromancyEventsPerFlagWaveMax"), slope=1.0)
    rise_min = Line(od.get("ZombiesPerNecromancyEventMin"), y=1.0)
    rise_max = Line(od.get("ZombiesPerNecromancyEventMax"), slope=2.0)
    riser = od.get("SpawnZombieType") or "dark"
    plain = od.get("GravestoneType") or "gravestone_dark"
    sun = od.get("SunGravestoneType") or "gravestoneSunOnDestruction"
    food = od.get("PlantfoodGravestoneType") or "gravestonePlantfoodOnDestruction"

    interval = run.flag_interval
    groups = []
    for wave in range(run.wave_count):
        if wave % interval == 0:
            groups.append(([], []))  # (waves for zombies to rise, waves for new graves)
        elif wave >= interval // 2:
            groups[-1][0].append(wave)
        if wave != interval * (wave // interval + 1) - 1:
            groups[-1][1].append(wave)

    graves, rises = set(), set()
    for number, (necro, plant) in enumerate(groups):
        n = _draw_between(rng, necro_min, necro_max, level)
        if number == 0:
            n = trunc(n / 2)
        events = max(n, _draw_between(rng, grave_min, grave_max, level))
        for _ in range(n):
            if not necro:
                break
            r = rng.pick(necro)
            rises.add(r)
            for w in (r + 1, r, r - 1):
                if w in necro:
                    necro.remove(w)
            if r in plant:
                plant.remove(r)
            if r - 1 in plant:
                graves.add(r - 1)
                for w in (r, r - 1, r - 2):
                    if w in plant:
                        plant.remove(w)
                events -= 1
        for _ in range(events):
            if not plant:
                break
            r = rng.pick(plant)
            graves.add(r)
            for w in (r + 1, r, r - 1):
                if w in plant:
                    plant.remove(w)

    for wave in sorted(graves):
        total = _draw_between(rng, per_min, per_max, level)
        good = _draw_between(rng, good_min, good_max, level)
        counts = [0, 0, 0]  # plain, sun, plant food
        for k in range(total):
            if k < good:
                # the engine compares the 0..1 chance with the raw 31-bit draw, so this is all but always a sun grave
                counts[2 if chance > f32(float(rng.next())) else 1] += 1
            else:
                counts[0] += 1
        pool = [{"Count": c, "Type": _rtid(t, "GridItemTypes")} for c, t in zip(counts, (plain, sun, food)) if c]
        columns = range(math.ceil(col_min.at(level)), math.floor(col_max.at(level)) + 1)
        run.add_action(wave, "SpawnGravestonesWaveActionProps",
                       {"GravestonePool": pool,
                        "SpawnPositionsPool": [{"mX": c, "mY": r} for c in columns for r in range(ROWS)]}, "Graves")
    for wave in sorted(rises):
        size = _draw_between(rng, rise_min, rise_max, level)
        run.add_action(wave, "SpawnZombiesFromGridItemSpawnerProps",
                       {"GridTypes": [_rtid(t, "GridItemTypes") for t in (plain, sun, food)],
                        "Zombies": [_zombie(riser) for _ in range(size)]}, "Rise")


def _freezing_wind(run, od, memo):
    """DangerRoomFreezingWindDesigner::vfunc_20 (0x1293f88)."""
    first, t = _level_t(od, run.level, (1, 40))
    if first > run.level:
        return
    rng = run.rng
    lanes = _draw_pair(rng, od, "LaneCountMin", "LaneCountMax", t)
    if lanes <= 0:
        return
    rows = list(range(ROWS))
    for _ in range(ROWS - lanes):
        rows.pop(rng.mod(len(rows)))
    wave_chance = _lerp(_pair(od, "WavePercent"), t)
    twice_chance = _lerp(_pair(od, "DoubleBlastPercent"), t)
    alias = run.level_doc.add("FrostWindWaveActionProps",
                              {"Winds": [{"Direction": "right", "Row": r} for r in rows]}, "Wind")
    rtid = _rtid(alias, "CurrentLevel")
    for wave in run.waves:
        if rng.scaled(100.0) <= wave_chance:
            wave.append(rtid)
            if rng.scaled(100.0) <= twice_chance:
                wave.append(rtid)


def _rows_for(rng, rows, count):
    """The designers keep the unused rows between waves and refill them when too few are left."""
    if len(rows) < count:
        rows[:] = range(ROWS)
    out = []
    for _ in range(count):
        if not rows:
            rows[:] = range(ROWS)
        out.append(rows.pop(rng.mod(len(rows))))
    return out


def _dino(run, od, memo):
    """DangerRoomDinoDesigner::vfunc_20 (0x10700d8)."""
    first, t = _level_t(od, run.level)
    if first > run.level:
        return
    rng = run.rng
    wave = _draw_pair(rng, od, "FirstDinoWavesMin", "FirstDinoWavesMax", t)
    count = _draw_pair(rng, od, "DinoTypesMin", "DinoTypesMax", t)
    if count < 1:
        return
    pool = [(e.get("Value"), num(e.get("Weight"))) for e in od.get("DinoTypePool") or []]
    types = _weighted_sample(rng, pool, count)
    rows = []
    while types and 0 <= wave < run.wave_count:
        name = rng.pick(types)
        for row in _rows_for(rng, rows, _draw_pair(rng, od, "DinoCountInWaveMin", "DinoCountInWaveMax", t)):
            run.add_action(wave, "DinoWaveActionProps", {"DinoType": name, "DinoRow": row}, "Dino")
        step = _draw_pair(rng, od, "NextDinoWavesMin", "NextDinoWavesMax", t)
        if step < 1:
            break
        wave += step


def _jam(run, od, memo):
    """DangerRoomJamDesigner::vfunc_20 (0x12cd76c)."""
    first, t = _level_t(od, run.level)
    if first > run.level:
        return
    rng = run.rng
    jams = list(JAMS)
    if run.level >= int(num(od.get("LevelToIntroduceMetalJam"), 60)):
        jams.append(METAL_JAM)
    wave = _draw_pair(rng, od, "FirstJamWavesMin", "FirstJamWavesMax", t)
    wanted = min(_draw_pair(rng, od, "JamTypesMin", "JamTypesMax", t), len(jams))
    chosen = []
    while len(chosen) < wanted:
        i = rng.rand_int(0, len(jams) - 1)
        if i not in chosen:
            chosen.append(i)
    lo, hi = _pair(od, "ZombieAddLevelRange")
    add_t = 0.0 if hi == lo else f32((run.level - lo) / (hi - lo))
    while chosen and 0 <= wave < run.wave_count:
        index = chosen[rng.rand_int(0, len(chosen) - 1)]
        action = run.jitter_action(wave)
        if action is not None:
            action.setdefault("NotificationEvents", []).append(jams[index])
            names = JAM_ZOMBIES[index]
            zombie = names[rng.rand_int(0, len(names) - 1)]
            zombies = action["Zombies"]
            replaced = _draw_pair(rng, od, "JamZombiesToReplaceMin", "JamZombiesToReplaceMax", add_t)
            replaced = max(0, min(replaced, len(zombies)))
            for _ in range(replaced):
                i = rng.mod(len(zombies))
                zombies[i] = zombies[-1]
                zombies.pop()
            zombies.extend(_zombie(zombie) for _ in range(replaced))
        step = _draw_pair(rng, od, "NextJamWavesMin", "NextJamWavesMax", t)
        if step < 1:
            break
        wave += step


def _modern(run, od, memo):
    """DangerRoomModernDesigner::vfunc_20 (0xc97320)."""
    first, t = _level_t(od, run.level)
    if first > run.level:
        return
    rng = run.rng
    wave = _draw_pair(rng, od, "FirstPortalWavesMin", "FirstPortalWavesMax", t)
    count = _draw_pair(rng, od, "PortalTypesMin", "PortalTypesMax", t)
    pool = [(e.get("Value"), num(e.get("Weight"))) for e in od.get("PortalTypePool") or []] or DEFAULT_PORTAL_TYPES
    types = _weighted_sample(rng, pool, max(0, count))
    rows = []
    while types and 0 <= wave < run.wave_count:
        name = rng.pick(types)
        for row in _rows_for(rng, rows, _draw_pair(rng, od, "PortalCountInWaveMin", "PortalCountInWaveMax", t)):
            column = _draw_pair(rng, od, "ColumnToSpawnMin", "ColumnToSpawnMax", t)
            zombies = _draw_pair(rng, od, "ZombiesToSpawnMin", "ZombiesToSpawnMax", t)
            start = _draw_pair(rng, od, "ZombieRandomListStartMin", "ZombieRandomListStartMax", t)
            end = _draw_pair(rng, od, "ZombieRandomListEndMin", "ZombieRandomListEndMax", t)
            # the three overrides are the action's unreflected fields +0xe8 / +0xec / +0xf0 (read by sub_7e438c)
            run.add_action(wave, "SpawnModernPortalsWaveActionProps",
                           {"PortalRow": row, "PortalColumn": column, "PortalType": name,
                            "ZombiesToSpawnOverride": zombies, "ZombieRandomListStartOverride": start,
                            "ZombieRandomListEndOverride": end}, "Portal")
        step = _draw_pair(rng, od, "NextPortalWavesMin", "NextPortalWavesMax", t)
        if step < 1:
            break
        wave += step


def _tide(run, od, memo):
    """DangerRoomBeachTideChanger::vfunc_20 (0x122a624): low tide events (sub_122aa9c), the level changes between
    them (sub_122ac70), then the actions (sub_122add4, sub_122b0b4) and the starting level (sub_80adac)."""
    level, rng = run.level, run.rng

    def region(key):
        return Region(od.get(key))

    start = region("StartingTideLevel").draw(rng, level)
    final = region("FinalTideLevel").draw(rng, level)
    lowest = region("MinimumTideLevel").draw(rng, level)
    highest = region("MaximumTideLevel").draw(rng, level)
    delta_min = region("MinimumTideDelta").draw(rng, level)
    delta_max = region("MaximumTideDelta").draw(rng, level)
    start = max(lowest, min(start, highest))
    final = max(lowest, min(final, highest))

    # events: sub_1318b2c splits the waves by flag, sub_122b1fc picks in each part
    events = []
    interval = run.flag_interval
    for part in range(0, run.wave_count, interval):
        waves = list(range(part, min(part + interval, run.wave_count)))
        n = region("LowTideEventsPerFlagWave").draw(rng, level)
        if part == 0:
            waves = waves[(len(waves) + 1) // 2:]
            n = trunc(n / 2)
        else:
            waves = waves[1:]
        for _ in range(max(0, n)):
            if not waves:
                break
            w = rng.pick(waves)
            events.append({"wave": w})
            waves = [x for x in waves if abs(x - w) > 2]

    # sub_122b3c8, in the order picked
    basic = od.get("BasicLowTideZombieType") or ""
    special = [z for z in od.get("SpecialLowTideZombieTypes") or [] if z]
    for event in events:
        top = max(lowest, min(region("LowTideStartLevel").draw(rng, level), highest))
        recede = max(delta_min, min(region("LowTideRecedeAmount").draw(rng, level), delta_max))
        if top - recede < lowest:
            recede = top - lowest
        zombies = {}
        n = region("BasicLowTideZombiesPerLowTideEvent").draw(rng, level)
        if n >= 1 and basic:
            zombies[basic] = n
        n = region("SpecialLowTideZombiesPerLowTideEvent").draw(rng, level)
        if n >= 1 and special:
            zombies[rng.pick(special)] = n
        event.update(start=top, recede=recede, zombies=zombies)
    events.sort(key=lambda e: e["wave"])

    # level changes between the events: segments (sub_122b4e4), stepped by sub_122b7e8
    segments = []
    current, next_wave = start, 0
    for event in events:
        segments.append((current, event["start"], list(range(next_wave, event["wave"]))))
        current, next_wave = event["start"] - event["recede"], event["wave"] + 1
    if next_wave < run.wave_count:
        segments.append((current, final, list(range(next_wave, run.wave_count))))
    changes = []
    for source, target, waves in segments:
        waves = waves[1:]
        if delta_max == 0:
            continue
        steps = math.ceil(f32(abs(f32(float(target)) - f32(float(source))) / f32(float(delta_max))))
        picked = []
        while len(picked) < steps and waves:
            picked.append(waves.pop(rng.mod(len(waves))))
        height = source
        for w in picked:  # the step is always added upwards (csneg at 0x122b8d8), so a falling tide drops at once
            height = height + delta_max
            if target - height < 0:
                height = target
            changes.append((w, height))

    def tide_action(wave, amount):
        run.add_action(wave, "TidalChangeWaveActionProps",
                       {"TidalChange": {"ChangeAmount": amount, "ChangeType": "absolute"}}, "Tide")

    for event in events:
        if event["recede"] == 0:
            continue
        low = event["start"] - event["recede"]
        tide_action(event["wave"], low)
        for name in sorted(event["zombies"]):
            run.add_action(event["wave"], "BeachStageEventZombieSpawnerProps",
                           {"ZombieName": name, "ZombieCount": event["zombies"][name], "GroupSize": 1,
                            "TimeBetweenGroups": 0.5, "TimeBeforeFullSpawn": 3.0, "ColumnStart": COLS - event["start"],
                            "ColumnEnd": COLS - low, "WaveStartMessage": "[WARNING_LOW_TIDE]"}, "LowTide")
    for wave, height in changes:
        tide_action(wave, height)

    run.tide_level = start
    # sub_80a9dc: the highest level the waves ever reach, used by the lilypad placer
    height = top = float(start)
    for wave in run.waves:
        for rtid in wave:
            obj = run.level_doc.local(rtid)
            if obj is not None and obj.get("objclass") == "TidalChangeWaveActionProps":
                change = obj["objdata"]["TidalChange"]
                amount = float(change["ChangeAmount"])
                height = amount if change.get("ChangeType") == "absolute" else height + amount
                top = max(top, height)
    run.tide_max = top


def _gravestone_reserve(run, od, memo):
    """DangerRoomGravestoneGenerator::vfunc_15 (0x1317fc0)."""
    level, rng = run.level, run.rng
    most = int(num(od.get("MaxGeneratedGravestones"), 20))
    cap = min(most, trunc(f32(num(od.get("BaseGravestoneCountPerLevel"), 2) * level)))
    count = rng.rand_int(min(cap, int(num(od.get("MinGravestoneCount"), 0))), cap)

    def edge(prefix, default_min, default_max, default_offset):
        lo = int(num(od.get("Min%sGravestoneSpawnCol" % prefix), default_min))
        hi = int(num(od.get("Max%sGravestoneSpawnCol" % prefix), default_max))
        offset = f32(num(od.get("Max%sGravestoneSpawnColOffsetPerLevel" % prefix), default_offset))
        return rng.rand_int(lo, max(min(hi, trunc(math.ceil(f32(offset * level)) + hi)), lo))

    start = edge("Starting", 2, 9, -0.5)
    end = edge("Ending", 9, 9, 0.0)
    cells = []
    if start < end:
        cells = [(c, r) for r in range(ROWS) for c in range(start, end) if (c, r) not in run.reserved]
    if count < len(cells):
        work, cells, left = list(cells), [], len(cells)
        for _ in range(max(0, count)):
            i = rng.mod(left)
            cells.append(work[i])
            work[i], work[left - 1] = work[left - 1], work[i]
            left -= 1
    run.reserved.update(cells)
    memo["cells"] = cells


def _gravestone_start(run, od, memo):
    """DangerRoomGravestoneGenerator::vfunc_21 (0x1318638)."""
    name = od.get("GravestoneTypeName") or run.stage.get("GravestoneDefaultTypeName")
    run.grid_items.extend({"GridX": c, "GridY": r, "TypeName": name} for c, r in memo.get("cells", []))


def _gridmap_reserve(run, od, memo):
    """DangerRoomBoardGridMapPlacer::vfunc_15 (0x1319810)."""
    maps = od.get("GridMaps") or []
    memo["items"] = []
    if not maps:
        return
    ref = run.rng.pick(maps)
    obj = run.level_doc.local(ref) or run.pkg.table("BOARDGRIDMAPS.json").get(_alias_of(ref))
    values = ((obj or {}).get("objdata") or {}).get("Values")
    if values is None:
        raise DangerRoomError("board grid map %s is missing" % ref)
    types = [_alias_of(t) or t for t in od.get("GridItemTypes") or []]
    for row in range(min(ROWS, len(values))):
        for col in range(min(COLS, len(values[row]))):
            v = int(num(values[row][col]))
            if v and (col, row) not in run.reserved:
                run.reserved.add((col, row))
                memo["items"].append({"GridX": col, "GridY": row, "TypeName": types[v - 1]})


def _gridmap_start(run, od, memo):
    """DangerRoomBoardGridMapPlacer::vfunc_21 (0x1319a30)."""
    run.grid_items.extend(memo.get("items", []))


def _plank_reserve(run, od, memo):
    """DangerRoomPlankDesigner::vfunc_15 (0x125d9d8): the four right columns, and the plank rows of one layout."""
    layouts = od.get("PlankLayouts") or []
    memo["rows"] = []
    if not layouts:
        return
    layout = run.rng.pick(layouts)
    run.reserved.update((c, r) for c in range(5, COLS) for r in range(ROWS))
    memo["rows"] = [r for r, ch in enumerate(layout[:ROWS]) if ch == "1"]


def _plank_rows(run, od, memo):
    """DangerRoomPlankDesigner::vfunc_16 (0x125dbf0)."""
    run.plank_rows = memo.get("rows", [])


def _power_tiles(run, od, memo):
    """DangerRoomPowerTileDesigner::vfunc_21 (0x10ba52c)."""
    level, rng = run.level, run.start_rng
    base = int(num(od.get("BaseTileSetCount"), 1))
    most = int(num(od.get("MaxTileSetCount"), 4))
    count = rng.rand_int(base, max(base, min(most, trunc(f32(num(od.get("BaseTileSetCountPerLevel"), 0.3) * level)))))
    layouts = od.get("TileSetLayouts") or []
    columns = int(num(od.get("ColumnCount"), 6))
    used = set()
    for i in range(max(0, count)):
        if not layouts or i >= len(POWER_TILE_GROUPS):
            break
        layout = rng.pick(layouts)
        offsets = [(x, y) for y, row in enumerate(layout) for x, ch in enumerate(row) if ch != "0"]
        width, height = len(layout[0]), len(layout)
        places = [(x, y) for x in range(columns - width + 1) for y in range(ROWS - height + 1)
                  if not any((x + dx, y + dy) in used for dx, dy in offsets)]
        if not places:
            continue
        x, y = rng.pick(places)
        for dx, dy in offsets:
            used.add((x + dx, y + dy))
            run.power_tiles.append({"Group": POWER_TILE_GROUPS[i], "Location": {"mX": x + dx, "mY": y + dy}})


def _railcarts(run, od, memo):
    """DangerRoomRailcartDesigner::vfunc_21 (0x10c183c)."""
    level, rng = run.level, run.start_rng
    base = int(num(od.get("BaseRailcartCount"), 1))
    most = int(num(od.get("MaxGeneratedRailcarts"), 7))
    count = rng.rand_int(base, max(base, min(most, trunc(f32(num(od.get("BaseRailcartCountPerLevel"), 0.5) * level)))))
    layouts = od.get("Layouts") or []
    run.railcart_type = od.get("RailcartType") or run.stage.get("RailcartDefaultTypeName")
    columns = list(range(8))
    for _ in range(max(0, count)):
        if not columns or not layouts:
            break
        col = columns.pop(rng.mod(len(columns)))
        layout = rng.pick(layouts)
        segments, current = [], []
        for r in range(ROWS):
            if r < len(layout) and layout[r] != "0":
                current.append(r)
            elif current:
                segments.append(current)
                current = []
        if current:
            segments.append(current)
        for seg in segments:
            run.rails.append({"Column": col, "RowStart": seg[0], "RowEnd": seg[-1]})
            run.railcarts.append({"Column": col, "Row": seg[0] + rng.mod(len(seg))})


def _slider_cells(run):
    table = run.pkg.table("GRIDITEMTYPES.json")
    out = set()
    for item in run.placed_grid_items():
        od = (table.get(item.get("TypeName")) or {}).get("objdata") or {}
        if "SliderTile" in str(od.get("GridItemClass", "")):
            out.add((int(item.get("GridX", 0)), int(item.get("GridY", 0))))
    return out


def _ice_blocks(run, od, memo):
    """DangerRoomIceBlockDesigner::vfunc_21 (0x1295398)."""
    first, t = _level_t(od, run.level, (0, 0))
    if first > run.level:
        return
    rng = run.start_rng

    def value(key):
        return _lerp(_pair(od, key), t)

    count = rng.rand_int(trunc(value("BlocksMin")), trunc(value("BlocksMax")))
    good = trunc(value("PctGoodBlocks"))
    sliders = _slider_cells(run)
    plant_cells = [(c, r) for c in range(trunc(value("PlantColumnMin")), trunc(value("PlantColumnMax")) + 1)
                   for r in range(ROWS) if (c, r) not in sliders]
    zombie_cells = [(c, r) for c in range(trunc(value("ZombieColumnMin")), trunc(value("ZombieColumnMax")) + 1)
                    for r in range(ROWS) if (c, r) not in sliders]
    plants = od.get("PlantTypeNames") or []
    zombies = od.get("ZombieTypeNames") or []
    for _ in range(min(count, len(plant_cells), len(zombie_cells))):
        if rng.scaled(100.0) <= float(good):
            if not plant_cells or not plants:
                continue
            cell = rng.pick(plant_cells)
            run.plants.append({"GridX": cell[0], "GridY": cell[1], "TypeName": rng.pick(plants),
                               "Condition": "icecubed"})
        else:
            if not zombie_cells or not zombies:
                continue
            cell = rng.pick(zombie_cells)
            run.zombies.append({"GridX": cell[0], "GridY": cell[1], "TypeName": rng.pick(zombies),
                                "Condition": "icecubed"})
        for cells in (plant_cells, zombie_cells):
            if cell in cells:
                cells.remove(cell)


def _pattern(run, od, memo):
    """GridItemPatternPlacer::vfunc_21 (0x131a8e8)."""
    rng = run.start_rng
    count = Region(od.get("NumberOfTiles")).draw(rng, run.level)
    patterns = od.get("GridItemSpawnerPatterns") or []
    if count < 1 or not patterns:
        return
    obj = run.level_doc.local(rng.pick(patterns))
    entries = list(((obj or {}).get("objdata") or {}).get("InitialGridItemPlacements") or [])
    for _ in range(count):
        if not entries:
            break
        run.grid_items.append(copy.deepcopy(entries.pop(rng.mod(len(entries)))))


def _lilypads(run, od, memo):
    """DangerRoomBeachLilypadPlacer::vfunc_21 (0x122c368), item name from sub_122c200."""
    rng = run.start_rng
    top = run.tide_max if run.tide_max is not None else num(run.level_doc.tide_start)
    lo = max(trunc(f32(COLS - f32(top))), Region(od.get("MinimumLilypadColumn")).draw(rng, run.level))
    hi = min(Region(od.get("MaximumLilypadColumn")).draw(rng, run.level), COLS)
    if lo > hi:
        return
    count = Region(od.get("NumberOfLilypads")).draw(rng, run.level)
    cells = [(c, r) for c in range(lo, hi + 1) for r in range(ROWS) if c < COLS]
    for _ in range(max(0, count)):
        if not cells:
            break
        c, r = cells.pop(rng.mod(len(cells)))
        run.grid_items.append({"GridX": c, "GridY": r, "TypeName": "lilypad"})


# objclass -> {phase: function}; the phases run in this order, each over LevelDesigners in list order (vfunc_18)
DESIGNERS = {
    "DangerRoomJitteredWaveGenerator": {"waves": _jittered},
    "DangerRoomSandstormDesigner": {"events": _sandstorm},
    "DangerRoomSpiderRainDesigner": {"events": _spider_rain},
    "DangerRoomParachuteRainDesigner": {"events": _parachute_rain},
    "DangerRoomRaidingPartyDesigner": {"events": _raiding_party},
    "DangerRoomDarkEventGenerator": {"events": _dark_events},
    "DangerRoomFreezingWindDesigner": {"events": _freezing_wind},
    "DangerRoomDinoDesigner": {"events": _dino},
    "DangerRoomJamDesigner": {"events": _jam},
    "DangerRoomModernDesigner": {"events": _modern},
    "DangerRoomBeachTideChanger": {"events": _tide},
    "DangerRoomGravestoneGenerator": {"reserve": _gravestone_reserve, "start": _gravestone_start},
    "DangerRoomBoardGridMapPlacer": {"reserve": _gridmap_reserve, "start": _gridmap_start},
    "DangerRoomPlankDesigner": {"reserve": _plank_reserve, "plank": _plank_rows},
    "DangerRoomPowerTileDesigner": {"start": _power_tiles},
    "DangerRoomRailcartDesigner": {"start": _railcarts},
    "DangerRoomIceBlockDesigner": {"start": _ice_blocks},
    "GridItemPatternPlacer": {"start": _pattern},
    "DangerRoomBeachLilypadPlacer": {"start": _lilypads},
}
MODULE_PHASES = ("reserve", "plank", "waves", "events")


# =================================================================================================== entry points
def _level_file(name):
    path = os.path.join(core.OBB_LEVELS_DIR, name + ".json")
    if not os.path.isfile(path):
        lower = name.lower() + ".json"
        path = next((os.path.join(core.OBB_LEVELS_DIR, f) for f in os.listdir(core.OBB_LEVELS_DIR)
                     if f.lower() == lower), path)
    doc = core.load_json_cached(path)
    if not isinstance(doc, dict):
        raise DangerRoomError("level %s not found" % name)
    return doc


def resolve_entry(doc, rng):
    """A world's Danger Room entry holds only a RandomLevelSet: one of its names (a repeated one counts twice)."""
    objects = doc.get("objects") or []
    definition = next((o.get("objdata") or {} for o in objects if o.get("objclass") == "LevelDefinition"), {})
    names = definition.get("RandomLevelSet")
    if not names or definition.get("Modules"):
        return None, doc
    name = rng.pick(list(names))
    return name, _level_file(name)


def module_data(doc):
    """objdata of the level's DangerRoomModuleProperties, or None."""
    for o in doc.get("objects") or []:
        if o.get("objclass") == "DangerRoomModuleProperties":
            return o.get("objdata") or {}
    return None


def world_sheet(doc, package=None):
    package = package or Package()
    module = module_data(doc) or {}
    return package.objdata("PROPERTYSHEETS.json", _alias_of(module.get("WorldSpecificProperties", "")))


def reward_cards(doc, bank, mowers, plant_food, max_plant_food, seed, card_count=4, package=None):
    """The cards DangerRoomStatScreen offers for the next level (sub_10a5f50), one of which is applied.

    Plant cards: every type that is Enabled and not HideInPlantViewers (sub_c6e200), not a zen garden treasure
    (sub_c6d5cc), allowed on the stage (sub_c6d55c, ValidStages), owned (sub_8c23c4: the sandbox owns every enabled
    plant), not in the world's ExcludeList and not yet in the seed bank (DangerRoomInfo.sb); weight DangerRoomWeight.
    Utility cards: a mower (only while at most 4 are left), 200 sun and one Plant Food (only below the slots), the
    small versions only.  max(1, count - plant cards) of them are drawn into the plant pool, then `card_count` cards
    are drawn from it by weight (sub_1557fc0: next() % total).  `card_count` is 4 with the live feature
    PurchasableDangerRoomCard, else 3 (sub_10a4bb0; four in the user's recording of 2027-01-02); the last of four is
    dealt face down ("hidden") and shown for ExtraCardCost coins (DangerRoomPropertySheet +0x5c)."""
    package = package or Package()
    rng = SexyRandom(seed)  # the engine seeds the offer from its own clock-based value (sub_8c2d08)
    sheet = world_sheet(doc, package)
    rewards = package.objdata("PROPERTYSHEETS.json", "DefaultDangerRoomProps")
    excluded = set(sheet.get("ExcludeList") or []) | set(bank or [])
    definition = Level(core.strip_comments(doc)).definition
    stage = package.objdata("LEVELMODULES.json", _alias_of(definition.get("StageModule", "")))
    prefix = str(stage.get("StagePrefix") or "").lower()

    pool = []  # [card, weight]
    for obj in package.table("PLANTTYPES.json").values():
        od = obj.get("objdata") or {}
        name = od.get("TypeName")
        if not name or name in excluded or od.get("Enabled") is False or od.get("HideInPlantViewers"):
            continue
        props = package.objdata("PLANTPROPERTIES.json", _alias_of(od.get("Properties", "")))
        if props.get("IsZenGardenTreasurePlant"):
            continue
        stages = [str(s).lower() for s in props.get("ValidStages") or []]
        if stages and prefix not in stages:
            continue
        if any(card.get("plant") == name for card, _ in pool):
            continue
        pool.append(({"type": "plant", "plant": name}, int(num(props.get("DangerRoomWeight"), 100))))

    utility = []
    if mowers <= 4:
        utility.append(({"type": "mower", "amount": 1}, int(num(rewards.get("RewardSmallMowerWeight"), 0))))
    utility.append(({"type": "sun", "amount": 200}, int(num(rewards.get("RewardSmallSunWeight"), 0))))
    if plant_food < max_plant_food:
        utility.append(({"type": "plantfood", "amount": 1}, int(num(rewards.get("RewardSmallPlantfoodWeight"), 0))))

    def draw(cards):
        total = sum(weight for _, weight in cards)
        if total <= 0:
            return None
        x, acc = rng.mod(total), 0
        for i, (_, weight) in enumerate(cards):
            acc += weight
            if acc > x:
                return cards.pop(i)
        return None

    for _ in range(max(1, card_count - len(pool))):
        card = draw(utility)
        if card:
            pool.append(card)
    offer = []
    for _ in range(min(card_count, len(pool))):
        card = draw(pool)
        if card:
            offer.append(card[0])
    if len(offer) >= 4:
        offer[-1] = dict(offer[-1], hidden=True, price=int(num(rewards.get("ExtraCardCost"), 0)))
    return offer


def generate(entry_doc, level=1, seed=None, plants=None, package=None):
    """(level document, info) of Danger Room level `level` (DangerRoomInfo.cl) for one run.

    `entry_doc` is the world's entry level or one of its variants; `plants` the run's seed bank (DangerRoomInfo.sb),
    the world's StartingPlants when None."""
    package = package or Package()
    level = max(1, int(level))
    if seed is None:
        seed = struct.unpack("<I", os.urandom(4))[0]
    seed = int(seed) & 0xFFFFFFFF
    chooser = SexyRandom(seed)
    variant, doc = resolve_entry(core.strip_comments(entry_doc), chooser)
    doc = core.strip_comments(copy.deepcopy(doc))
    module = module_data(doc)
    if module is None:
        raise DangerRoomError("not a Danger Room level")
    level_doc = Level(doc)
    run = Run(package, level_doc, level, seed)
    level_doc.tide_start = (level_doc.module("TideProperties") or {}).get("objdata", {}).get("StartingWaveLocation", 2)

    designers = []
    for rtid in module.get("LevelDesigners") or []:
        # DangerRoomModule reads every designer from the level, whatever domain the RTID names
        obj = level_doc.aliases.get(_alias_of(rtid))
        if obj is None:
            raise DangerRoomError("designer %s is missing" % rtid)
        objclass = obj.get("objclass")
        if objclass not in DESIGNERS:
            raise DangerRoomError("designer class %s is not ported" % objclass)
        designers.append((DESIGNERS[objclass], obj.get("objdata") or {}, {}))
    for phase in MODULE_PHASES + ("start",):
        for functions, od, memo in designers:
            if phase in functions:
                functions[phase](run, od, memo)

    _write_level(run, module)
    sheet = world_sheet(doc, package)
    if plants is None:
        plants = list(sheet.get("StartingPlants") or [])
    seedbank = level_doc.module("SeedBankProperties")
    if seedbank is not None:
        # the run's seed bank: in a run the chooser adds only the plants of DangerRoomInfo.sb
        # (SeedChooser::vfunc_32 0x98a358 -> sub_98a134 -> sub_986d68)
        seedbank.setdefault("objdata", {})["PlantIncludeList"] = list(plants)
    level_doc.definition["LevelNumber"] = level

    info = {"level": level, "seed": seed, "variant": variant, "plants": list(plants),
            "startingPlants": list(sheet.get("StartingPlants") or []),
            "excludedPlants": list(sheet.get("ExcludeList") or []),
            "waveCount": run.wave_count, "flagWaveInterval": run.flag_interval}
    return doc, info


def _write_level(run, module):
    level_doc = run.level_doc
    module["LevelDesigners"] = []  # already applied
    alias = level_doc.add("WaveManagerProperties",
                          {"FlagWaveInterval": run.flag_interval, "WaveCount": run.wave_count, "Waves": run.waves},
                          "Waves")
    level_doc.ensure_module("WaveManagerModuleProperties", "WaveModule")["WaveManagerProps"] = _rtid(alias,
                                                                                                    "CurrentLevel")
    if run.grid_items:
        data = level_doc.ensure_module("InitialGridItemProperties", "Items")
        data["InitialGridItemPlacements"] = list(data.get("InitialGridItemPlacements") or []) + run.grid_items
    if run.plants:
        data = level_doc.ensure_module("InitialPlantProperties", "Plants")
        data["InitialPlantPlacements"] = list(data.get("InitialPlantPlacements") or []) + run.plants
    if run.zombies:
        data = level_doc.ensure_module("InitialZombieProperties", "Zombies")
        data["InitialZombiePlacements"] = list(data.get("InitialZombiePlacements") or []) + run.zombies
    if run.power_tiles:
        data = level_doc.ensure_module("PowerTileProperties", "Tiles")
        data["LinkedTiles"] = list(data.get("LinkedTiles") or []) + run.power_tiles
    if run.rails:
        data = level_doc.ensure_module("RailcartProperties", "Rails")
        data["RailcartType"] = run.railcart_type
        data["Rails"] = list(data.get("Rails") or []) + run.rails
        data["Railcarts"] = list(data.get("Railcarts") or []) + run.railcarts
    if run.plank_rows is not None:
        level_doc.ensure_module("PiratePlankProperties", "Planks")["PlankRows"] = run.plank_rows
    if run.tide_level is not None:
        level_doc.ensure_module("TideProperties", "Sea")["StartingWaveLocation"] = run.tide_level
