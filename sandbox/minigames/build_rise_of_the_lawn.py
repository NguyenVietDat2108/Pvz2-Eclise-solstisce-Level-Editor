#!/usr/bin/env python3
"""Writes rise_of_the_lawn.json, the "Rise of the Lawn" minigame: ten periods in the order of history, one flag each.

The level runs in the original mod too, so it may only hold what the shipped mod already knows: its object classes, its
registered grid item types and its own art, music and mowers. There is no custom module here. Every rule is put together
from parts the mod's own levels use:

  * the solar battery of the "spend sun" levels (sunobjective_setup + custom_spend_N, see DARK2 and EGYPT_NIGHT3),
  * a hidden grid item that a wave puts far off the lawn (INSCRYPTION) and trap tiles that answer to grid items (TIME_CRACK),
  * the small script a SnowieProjectileProps carries in EntitiesToSpawn (libSnowie 0x3b878).

One period is WAVES_PER_FLAG waves, and the last of them is its flag wave:
  * a tap on the battery pays one part of the sun bar. A full bar breaks, so it leaves the screen;
  * the flag wave looks for the bar. If it is still there, a death_cannon comes out of it and the level is lost (this is how
    the mod's own levels hold a player to the price). So a period can only end with a full bar;
  * the first wave of the next period puts a hidden "clock" item next to that period's hub. The traps of the hub answer to
    it: one shot carries the new lawn, the other is RL_Script, which puts the empty bar back, changes the mowers and the
    music, and opens cards.
  Taps after the bar is full count for the next bar.

Every card has a fixed tier (the Level of its seed packet), so the tier picked in the almanac does not count, and later
periods open cards of a higher tier. No script touches a plant: a script's "transform" gives the player's own tier (libSnowie
0xaee4c), and destroying one plant of a cell that holds more crashes the game (loop at libSnowie 0xb1760).

The file has to be written with one value on each line. The same level written with whole objects on one line closes the app
while it starts (tried on a device: equal objects, only the line breaks differ).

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


def foot(col, row):
    return FOOT_X + col * CELL_X, FOOT_Y + row * CELL_Y


def num(v):
    return "%g" % v


# --------------------------------------------------------------------------------------------- the ten periods
# Sun for one tap: the level of sunobjective_setup picks it (PLANTLEVELS), and the bar shows the same number.
PRICE = 250
PRICE_LEVEL = [50, 100, 150, 200, 250, 300, 400, 500, 1000, 5000].index(PRICE) + 1
WAVES_PER_FLAG = 5
# taps: parts of the sun bar. zombies: basic, cone, bucket, flag, special 1, special 2, big one.
PERIODS = [
    {"key": "dino", "name": "JURASSIC MARSH", "taps": 2, "mower": ("DINO", "Dino"), "track": None,
     "about": "RAPTORS KICK ZOMBIES FORWARD",
     "zombies": ["dino", "dino_armor1", "dino_armor2", "dino_flag", "dino_imp", None, None]},
    {"key": "iceage", "name": "FROSTBITE CAVES", "taps": 2, "mower": ("ICEAGE", "Iceage"), "track": "08_IceAge",
     "art": "ICEAGE", "group": "Iceage_Compressed", "about": "ICE WINDS FREEZE PLANTS, PEPPER-PULT WARMS THEM",
     "zombies": ["iceage", "iceage_armor1", "iceage_armor2", "iceage_flag", "iceage_hunter", None, None]},
    {"key": "egypt", "name": "ANCIENT EGYPT", "taps": 5, "mower": ("EGYPT", "Egypt"), "track": "02_Egypt",
     "art": "EGYPT", "group": "Egypt_Compressed", "about": "SANDSTORMS CARRY ZOMBIES IN",
     "zombies": ["mummy", "mummy_armor1", "mummy_armor2", "mummy_flag", "explorer", None, None]},
    {"key": "dark", "name": "DARK AGES", "taps": 5, "mower": ("DARK", "Dark"), "track": "06_DarkAges",
     "art": "DARK", "group": "Dark_Compressed", "about": "ZOMBIES CLIMB OUT OF THE TOMBSTONES",
     "zombies": ["dark", "dark_armor1", "dark_armor2", "dark_flag", "dark_imp_dragon", None, "dark_gargantuar"]},
    {"key": "lostcity", "name": "LOST CITY", "taps": 5, "mower": ("LOSTCITY", "LostCity"), "track": "09_LostCity",
     "art": "LOSTCITY", "group": "LostCity_Compressed", "about": "PILOTS DROP IN BY PARACHUTE",
     "zombies": ["lostcity", "lostcity_armor1", "lostcity_armor2", "lostcity_flag", "lostcity_excavator", None, "lostcity_gargantuar"]},
    {"key": "pirate", "name": "PIRATE SEAS", "taps": 5, "mower": ("PIRATE", "Pirate"), "track": "03_Pirate",
     "art": "PIRATE", "group": "Pirate_Compressed", "about": "RAIDING PARTIES SWING ABOARD",
     "zombies": ["pirate", "pirate_armor1", "pirate_armor2", "pirate_flag", "barrelroller", None, None]},
    {"key": "cowboy", "name": "WILD WEST", "taps": 7, "mower": ("WILDWEST", "West"), "track": "04_WildWest",
     "art": "OLDWEST", "group": "West_Compressed", "about": "STAMPEDE: BULLS AND CHICKENS",
     "zombies": ["cowboy", "cowboy_armor1", "cowboy_armor2", "cowboy_flag", "chicken_farmer", "west_bull", None]},
    {"key": "eighties", "name": "NEON MIXTAPE TOUR", "taps": 7, "mower": ("EIGHTIES", "Eighties"),
     "track": "11_NMT_SodaJerk", "art": "EIGHTIES", "group": "Eighties_Compressed", "about": "EVERY JAM WAKES ITS OWN ZOMBIES",
     "zombies": ["eighties", "eighties_armor1", "eighties_armor2", "eighties_flag", "eighties_punk", "eighties_mc", None]},
    {"key": "modern", "name": "MODERN DAY", "taps": 7, "mower": ("MODERN", "Modern"), "track": "17_Modern",
     "art": "FRONTLAWN", "group": "FrontLawn", "about": "PORTALS BRING OLD ZOMBIES BACK",
     "zombies": ["tutorial", "tutorial_armor1", "tutorial_armor2", "tutorial_flag", "modern_newspaper", "modern_allstar", None]},
    {"key": "future", "name": "FAR FUTURE", "taps": 7, "mower": ("FUTURE", "Future"), "track": "05_Future",
     "art": "FUTURE_TEMP", "group": "Future_Compressed", "about": "THE BOT SWARM FALLS FROM THE SKY",
     "zombies": ["future", "future_armor1", "future_armor2", "future_flag", "future_protector", "mech_cone", "future_gargantuar"]},
]
LAST = len(PERIODS) - 1

# Cards in seed bank order: plant, the period that opens it, its fixed tier.
CARDS = [("sunflower", 0, 1), ("peashooter", 0, 1), ("wallnut", 0, 1), ("pepperpult", 1, 1), ("potatomine", 1, 1),
         ("snapdragon", 4, 2), ("repeater", 4, 2), ("melonpult", 7, 3), ("tallnut", 7, 3)]
OPENINGS = sorted({p for _, p, _ in CARDS if p})

# ------------------------------------------------------------------------------------------- hidden grid items
# The level may define 11 trap tiles, 10 custom_spend, 10 entity_targeting and a few tombstones. This is who uses which.
METER = {2: 1, 5: 2, 7: 3}                          # taps of a bar -> custom_spend_N
LOCK = {p: 4 + k for k, p in enumerate(OPENINGS)}   # one on every cell: period that takes it away -> custom_spend_N
CLOCK = 7                                       # custom_spend_N that a wave puts next to a hub
SWEEPER = 8                                     # custom_spend_N that a script puts in the way of the old lawn
RECORDS = ["custom_spend_9", "custom_spend_10", "gravestone_1", "gravestone_2", "gravestone_3"] + [
    "gravestonePlantOnDestruction_%d" % n for n in range(1, 6)]
MOWER = "entity_targeting_%d"                   # one for each period, five on the lawn
MOWER_TRAP = "traptile_10"                      # traptile_1 .. 9 carry the lawns

HUB_ROW, HUB_COL = 1, [30 + 2 * p for p in range(len(PERIODS))]     # the clock comes one cell to the right
SCRIPT_OFFSET = (64, -228)                      # RL_Script lands one column right of its trap, as in DARK2
TAP_COL = 29                                    # column where the script of a tap lands
RECORD_COL, RECORD_ROW = 30, 3                 # every other column: a smash reaches the next cell
METER_AT = (27, 2)
METER_HIT = (FOOT_X + 28 * CELL_X - 4352, FOOT_Y + 5 * CELL_Y - 228)     # where sunobjective_trap fires at the bar
# Hidden items keep their hit rectangle far off the lawn, like the bar of DARK2 does, so no pea or zombie meets them.
LOCK_SHIFT = {p: 6000 + 1200 * k for k, p in enumerate(OPENINGS)}

PARKED_X = 168                                  # where LawnMower waits; its art starts 118, 135 up and left of its foot
MOWER_COL, MOWER_TRAP_COL = 21, 22
MOWER_HIT = [116, 178]                          # two places in turn, so breaking the old mower spares the new one
MOWER_HIT_WIDTH = 20
# The picture of a lawn is a projectile that waits for a sweeper. Its collision rectangle has to be near the board (a shot
# is taken away when that leaves it, 0xc9e850), so it is a strip left of the lawn: two strips in turn, one column apart.
SWEEP_COL, SWEEP_AT, SWEEP_WIDTH = 9, -130, 30


def strip(p):
    return SWEEP_AT + p % 2 * CELL_X


def staff(slot, **over):
    """A hidden GridItem_HealerStaff, the class of the custom_spend_N slots. Without a PopAnimDeathAnim it is gone at once when
    it breaks; with one it stays, and still counts as a grid item, until the animation is over. Only the bar has one."""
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
        "PopAnimRigClass": "HealerStaffAnimRig", "Regenerates": False,
    }
    od.update(over)
    return {"objclass": "GridItemHealerStaffProps", "aliases": ["CustomSpend_%d" % slot], "objdata": od}


def trap(alias, projectile, offset, **over):
    """A hidden trap tile. The clock of its hub, one cell to the right, sets it off."""
    od = {
        "Height": "ground", "PopAnim": "POPANIM_BACKGROUNDS_BOULDERTILE",
        "PopAnimRenderOffset": {"x": 99999, "y": 99999}, "PopAnimRigClass": "EffectAnimRig_SwitchTile",
        "TileBaseAnimation": "bouldertile",
        "ProjectileFireOriginOffset": {"x": offset[0], "y": offset[1], "z": offset[2]},
        "ProjectileTypeToSpawn": rtid(projectile), "TimeBetweenTriggersInSeconds": 99999,
        "TriggerRect": {"mX": 44, "mY": -60, "mWidth": 40, "mHeight": 60}, "TriggeringEntityTypes": ["griditem"],
    }
    od.update(over)
    return {"objclass": "GridItemProjectileTrapProps", "aliases": [alias], "objdata": od}


# ------------------------------------------------------------------------------------------------ scripts
def act(kind, args, owner="Projectile"):
    return {"ActionType": kind, "ActionArgs": args, "ActionOwner": owner, "ActivateOn": "Collision"}


def shot(kind, x, y, z=0, guard=""):
    return act("spawn_projectile", "Type:%s, SetPosition, mX:%s, mY:%s, mZ:%s%s" % (kind, num(x), num(y), num(z), guard))


def smash(x, y, guard=""):
    """The mod's own splash shot (10500) on a hidden hit rectangle in one of the five rows. It has to start on the ground:
    a shot that is still in the air off the board is taken away (0xc9e850)."""
    return shot("SunObjectiveKillProjectile", x, y, 0, guard)


def place(kind, col, row, guard=""):
    return act("spawn_grid", "Type:%s, SetPosition, IgnoreGridLayers, mX:%d, mY:%d%s" % (kind, col, row, guard))


def lock_x(period):
    """A point all nine hit rectangles of a row of locks share."""
    return X0 + LOCK_SHIFT[period] + 8 * CELL_X + 32


# The sun bar is a counter kept in one global state at a time: rl_left6 .. rl_left1 are the parts still to pay, rl_full is a
# paid bar and rl_ahead1 .. are taps for the next one.
AHEAD = 4
STEPS = ["rl_left%d" % n for n in range(max(METER), 0, -1)] + ["rl_full"] + ["rl_ahead%d" % n for n in range(1, AHEAD + 1)]
FULL = STEPS.index("rl_full")


def tap_script():
    out = []
    for i in range(len(STEPS) - 1, 0, -1):      # last step first, so a tap moves one step only
        guard = ", HasGlobalState:%s, OnXLocation:%d" % (STEPS[i - 1], TAP_COL)
        out += [act("add_global_state", "Type:%s%s" % (STEPS[i], guard)),
                act("remove_global_state", "Type:%s%s" % (STEPS[i - 1], guard))]
    return out


def period_script(p):
    here = ", OnXLocation:%d" % (HUB_COL[p] + 1)
    taps = PERIODS[p]["taps"]
    out = []
    if p == 0:      # nothing of an earlier try may be left
        out += [act("remove_global_state", "Type:%s%s" % (s, here)) for s in STEPS]
        out.append(act("add_global_state", "Type:%s%s" % (STEPS[FULL - taps], here)))
    else:
        out.append(place("custom_spend_%d" % METER[taps], *METER_AT, guard=here))
        for ahead in range(AHEAD + 1):
            paid = STEPS[FULL + ahead]
            guard = ", HasGlobalState:%s%s" % (paid, here)
            out.append(act("add_global_state", "Type:%s%s" % (STEPS[FULL - taps + ahead], guard)))
            out += [smash(*METER_HIT, guard=guard)] * min(ahead, taps)
            out.append(act("remove_global_state", "Type:%s%s" % (paid, guard)))
        out += [smash(*foot(RECORD_COL + 2 * i, RECORD_ROW), guard=here) for i, r in enumerate(records()) if r[0] == p]
        if p > 1:
            out.append(place("custom_spend_%d" % SWEEPER, SWEEP_COL + (p - 1) % 2, 1, guard=here))
        for row in range(ROWS):
            out += [smash(MOWER_HIT[(p - 1) % 2] + MOWER_HIT_WIDTH / 2, FOOT_Y + row * CELL_Y, guard=here),
                    place(MOWER % (p + 1), MOWER_COL, row, guard=here), place(MOWER_TRAP, MOWER_TRAP_COL, row, guard=here)]
        if p in LOCK:
            nxt = [o for o in OPENINGS if o > p][:1]
            for row in range(ROWS):
                out.append(smash(lock_x(p), FOOT_Y + row * CELL_Y, guard=here))
                out += [place("custom_spend_%d" % LOCK[o], c, row, guard=here) for o in nxt for c in range(COLS)]
    clock = foot(HUB_COL[p] + 1, HUB_ROW)
    out.append(smash(*clock, guard=here))
    return out


# -------------------------------------------------------------------------------------- lawns, mowers and music
def track(p, verb):
    return "%s_MusicWorld_Track_%s_Once" % (verb, PERIODS[p]["track"])


def records():
    """(period, sound) of the hidden items that play a sound when a script breaks them. The lawn of a period stops its music.
    The game handles a script's shots from the last to the first, so the stage's music stops before the first track starts."""
    plays = [(p, track(p, "Play")) for p in range(1, len(PERIODS))]
    return [plays[0], (1, "Stop_Music_World")] + plays[1:]


def lawns():
    """StageModule draws a world in three textures. The level has nine trap tiles for nine worlds, so only the middle one
    changes: it holds the whole lawn (board x 0 .. 800)."""
    traps, shots = [], []
    x, y = 400, FOOT_Y + CELL_Y + 2
    for p in range(1, len(PERIODS)):
        name = "RL_Lawn_%s" % PERIODS[p]["key"]
        hub = foot(HUB_COL[p], HUB_ROW)
        traps.append(trap("TrapTile_%d" % p, name, (x - hub[0], y - hub[1], 0)))
        od = {
            "ClassName": "Projectile", "BaseDamage": 1, "DiesOnImpact": True, "HasShadow": True,
            "ShadowImage": "IMAGE_BACKGROUNDS_%s_TEXTURE" % PERIODS[p]["art"],
            "CollisionFlags": [], "DamageFlags": ["no_flash"],
            "InitialVelocity": vec(0, 0, 0), "InitialAcceleration": vec(0, 0, 0), "InitialScale": rng(1),
        }
        if p < LAST:    # it leaves, and its music stops, when the next period puts a sweeper in its strip
            od["CollisionFlags"] = ["griditems"]
            od["CollisionRect"] = {"mX": strip(p) + 5 - x, "mY": -20, "mWidth": SWEEP_WIDTH - 10, "mHeight": 40}
            od["ImpactSoundEvent"] = track(p, "Stop")
        shots.append({"objclass": "ProjectilePropertySheet", "aliases": [name], "objdata": od})
    return traps + shots


def mower(p):
    """What stands in front of the house: only the look of a world's mower. RL_Mower does the work."""
    art, _ = PERIODS[p]["mower"]
    x, y = foot(MOWER_COL, 0)
    od = {
        "PopAnim": "POPANIM_MOWERS_MOWER_%s" % art, "PopAnimIdleAnim": "idle",
        "PopAnimRenderOffset": {"x": x - (PARKED_X - 118), "y": 113}, "PopAnimRenderScale": {"x": 1, "y": 1},
        "HitRectOffsetX": MOWER_HIT[p % 2] - X0 - MOWER_COL * CELL_X, "HitRectOffsetWidth": MOWER_HIT_WIDTH - CELL_X,
        "Hitpoints": 100, "Regenerates": False, "Teams": ["plants"],
        "Actions": [{"Type": "damage", "TargetArea": "circle", "TeamsToAffect": ["zombies"], "EntitiesToAffect": ["zombie"],
                     "Damage": 0, "SecondsBetweenEffects": 99999, "RangeInGridSquares": 0}],
    }
    return {"objclass": "GridItemEntityTargetingProps", "aliases": ["EntityTargeting_%d" % (p + 1)], "objdata": od}


def mower_run():
    x, _ = foot(MOWER_TRAP_COL, 0)
    return [
        trap("TrapTile_10", "RL_Mower", (90 - x, 0, 0), TriggeringEntityTypes=["zombie"],
             TriggerRect={"mX": PARKED_X - 20 - x, "mY": -60, "mWidth": 40, "mHeight": 60}),
        {"objclass": "ProjectilePropertySheet", "aliases": ["RL_Mower"], "objdata": {
            "ClassName": "Projectile", "BaseDamage": 30000, "DiesOnImpact": False, "HasShadow": False,
            "CollisionFlags": ["ground_zombies", "off_ground_zombies", "griditems"], "DamageFlags": ["no_flash"],
            "InitialVelocity": vec(330, 0, 0), "InitialAcceleration": vec(0, 0, 0), "InitialScale": rng(1),
            "AttachedPAM": "POPANIM_MOWERS_MOWER_TUTORIAL", "AttachedPAMOffset": {"x": -118, "y": -113},
            "AttachedPAMAnimationToPlay": ["animation"], "ImpactSoundEvent": "Play_Lawn_Lawnmower",
            "ImpactSoundThrottleTimer": 3, "CollisionRect": {"mX": -20, "mY": -40, "mWidth": 60, "mHeight": 40}}}]


def record_items():
    out = []
    for name, (_, sound) in zip(RECORDS, records()):
        kind, n = name.rsplit("_", 1)
        if kind == "custom_spend":
            out.append(staff(int(n), BreakEffectSound=sound))
            continue
        od = {"ArtCenter": {"x": 99999, "y": 99999}, "PopAnim": "POPANIM_GRAVESTONES_DARK_PLANTFOOD", "DamageStateCount": 1,
              "PopAnimRenderScale": {"x": 0, "y": 0}, "HitRectOffsetX": 10, "HitRectOffsetWidth": -30, "Hitpoints": 100,
              "BreakEffect": "", "BreakEffectSound": sound}
        if kind == "gravestone":
            out.append({"objclass": "GridItemGravestonePropertySheet", "aliases": ["Gravestone_" + n], "objdata": od})
        else:
            od["PlantTypeToSpawn"] = "containmint_X29Y2"     # the mod's invisible one-second mint; nothing grows at 29, 2
            out.append({"objclass": "GridItemGravestonePlantOnDestructionPropertySheet",
                        "aliases": ["GravestonePlantOnDestruction_" + n], "objdata": od})
    return out


# -------------------------------------------------------------------------------------------------- waves
SUN = [25, 25, 50, None, 25, 50, 100]         # sun a zombie of each role carries; the flag carrier has none
# how many of each role a wave holds: basic, cone, bucket, flag, special 1, special 2, big one
PLAN = [
    [(1, 0, 0, 0, 0, 0, 0), (2, 0, 0, 0, 0, 0, 0), (2, 1, 0, 0, 0, 0, 0), (2, 1, 0, 0, 1, 0, 0), (3, 1, 0, 1, 1, 0, 0)],
    [(2, 0, 0, 0, 0, 0, 0), (2, 1, 0, 0, 0, 0, 0), (2, 1, 0, 0, 1, 0, 0), (3, 1, 0, 0, 1, 0, 0), (3, 2, 1, 1, 1, 0, 0)],
    [(2, 1, 0, 0, 0, 0, 0), (3, 1, 0, 0, 1, 0, 0), (2, 1, 1, 0, 0, 0, 0), (3, 2, 0, 0, 1, 0, 0), (3, 2, 1, 1, 2, 0, 0)],
    [(2, 1, 0, 0, 0, 0, 0), (3, 2, 0, 0, 1, 0, 0), (3, 1, 1, 0, 1, 0, 0), (3, 2, 1, 0, 1, 0, 0), (3, 2, 1, 1, 2, 0, 1)],
    [(3, 1, 0, 0, 0, 0, 0), (3, 2, 0, 0, 1, 0, 0), (3, 2, 1, 0, 1, 0, 0), (3, 2, 1, 0, 2, 0, 0), (4, 3, 2, 1, 1, 0, 1)],
    [(3, 2, 0, 0, 0, 0, 0), (3, 2, 1, 0, 1, 0, 0), (4, 2, 1, 0, 1, 0, 0), (3, 2, 2, 0, 2, 0, 0), (4, 3, 2, 1, 2, 0, 0)],
    [(3, 2, 0, 0, 0, 0, 0), (4, 2, 1, 0, 1, 0, 0), (3, 2, 1, 0, 1, 1, 0), (4, 2, 2, 0, 1, 1, 0), (4, 3, 2, 1, 2, 2, 0)],
    [(3, 2, 1, 0, 0, 0, 0), (4, 2, 1, 0, 1, 0, 0), (3, 3, 2, 0, 1, 1, 0), (4, 3, 2, 0, 2, 1, 0), (5, 3, 3, 1, 2, 2, 0)],
    [(3, 2, 1, 0, 0, 0, 0), (4, 3, 1, 0, 1, 0, 0), (4, 3, 2, 0, 1, 1, 0), (4, 3, 2, 0, 2, 1, 0), (5, 4, 3, 1, 2, 2, 0)],
    [(4, 2, 1, 0, 0, 0, 0), (4, 3, 1, 0, 1, 1, 0), (4, 3, 2, 0, 1, 1, 0), (5, 3, 3, 0, 1, 1, 1), (5, 4, 3, 1, 2, 2, 2)],
]


def zombies(*names):
    return [{"Type": rtid(n, "ZombieTypes")} for n in names]


def gimmick(p, w):
    """The wave actions only this period has, from the mod's own levels: [(objclass, objdata)] for its wave w."""
    key, flag = PERIODS[p]["key"], w == WAVES_PER_FLAG - 1
    if key == "dino":
        rows = {2: [2], 3: [1], 4: [0, 3]}.get(w, [])
        return [("DinoWaveActionProps", {"DinoRow": r, "DinoType": "raptor", "DinoWaveDuration": 2}) for r in rows]
    if key == "iceage":
        rows = {1: [2], 2: [0, 4], 3: [1, 3], 4: [0, 2, 4]}.get(w)
        return [("FrostWindWaveActionProps", {"Winds": [{"Direction": "left", "Row": str(r)} for r in rows]})] if rows else []
    if key == "egypt" and w in (1, 3, 4):
        return [("StormZombieSpawnerProps", {"ColumnStart": 5, "ColumnEnd": 7, "GroupSize": 1, "TimeBetweenGroups": 1,
                                             "Type": "sandstorm", "Zombies": zombies(*["mummy"] * (4 if flag else 2 + (w == 3)))})]
    if key == "dark":
        stones = {0: 3, 2: 3}.get(w)
        if stones:
            return [("SpawnGravestonesWaveActionProps", {
                "GravestonePool": [{"Count": stones, "Type": rtid("gravestone_dark", "GridItemTypes")}],
                "SpawnPositionsPool": [{"mX": c, "mY": r} for c in (5, 6, 7) for r in range(ROWS)],
                "SpawnEffectAnimID": "POPANIM_EFFECTS_TOMBSTONE_DARK_SPAWN_EFFECT",
                "SpawnSoundID": "Play_Zomb_Egypt_TombRaiser_Grave_Rise"})]
        if w in (3, 4):
            return [("SpawnZombiesFromGridItemSpawnerProps", {
                "AdditionalPlantfood": 0, "GridTypes": [rtid("gravestone_dark", "GridItemTypes")],
                "SuppressActionIfNoGridItemsFound": True, "Zombies": zombies(*["dark"] * (6 if flag else 3))})]
    if key == "lostcity" and w in (1, 3, 4):
        return [("ParachuteRainZombieSpawnerProps", {
            "ColumnStart": 4, "ColumnEnd": 7, "GroupSize": 1, "TimeBetweenGroups": "0.5", "TimeBeforeFullSpawn": "1",
            "ZombieFallTime": "1.5", "SpiderZombieName": "lostcity_lostpilot", "SpiderCount": 4 if flag else 2 + (w == 3)})]
    if key == "pirate" and w in (1, 3, 4):
        return [("RaidingPartyZombieSpawnerProps", {"GroupSize": 1, "SwashbucklerCount": 5 if flag else 3, "TimeBetweenGroups": 1})]
    if key == "cowboy" and w in (3, 4):
        return [("SpawnZombiesJitteredWaveActionProps", {
            "AdditionalPlantfood": 0, "Zombies": zombies("west_bull", "chicken_farmer") + (zombies("piano") if flag else [])})]
    if key == "modern" and w in (1, 3):
        spots = {1: [("egypt", 6, 2)], 3: [("dark", 7, 1), ("pirate", 7, 3)]}[w]
        return [("SpawnModernPortalsWaveActionProps", {"PortalColumn": c, "PortalRow": r, "PortalType": t,
                                                       "SpawnEffectAnimID": "", "SpawnSoundID": ""}) for t, c, r in spots]
    if key == "future" and w in (1, 3, 4):
        return [("SpiderRainZombieSpawnerProps", {
            "ColumnStart": 5, "ColumnEnd": 8, "GroupSize": 1, "TimeBetweenGroups": "0.5", "TimeBeforeFullSpawn": "1",
            "ZombieFallTime": "2", "SpiderZombieName": "future_imp", "SpiderCount": 6 if flag else 3 + (w == 3)})]
    return []


JAMS = ["jam_pop", "jam_rap", "jam_punk", "jam_rap", "jam_punk"]       # Neon Mixtape Tour: the genre of each wave


def message(p, w):
    period = PERIODS[p]
    cost = PRICE * period["taps"]
    if w == 0:
        return "%s: %s" % (period["name"], period["about"])
    if w == 1:
        return "TAP THE BATTERY: %d SUN FILLS THE BAR" % cost
    if w == 3:
        return "FILL THE SUN BAR BEFORE THE FLAG!"
    return ""


def waves():
    objs, order = [], []

    def add(names, alias, kind, od):
        objs.append({"objclass": kind, "aliases": [alias], "objdata": od})
        names.append(rtid(alias))

    for p, period in enumerate(PERIODS):
        for w in range(WAVES_PER_FLAG):
            tag, names = "W%02d" % (p * WAVES_PER_FLAG + w + 1), []
            if w == WAVES_PER_FLAG - 1:
                add(names, tag + "_Check", "SpawnZombiesFromGridItemSpawnerProps", {
                    "AdditionalPlantfood": 0, "SuppressActionIfNoGridItemsFound": True,
                    "GridTypes": [rtid("custom_spend_%d" % METER[period["taps"]], "GridItemTypes")],
                    "WaveStartMessage": "THE SUN BAR WAS NOT FULL!", "Zombies": zombies("death_cannon")})
            if w == 0 and p:
                add(names, tag + "_Clock", "SpawnGravestonesWaveActionProps", {
                    "GravestonePool": [{"Count": 1, "Type": rtid("custom_spend_%d" % CLOCK, "GridItemTypes")}],
                    "SpawnPositionsPool": [{"mX": HUB_COL[p] + 1, "mY": HUB_ROW}], "SpawnEffectAnimID": "",
                    "SpawnSoundID": "Play_Zomb_Egypt_TombRaiser_Grave_Rise", "DisplacePlants": True,
                    "RandomPlacement": False, "ShakeScreen": False, "GridClassesToDestroy": []})
            if message(p, w):
                add(names, tag + "_Text", "ParachuteRainZombieSpawnerProps", {
                    "ColumnStart": 5, "ColumnEnd": 7, "GroupSize": 1, "TimeBetweenGroups": "0.2", "ZombieFallTime": "1.5",
                    "SpiderZombieName": "lostcity_lostpilot", "SpiderCount": 0, "WaveStartMessage": message(p, w)})
            groups = {}
            for role, count in enumerate(PLAN[p][w]):
                if count:
                    groups.setdefault(SUN[role], []).extend([period["zombies"][role]] * count)
            for i, (sun, group) in enumerate(sorted(groups.items(), key=lambda g: g[0] or 0)):
                od = {"AdditionalPlantfood": 1 if i == 0 and w == 2 else 0, "Zombies": zombies(*group)}
                if sun:
                    od["ForcedCondition"] = {"Condition": "suncarrier%d" % sun, "Duration": 99999}
                if i == 0 and period["key"] == "eighties":
                    od["NotificationEvents"] = [JAMS[w]]
                add(names, "%s_%d" % (tag, i + 1), "SpawnZombiesJitteredWaveActionProps", od)
            for i, (kind, od) in enumerate(gimmick(p, w)):
                add(names, "%s_Own%d" % (tag, i + 1), kind, od)
            order.append(names)
    objs.append({"objclass": "WaveManagerProperties", "aliases": ["WaveManager"], "objdata": {
        "FlagWaveInterval": WAVES_PER_FLAG, "WaveCount": len(order),
        "SuppressFlagZombie": True, "Waves": order}})
    return objs


# -------------------------------------------------------------------------------------------------- level
def build():
    def at(col, row, kind):
        return {"GridX": col, "GridY": row, "TypeName": kind}

    hidden = [at(*METER_AT, "custom_spend_%d" % METER[PERIODS[0]["taps"]]),
              at(28, 5, "sunobjective_trap"), at(28, 5, "custom_sunobjective_kill")]
    for p in range(len(PERIODS)):
        hidden += [at(HUB_COL[p], HUB_ROW, "traptile_%d" % p)] if p else []
        hidden.append(at(HUB_COL[p], HUB_ROW, "custom_sunobjective_kill"))
    hidden.append(at(HUB_COL[0] + 1, HUB_ROW, "custom_spend_%d" % CLOCK))
    hidden += [at(RECORD_COL + 2 * i, RECORD_ROW, name) for i, name in enumerate(RECORDS)]
    for row in range(ROWS):
        hidden += [at(MOWER_COL, row, MOWER % 1), at(MOWER_TRAP_COL, row, MOWER_TRAP)]
    hidden += [at(c, r, "custom_spend_%d" % LOCK[OPENINGS[0]]) for r in range(ROWS) for c in range(COLS)]

    objects = [
        {"objclass": "LevelDefinition", "objdata": {
            "Name": "Rise of the Lawn",
            "Description": "Ten ages, ten flags. Fill the sun bar in every age before its flag comes.",
            "LevelNumber": 1, "StartingSun": 250, "Loot": rtid("DefaultLoot", "LevelModules"),
            "StageModule": rtid("DinoStage", "LevelModules"),
            "ResourceGroupNames": ["DelayLoad_Background_%s" % p["group"] for p in PERIODS if "group" in p] + [
                "%sMowerGroup" % p["mower"][1] for p in PERIODS] + ["FrontLawnMowerGroup"],
            "Modules": [rtid(m, "LevelModules") for m in (
                "StandardIntro", "DefaultSunDropper", "DefaultZombieWinCondition", "ZombiesDeadWinCon", "JamActivatorJM")] + [
                rtid(m) for m in ("SeedBank", "Battery", "Hidden", "NewWaves")]}},
        {"objclass": "SeedBankProperties", "aliases": ["SeedBank"], "objdata": {
            "SelectionMethod": "preset", "OverrideSeedSlotsCount": len(CARDS),
            "PresetPlantList": [{"PlantType": plant, "Level": tier - 1} for plant, _, tier in CARDS]}},
        {"objclass": "ProtectThePlantChallengeProperties", "aliases": ["Battery"], "objdata": {
            "MustProtectCount": 1, "Plants": [
                {"GridX": 29, "GridY": 5, "Level": PRICE_LEVEL, "PlantType": "sunobjective_setup"},
                {"GridX": 29, "GridY": 8, "PlantType": "sunobjective_dummy"}]}},
        {"objclass": "InitialGridItemProperties", "aliases": ["Hidden"], "objdata": {"InitialGridItemPlacements": hidden}},
        {"objclass": "WaveManagerModuleProperties", "aliases": ["NewWaves"], "objdata": {
            "WaveManagerProps": rtid("WaveManager")}},
    ]
    nobody = {"BlockedPlantingReason": "PLANTING_NOT_ON_CRATERS", "ListType": "includelist", "List": []}
    for taps, slot in METER.items():
        objects.append(staff(
            slot, Hitpoints=10000 * taps, HitRectOffsetX=-4273, HitRectOffsetWidth=-30,
            PopAnimRenderOffset={"x": 2168, "y": 28}, PopAnimDeathAnim="completion", PlantingRestrictions=nobody, DamagePhases={"Phases": [
                {"Layers": ["solar_battery_empty"], "StartAtHealthPercent": 0.901}] + [
                {"Layers": ["solar_battery_gauge_%d" % k], "StartAtHealthPercent": round(0.901 - k / 10, 3) if k < 9 else 0}
                for k in range(1, 10)]}))
    for p, slot in LOCK.items():
        objects.append(staff(slot, HitRectOffsetX=LOCK_SHIFT[p], HitRectOffsetWidth=(COLS - 1) * CELL_X, PlantingRestrictions=dict(
            nobody, List=[plant for plant, opens, _ in CARDS if opens < p])))
    objects.append(staff(CLOCK))
    objects.append(staff(SWEEPER, Hitpoints=1, HitRectOffsetX=SWEEP_AT - X0 - SWEEP_COL * CELL_X, HitRectOffsetWidth=SWEEP_WIDTH - CELL_X))
    objects += record_items()
    # A tap sets the script trap off through InstantTrapTriggerProj, a clock through the trigger rectangle. The clock is gone
    # before the pause between two triggers is over, so its script runs once.
    objects.append(trap("CustomSunObjectiveKill", "RL_Script", SCRIPT_OFFSET + (0,), TimeBetweenTriggersInSeconds=0.3))
    objects.append({"objclass": "SnowieProjectileProps", "aliases": ["RL_Script"], "objdata": {
        "ClassName": "SnowieProjectile", "BaseDamage": 0, "DiesOnImpact": True, "HasShadow": False,
        "CollisionFlags": ["ground"], "DamageFlags": ["no_flash"], "InitialVelocity": vec(0, 0, -2000),
        "InitialScale": rng(0), "CollisionRect": {"mX": -15, "mY": -15, "mWidth": 30, "mHeight": 30},
        "EntitiesToSpawn": tap_script() + sum((period_script(p) for p in range(len(PERIODS))), [])}})
    objects += lawns() + [mower(p) for p in range(len(PERIODS))] + mower_run() + waves()
    return {"version": 1, "objects": objects}


def dumps(level):
    """One value a line, as the mod's own files have it. See the note on the file's form at the top."""
    return json.dumps(level, ensure_ascii=False, indent=1) + "\n"


if __name__ == "__main__":
    with open(OUT, "w", encoding="utf-8", newline="\n") as fh:
        fh.write(dumps(build()))
    print("wrote", os.path.relpath(OUT))
