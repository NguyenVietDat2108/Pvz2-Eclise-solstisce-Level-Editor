#!/usr/bin/env python3
"""Writes rise_of_the_lawn_unlock.json, the "Rise of the Lawn" minigame: ten periods in the order of history, one flag
each, and the Time Rift as the eleventh flag, where all of them come back at once.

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
    it: three shots carry the new lawn, one is RL_Script, which puts the empty bar back, changes the mowers and swaps the
    cards that may be planted.
  Taps after the bar is full count for the next bar.

Sun only comes out of beaten zombies, for the cards and for the bar. No card makes sun and none falls from the sky.
  * Every seed packet has a fixed tier (Level), so the almanac's tier does not count.
  * The game fills its seed packets once, when the level starts (SeedBankNew 0x12d29f8). So all cards are there from the start,
    and hidden items on every cell say which of them may be planted (PlantingRestrictions). Every period changes those items:
    its own cards open and the others close. A cell takes a plant that all of its items allow, so six kinds of item are enough
    for all decks (LOCKS, LOCKED). The Time Rift has no locks at all.
  * The bank shows nine cards and no more: one for each period, and always a plant of that period's own world (HomeWorld in
    PLANTTYPES). Its waves are built around the zombies that card is good against. Modern Day has no card of its own. Its portals
    go back to the eight ages before it, so it opens their eight cards again.

The level plays Ultimate Battle of Modern Day (ONE_SONG), as the owner asked. A level's song is chosen once, when it starts
(StageModule 0x8226b0), and the only songs a level can change later are the jams of Neon Mixtape Tour. With the small change of
the mod in docs/rise-of-the-lawn/tools/mod_music_fix, every period plays the song of its own world (SONGS).

Run: python3 sandbox/minigames/build_rise_of_the_lawn.py
"""
import itertools
import json
import os
import re

HERE = os.path.dirname(os.path.abspath(__file__))
OUT = os.path.join(HERE, "rise_of_the_lawn_unlock.json")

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
# taps: parts of the sun bar. It takes what an age brings beyond what its card can use in its time, and more than what is left over
# when the age before ends: who enters an age can't pay its bar at once, and every plant is weighed against it. Only two sizes, for
# there are two slots for a bar. zombies: basic, cone, bucket, flag, special 1, special 2, big one.
PERIODS = [
    {"key": "dino", "name": "JURASSIC MARSH", "taps": 5, "mower": ("DINO", "Dino"), "art": "DINO",
     "flag": "dino_flag"},
    {"key": "iceage", "name": "FROSTBITE CAVES", "taps": 5, "mower": ("ICEAGE", "Iceage"),
     "art": "ICEAGE", "group": "Iceage_Compressed", "flag": "iceage_flag"},
    {"key": "egypt", "name": "ANCIENT EGYPT", "taps": 5, "mower": ("EGYPT", "Egypt"),
     "art": "EGYPT", "group": "Egypt_Compressed", "flag": "mummy_flag"},
    {"key": "dark", "name": "DARK AGES", "taps": 9, "mower": ("DARK", "Dark"),
     "art": "DARK", "group": "Dark_Compressed", "flag": "dark_flag"},
    {"key": "lostcity", "name": "LOST CITY", "taps": 9, "mower": ("LOSTCITY", "LostCity"),
     "art": "LOSTCITY", "group": "LostCity_Compressed", "flag": "lostcity_flag"},
    {"key": "pirate", "name": "PIRATE SEAS", "taps": 9, "mower": ("PIRATE", "Pirate"),
     "art": "PIRATE", "group": "Pirate_Compressed", "flag": "pirate_flag"},
    {"key": "cowboy", "name": "WILD WEST", "taps": 9, "mower": ("WILDWEST", "West"),
     "art": "OLDWEST", "group": "West_Compressed", "flag": "cowboy_flag"},
    {"key": "eighties", "name": "NEON MIXTAPE TOUR", "taps": 9, "mower": ("EIGHTIES", "Eighties"),
     "art": "EIGHTIES", "group": "Eighties_Compressed", "flag": "eighties_flag"},
    {"key": "modern", "name": "MODERN DAY", "taps": 9, "mower": ("MODERN", "Modern"),
     "art": "MODERN_GRASS", "group": "Modern_Grass", "flag": "tutorial_flag"},
    {"key": "future", "name": "FAR FUTURE", "taps": 9, "mower": ("FUTURE", "Future"),
     "art": "FUTURE_TEMP", "group": "Future_Compressed", "flag": "future_flag"},
    # The last flag: everything of the ten ages at once. The game's RiftStage has the mower of Modern Day (StagePrefix "modern").
    {"key": "rift", "name": "TIME RIFT", "taps": 9, "mower": ("MODERN", "Modern"),
     "art": "RIFT", "group": "Rift", "flag": "tutorial_flag_veteran"},
]
LAST = RIFT = len(PERIODS) - 1
MOWER_SLOT = [[q["mower"] for q in PERIODS].index(p["mower"]) for p in PERIODS]     # the period whose mower this one uses

# The seed packets from top to bottom: plant, its fixed tier, the periods it may be planted in (0 is Jurassic Marsh). One card a period,
# a plant whose HomeWorld in the mod is that period's world, and the waves bring the zombies it is good against:
#   Primal Peashooter    stuns; an imp a raptor kicks forward stops in front of it
#   Pepper-pult          keeps the plants around it from freezing in the winds and under snowballs
#   Bloomerang           hits three in a row, there and back: camels
#   Endurian             no shot, so a jester has nothing to throw back. Tier 2 recharges fastest: 15 seconds, tier 1 takes 25, tier 3 takes 30
#   Bonk Choy            a Bug he knocks down does not drop its zombie. Tier 2, the owner's pick, hits hardest (30 a punch) and is the
#                        frailest (100): he reaches over the Endurian of the age before, who takes the bites
#   Fume-shroom          hits everything in five cells: on the planks they come packed in three rows
#   Split Pea            hits Prospectors from behind (tier 2: 100 a pea)
#   Electric Blueberry   tier 2 goes for special zombies first: glitter, MCs, punks, arcades
#   Citron               one shot of tier 3 (3595) is nearly a whole robot
# Modern Day opens portals to the eight ages before it, and with them all of their cards.
# Only plants a player of the mod can own by Neon Mixtape Tour 10-10. Never one that shoots homing leaves (PlantHomingThistle, as
# Dusklobber and Homing Thistle are): with no zombie about, those fly at any grid item of the board that can break (0x1272590),
# so they shoot the hidden locks, clocks and bars to pieces.
CARDS = [("primalpeashooter", 1, (0, 8)), ("pepperpult", 1, (1, 8)), ("bloomerang", 1, (2, 8)), ("endurian", 2, (3, 8)),
         ("bonkchoy", 2, (4, 8)), ("fumeshroom", 2, (5, 8)), ("splitpea", 2, (6, 8)), ("electricblueberry", 2, (7, 8)), ("citron", 3, (9,))]
DECKS = [[plant for plant, _, when in CARDS if p in when or p == RIFT] for p in range(len(PERIODS))]
# (card, period): when a card opens after the start, and when it closes. In the Time Rift all nine are open.
OPENS, CLOSES = [[(k, p) for p in range(1, len(PERIODS)) for k, card in enumerate(CARDS) if (card[0] in DECKS[p]) == new
                  and (card[0] in DECKS[p - 1]) != new] for new in (True, False)]
# What grows on the lawn when the level starts: column, row, plant, tier. A mine takes 2400 off a bully or a Gargantuar (5400), so the
# Gargantuar of the third row meets two.
GARDEN = [(1, row, "primalpeashooter", 1) for row in range(ROWS)] + [(5, row, "primalpotatomine", 1) for row in (0, 2, 4)] + [(6, 2, "primalpotatomine", 1)]
# Six kinds of lock, and which of them lie on every cell in each period. A cell takes a plant that all of its locks let through. Every
# card is on the lists of the two locks of its own period, and no two periods have the same two, so two locks leave one card. Modern
# Day has a lock for itself, and the Time Rift has none. From one period to the next one of the two stays, where it can.
LOCKED = [{0, 1}, {1, 2}, {2, 3}, {3, 4}, {0, 4}, {0, 2}, {2, 4}, {1, 4}, {5}, {1, 3}, set()]
LOCKS = [[plant for plant, _, when in CARDS if k in LOCKED[when[0]]] for k in range(5)] + [DECKS[8]]

# ------------------------------------------------------------------------------------------- hidden grid items
# The level may define 11 trap tiles, 10 custom_spend, 10 entity_targeting and a few tombstones. This is who uses which.
METER = {n: 1 + k for k, n in enumerate(sorted({p["taps"] for p in PERIODS}))}     # taps of a bar -> custom_spend_N
CLOCK = 9                                       # custom_spend_N that a wave puts next to a hub
SWEEPER = 10                                    # custom_spend_N that a script puts in the way of the old lawn
MOWER = "entity_targeting_%d"                   # one for each period, five on the lawn
MOWER_TRAP = "traptile_10"                      # traptile_1 .. 9 carry the lawns

HUB_ROW, HUB_COL = 1, [30 + 2 * p for p in range(RIFT)] + [23]     # the clock comes one cell to the right
SCRIPT_OFFSET = (64, -228)                      # RL_Script lands one column right of its trap, as in DARK2
TAP_COL = 29                                    # column where the script of a tap lands
LOCK = [3 + k for k in range(len(LOCKS))]        # kind of lock -> custom_spend_N
# Hidden items keep their hit rectangle far off the lawn, like the bar of DARK2 does, so no pea or zombie meets them. They also
# stand more than any plant food does, and just what one smash() takes (10500).
TOUGH = 10000
LOCK_SHIFT = [9000 + 1200 * k for k in range(len(LOCKS))]      # columns up to 130 are free for traps
PICTURE_SHIFT = 17000
METER_AT = (27, 2)
METER_HIT = (FOOT_X + 28 * CELL_X - 4352, FOOT_Y + 5 * CELL_Y - 228)     # where sunobjective_trap fires at the bar

PARKED_X = 168                                  # where LawnMower waits; its art starts 118, 135 up and left of its foot
MOWER_START_COL, MOWER_COL, MOWER_TRAP_COL = 20, 21, 22
# Two places in turn, so breaking the old mower spares the new one. They lie as far away as the others': next to the lawn a pea that
# a Split Pea fires backward or the splash of a plant food on the first column would break the mower.
MOWER_HIT = [48000, 48060]
MOWER_HIT_WIDTH = 20
# LawnMower starts its engine ("transition", 0xc69934) before it runs ("attack"). The standing mower plays that clip as its hit clip: a
# zombie 6 short of the mower sets off RL_MowerStart, a scratch between the two places that reaches both of them.
MOWER_TOUCH, MOWER_NEAR = 20, 26
# A trap tile takes no notice of a zombie in the air (0xa83d78), but LawnMower does: a Bug, a pelican or a jetpack would fly into the house
# over a mower that stands there. So a shot that nobody sees (RL_Fly) waits in every row in front of the house. Only zombies in the air
# meet it, and it sets the row's own trap tile off, which answers once. Its own trap lies in this column and answers to itself.
FLY_COL = 19
# A touched mower sets off the trap tile in its row, and that one RL_Script. The state rl_era<p> tells the script which world's
# mower stands there, so it puts a marker in the column of that period, and the trap tile that answers to it sends out the mower
# of the same world. The runners' tiles stand on one cell a row, ten deep.
MOWER_SCRIPT_COL, MOWER_RUN_COL = 25, 77
MOWER_MARK = [68, 69, 70, 71, 87, 88, 89, 90, 91, 92]
ERA = "rl_era%d"
MOWED = "rl_mower%d"                            # there as long as the mower of this row has not run: a row has one mower for the whole level
# The song of a world can't change in the mod as it is: the stage picks it once, when the level starts. With the small patch of
# docs/rise-of-the-lawn/tools/mod_music_fix in libSnowie.so a state called music_<MusicSuffix> starts that world's song. Without
# it these are states nobody reads, and the whole level plays ONE_SONG: Ultimate Battle of Modern Day (MiniGame_A), as the owner
# wants it.
SONG, ONE_SONG = "music_%s", {"MusicSuffix": "Modern", "MusicType": "MiniGame_A"}
SONGS = ["Dino", "IceAge", "Egypt", "DarkAges", "LostCity", "Pirate", "WildWest", "Eighties", "Modern", "Future", "Modern"]
# The picture of a lawn is a projectile that waits for a sweeper. Its collision rectangle has to be near the board (a shot
# is taken away when that leaves it, 0xc9e850), so it is a strip left of the lawn: two strips in turn, one column apart.
SWEEP_COL, SWEEP_AT, SWEEP_WIDTH = 9, -130, 30


def strip(p):
    return SWEEP_AT + p % 2 * CELL_X


# Every seed packet that may not be planted now is frozen in a block of ice. The bank draws at layer 700000 and an item of this
# kind at 401000 + 16000 a row (0x1329550), so one that stands in row 20 comes out on top of it, wherever its picture is. The
# picture has to be put there from the lawn, while the bank hangs on the left edge of the screen. So the ice sits right on a 16:9
# screen; a longer one has the bank further left. In units of 1/600 of the height: packet k is 93 x 59, at 11, 70 + 59 k
# (0x12d3608, UISeedBank); the lawn begins at 600 * width / height - 1.33 * 600 (0x940d70).
SHUT_ROW, SHUT_SCREEN = 20, 16 / 9
PACKET_AT, PACKET_SIZE = (11, 70), (93, 59)
ICE_MIDDLE, ICE_SIZE = (105, 98), (84, 86)       # of the block the game puts on a plant (its offset there is 105, 125)
# No shot of the game reaches row 20: a shot's row stops at 4 and its splash goes half its radius up and down (0xc9ff2c), measured
# from the middle of its own row. So a trap of the level fires one into row 4 with a radius of sqrt(400) = 20 cells, and the hit
# rectangles of the blocks stand further apart than that, far to the right of everything else.
# Their traps stand two and three deep: a hub at column 110 did not answer on the real game.
THAW_COL, THAW_COLS, THAW_RADIUS, SHUT_HIT = 94, 11, 400, [20000 + 3000 * k for k in range(9)]


def lock_x(lock):
    """A point all nine hit rectangles of a row of locks share."""
    return X0 + LOCK_SHIFT[lock] + 8 * CELL_X + 32


def staff(slot, **over):
    """A hidden GridItem_HealerStaff, the class of the custom_spend_N slots. Without a PopAnimDeathAnim it is gone at once when
    it breaks; with one it stays, and still counts as a grid item, until the animation is over. Only the bar has one. It belongs
    to no team, as the mod's own unbreakable items do, so nobody aims at it (0x6bd05c, 0x6bd098)."""
    od = {
        "PopAnimRenderOffset": {"x": 99999, "y": 99999},
        "PopAnimRenderScale": {"x": 0.8, "y": 0.8},
        "UnhealableZombies": {"ListType": "includelist", "List": []},
        "HitRectOffsetX": 0, "HitRectOffsetWidth": 0,
        "Hitpoints": TOUGH, "CanBeMowed": False,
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
        out += [act("add_global_state", "Type:%s%s" % (MOWED % row, here)) for row in range(ROWS)]
        out += [act("remove_global_state", "Type:%s%s" % (ERA % q, here)) for q in range(len(PERIODS))]
        out.append(act("add_global_state", "Type:%s%s" % (ERA % p, here)))
        out += [act("remove_global_state", "Type:%s%s" % (SONG % s, here)) for s in sorted(set(SONGS))]
        out.append(act("add_global_state", "Type:%s%s" % (SONG % SONGS[p], here)))
    else:
        out += [act("remove_global_state", "Type:%s%s" % (ERA % (p - 1), here)), act("add_global_state", "Type:%s%s" % (ERA % p, here)),
                act("remove_global_state", "Type:%s%s" % (SONG % SONGS[p - 1], here)), act("add_global_state", "Type:%s%s" % (SONG % SONGS[p], here))]
        out.append(place("custom_spend_%d" % METER[taps], *METER_AT, guard=here))
        for ahead in range(AHEAD + 1):
            paid = STEPS[FULL + ahead]
            guard = ", HasGlobalState:%s%s" % (paid, here)
            out.append(act("add_global_state", "Type:%s%s" % (STEPS[FULL - taps + ahead], guard)))
            out += [smash(*METER_HIT, guard=guard)] * min(ahead, taps)
            out.append(act("remove_global_state", "Type:%s%s" % (paid, guard)))
        # one sweeper for the old lawn, and one a row for the old planks or rails
        out += [place("custom_spend_%d" % SWEEPER, SWEEP_COL + (p - 1) % 2, row, guard=here)
                for row in [1] + list(PLANKED) * (p - 1 == PIRATE)]
        if p - 1 == COWBOY:
            out.append(smash(*foot(RAIL_CLOCK, HUB_ROW), guard=here))
            out += [place("custom_spend_%d" % SWEEPER, SWEEP_COL + 2, row, guard=here) for row in range(ROWS)]
        if p in RAILED:
            out.append(place("custom_spend_%d" % CLOCK, RAIL_CLOCK, HUB_ROW, guard=here))
        if PERIODS[p - 1]["key"] == "iceage":
            out += [smash(X0 + c * CELL_X + PICTURE_SHIFT + MOWER_HIT_WIDTH / 2, FOOT_Y + row * CELL_Y, guard=here) for c, row in sum(FLOES.values(), [])]
        if p == PIRATE:
            out.append(place("custom_spend_%d" % CLOCK, PLANK_CLOCK, HUB_ROW, guard=here))
            out += [place("custom_spend_%d" % LOCK[WATER_LOCK], c, row, guard=here) for row in WATER for c in range(WATER_COL, COLS)]
        if p - 1 == PIRATE:
            out.append(smash(*foot(PLANK_CLOCK, HUB_ROW), guard=here))
            out += [smash(lock_x(WATER_LOCK), FOOT_Y + row * CELL_Y, guard=here) for row in WATER]
        for row in range(ROWS):
            out += [smash(MOWER_HIT[(p - 1) % 2] + MOWER_HIT_WIDTH / 2, FOOT_Y + row * CELL_Y, guard=here),
                    place(MOWER % (MOWER_SLOT[p] + 1), MOWER_COL, row, guard=", HasGlobalState:%s%s" % (MOWED % row, here))]
        for lock in sorted(LOCKED[p] - LOCKED[p - 1]):      # the new ones first, so nothing is open in between
            out += [place("custom_spend_%d" % LOCK[lock], c, row, guard=here) for row in range(ROWS) for c in range(COLS)]
        for lock in sorted(LOCKED[p - 1] - LOCKED[p]):
            out += [smash(lock_x(lock), FOOT_Y + row * CELL_Y, guard=here) for row in range(ROWS)]
    clock = foot(HUB_COL[p] + 1, HUB_ROW)
    out.append(smash(*clock, guard=here))
    return out


def mower_script():
    """A touched mower: the marker of its period, in the row the script landed in (without SetPosition the numbers count from there).
    The standing mower breaks, and no later period puts one in that row."""
    out = [act("spawn_grid", "Type:custom_spend_%d, IgnoreGridLayers, mX:%d, mY:0, HasGlobalState:%s, OnXLocation:%d" % (
        CLOCK, MOWER_MARK[MOWER_SLOT[p]] - MOWER_SCRIPT_COL, ERA % p, MOWER_SCRIPT_COL)) for p in range(len(PERIODS))]
    for row in range(ROWS):
        here = ", OnXLocation:%d, OnYLocation:%d" % (MOWER_SCRIPT_COL, row)
        out += [smash(x + MOWER_HIT_WIDTH / 2, FOOT_Y + row * CELL_Y, guard=here) for x in MOWER_HIT]
        out.append(act("remove_global_state", "Type:%s%s" % (MOWED % row, here)))
    return out


# ----------------------------------------------------------------------------------------------- lawns and mowers
# StageModule draws a world in three textures (left, middle, right of a 1366 x 768 screen; widths 278, 1024, 673).
PIECES = {"TEXTURE_LEFT": -278 / 1.28 / 2, "TEXTURE": 400, "TEXTURE_RIGHT": 800 + 673 / 1.28 / 2}
# Pirate Seas has planks in three rows. The other two are open water from column 5 on, as the game's own levels have it, but only
# PirateStage makes the water that drowns (BoardRegionDeepWater 0x11ded0c). So here the clock of the planks also keeps two more
# traps going, whose shot covers the water for a moment: every zombie on it is gone, with a splash. Nobody can plant there.
PLANKED = (0, 2, 4)
WATER, WATER_COL, WATER_LOCK = [r for r in range(ROWS) if r not in PLANKED], 5, 3
# The planks: the game's own (GridItemPlank 0x1391220: picture for even and odd rows, 52 and 68 up and left of the
# foot of column 5) are drawn at layer 220000, which is under the picture of a lawn (300002). So the planks here are pictures of
# the same kind as the lawn. On one layer the game draws by address (0x135a648), and a later object mostly lies higher. So the
# script that runs after the lawn puts down a clock of the planks' own, and every plank is laid three times, which also uses up
# one sweeper a row (it takes three hits).
PLANK_CLOCK, PLANK_COL = 79, 80                 # the planks' own clock and traps stand right of everything else
PIRATE = [p["key"] for p in PERIODS].index("pirate")
PLANK = [("IMAGE_BACKGROUNDS_PIRATE_PLANK_02", 736 / 2.56, 313 / 2.56), ("IMAGE_BACKGROUNDS_PIRATE_PLANK", 740 / 2.56, 312 / 2.56)]
FLOES = {"up": [(5, 1), (6, 3)], "down": [(5, 3), (6, 1)]}      # the ice of Frostbite Caves that pushes zombies into the next row
SIDE_COL = 50                                   # the side pieces' traps stand right of all hubs
# The Wild West has two mine carts on a rail. Rails only come with the level module (RailcartModule 0x108568c), which makes their
# cells rail ground for the whole level: nobody can plant there unless a cart stands on the cell (0x1086010). So they lie in the
# last column, where the other ages lose the least. The game draws them at layer 199999, under the picture of every lawn, so
# Jurassic Marsh gets a picture of its own too, and the Wild West shows the rails with pictures of theirs, laid like the planks.
# The carts come with its first wave and go with its lawn. Whatever stands on a cart's cell moves with it, the hidden locks too.
# The Time Rift has them again: a trap fires once, so its first wave brings new ones of the same types.
COWBOY = [p["key"] for p in PERIODS].index("cowboy")
RAILED = (COWBOY, RIFT)
CART, RAIL, RAIL_AT, CARTS_AT = "railcart_cowboy", "IMAGE_RAILCART_COWBOY_MID", 8, (1, 3)
RAIL_CLOCK, RAIL_TRAPS = 93, [76, 78, 81, 83, 76]       # columns nothing else uses; a clock in column 105 did not answer on the real game


def lawn_traps(p):
    """The three trap tiles of a lawn: (name of the grid item type, column). The mod has nine trap tiles a level can fill in,
    which carry the middle of the first nine. The sides and the last two are grid item types of the level itself, as DINO_NIGHT2
    has them: a wave can place them by their alias. All stand in the row of the hubs, because a trap only answers to what stands in its own row (0xa83fc0)."""
    if p == 0:      # lies there from the start, so it needs a tile that Hidden can place; only the middle has rails under it
        return {"TEXTURE": ("traptile_9", HUB_COL[0])}
    left, right = (SIDE_COL + 2 * (p - 1), SIDE_COL + 2 * p - 1) if p < RIFT else (26, 28)
    middle = "traptile_%d" % p if p < 9 else "RL_%s_mid" % PERIODS[p]["key"]
    return {"TEXTURE_LEFT": ("RL_%s_left" % PERIODS[p]["key"], left), "TEXTURE": (middle, HUB_COL[p]),
            "TEXTURE_RIGHT": ("RL_%s_right" % PERIODS[p]["key"], right)}


def plank(row):
    """The middle of a row's plank."""
    x, y = foot(5, row)
    return round(x - 52 + PLANK[row % 2][1] / 2), round(y - 68 + PLANK[row % 2][2] / 2)


def drown():
    """What the water does to a zombie: the blow of a drowning zombie (flag instantly_fatal, 0xc3e460), which also takes it off the
    lawn at once (0xc48660), and the splash of the game. The shot does not know the ground, so it falls through it and is off the
    board in a moment. One that stands still stays there for good: the game takes no notice of a Lifetime."""
    out = [{"objclass": "SnowieProjectileProps", "aliases": ["RL_Drown"], "objdata": {
        "ClassName": "SnowieProjectile", "BaseDamage": 100000, "DiesOnImpact": False, "HasShadow": False,
        "CollisionFlags": ["ground_zombies", "plants"], "DamageFlags": ["instantly_fatal", "no_flash"],
        "InitialVelocity": vec(0, 0, -2000), "InitialAcceleration": vec(0, 0, 0), "InitialScale": rng(1),
        "ImpactPAM": "POPANIM_EFFECTS_WATER_SPLASH", "ImpactPAMAnimationToPlay": ["water_splash_01", "water_splash_02"],
        "ImpactOffset": [rng(0), rng(0)], "ImpactShowsAtZombieFeet": True, "ImpactSoundEvent": "Play_Zombie_Splash",
        "ImpactSoundThrottleTimer": 0.2, "CollisionRect": {"mX": -110, "mY": -40, "mWidth": 228, "mHeight": 40}}}]
    for k, row in enumerate(WATER):
        kind, col = "RL_drown_%d" % row, PLANK_COL + ROWS + k
        x, y = X0 + (WATER_COL + 2) * CELL_X, foot(0, row)[1]
        hub = foot(col, HUB_ROW)
        out += [trap(kind + "_props", "RL_Drown", (x - hub[0], y - hub[1], 0), TimeBetweenTriggersInSeconds=0.4, TriggerRect={
                    "mX": 44 + (PLANK_CLOCK - 1 - col) * CELL_X, "mY": -60, "mWidth": 40, "mHeight": 60}),
                {"objclass": "GridItemType", "aliases": [kind], "objdata": {
                    "TypeName": "boulder_trap_falling_forward", "GridItemClass": "GridItemProjectileTrap",
                    "Properties": rtid(kind + "_props"), "ResourceGroups": ["BoulderTrapTileGroup"]}}]
    return out


def planks():
    """A script only knows the projectiles of the game (an own one crashes it, 0xaae5b4), so a trap fires each plank, like the lawn."""
    out = []
    for odd, (image, _, _) in enumerate(PLANK):
        out.append({"objclass": "ProjectilePropertySheet", "aliases": ["RL_Plank_%d" % odd], "objdata": {
            "ClassName": "Projectile", "BaseDamage": 1, "DiesOnImpact": True, "HasShadow": True, "ShadowImage": image,
            "CollisionFlags": ["griditems"], "DamageFlags": ["no_flash"],
            "InitialVelocity": vec(0, 0, 0), "InitialAcceleration": vec(0, 0, 0), "InitialScale": rng(1),
            "CollisionRect": {"mX": strip(PIRATE) + 5 - plank(odd)[0], "mY": -13, "mWidth": SWEEP_WIDTH - 10, "mHeight": 40}}})
    for row in PLANKED:
        kind, (x, y), hub = "RL_planktrap_%d" % row, plank(row), foot(PLANK_COL + row, HUB_ROW)
        out += [trap(kind + "_props", "RL_Plank_%d" % (row % 2), (x - hub[0], y - hub[1], 0), TriggerRect={
                    "mX": 44 + (PLANK_CLOCK - 1 - PLANK_COL - row) * CELL_X, "mY": -60, "mWidth": 40, "mHeight": 60}),
                {"objclass": "GridItemType", "aliases": [kind], "objdata": {
                    "TypeName": "boulder_trap_falling_forward", "GridItemClass": "GridItemProjectileTrap",
                    "Properties": rtid(kind + "_props"), "ResourceGroups": ["BoulderTrapTileGroup"]}}]
    return out


def rails():
    """The rails one sees: five pieces of a cell each, fired by the rails' own clock after the lawn of the Wild West."""
    out = []
    for row, col in enumerate(RAIL_TRAPS):
        kind, x, y, hub = "RL_rail_%d" % row, X0 + RAIL_AT * CELL_X + 32, Y0 + row * CELL_Y + 38, foot(col, HUB_ROW)
        out += [trap(kind + "_props", "RL_Rail", (x - hub[0], y - hub[1], 0), TriggerRect={
                    "mX": 44 + (RAIL_CLOCK - 1 - col) * CELL_X, "mY": -60, "mWidth": 40, "mHeight": 60}),
                {"objclass": "GridItemType", "aliases": [kind], "objdata": {
                    "TypeName": "boulder_trap_falling_forward", "GridItemClass": "GridItemProjectileTrap",
                    "Properties": rtid(kind + "_props"), "ResourceGroups": ["BoulderTrapTileGroup"]}}]
    out.append({"objclass": "ProjectilePropertySheet", "aliases": ["RL_Rail"], "objdata": {
        "ClassName": "Projectile", "BaseDamage": 1, "DiesOnImpact": True, "HasShadow": True, "ShadowImage": RAIL,
        "CollisionFlags": ["griditems"], "DamageFlags": ["no_flash"],
        "InitialVelocity": vec(0, 0, 0), "InitialAcceleration": vec(0, 0, 0), "InitialScale": rng(1),
        "CollisionRect": {"mX": SWEEP_AT + 2 * CELL_X + 5 - x, "mY": 4, "mWidth": SWEEP_WIDTH - 10, "mHeight": 40}}})
    return out


UNDER_DANCERS = ("SpawnZombiesFromGridItemSpawnerProps", {
    "AdditionalPlantfood": 0, "GridTypes": [rtid("crater", "GridItemTypes")], "SuppressActionIfNoGridItemsFound": False,
    "Zombies": [{"Type": rtid("piano")}]})


def under_dancers():
    """The Under-dancers of the mod's own Wild West (COWBOY11 and sixteen others): a piano nobody sees or hits comes out of a
    crater below the lawn, and while it plays every gunslinger dances from row to row. Nothing breaks it, it just walks off."""
    nowhere = {"mX": 99999, "mY": 99999, "mWidth": 0, "mHeight": 0}
    return [
        {"objclass": "ZombieType", "aliases": ["piano"], "objdata": {
            "TypeName": "miniboss", "ZombieClass": "ZombiePiano", "Properties": rtid("ZombiePianoDefault"),
            "ResourceGroups": ["ZombieWestPianoGroup"], "AudioGroups": [], "AnimRigClass": "ZombieAnimRig_Piano",
            "PopAnim": "POPANIM_ZOMBIE_ZOMBIE_PIANO", "HomeWorld": "cowboy"}},
        {"objclass": "ZombiePianoProps", "aliases": ["ZombiePianoDefault"], "objdata": {
            "ArtCenter": {"x": 99999, "y": 99999}, "AttackRect": nowhere, "HitRect": nowhere, "CanSpawnPlantFood": True,
            "CanTriggerZombieWin": False, "CanSurrender": True, "Cost": 150, "EatDPS": 4000, "FastMoveSpeed": 0.75,
            "ConditionImmunities": [{"Condition": c} for c in (
                "chill", "freeze", "stalled", "stackableslow", "sapped", "stun", "butter", "shrinking", "shrunken", "poisoned",
                "decaypoison", "contagiouspoison")],
            "Hitpoints": 10, "NormalDeathWhenMowed": True,
            "PlantsWhichBreakPianoOnCollision": {"ListType": "includelist", "List": ["spikeweed", "spikerock", "cactus"]},
            "ZombieArmorProps": [rtid("InvincibleArmor", "ArmorTypes")], "ShadowOffset": {"x": 0, "y": 0, "z": 1.2},
            "Speed": 0.55, "SpeedVariance": 0.0, "WavePointCost": 400}},
        {"objclass": "LootOverrideModuleProperties", "aliases": ["DancerLoot"], "objdata": {
            "Overrides": [{"ZombieType": rtid("piano"), "LootOverride": ""}]}}]


def ice_pictures():
    """The ice floes push zombies at layer 236001, also under the picture of a lawn. So each has a picture of its own on top: an
    item that does nothing, of the class and layer (401000) of the mowers, with the animation of the floe."""
    out = []
    for way in ("up", "down"):
        props = "RL_ice_%s_props" % way
        out += [{"objclass": "GridItemType", "aliases": ["RL_ice_%s" % way], "objdata": {
                    "TypeName": "nae13_destroyable_1", "GridItemClass": "GridItemEntityTargeting", "Properties": rtid(props),
                    "ResourceGroups": ["Slider_IceAge"]}},
                {"objclass": "GridItemEntityTargetingProps", "aliases": [props], "objdata": {
                    "PopAnim": "POPANIM_EFFECTS_TILESLIDER_ICEAGE_%s" % way.upper(), "PopAnimIdleAnim": "idle",
                    "PopAnimRenderOffset": {"x": 96, "y": 144}, "PopAnimRenderScale": {"x": 1, "y": 1},
                    "HitRectOffsetX": PICTURE_SHIFT, "HitRectOffsetWidth": MOWER_HIT_WIDTH - CELL_X,
                    "Hitpoints": TOUGH, "Regenerates": False, "Teams": ["plants"], "Actions": [idle_action()]}}]
    return out


def frozen_cards():
    out = [{"objclass": "SnowieProjectileProps", "aliases": ["RL_Thaw"], "objdata": {
        "ClassName": "SnowieProjectile", "BaseDamage": 0, "SplashDamage": 10500, "SplashRadius": THAW_RADIUS, "DiesOnImpact": True,
        "HasShadow": False, "CollisionFlags": ["ground"], "DamageFlags": ["no_flash"], "InitialVelocity": vec(0, 0, -2000),
        "InitialAcceleration": vec(0, 0, 0), "InitialScale": rng(0),
        "CollisionRect": {"mX": -15, "mY": -15, "mWidth": 30, "mHeight": 30}}}]
    scale = [PACKET_SIZE[0] / ICE_SIZE[0] * 1.03, PACKET_SIZE[1] / ICE_SIZE[1] * 1.03]
    for k in range(len(CARDS)):
        kind, (x, y) = "RL_shut_%d" % k, foot(k, SHUT_ROW)
        left = PACKET_AT[0] + PACKET_SIZE[0] / 2 - ICE_MIDDLE[0] * scale[0] - 600 * (SHUT_SCREEN - 1.33)
        top = PACKET_AT[1] + PACKET_SIZE[1] * (k + 0.5) - ICE_MIDDLE[1] * scale[1]
        out += [{"objclass": "GridItemType", "aliases": [kind], "objdata": {
                    "TypeName": "nae13_destroyable_1", "GridItemClass": "GridItemEntityTargeting", "Properties": rtid(kind + "_props"),
                    "ResourceGroups": ["FrostbiteIceBlockPlantGroup"]}},
                {"objclass": "GridItemEntityTargetingProps", "aliases": [kind + "_props"], "objdata": {
                    "PopAnim": "POPANIM_EFFECTS_FROSTBITE_ICE_BLOCK_PLANT", "PopAnimIdleAnim": "freeze_idle",
                    "PopAnimRenderOffset": {"x": round(x - left), "y": round(y - top)},
                    "PopAnimRenderScale": {"x": round(scale[0], 2), "y": round(scale[1], 2)},
                    "HitRectOffsetX": SHUT_HIT[k] - X0 - k * CELL_X, "HitRectOffsetWidth": MOWER_HIT_WIDTH - CELL_X,
                    "Hitpoints": TOUGH, "Regenerates": False, "Teams": ["plants"], "Actions": [idle_action()]}}]
    for n, (k, p) in enumerate(OPENS):      # the clock of the period that opens a card frees it
        kind, col = "RL_thaw_%d_%d" % (k, p), THAW_COL + n % THAW_COLS
        hub = foot(col, HUB_ROW)
        out += [trap(kind + "_props", "RL_Thaw", (SHUT_HIT[k] + MOWER_HIT_WIDTH / 2 - hub[0], (ROWS - 1 - HUB_ROW) * CELL_Y, 0), TriggerRect={
                    "mX": 44 + (HUB_COL[p] - col) * CELL_X, "mY": -60, "mWidth": 40, "mHeight": 60}),
                {"objclass": "GridItemType", "aliases": [kind], "objdata": {
                    "TypeName": "boulder_trap_falling_forward", "GridItemClass": "GridItemProjectileTrap",
                    "Properties": rtid(kind + "_props"), "ResourceGroups": ["BoulderTrapTileGroup"]}}]
    return out


def idle_action():
    return {"Type": "damage", "TargetArea": "circle", "TeamsToAffect": ["zombies"], "EntitiesToAffect": ["zombie"],
            "Damage": 0, "SecondsBetweenEffects": 99999, "RangeInGridSquares": 0}


def lawns():
    out = []
    for p in range(len(PERIODS)):
        for piece, (kind, col) in lawn_traps(p).items():
            name, x, y = "RL_Lawn_%s_%s" % (PERIODS[p]["key"], piece[8:].lower() or "mid"), PIECES[piece], FOOT_Y + CELL_Y + 2
            hub = foot(col, HUB_ROW)
            own = not kind.startswith("traptile")
            props = kind + "_props" if own else "TrapTile_%s" % kind.split("_")[1]
            rect = {"mX": 44 + (HUB_COL[p] - col) * CELL_X, "mY": -60, "mWidth": 40, "mHeight": 60}
            out.append(trap(props, name, (x - hub[0], y - hub[1], 0), TriggerRect=rect))
            if own:
                out.append({"objclass": "GridItemType", "aliases": [kind], "objdata": {
                    "TypeName": "boulder_trap_falling_forward", "GridItemClass": "GridItemProjectileTrap", "Properties": rtid(props),
                    "ResourceGroups": ["BoulderTrapTileGroup"]}})
            od = {
                "ClassName": "Projectile", "BaseDamage": len(PIECES) // len(lawn_traps(p)), "DiesOnImpact": True, "HasShadow": True,
                "ShadowImage": "IMAGE_BACKGROUNDS_%s_%s" % (PERIODS[p]["art"], piece),
                "CollisionFlags": [], "DamageFlags": ["no_flash"],
                "InitialVelocity": vec(0, 0, 0), "InitialAcceleration": vec(0, 0, 0), "InitialScale": rng(1),
            }
            if p < LAST:    # it leaves when the next period puts a sweeper in its strip
                od["CollisionFlags"] = ["griditems"]
                od["CollisionRect"] = {"mX": strip(p) + 5 - x, "mY": -20, "mWidth": SWEEP_WIDTH - 10, "mHeight": 40}
            out.append({"objclass": "ProjectilePropertySheet", "aliases": [name], "objdata": od})
    return out


def mower(p):
    """What stands in front of the house: only the look of a world's mower. RL_Mower_<p> does the work."""
    x, y = foot(MOWER_COL, 0)
    od = {
        "PopAnim": mower_art(p), "PopAnimIdleAnim": "idle", "PopAnimHitAnim": "transition",
        "PopAnimRenderOffset": {"x": x - (PARKED_X - 118), "y": 113}, "PopAnimRenderScale": {"x": 1, "y": 1},
        "HitRectOffsetX": MOWER_HIT[p % 2] - X0 - MOWER_COL * CELL_X, "HitRectOffsetWidth": MOWER_HIT_WIDTH - CELL_X,
        "Hitpoints": TOUGH, "Regenerates": False, "Teams": ["plants"],
        "Actions": [idle_action()],
    }
    return {"objclass": "GridItemEntityTargetingProps", "aliases": ["EntityTargeting_%d" % (p + 1)], "objdata": od}


def mower_art(p):
    return "POPANIM_MOWERS_MOWER_%s" % PERIODS[p]["mower"][0]


def mower_run():
    """The running mowers. Each starts where the standing one is, which the script breaks at that moment, so the one turns into the
    other. "attack" is what LawnMower plays while it runs (0xc6b9b8), "mower" the blow it deals (0xc4c97c)."""
    x, hub, near = [foot(col, 0)[0] for col in (MOWER_TRAP_COL, MOWER_RUN_COL, MOWER_START_COL)]
    out = [trap("TrapTile_10", "RL_Script", (foot(MOWER_SCRIPT_COL, 0)[0] - x, 0, 0), TriggeringEntityTypes=["zombie"],
                TriggerRect={"mX": PARKED_X - 20 - x, "mY": -60, "mWidth": 20 + MOWER_TOUCH, "mHeight": 60}),
           trap("RL_mow_start_props", "RL_MowerStart", ((sum(MOWER_HIT) + MOWER_HIT_WIDTH) / 2 - near, 0, 0), TriggeringEntityTypes=["zombie"],
                TimeBetweenTriggersInSeconds=3, TriggerRect={"mX": PARKED_X - 20 - near, "mY": -60, "mWidth": 20 + MOWER_NEAR, "mHeight": 60}),
           {"objclass": "GridItemType", "aliases": ["RL_mow_start"], "objdata": {
               "TypeName": "boulder_trap_falling_forward", "GridItemClass": "GridItemProjectileTrap",
               "Properties": rtid("RL_mow_start_props"), "ResourceGroups": ["BoulderTrapTileGroup"]}},
           {"objclass": "ProjectilePropertySheet", "aliases": ["RL_MowerStart"], "objdata": {
               "ClassName": "Projectile", "BaseDamage": 0, "SplashDamage": 1, "SplashRadius": 0.5, "HasShadow": False,
               "CollisionFlags": ["ground"], "DamageFlags": ["shooter", "no_flash"], "InitialVelocity": vec(0, 0, -2000),
               "InitialScale": rng(0), "CollisionRect": {"mX": -15, "mY": -15, "mWidth": 30, "mHeight": 30}}}]
    fly, door = foot(FLY_COL, 0)[0], foot(0, 0)[0]
    out += [trap("RL_fly_props", "RL_Fly", (door - fly, 0, 0), TriggerRect={"mX": -20, "mY": -60, "mWidth": 40, "mHeight": 60}),
            {"objclass": "GridItemType", "aliases": ["RL_fly"], "objdata": {
                "TypeName": "boulder_trap_falling_forward", "GridItemClass": "GridItemProjectileTrap",
                "Properties": rtid("RL_fly_props"), "ResourceGroups": ["BoulderTrapTileGroup"]}},
            {"objclass": "SnowieProjectileProps", "aliases": ["RL_Fly"], "objdata": {
                "ClassName": "SnowieProjectile", "BaseDamage": 0, "DiesOnImpact": True, "HasShadow": False,
                "CollisionFlags": ["off_ground_zombies"], "DamageFlags": ["no_flash"],
                "InitialVelocity": vec(0, 0, 0), "InitialAcceleration": vec(0, 0, 0), "InitialScale": rng(1),
                "CollisionRect": {"mX": PARKED_X - 20 - door, "mY": -60, "mWidth": 20 + MOWER_TOUCH, "mHeight": 60},
                "EntitiesToSpawn": [shot("InstantTrapTriggerProj", *foot(MOWER_TRAP_COL, row), guard=", OnYLocation:%d" % row) for row in range(ROWS)]}}]
    for p in sorted(set(MOWER_SLOT)):
        kind = "RL_mow_%d" % p
        out += [trap(kind + "_props", "RL_Mower_%d" % p, (PARKED_X - hub, 0, 0), TriggerRect={
                    "mX": 44 + (MOWER_MARK[p] - 1 - MOWER_RUN_COL) * CELL_X, "mY": -60, "mWidth": 40, "mHeight": 60}),
                {"objclass": "GridItemType", "aliases": [kind], "objdata": {
                    "TypeName": "boulder_trap_falling_forward", "GridItemClass": "GridItemProjectileTrap",
                    "Properties": rtid(kind + "_props"), "ResourceGroups": ["BoulderTrapTileGroup"]}},
                {"objclass": "ProjectilePropertySheet", "aliases": ["RL_Mower_%d" % p], "objdata": {
                    "ClassName": "Projectile", "BaseDamage": 30000, "DiesOnImpact": False, "HasShadow": False,
                    "CollisionFlags": ["ground_zombies", "off_ground_zombies"], "DamageFlags": ["mower", "no_flash"],
                    "InitialVelocity": vec(330, 0, 0), "InitialAcceleration": vec(0, 0, 0), "InitialScale": rng(1),
                    "AttachedPAM": mower_art(p), "AttachedPAMOffset": {"x": -118, "y": -113},
                    "AttachedPAMAnimationToPlay": ["attack"], "ImpactSoundEvent": "Play_Lawn_Lawnmower",
                    "ImpactSoundThrottleTimer": 3, "CollisionRect": {"mX": -60, "mY": -40, "mWidth": 100, "mHeight": 40}}}]
    return out


# -------------------------------------------------------------------------------------------------- waves
START_SUN = 850
# Neon Mixtape Tour: the genre of each wave. In the Time Rift its zombies bring one along.
JAMS = {("eighties", 0): "jam_pop", ("eighties", 1): "jam_rap", ("eighties", 2): "jam_punk", ("eighties", 3): "jam_8bit",
        ("eighties", 4): "jam_metal", ("rift", 3): "jam_punk"}

# For each period: the zombies of its five waves, and the sun each wave carries. The flag carrier is added to the last one.
# The first waves bring the zombie that the new card beats, the later ones more of it, and the rest only fills up.
PLAN = {
    # a pack of imps, kicked forward by raptors. What the Primal Potato Mines are for comes right over them: two bullies and a
    # Gargantuar, each in a row of its own (1, 5, 3). The others keep to the two rows without a mine, so that nobody else sets one off
    "dino": ([("dino/2 dino/4 dino_imp"), ("dino/2 dino/4 dino_armor1/4 dino_imp*2"), ("dino/2 dino/4 dino_armor1/2 dino_imp/2 dino_imp/4 dino_imp dino_bully/1"),
              ("dino/2 dino/4 dino_armor1/4 dino_imp/2 dino_imp/4 dino_imp dino_bully/5"), ("dino/2 dino/4 dino_imp/1 dino_imp/2 dino_imp/4 dino_imp/5 dino_gargantuar/3")],
             [350, 450, 550, 600, 600]),
    # hunters and winds freeze plants
    "iceage": ([("iceage*2 iceage_hunter"), ("iceage*3 iceage_hunter"), ("iceage*2 iceage_armor1 iceage_hunter"),
                ("iceage*2 iceage_hunter iceage_weaselhoarder"),
                ("iceage*2 iceage_hunter*2 iceage_troglobite_1block")],
               [600, 650, 650, 650, 500]),
    # caravans; one torch a wave at most, for no card here puts it out. In the waves with a sandstorm (GIMMICKS) it is the storm that hurts
    "egypt": ([("mummy*2 camel_onehump*2"), ("mummy*3 camel_onehump ra"), ("mummy*3 mummy_armor1 camel_twohump"),
               ("mummy*3 camel_onehump ra explorer"), ("mummy*4 camel_twohump explorer tomb_raiser")],
              [600, 650, 600, 600, 450]),
    # jesters catch every shot, so somebody has to stand in their way. None in the first wave and one in the second: a row of
    # Endurians takes 75 s to plant
    "dark": ([("dark*3 dark_armor1"), ("dark*3 dark_armor1*2 dark_juggler"), ("dark*3 dark_armor1*2 dark_juggler*2"),
              ("dark*3 dark_armor1*2 dark_juggler*2 dark_imp_dragon*2"),
              ("dark*3 dark_armor1*2 dark_armor3 dark_juggler*3 dark_king")],
             [550, 600, 600, 650, 700]),
    # bugs carry zombies over the plants, parasols and shovels stop what is shot at them. The skulls come early: one that is pulling
    # a sun when the water takes it is gone at once, and its sun hangs in the air for good (ZombieRaSubSystem 0x108c904)
    "lostcity": ([("lostcity*3 lostcity_armor1*2 lostcity_bug*2"), ("lostcity*3 lostcity_armor1*2 lostcity_bug*3 lostcity_crystalskull*2"),
                  ("lostcity*3 lostcity_armor1*2 lostcity_armor2 lostcity_jane lostcity_bug*3 lostcity_excavator"),
                  ("lostcity*3 lostcity_armor1*2 lostcity_armor2 lostcity_bug_armor1*3 lostcity_jane lostcity_relichunter"),
                  ("lostcity*3 lostcity_armor1*2 lostcity_armor2 lostcity_bug*3 lostcity_jane lostcity_impporter lostcity_gargantuar")],
                 [750, 800, 850, 850, 750]),
    # a crowd packed on three planks; few barrels, for no card here breaks them
    "pirate": ([("pirate*4 pirate_armor1*3 barrelroller"), ("pirate*3 pirate_armor1*4 pirate_armor2 seagull*3"),
                ("pirate*4 pirate_armor1*4 pirate_armor2*2 barrelroller cannon"),
                ("pirate*3 pirate_armor1*4 pirate_armor2*4 pirate_captain*2 pelican*3 seagull*2"),
                ("pirate*4 pirate_armor1*5 pirate_armor2*4 barrelroller*2 cannon pirate_gargantuar")],
               [650, 700, 750, 750, 600]),
    # prospectors land behind the plants, and the fourth wave dances to a piano nobody sees
    "cowboy": ([("cowboy*3 cowboy_armor1*3 cowboy_armor2 prospector*4"), ("cowboy*3 cowboy_armor1*4 cowboy_armor2*2 prospector*3 poncho_plate"),
                ("cowboy*3 cowboy_armor1*3 cowboy_armor2*2 piano prospector*5"),
                ("cowboy*4 cowboy_armor1*4 cowboy_armor2*3 poncho_plate*2 prospector*4"),
                ("cowboy*3 cowboy_armor1*3 cowboy_armor2*3 poncho_plate*2 piano prospector*6 cowboy_gargantuar")],
               [700, 750, 800, 750, 600]),
    # every song has its dancers
    "eighties": ([("eighties*3 eighties_armor1*4 eighties_armor2*2 eighties_glitter*4"),
                  ("eighties*3 eighties_armor1*4 eighties_armor2*2 eighties_mc*5 eighties_breakdancer*2"),
                  ("eighties*3 eighties_armor1*4 eighties_armor2*3 eighties_punk*7"),
                  ("eighties*3 eighties_armor1*4 eighties_armor2*3 eighties_arcade*4 eighties_8bit*5 eighties_glitter*2"),
                  ("eighties*3 eighties_armor1*4 eighties_armor2*4 eighties_mc*3 eighties_punk*4 eighties_breakdancer eighties_glitter*3 eighties_gargantuar*2")],
                 [700, 750, 800, 800, 650]),
    # its own zombies are fast; the portals in GIMMICKS bring the ages
    "modern": ([("tutorial*3 tutorial_armor1*4 tutorial_armor2*3 modern_newspaper*4"),
                ("tutorial*3 tutorial_armor1*4 tutorial_armor2*4 modern_balloon*4 modern_superfanimp*4"),
                ("tutorial*3 tutorial_armor1*4 tutorial_armor2*4 tutorial_armor4 modern_allstar*4 modern_superfanimp*3"),
                ("tutorial*3 tutorial_armor1*4 tutorial_armor2*5 tutorial_armor4*2 modern_balloon*4 modern_newspaper*5"),
                ("tutorial*4 tutorial_armor1*4 tutorial_armor2*5 tutorial_armor4 modern_allstar*4 modern_newspaper*3 tutorial_gargantuar")],
               [900, 950, 1000, 1000, 800]),
    # a robot in every wave
    "future": ([("future*3 future_armor1*4 future_armor2*4 future_jetpack*3 mech_cone"), ("future*3 future_armor1*4 future_armor2*5 future_armor4 future_protector*2 disco_mech"),
                ("future*3 future_armor1*4 future_armor2*3 mech_cone*2 disco_mech*2"),
                ("future*3 future_armor1*4 future_armor2*3 football_mech*2 mech_cone*2 future_protector"),
                ("future*4 future_armor1*4 future_armor2*4 mech_cone*3 disco_mech*2 football_mech future_jetpack*3 future_gargantuar")],
               [950, 1050, 1100, 1050, 750]),
    # two ages a wave, in the order they came; the last wave brings the flags of all ten
    "rift": ([("dino*3 dino_armor1*3 dino_bully*3 dino_imp*3 iceage*3 iceage_armor2*6 iceage_hunter*3 iceage_dodo*2 iceage_weaselhoarder"),
              ("mummy*3 mummy_armor2*6 explorer pharaoh*2 ra camel_onehump*2 dark*2 dark_armor2*5 dark_armor3*3 dark_juggler*4 dark_king"),
              ("lostcity*3 lostcity_armor2*5 lostcity_jane*2 lostcity_bug*3 pirate*4 pirate_armor2*6 pirate_armor4*2 barrelroller seagull*3 pirate_captain"),
              ("cowboy*2 cowboy_armor2*5 cowboy_armor4*3 poncho_plate*3 prospector*3 eighties*2 eighties_armor2*6 eighties_mc*3 eighties_punk*3 "
               "eighties_glitter*2"),
              ("tutorial_armor2*4 tutorial_armor4*4 modern_allstar*4 modern_newspaper*3 modern_balloon*3 future_armor4*4 future_jetpack*4 disco_mech*2 "
               "mech_cone*2 football_mech tutorial_gargantuar cowboy_gargantuar pirate_gargantuar eighties_gargantuar future_gargantuar")],
             [800, 850, 850, 850, 500]),
}
HEAVY = "gargantuar|mech|bully|cannon|king|armor4|armor3|piano|allstar|camel|troglobite|dodo"     # these carry the large suns


def expand(text):
    """"dino*2 dino_imp" -> ["dino", "dino", "dino_imp"]"""
    return [n for part in text.split() for n in [part.split("*")[0]] * int((part.split("*") + ["1"])[1])]


def carriers(p, w):
    """The zombies of a wave by the sun they carry: [(sun or None, [types])]. The heavy ones get the large suns, and as few of those
    as it takes to bring the sun of the wave."""
    waves_, suns = PLAN[PERIODS[p]["key"]]
    names, best = sorted(expand(waves_[w]), key=lambda n: (not re.search(HEAVY, n), "armor" not in n)), None
    for share in (1.6, 2, 2.5):
        left, groups = suns[w], {}
        for i, name in enumerate(names):
            fair = share * left / (len(names) - i)
            sun = max([s for s in (50, 100, 250) if s <= max(50, fair) and s <= left], default=None)
            left -= sun or 0
            groups.setdefault(sun, []).append(name)
        if best is None or left < best[0]:
            best = left, groups
    groups = best[1]
    if w == WAVES_PER_FLAG - 1:
        groups.setdefault(None, [])[:0] = [q["flag"] for q in PERIODS] if p == RIFT else [PERIODS[p]["flag"]]
    return sorted(groups.items(), key=lambda g: g[0] or 0)


def zombies(*names):
    """"dino_bully/1" comes in the first row."""
    return [dict({"Type": rtid(n.split("/")[0], "ZombieTypes")}, **({"Row": n.split("/")[1]} if "/" in n else {})) for n in names]


FLIES = "seagull|pelican"


SUN_THIEVES = "crystalskull"


def on_planks(groups, p):
    """Pirate Seas: whoever walks comes in a row with planks, turn by turn; whoever flies may come anywhere. The first row is 1.
    The Crystal Skulls of the era before keep to these rows too: one that drowns while it pulls a sun never lets go of it, and the
    sun hangs in the air for good (ZombieRaSubSystem, 0x108c904)."""
    turn = itertools.cycle(PLANKED)
    dry = (lambda t: not re.search(FLIES, t)) if p == PIRATE else (lambda t: p == PIRATE - 1 and re.search(SUN_THIEVES, t))
    return [(sun, [dict(z, Row=str(next(turn) + 1)) if dry(z["Type"]) else z for z in group]) for sun, group in groups]


# What a period leaves behind goes when it is over, by its classes in GridClassesToDestroy (as WARP/PARTY153 uses it): the ice
# floes of Frostbite Caves (a script breaks their pictures: their class is the one the locks come from too), the graves of the Dark Ages (they would stand on the water of Pirate Seas) and
# the carts of the Wild West. The game takes a class with all that derive from it (0xd02e10), so eggs and Egyptian tombs nobody
# broke go with the graves. Portals close by themselves.
# The Time Rift starts on an empty lawn: the class GridItem is all of them, floes, eggs, portals and the locks too. Only what stands
# on the 9 x 5 cells counts, so the hidden machinery, the mowers and the ice on the cards are safe, and so are plants.
SWEPT = {"iceage": ["GridItemSliderTile"], "cowboy": ["GridItemRailcart"], "dark": ["GridItemGravestone", "GridItemGravestonePlantfoodOnDestruction"], "future": ["GridItem"]}


# The game drops a grid item only on a cell without one (0xd03278, sub_aa2d10), and here every cell has its locks. So everything
# a wave puts on the lawn needs RandomPlacement false: then it goes to the cells as they are listed. Plants there move aside.
def put(kind, cells, effect="", sound="Play_Zomb_Egypt_TombRaiser_Grave_Rise", table="GridItemTypes"):
    return ("SpawnGravestonesWaveActionProps", {
        "RandomPlacement": False, "DisplacePlants": True, "ShakeScreen": False, "GridClassesToDestroy": [],
        "GravestonePool": [{"Count": len(cells), "Type": rtid(kind, table)}],
        "SpawnPositionsPool": [{"mX": c, "mY": r} for c, r in cells], "SpawnEffectAnimID": effect, "SpawnSoundID": sound})


def dino(kind, row, seconds=2):
    return ("DinoWaveActionProps", {"DinoRow": row, "DinoType": kind, "DinoWaveDuration": seconds})


def winds(*rows):
    return ("FrostWindWaveActionProps", {"Winds": [{"Direction": "left", "Row": str(r)} for r in rows]})


def storm(kind, *names, cols=(4, 6)):
    return ("StormZombieSpawnerProps", {"ColumnStart": cols[0], "ColumnEnd": cols[1], "GroupSize": 1, "TimeBetweenGroups": 1,
                                        "Type": kind, "Zombies": zombies(*names)})


def rain(cls, name, count, cols, fall):
    return (cls, {"ColumnStart": cols[0], "ColumnEnd": cols[1], "GroupSize": 1, "TimeBetweenGroups": "0.5",
                  "TimeBeforeFullSpawn": "1", "ZombieFallTime": fall, "SpiderZombieName": name, "SpiderCount": count})


def raid(count):
    return ("RaidingPartyZombieSpawnerProps", {"GroupSize": 1, "SwashbucklerCount": count, "TimeBetweenGroups": 1})


def rise(*names, cols=(5, 7)):
    return ("SpawnZombiesFromGroundSpawnerProps", {"AdditionalPlantfood": 0, "ColumnStart": cols[0], "ColumnEnd": cols[1],
                                                   "Zombies": zombies(*names)})


def necromancy(*names):
    return ("SpawnZombiesFromGridItemSpawnerProps", {
        "AdditionalPlantfood": 0, "GridTypes": [rtid("gravestone_dark", "GridItemTypes")],
        "SuppressActionIfNoGridItemsFound": True, "Zombies": zombies(*names)})


def portals(*spots):
    return [("SpawnModernPortalsWaveActionProps", {"PortalColumn": c, "PortalRow": r, "PortalType": kind, "RandomPlacement": False,
                                                   "SpawnEffectAnimID": "", "SpawnSoundID": ""}) for kind, c, r in spots]


TOMB = "POPANIM_EFFECTS_TOMBSTONE_DARK_SPAWN_EFFECT"
SWARM = "SpiderRainZombieSpawnerProps"
PARACHUTES = "ParachuteRainZombieSpawnerProps"
# The wave actions only this period has, from the mod's own levels: one list for each of its five waves.
GIMMICKS = {
    # dinosaurs: raptors kick zombies forward, a stegosaurus throws them, a pteranodon carries them off, a tyrannosaurus roars
    "dino": [[], [dino("raptor", 1)], [dino("stego", 1), put("egg", [(7, 2)])],
             [dino("ptero", 0), dino("raptor", 3)], [dino("tyranno", 2, 3), dino("raptor", 1), put("egg", [(7, 0), (7, 4)])]],
    # ice floes push zombies into other rows, frozen winds, blizzards. Floes and their pictures share a cell. They push many
    # into the middle row, so the winds only freeze that row in the last wave
    "iceage": [[put("slider_up", FLOES["up"]), put("slider_down", FLOES["down"]),
                put("RL_ice_up", FLOES["up"], table="CurrentLevel"), put("RL_ice_down", FLOES["down"], table="CurrentLevel")], [winds(1, 3)],
               [storm("snowstorm", *["iceage"] + ["iceage_armor1"] * 2)], [winds(0, 4)], [storm("snowstorm", "iceage_armor1", "iceage_armor2"), winds(0, 2, 4)]],
    # tombs, and sandstorms that set armour down in the middle of the lawn
    "egypt": [[put("gravestone_egypt", [(6, 0), (6, 2), (6, 4)])], [storm("sandstorm", *["mummy_armor1"] * 3, cols=(4, 6))],
              [put("gravestone_egypt", [(7, 1), (7, 3)])], [storm("sandstorm", *["mummy_armor1"] * 2 + ["mummy_armor2"] + ["pharaoh"], cols=(3, 6))],
              [storm("sandstorm", *["mummy_armor1"] * 3 + ["mummy_armor2"] * 2 + ["pharaoh"], cols=(3, 6))]],
    # graves, and zombies that rise out of them; some graves hold plant food
    "dark": [[put("gravestone_dark", [(5, 0), (8, 1), (8, 3), (5, 4)], effect=TOMB)], [necromancy(*["dark"] * 3)],
             [put("gravestone_dark", [(8, 0), (5, 2), (8, 4)], effect=TOMB), put("gravestonePlantfoodOnDestruction", [(8, 2)], effect=TOMB)],
             [necromancy(*["dark"] * 3 + ["dark_armor1"] * 2)], [necromancy(*["dark"] * 3 + ["dark_armor1"] * 2)]],
    # parachutes, diggers that come up on the lawn, bugs that carry zombies over the plants, skulls that eat sun
    "lostcity": [[], [rain(PARACHUTES, "lostcity_lostpilot", 2, (4, 7), "1.5")], [rise(*["lostcity_excavator"] * 2)], [rain(PARACHUTES, "lostcity_lostpilot", 3, (4, 7), "1.5")],
                 [rain(PARACHUTES, "lostcity_lostpilot", 4, (4, 7), "1.5")]],
    # planks in three rows and water that drowns in the other two come with the lawn (planks(), drown());
    # raiders on ropes, and imps shot over the lawn
    "pirate": [[], [raid(4)], [rain(SWARM, "pirate_imp", 4, (4, 7), "2")], [raid(6)], [raid(8)]],
    # mine carts on a rail, gunslingers that dig themselves out on the lawn, then the stampede and the Under-dancers
    "cowboy": [[put(CART, [(RAIL_AT, row) for row in CARTS_AT])], [rise(*["cowboy"] * 3)], [rise("cowboy", "cowboy", "cowboy_armor1")],
               [UNDER_DANCERS, ("SpawnZombiesJitteredWaveActionProps", {"AdditionalPlantfood": 0, "Zombies": zombies(*["west_bull"] * 3 + ["chicken_farmer"] * 2)})],
               [UNDER_DANCERS, ("SpawnZombiesJitteredWaveActionProps", {"AdditionalPlantfood": 0, "Zombies": zombies(*["west_bull"] * 4 + ["chicken_farmer"] * 3)}),
                rise(*["cowboy_armor1"] * 3)]],
    # the jams are in carriers' groups; ghetto blasters come up on the dance floor
    "eighties": [[], [], [rise("eighties_boombox")], [], [rise("eighties_punk", "eighties_punk", "eighties_breakdancer")]],
    # every wave opens portals to the ages that were
    "modern": [portals(("dino", 6, 2)), portals(("iceage", 6, 0), ("egypt", 6, 4)), portals(("dark", 7, 1), ("lostcity", 7, 3)),
               portals(("pirate", 6, 0), ("west", 6, 4)), portals(("eighties", 6, 2), ("dark", 5, 0), ("pirate", 5, 4))],
    "future": [[rain(SWARM, "future_imp", 4, (5, 8), "2")], portals(("future_basic1", 7, 1), ("future_cone1", 7, 3)),
               [rain(SWARM, "future_imp", 6, (4, 8), "2")], portals(("future_shield", 6, 0), ("future_mechcone", 6, 4)),
               [rain(SWARM, "future_imp", 10, (3, 8), "2")]],
    "rift": [[put(CART, [(RAIL_AT, row) for row in (0, 4)]), dino("raptor", 1), dino("stego", 3), storm("snowstorm", *["iceage"] * 2 + ["iceage_armor1"] * 2), winds(0, 2, 4)],
             [put("gravestone_dark", [(6, 0), (8, 1), (8, 3), (6, 4)], effect=TOMB), put("gravestone_egypt", [(7, 2)]),
              storm("sandstorm", *["mummy"] * 2 + ["mummy_armor1"] * 2)],
             [rain(PARACHUTES, "lostcity_lostpilot", 5, (3, 7), "1.5"), raid(6), rain(SWARM, "pirate_imp", 4, (4, 7), "2"),
              necromancy(*["dark"] * 3 + ["dark_armor1"] * 2)],
             [("SpawnZombiesJitteredWaveActionProps", {"AdditionalPlantfood": 0, "Zombies": zombies(*["west_bull"] * 3 + ["chicken_farmer"] * 2)}),
              rise("cowboy_armor1", "cowboy_armor1", "eighties_boombox"), UNDER_DANCERS],
             portals(("dino", 7, 0), ("iceage", 7, 1), ("egypt", 6, 2), ("lostcity", 7, 3), ("west", 7, 4)) + [
                 rain(SWARM, "future_imp", 8, (4, 8), "2"), dino("tyranno", 2, 3)]],
}


def gimmick(p, w):
    return GIMMICKS[PERIODS[p]["key"]][w]


def message(p, w):
    """The big red line in the middle of the screen: only how much sun the bar of an age takes, when the age begins."""
    return "SUN BAR: %d SUN" % (PRICE * PERIODS[p]["taps"]) if w == 0 else ""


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
            if w == 0 and p and SWEPT.get(PERIODS[p - 1]["key"]):
                add(names, tag + "_Clean", "SpawnGravestonesWaveActionProps", {
                    "GravestonePool": [], "SpawnPositionsPool": [], "SpawnEffectAnimID": "", "SpawnSoundID": "",
                    "DisplacePlants": True, "RandomPlacement": True, "GridClassesToDestroy": SWEPT[PERIODS[p - 1]["key"]]})
            if w == 0 and p:
                add(names, tag + "_Clock", "SpawnGravestonesWaveActionProps", {
                    "GravestonePool": [{"Count": 1, "Type": rtid("custom_spend_%d" % CLOCK, "GridItemTypes")}],
                    "SpawnPositionsPool": [{"mX": HUB_COL[p] + 1, "mY": HUB_ROW}], "SpawnEffectAnimID": "",
                    "SpawnSoundID": "Play_Zomb_Egypt_TombRaiser_Grave_Rise", "DisplacePlants": True,
                    "RandomPlacement": False, "ShakeScreen": False, "GridClassesToDestroy": []})
            if w == 0 and p in RAILED:
                sides = [("RL_rail_%d" % row, col, HUB_ROW) for _ in PIECES for row, col in enumerate(RAIL_TRAPS)]
                add(names, tag + "_Sides", "SpawnGravestonesWaveActionProps", {
                    "GravestonePool": [{"Count": 1, "Type": rtid(kind)} for kind, _, _ in sides],
                    "SpawnPositionsPool": [{"mX": col, "mY": row} for _, col, row in sides], "SpawnEffectAnimID": "",
                    "SpawnSoundID": "", "DisplacePlants": True,
                    "RandomPlacement": False, "ShakeScreen": False, "GridClassesToDestroy": []})
            if w == 0 and not p:
                sides = [t + (HUB_ROW,) for q in range(len(PERIODS)) for t in lawn_traps(q).values() if not t[0].startswith("traptile")]
                sides += [("RL_planktrap_%d" % row, PLANK_COL + row, HUB_ROW) for _ in PIECES for row in PLANKED]
                sides += [("RL_drown_%d" % row, PLANK_COL + ROWS + k, HUB_ROW) for k, row in enumerate(WATER)]
                sides += [("RL_mow_%d" % q, MOWER_RUN_COL, row) for q in sorted(set(MOWER_SLOT)) for row in range(ROWS)]
                sides += [("RL_mow_start", MOWER_START_COL, row) for row in range(ROWS)]
                sides += [("RL_fly", FLY_COL, row) for row in range(ROWS)]
                sides += [("RL_thaw_%d_%d" % card, THAW_COL + n % THAW_COLS, HUB_ROW) for n, card in enumerate(OPENS)]
                add(names, tag + "_Sides", "SpawnGravestonesWaveActionProps", {
                    "GravestonePool": [{"Count": 1, "Type": rtid(kind)} for kind, _, _ in sides],
                    "SpawnPositionsPool": [{"mX": col, "mY": row} for _, col, row in sides], "SpawnEffectAnimID": "",
                    "SpawnSoundID": "", "DisplacePlants": True,
                    "RandomPlacement": False, "ShakeScreen": False, "GridClassesToDestroy": []})
            shut = [k for k, q in CLOSES if q == p] if p else [k for k, card in enumerate(CARDS) if card[0] not in DECKS[0]]
            if w == 0 and shut:
                add(names, tag + "_Shut", "SpawnGravestonesWaveActionProps", {
                    "GravestonePool": [{"Count": 1, "Type": rtid("RL_shut_%d" % k)} for k in shut],
                    "SpawnPositionsPool": [{"mX": k, "mY": SHUT_ROW} for k in shut], "SpawnEffectAnimID": "",
                    "SpawnSoundID": "", "DisplacePlants": True,
                    "RandomPlacement": False, "ShakeScreen": False, "GridClassesToDestroy": []})
            if message(p, w):
                add(names, tag + "_Text", "ParachuteRainZombieSpawnerProps", {
                    "ColumnStart": 5, "ColumnEnd": 7, "GroupSize": 1, "TimeBetweenGroups": "0.2", "ZombieFallTime": "1.5",
                    "SpiderZombieName": "lostcity_lostpilot", "SpiderCount": 0, "WaveStartMessage": message(p, w)})
            groups = [(sun, zombies(*group)) for sun, group in carriers(p, w)]
            for i, (sun, group) in enumerate(on_planks(groups, p)):
                od = {"AdditionalPlantfood": 1 if i == 0 and w == 2 else 0, "Zombies": group}
                if sun:
                    od["ForcedCondition"] = {"Condition": "suncarrier%d" % sun, "Duration": 99999}
                if i == 0 and (period["key"], w) in JAMS:
                    od["NotificationEvents"] = [JAMS[period["key"], w]]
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
        hidden += [at(col, HUB_ROW, kind) for kind, col in lawn_traps(p).values() if kind.startswith("traptile")]
        hidden.append(at(HUB_COL[p], HUB_ROW, "custom_sunobjective_kill"))
    hidden.append(at(HUB_COL[0] + 1, HUB_ROW, "custom_spend_%d" % CLOCK))
    hidden += [at(c, r, "custom_spend_%d" % LOCK[k]) for k in sorted(LOCKED[0]) for r in range(ROWS) for c in range(COLS)]
    for row in range(ROWS):
        hidden += [at(MOWER_COL, row, MOWER % 1), at(MOWER_TRAP_COL, row, MOWER_TRAP)]
    hidden.append(at(8, 8, "crater"))           # where the Under-dancers come from

    objects = [
        {"objclass": "LevelDefinition", "objdata": {
            "Name": "Change of Scene-datngvi",
            "Description": "Fill the sun bar in every age before its flag comes.",
            "LevelNumber": 1, "StartingSun": START_SUN, "AddBonusStartingSun": False, "Loot": rtid("DefaultLoot", "LevelModules"),
            "StageModule": rtid("Stage"), "MusicType": ONE_SONG["MusicType"],
            "ResourceGroupNames": ["DelayLoad_Background_%s" % p["group"] for p in PERIODS if "group" in p] + [
                "%sMowerGroup" % PERIODS[p]["mower"][1] for p in sorted(set(MOWER_SLOT))] + ["FrostbiteIceBlockPlantGroup"],
            "Modules": [rtid(m, "LevelModules") for m in (
                "StandardIntro", "DefaultZombieWinCondition", "ZombiesDeadWinCon")] + [
                rtid(m) for m in ("SeedBank", "Battery", "Hidden", "Garden", "Rails", "DancerLoot", "NewWaves")]}},
        # A stage of the class that plays jams, with the pictures of Jurassic Marsh: BeachNightStage and others are built like this.
        {"objclass": "EightiesStageProperties", "aliases": ["Stage"], "objdata": {
            "ResourceGroupNames": ["DelayLoad_Background_Dino_Compressed", "Dirt_Spawn_Grass", "PlantExplodeONutAudio", "AudioDino",
                                   "DinoGroansAudio", "AudioEighties"],
            "GroupsToUnloadForAds": ["DelayLoad_Background_Dino_Compressed"], "StagePrefix": "dino",
            "BackgroundResourceGroup": "DelayLoad_Background_Dino_Compressed", "BackgroundImagePrefix": "IMAGE_BACKGROUNDS_DINO",
            "LevelPowerupSet": "LevelPowerupsDefault", "BasicZombieTypeName": "dino", "FlagZombieTypeName": "dino_flag",
            "FlagVeteranZombieTypeNames": ["dino_flag_veteran"], "Armor1ZombieTypeName": "dino_armor1",
            "Armor2ZombieTypeName": "dino_armor2", "RailcartDefaultTypeName": "railcart_egypt",
            "GravestoneDefaultTypeName": "gravestone_egypt", "DirtSpawnEffectName": "POPANIM_EFFECTS_DIRT_SPAWN_GRASS",
            "MusicSuffix": ONE_SONG["MusicSuffix"], "DisabledStreetCells": []}},
        {"objclass": "SeedBankProperties", "aliases": ["SeedBank"], "objdata": {
            "SelectionMethod": "preset", "OverrideSeedSlotsCount": len(CARDS),
            "PresetPlantList": [{"PlantType": plant, "Level": tier - 1} for plant, tier, _ in CARDS]}},
        {"objclass": "ProtectThePlantChallengeProperties", "aliases": ["Battery"], "objdata": {
            "MustProtectCount": 1, "Plants": [
                {"GridX": 29, "GridY": 5, "Level": PRICE_LEVEL, "PlantType": "sunobjective_setup"},
                {"GridX": 29, "GridY": 8, "PlantType": "sunobjective_dummy"}]}},
        {"objclass": "InitialPlantProperties", "aliases": ["Garden"], "objdata": {"InitialPlantPlacements": [
            {"GridX": c, "GridY": r, "Level": tier - 1, "TypeName": plant} for c, r, plant, tier in GARDEN]}},
        {"objclass": "RailcartProperties", "aliases": ["Rails"], "objdata": {
            "RailcartType": CART, "Railcarts": [], "Rails": [{"Column": RAIL_AT, "RowStart": 0, "RowEnd": ROWS - 1}]}},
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
    for k, slot in enumerate(LOCK):
        objects.append(staff(slot, HitRectOffsetX=LOCK_SHIFT[k], HitRectOffsetWidth=(COLS - 1) * CELL_X,
                             PlantingRestrictions=dict(nobody, List=LOCKS[k])))
    objects.append(staff(CLOCK))
    objects.append(staff(SWEEPER, Hitpoints=len(PIECES), HitRectOffsetX=SWEEP_AT - X0 - SWEEP_COL * CELL_X, HitRectOffsetWidth=SWEEP_WIDTH - CELL_X))
    # A tap sets the script trap off through InstantTrapTriggerProj, a clock through the trigger rectangle. The clock is gone
    # before the pause between two triggers is over, so its script runs once.
    objects.append(trap("CustomSunObjectiveKill", "RL_Script", SCRIPT_OFFSET + (0,), TimeBetweenTriggersInSeconds=0.3))
    objects.append({"objclass": "SnowieProjectileProps", "aliases": ["RL_Script"], "objdata": {
        "ClassName": "SnowieProjectile", "BaseDamage": 0, "DiesOnImpact": True, "HasShadow": False,
        "CollisionFlags": ["ground"], "DamageFlags": ["no_flash"], "InitialVelocity": vec(0, 0, -2000),
        "InitialScale": rng(0), "CollisionRect": {"mX": -15, "mY": -15, "mWidth": 30, "mHeight": 30},
        "EntitiesToSpawn": tap_script() + mower_script() + sum((period_script(p) for p in range(len(PERIODS))), [])}})
    objects += lawns() + planks() + drown() + rails() + under_dancers() + ice_pictures() + frozen_cards() + [mower(p) for p in sorted(set(MOWER_SLOT))] + mower_run() + waves()
    return {"version": 1, "objects": objects}


def dumps(level):
    """One value a line, as the mod's own files have it."""
    return json.dumps(level, ensure_ascii=False, indent=1) + "\n"


if __name__ == "__main__":
    with open(OUT, "w", encoding="utf-8", newline="\n") as fh:
        fh.write(dumps(build()))
    print("wrote", os.path.relpath(OUT))
