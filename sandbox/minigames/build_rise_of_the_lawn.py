#!/usr/bin/env python3
"""Writes rise_of_the_lawn.json, the "Rise of the Lawn" minigame.

The level runs in the original mod too, so it may only hold what the shipped mod already knows: its object classes,
its registered grid item types and its own art. There is no custom module here. Every rule of the minigame is put
together from three things the mod has:

  * the solar battery of its "spend sun" levels (sunobjective_setup + custom_spend_N, see DARK2),
  * trap tiles with a level-defined projectile (traptile_N, custom_sunobjective_kill),
  * the small script a SnowieProjectileProps carries in EntitiesToSpawn (libSnowie 0x3b878).

How an age-up runs:
  tap on the battery -> custom_sunobjective_kill fires RL_Script -> the script counts the taps in global states and,
  when an age is paid for, drops an InstantTrapTriggerProj from very high up over that age's hub cell. The fall is the
  research time. It lands, sets off every trap in the hub: three shots that carry the new world's background and one
  more RL_Script, which swaps the zombie markers and breaks the lock on the new cards.

How an upgrade runs:
  from the Tool Age on a fourth hub sets itself off every CLOCK seconds and sends RL_Upgrade down over the lawn. Where a
  Power Vine stands over a unit that the current age can upgrade, the script marks the unit and uses the vine up, and
  on the next frame turns the unit into the next one.

Run: python3 sandbox/minigames/build_rise_of_the_lawn.py
"""
import json
import os

HERE = os.path.dirname(os.path.abspath(__file__))
OUT = os.path.join(HERE, "rise_of_the_lawn.json")

ROWS, COLS = 5, 9
CELL_X, CELL_Y, X0, Y0 = 64, 76, 200, 160      # board units
FOOT_X, FOOT_Y = 232, 222                      # where a grid item of cell (0, 0) stands


def rtid(name, table="CurrentLevel"):
    return "RTID(%s@%s)" % (name, table)


def rng(v):
    return {"Min": v, "Max": v}


def vec(x, y, z):
    return [rng(x), rng(y), rng(z)]


# ------------------------------------------------------------------------------------------------ ages
# sun for one tap: the level of sunobjective_setup picks it (PLANTLEVELS), the meter shows the same number
PRICE = 250
PRICE_LEVEL = [50, 100, 150, 200, 250, 300, 400, 500, 1000, 5000].index(PRICE) + 1
AGES = [
    {"key": "stone", "name": "Stone Age", "stage": "DinoStage"},
    {"key": "tool", "name": "Tool Age", "taps": 1, "research": 15, "art": "IMAGE_BACKGROUNDS_EGYPT",
     "group": "DelayLoad_Background_Egypt_Compressed"},
    {"key": "bronze", "name": "Bronze Age", "taps": 2, "research": 20, "art": "IMAGE_BACKGROUNDS_LOSTCITY",
     "group": "DelayLoad_Background_LostCity_Compressed"},
    {"key": "iron", "name": "Iron Age", "taps": 4, "research": 25, "art": "IMAGE_BACKGROUNDS_DARK",
     "group": "DelayLoad_Background_Dark_Compressed"},
]
TAPS = sum(a.get("taps", 0) for a in AGES)

# Cards, in seed bank order, with the age that opens them (index into AGES).
CARDS = [("peashooter", 0), ("wallnut", 0), ("powervine", 1), ("potatomine", 1), ("repeater", 1),
         ("cabbagepult", 2), ("tallnut", 2), ("peapod", 3)]
UPGRADE_CARD = "powervine"
# unit, what the Power Vine turns it into, the age that allows it, full hit points when they differ
UPGRADES = [("peashooter", "repeater", 1, None), ("repeater", "threepeater", 2, 300),
            ("wallnut", "tallnut", 2, 3000), ("cabbagepult", "melonpult", 2, 300),
            ("melonpult", "wintermelon", 3, None)]
# Units that only an upgrade brings onto the lawn: the seed bank does not load their art.
UPGRADE_ONLY_GROUPS = ["PlantThreepeater", "PlantThreepeaterAudio", "PlantMelonpult", "PlantMelonpultAudio",
                       "PlantWinterMelon", "PlantWinterMelonAudio", "PeaEffects"]

# ------------------------------------------------------------------------------------- hidden grid items
METER = 1                                       # custom_spend_N slots
LOCK = {1: 2, 2: 3, 3: 4}                       # one on every cell: age that takes it away -> slot
MARK = {0: 5, 1: 6, 2: 7, 3: 8}                 # age whose zombies it stands for -> slot
SWEEPER = {1: 9, 2: 10}                         # age whose background it takes away -> slot
MARK_COL = 9
# Hidden items keep their hit rectangle far off the lawn, like the meter of DARK2 does, so no pea or zombie meets them.
LOCK_SHIFT = {1: 2400, 2: 3600, 3: 4800}
MARK_SHIFT = {0: 6000, 1: 7200, 2: 8400, 3: 9600}
SWEEP_AT = {1: -130, 2: -30}                    # left edge of the 30 wide strip where an old background is hit

HUB_ROW = 7
HUB_COL = {1: 2, 2: 4, 3: 6}                    # the hub of an age, two rows under the lawn
CLOCK_COL, CLOCK = 8, 3                         # a fourth hub that sets itself off every 3 s: the upgrade sweep
SCRIPT_OFFSET = (64, -228)                      # RL_Script lands here from its trap, as in DARK2
TAP_COL = 29                                    # column where the script of a tap lands


def staff(slot, **over):
    """A hidden GridItem_HealerStaff, the class of the custom_spend_N slots."""
    od = {
        "PopAnimRenderOffset": {"x": 99999, "y": 99999},
        "PopAnimRenderScale": {"x": 0.8, "y": 0.8},
        "UnhealableZombies": {"ListType": "includelist", "List": []},
        "HitRectOffsetX": 0, "HitRectOffsetWidth": 0,
        "Hitpoints": 100, "CanBeMowed": False,
        "Actions": [{"Type": "healing", "TeamsToAffect": ["zombies"], "EntitiesToAffect": ["zombie"],
                     "TargetArea": "circle", "Damage": 0.0, "SecondsBetweenEffects": 99999.0,
                     "RangeInGridSquares": 0}],
        "Teams": ["plants"],
        "PopAnim": "POPANIM_SUNOBJECTIVE_METER", "PopAnimIdleAnim": "idle_%d" % PRICE,
        "PopAnimDeathAnim": "completion", "PopAnimRigClass": "HealerStaffAnimRig", "Regenerates": False,
    }
    od.update(over)
    return {"objclass": "GridItemHealerStaffProps", "aliases": ["CustomSpend_%d" % slot], "objdata": od}


def trap(alias, projectile, offset, **over):
    od = {
        "Height": "ground", "PopAnim": "POPANIM_BACKGROUNDS_BOULDERTILE",
        "PopAnimRenderOffset": {"x": 99999, "y": 99999}, "PopAnimRigClass": "EffectAnimRig_SwitchTile",
        "TileBaseAnimation": "bouldertile",
        "ProjectileFireOriginOffset": {"x": offset[0], "y": offset[1], "z": offset[2]},
        "ProjectileTypeToSpawn": rtid(projectile), "TimeBetweenTriggersInSeconds": 0,
        "TriggerRect": {"mX": 99999, "mY": 99999, "mWidth": 0, "mHeight": 0}, "TriggeringEntityTypes": [],
    }
    od.update(over)
    return {"objclass": "GridItemProjectileTrapProps", "aliases": [alias], "objdata": od}


# ------------------------------------------------------------------------------------------------ scripts
def act(kind, args, owner="Projectile"):
    return {"ActionType": kind, "ActionArgs": args, "ActionOwner": owner, "ActivateOn": "Collision"}


def grid_center(col, row):
    return X0 + (col + 0.5) * CELL_X, Y0 + (row + 0.5) * CELL_Y


def num(v):
    return ("%g" % v)


def shot(kind, x, y, z=0, guard=""):
    return act("spawn_projectile", "Type:%s, SetPosition, mX:%s, mY:%s, mZ:%s%s" % (kind, num(x), num(y), num(z), guard))


def break_row(x, row, guard=""):
    """The mod's own splash shot on a hidden hit rectangle."""
    return shot("SunObjectiveKillProjectile", x, FOOT_Y + row * CELL_Y, 0, guard)


def place(slot, col, row, guard=""):
    return act("spawn_grid", "Type:custom_spend_%d, SetPosition, IgnoreGridLayers, mX:%d, mY:%d%s" % (slot, col, row, guard))


def lock_x(age):
    """A point all nine hit rectangles of a row of locks share."""
    return X0 + LOCK_SHIFT[age] + 8 * CELL_X + 32


def mark_x(age):
    return X0 + MARK_COL * CELL_X + MARK_SHIFT[age] + 32


def tap_script():
    """Counts the taps: p1 .. p6, one state at a time, newest first so that a tap moves one step only."""
    here = ", OnXLocation:%d" % TAP_COL
    out = [act("add_global_state", "Type:rl_first" + here),
           act("remove_global_state", "Type:rl_first, HasGlobalState:rl_paid" + here)]
    starts, total = {}, 0
    for i, age in enumerate(AGES):
        if i:
            total += age["taps"]
            starts[total] = i
    for n in range(TAPS, 0, -1):
        state = "rl_first" if n == 1 else "rl_p%d" % (n - 1)
        guard = ", HasGlobalState:%s%s" % (state, here)
        if n in starts:
            i = starts[n]
            x, y = grid_center(HUB_COL[i], HUB_ROW)
            # InstantTrapTriggerProj falls 2000 board units a second
            out.append(shot("InstantTrapTriggerProj", x, y, 2000 * AGES[i]["research"], guard))
        if n < TAPS:
            out.append(act("add_global_state", "Type:rl_p%d%s" % (n, guard)))
        if n == 1:
            out.append(act("add_global_state", "Type:rl_paid" + guard))
        if n == TAPS:
            # The meter is full: break the hidden gravestone that plants a Contain-mint over the battery (DARK2).
            gx, gy = FOOT_X + 29 * CELL_X, FOOT_Y + 2 * CELL_Y
            out += [shot("SunObjectiveKillProjectile", gx, gy, 0, guard) for _ in range(10)]
        out.append(act("remove_global_state", "Type:%s%s" % (state, guard)))
    return out


def age_script(i):
    here = ", OnXLocation:%d" % (HUB_COL[i] + 1)
    out = [act("add_global_state", "Type:rl_%s%s" % (AGES[i]["key"], here))]
    for r in range(ROWS):
        out.append(break_row(mark_x(i - 1), r, here))
        out.append(break_row(lock_x(i), r, here))
        out.append(place(MARK[i], MARK_COL, r, here))
        if i + 1 in LOCK:
            out += [place(LOCK[i + 1], c, r, here) for c in range(COLS)]
    if i == 1:      # the first age that has upgrades starts the clock
        x, y = grid_center(CLOCK_COL, HUB_ROW)
        out.append(shot("InstantTrapTriggerProj", x, y, 200, here))
    if i - 1 in SWEEPER:
        out.append(place(SWEEPER[i - 1], MARK_COL, 1, here))
    return out


def clock_script():
    x, y = grid_center(CLOCK_COL, HUB_ROW)
    return [shot("InstantTrapTriggerProj", x, y, 2000 * CLOCK, ", OnXLocation:%d" % (CLOCK_COL + 1))]


def upgrade_script():
    """Runs on every plant group the sweep meets. First pass: note the vine, mark the unit, use the vine up.
    Second pass: the marked unit stands alone and turns into the next one."""
    vine = "Include[%s]" % UPGRADE_CARD
    out = [act("add_global_state", "Type:rl_alone"),
           act("remove_global_state", "Type:rl_alone, " + vine, "Target")]
    for unit, grown, _age, full in UPGRADES:
        ready = "Include[%s], HasState:rl_up, HasGlobalState:rl_alone" % unit
        if full:        # unhurt stays unhurt although the new unit has more hit points; a hurt one is not healed
            out.append(act("transform", "TransformArgs[Plant, %s], HpAbove:%d, %s" % (grown, full - 1, ready), "Target"))
            ready = "HpBelow:%d, %s" % (full, ready)
        out.append(act("transform", "TransformArgs[Plant, %s, KeepHP], %s" % (grown, ready), "Target"))
    for i in range(1, len(AGES)):
        out.append(act("add_global_state", "Type:rl_vine%d, %s, HasGlobalState:rl_%s" % (i, vine, AGES[i]["key"]), "Target"))
    for unit, _grown, age, _full in UPGRADES:
        can = "Include[%s], HasGlobalState:rl_vine%d" % (unit, age)
        out.append(act("add_global_state", "Type:rl_used, " + can, "Target"))
        out.append(act("add_state", "Type:rl_up, " + can, "Target"))
    out.append(act("destroy", "%s, HasGlobalState:rl_used" % vine, "Target"))
    for s in ["rl_used"] + ["rl_vine%d" % i for i in range(1, len(AGES))]:
        out.append(act("remove_global_state", "Type:" + s))
    return out


# -------------------------------------------------------------------------------------------- backgrounds
# StageModule draws a world in three textures; at 1.28 px per board unit their middles are here.
PIECES = [("TEXTURE_LEFT", -278 / 1.28 / 2), ("TEXTURE", 400), ("TEXTURE_RIGHT", 800 + 673 / 1.28 / 2)]


def backgrounds():
    traps, shots, slot = [], [], 0
    for i, age in enumerate(AGES):
        if not i:
            continue
        for k, (suffix, x) in enumerate(PIECES):
            slot += 1
            name = "RL_Background_%s_%d" % (age["key"], k + 1)
            y = 300
            hub = FOOT_X + HUB_COL[i] * CELL_X, FOOT_Y + HUB_ROW * CELL_Y
            x = round(x, 1)
            traps.append(trap("TrapTile_%d" % slot, name, (round(x - hub[0], 1), y - hub[1], 0)))
            od = {
                "ClassName": "Projectile", "BaseDamage": 1, "DiesOnImpact": True, "HasShadow": True,
                "ShadowImage": "%s_%s" % (age["art"], suffix),
                "CollisionFlags": [], "DamageFlags": ["no_flash"],
                "InitialVelocity": vec(0, 0, 0), "InitialAcceleration": vec(0, 0, 0), "InitialScale": rng(1),
            }
            if i in SWEEPER:    # it leaves when the next age puts its sweeper in this strip
                od["CollisionFlags"] = ["griditems"]
                od["CollisionRect"] = {"mX": round(SWEEP_AT[i] + 5 - x, 1), "mY": -20, "mWidth": 20, "mHeight": 40}
            shots.append({"objclass": "ProjectilePropertySheet", "aliases": [name], "objdata": od})
    return traps + shots


# -------------------------------------------------------------------------------------------------- waves
WAVES, FLAG = 24, 6
# basic, cone, bucket, small, two specials, big one: every age has the same seven roles
ARMY = {
    "stone": ["dino", "dino_armor1", "dino_armor2", "dino_imp", "dino_bully", "dino_armor3", "dino_gargantuar"],
    "tool": ["mummy", "mummy_armor1", "mummy_armor2", "egypt_imp", "explorer", "pharaoh", "egypt_gargantuar"],
    "bronze": ["lostcity", "lostcity_armor1", "lostcity_armor2", "lostcity_imp", "lostcity_excavator", "lostcity_jane",
               "lostcity_gargantuar"],
    "iron": ["dark", "dark_armor1", "dark_armor2", "dark_imp", "dark_imp_dragon", "dark_armor3", "dark_gargantuar"],
}
SUN = [25, 50, 50, 25, 50, 100, 250]
# how many of each role a wave holds (basic, cone, bucket, small, special 1, special 2, big)
PLAN = [
    (1, 0, 0, 0, 0, 0, 0), (2, 0, 0, 0, 0, 0, 0), (2, 1, 0, 0, 0, 0, 0), (3, 1, 0, 0, 0, 0, 0),
    (3, 1, 0, 1, 0, 0, 0), (4, 2, 0, 2, 1, 0, 0),
    (3, 1, 0, 0, 0, 0, 0), (3, 2, 0, 1, 0, 0, 0), (3, 1, 1, 1, 0, 0, 0), (3, 2, 0, 0, 1, 0, 0),
    (4, 2, 1, 1, 0, 0, 0), (4, 2, 1, 2, 1, 1, 0),
    (4, 2, 1, 0, 0, 0, 0), (4, 2, 1, 1, 1, 0, 0), (4, 3, 1, 2, 0, 1, 0), (4, 3, 2, 0, 1, 0, 0),
    (4, 3, 2, 2, 1, 1, 0), (5, 3, 2, 2, 1, 1, 1),
    (5, 3, 2, 0, 1, 0, 0), (5, 3, 2, 2, 1, 1, 0), (5, 4, 3, 0, 2, 1, 0), (5, 4, 3, 3, 1, 1, 0),
    (5, 4, 4, 2, 2, 2, 1), (5, 5, 4, 4, 3, 2, 2),
]
COST = [PRICE * a.get("taps", 0) for a in AGES]
HINTS = {   # age -> {wave index: line shown when the wave starts}
    0: {0: "RISE OF THE LAWN: ZOMBIES CARRY THE SUN", 2: "TAP THE SUN BATTERY: %d SUN BRINGS THE TOOL AGE" % COST[1],
        6: "STONE AGE: THE TOOL AGE COSTS %d SUN" % COST[1], 12: "STONE AGE: THE TOOL AGE COSTS %d SUN" % COST[1]},
    1: {5: "TOOL AGE: POWER VINE OVER A PLANT UPGRADES IT", 7: "POWER VINE OVER A PLANT UPGRADES IT",
        9: "THE BRONZE AGE COSTS %d SUN" % COST[2], 12: "TOOL AGE: THE BRONZE AGE COSTS %d SUN" % COST[2]},
    2: {12: "BRONZE AGE: THE IRON AGE COSTS %d SUN" % COST[3], 15: "THE IRON AGE COSTS %d SUN" % COST[3]},
    3: {18: "IRON AGE: LAST SIEGE"},
}


def waves():
    objs, order = [], []
    for w, plan in enumerate(PLAN):
        names = []
        for i, age in enumerate(AGES):
            groups = {}
            for role, count in enumerate(plan):
                groups.setdefault(SUN[role], []).extend([ARMY[age["key"]][role]] * count)
            part = 0
            for sun, zombies in sorted(groups.items()):
                # one zombie a marker and five markers: a bigger group comes in more than one step
                for at in range(0, len(zombies), ROWS):
                    alias = "W%02d_%s_%d" % (w + 1, age["key"], part + 1)
                    od = {"GridTypes": [rtid("custom_spend_%d" % MARK[i], "GridItemTypes")],
                          "SuppressActionIfNoGridItemsFound": True, "AdditionalPlantfood": 0,
                          "ZombieSpawnWaitTime": part * 3,
                          "ForcedCondition": {"Condition": "suncarrier%d" % sun, "Duration": 99999},
                          "Zombies": [{"Type": rtid(z, "ZombieTypes")} for z in zombies[at:at + ROWS]]}
                    if part == 0 and w in HINTS[i]:
                        od["WaveStartMessage"] = HINTS[i][w]
                    objs.append({"objclass": "SpawnZombiesFromGridItemSpawnerProps", "aliases": [alias], "objdata": od})
                    names.append(rtid(alias))
                    part += 1
        order.append(names)
    objs.append({"objclass": "WaveManagerProperties", "aliases": ["WaveManager"], "objdata": {
        "FlagWaveInterval": FLAG, "WaveCount": WAVES, "WaveSpendingPointIncrement": 0, "WaveSpendingPoints": 0,
        "ZombieCountdownHugeWaveDelay": 5, "Waves": order}})
    return objs


# -------------------------------------------------------------------------------------------------- level
def build():
    hubs = []
    for i, col in HUB_COL.items():
        first = (i - 1) * len(PIECES)
        hubs += [{"GridX": col, "GridY": HUB_ROW, "TypeName": "traptile_%d" % (first + k + 1)} for k in range(len(PIECES))]
        hubs.append({"GridX": col, "GridY": HUB_ROW, "TypeName": "custom_sunobjective_kill"})
    objects = [
        {"objclass": "LevelDefinition", "objdata": {
            "Name": "Rise of the Lawn",
            "Description": "Kill zombies for sun, tap the battery to pay for the next age, and vine over a plant to upgrade it.",
            "LevelNumber": 1, "StartingSun": 600, "Loot": rtid("DefaultLoot", "LevelModules"),
            "StageModule": rtid(AGES[0]["stage"], "LevelModules"),
            "ResourceGroupNames": [a["group"] for a in AGES if "group" in a] + UPGRADE_ONLY_GROUPS,
            "Modules": [rtid("StandardIntro", "LevelModules"), rtid("DefaultZombieWinCondition", "LevelModules"),
                        rtid("ZombiesDeadWinCon", "LevelModules"), rtid("DinoMowers", "LevelModules"),
                        rtid("SeedBank"), rtid("Battery"), rtid("Hidden"), rtid("NewWaves")]}},
        {"objclass": "SeedBankProperties", "aliases": ["SeedBank"], "objdata": {
            "SelectionMethod": "preset", "OverrideSeedSlotsCount": len(CARDS),
            "PresetPlantList": [{"PlantType": p} for p, _ in CARDS]}},
        {"objclass": "ProtectThePlantChallengeProperties", "aliases": ["Battery"], "objdata": {
            "MustProtectCount": 1, "Plants": [
                {"GridX": 29, "GridY": 5, "Level": PRICE_LEVEL, "PlantType": "sunobjective_setup"},
                {"GridX": 29, "GridY": 8, "PlantType": "sunobjective_dummy"}]}},
        {"objclass": "InitialGridItemProperties", "aliases": ["Hidden"], "objdata": {"InitialGridItemPlacements": [
            {"GridX": 27, "GridY": 2, "TypeName": "custom_spend_%d" % METER},
            {"GridX": 28, "GridY": 5, "TypeName": "sunobjective_trap"},
            {"GridX": 28, "GridY": 5, "TypeName": "custom_sunobjective_kill"},
            {"GridX": 29, "GridY": 2, "TypeName": "gravestone_containmintX29Y5"},
            {"GridX": CLOCK_COL, "GridY": HUB_ROW, "TypeName": "traptile_10"},
            {"GridX": CLOCK_COL, "GridY": HUB_ROW, "TypeName": "custom_sunobjective_kill"}] + hubs + [
            {"GridX": MARK_COL, "GridY": r, "TypeName": "custom_spend_%d" % MARK[0]} for r in range(ROWS)] + [
            {"GridX": c, "GridY": r, "TypeName": "custom_spend_%d" % LOCK[1]} for r in range(ROWS) for c in range(COLS)]}},
        {"objclass": "WaveManagerModuleProperties", "aliases": ["NewWaves"], "objdata": {
            "WaveManagerProps": rtid("WaveManager")}},
        staff(METER, Hitpoints=10000 * TAPS, HitRectOffsetX=-4273, HitRectOffsetWidth=-30,
              PopAnimRenderOffset={"x": 2168, "y": 28},
              PlantingRestrictions={"BlockedPlantingReason": "PLANTING_NOT_ON_CRATERS", "ListType": "includelist", "List": []},
              DamagePhases={"Phases": [
                  {"Layers": ["solar_battery_empty"], "StartAtHealthPercent": 0.901}] + [
                  {"Layers": ["solar_battery_gauge_%d" % k], "StartAtHealthPercent": round(0.901 - k / 10, 3) if k < 9 else 0}
                  for k in range(1, 10)]}),
    ]
    for i, slot in LOCK.items():
        objects.append(staff(slot, HitRectOffsetX=LOCK_SHIFT[i], HitRectOffsetWidth=(COLS - 1) * CELL_X, PlantingRestrictions={
            "BlockedPlantingReason": "PLANTING_NOT_ON_CRATERS", "ListType": "includelist",
            "List": [p for p, a in CARDS if a < i]}))
    for i, slot in MARK.items():
        objects.append(staff(slot, HitRectOffsetX=MARK_SHIFT[i]))
    for i, slot in SWEEPER.items():    # three pieces, one hit point each
        objects.append(staff(slot, Hitpoints=len(PIECES), HitRectOffsetX=SWEEP_AT[i] - X0 - MARK_COL * CELL_X,
                             HitRectOffsetWidth=-34))
    objects.append(trap("CustomSunObjectiveKill", "RL_Script", SCRIPT_OFFSET + (0,)))
    objects.append({"objclass": "SnowieProjectileProps", "aliases": ["RL_Script"], "objdata": {
        "ClassName": "SnowieProjectile", "BaseDamage": 0, "DiesOnImpact": True, "HasShadow": False,
        "CollisionFlags": ["ground"], "DamageFlags": ["no_flash"], "InitialVelocity": vec(0, 0, -2000),
        "InitialScale": rng(0), "CollisionRect": {"mX": -15, "mY": -15, "mWidth": 30, "mHeight": 30},
        "EntitiesToSpawn": tap_script() + sum((age_script(i) for i in range(1, len(AGES))), []) + clock_script()}})
    # The upgrade sweep: one invisible shot down over all five rows each time the clock sets its trap off.
    objects.append(trap("TrapTile_10", "RL_Upgrade", (488 - FOOT_X - CLOCK_COL * CELL_X, 100 - FOOT_Y - HUB_ROW * CELL_Y, 0)))
    objects.append({"objclass": "SnowieProjectileProps", "aliases": ["RL_Upgrade"], "objdata": {
        "ClassName": "SnowieProjectile", "BaseDamage": 0, "DiesOnImpact": False, "HasShadow": False,
        "CollisionFlags": ["plants"], "DamageFlags": ["no_flash"], "InitialVelocity": vec(0, 1200, 0),
        "InitialScale": rng(0), "CollisionRect": {"mX": -288, "mY": -20, "mWidth": 576, "mHeight": 40},
        "EntitiesToSpawn": upgrade_script()}})
    objects += backgrounds() + waves()
    return {"version": 1, "objects": objects}


def dumps(level):
    """One object a line: small enough for the phone, and a change shows up as the objects it touches."""
    lines = [json.dumps(o, ensure_ascii=False, separators=(",", ":")) for o in level["objects"]]
    return '{"version": %d, "objects": [\n%s\n]}\n' % (level["version"], ",\n".join(lines))


if __name__ == "__main__":
    with open(OUT, "w", encoding="utf-8", newline="\n") as fh:
        fh.write(dumps(build()))
    print("wrote", os.path.relpath(OUT))
