/**
 * GridItemZombiePortal.mjs
 * libPVZ2 GridItemZombiePortal (vtable 0x239dd70): opens, lets its zombies out one at a time, then closes and is removed.
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";
import { nativePamStopSpan } from "./GridTriggerTileRuntime.mjs";
import { nativeFloatRange, nativeLinearFloatRange, nativeIntRange, nativeShuffle } from "../core/NativeRandom.mjs";

export const PORTAL_STATE = Object.freeze({ CREATED: 0, OPENING: 1, ACTIVE: 2, CLOSING: 3 });

const WARP_IN_SECONDS = 1.75; // sub_7e4b40 0x7e4df0
const LOOP_CLIP = "loop"; // sub_7e31e8
const COLUMN_0_CENTER_BU = 232.0;
const CELL_W_BU = 64.0;

// 7e2de8/7e4e20 draw the authored interval from the rolling MT stream.
function spawnInterval(board, value) {
  const lo = Number(value?.Min ?? value?.min ?? value ?? 0);
  const hi = Number(value?.Max ?? value?.max ?? lo);
  return nativeLinearFloatRange(board, lo, hi);
}

// 7e4088 -> 5c8bd0: no separate MTRand pointer, signed integer weights,
// global inclusive integer draw and strict cumulative threshold.
function pickWeightedType(board, entries) {
  const total = entries.reduce((sum, e) => (sum + (Number(e.Weight || 0)|0))|0, 0);
  if (total <= 0) return ""; // invalid authored distribution, not a guessed fallback
  let roll = nativeIntRange(board, 0, total - 1);
  for (const entry of entries) {
    roll -= Number(entry.Weight || 0)|0;
    if (roll < 0) return entry.ZombieTypeName;
  }
  return "";
}

export class GridItemZombiePortal extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x239dd70",
    virtualSlotCount: 68,
    rttiChain: ["GridItemZombiePortal","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: [
      "zombieportal_circus1","zombieportal_rome","zombieportal_chicken","zombieportal_eighties",
      "zombieportal_dino","zombieportal_lostcity","zombieportal_iceage","zombieportal_beach",
      "zombieportal_dark","zombieportal_future","zombieportal_west","zombieportal_pirate",
      "zombieportal_egypt","zombieportal_modern","portal_dummy"
    ],
    referencedClipsAndEvents: ["loop"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemZombiePortal" });
  }

  // 7e2d70: initial delay draws interval, then another uniform float from zero to that interval (7e2ed0).
  setupAnimRig(board = this.m_board) {
    const now = board.time;
    this.m_portalState = PORTAL_STATE.CREATED;
    this.m_clipStartTime = now;
    this.m_nextSpawnTime = Math.fround(Math.fround(now) + nativeFloatRange(board, 0, spawnInterval(board, this.props.TimeBetweenSpawns)));
    this.m_zombiesToSpawn = [];
  }

  // GridItemZombiePortal::vfunc_29 @ 0x7e4a84
  updateObject(board = this.m_board) {
    if (this.m_portalState === PORTAL_STATE.CREATED) {
      this.m_zombiesToSpawn = this.cppBuildSpawnList(board);
      this.cppSetPortalState(board, PORTAL_STATE.OPENING);
    }
    if (this.cppIsPortalClipFinished(board)) {
      if (this.m_portalState === PORTAL_STATE.CLOSING) {
        this.onRemovingFromBoard?.(board);this.unregisterFromBoardManager?.(board);
        const i=board.gridItems.indexOf(this);if(i>=0)board.gridItems.splice(i,1);
        return;
      }
      this.cppSetPortalState(board, PORTAL_STATE.ACTIVE);
    }
    if (this.m_portalState === PORTAL_STATE.ACTIVE && board.time >= this.m_nextSpawnTime) this.cppSpawnNextZombie(board);
  }

  // sub_7e3ec8: built once; only the Random method (0) uses the weights and ZombiesToSpawn. A Danger Room wave sets
  // three overrides (-1 = none): the ordered methods take only the types [start, end] of the list (sub_7e438c, both
  // clamped to it), and every method then cuts the list to the count override.
  cppBuildSpawnList(board = this.m_board) {
    const entries = (this.props.ZombieTypesToSpawn || []).filter((e) => e && e.ZombieTypeName);
    if (!entries.length) return [];
    const types = entries.map((e) => e.ZombieTypeName);
    const last = types.length - 1;
    const index = (value, dflt) => {
      const v = value === undefined || value === -1 ? dflt : value;
      return v > 0 ? Math.min(v, last) : 0;
    };
    const ranged = () => types.slice(index(this.m_listStartOverride, 0), index(this.m_listEndOverride, last) + 1);
    let list;
    switch (this.props.ZombieSpawnMethod) {
      case 1:
      case "NonRandomInOrder": list = ranged(); break;
      case 2:
      case "NonRandomShuffled": list = nativeShuffle(board, ranged()); break;
      default: list = Array.from({ length: Number(this.props.ZombiesToSpawn) }, () => pickWeightedType(board, entries));
    }
    const count = this.m_spawnCountOverride;
    if (count !== undefined && count !== -1 && list.length > count) list.length = count;
    return list;
  }

  // sub_7e31e8
  cppSetPortalState(board, state) {
    this.m_portalState = state;
    this.m_clipStartTime = board.time;
  }

  // sub_7e4b40: with nobody left the portal closes, one interval after its last zombie
  cppSpawnNextZombie(board) {
    const zombieType = this.m_zombiesToSpawn.shift();
    if (!zombieType) {
      this.cppSetPortalState(board, PORTAL_STATE.CLOSING);
      return;
    }
    const x = COLUMN_0_CENTER_BU + this.col * CELL_W_BU + Number(this.props.ZombieSpawnPointOffset);
    const zombie = board.spawnZombie(zombieType, this.row, board._boardToScreenX(x));
    if (zombie) board._applyZombieCondition(zombie, "warpingin", WARP_IN_SECONDS);
    this.m_nextSpawnTime = Math.fround(this.m_nextSpawnTime + spawnInterval(board, this.props.TimeBetweenSpawns));
  }

  // The clip on screen: SpawnAnimation once, "loop", CloseAnimation once
  cppGetPortalClip(board) {
    const elapsed = Math.max(0, board.time - this.m_clipStartTime);
    switch (this.m_portalState) {
      case PORTAL_STATE.OPENING: return { name: this.props.SpawnAnimation, elapsed, loop: false };
      case PORTAL_STATE.ACTIVE: return { name: LOOP_CLIP, elapsed, loop: true };
      case PORTAL_STATE.CLOSING: return { name: this.props.CloseAnimation, elapsed, loop: false };
      default: return null;
    }
  }

  cppIsPortalClipFinished(board) {
    const clip = this.cppGetPortalClip(board);
    if (!clip || clip.loop) return false;
    const pam=board._getPam("popanim",this.popAnim);
    const start=pam?.labels?.find(([,name])=>name===clip.name)?.[0];
    let duration=null;
    if(Number.isInteger(start)&&pam?.stopFrames?.some(f=>f>=start))duration=nativePamStopSpan(pam,clip.name);
    // Verified supplied PAM timelines, not whole clip frame-count guesses.
    // Modern spawn0->STOP37, end134->STOP193; Amber/Amber Blue and
    // Dummy spawn/end both stop on their label's first frame.
    if(duration===null) {
      const name=String(this.popAnim??"").toUpperCase();
      if(clip.name==="spawn"||clip.name==="end") {
        if(name==="POPANIM_EFFECTS_MODERN_PORTAL")duration=(clip.name==="spawn"?37:59)/30;
        else if(["POPANIM_EFFECTS_PORTAL_AMBER","POPANIM_EFFECTS_PORTAL_AMBER_BLUE","POPANIM_ZOMBIE_ZOMBIE_DUMMY"].includes(name))duration=0;
      }
    }
    return duration!==null&&clip.elapsed>=duration;
  }

  // GridItemZombiePortal::vfunc_44 @ 0x7e4638: above the plants and below the zombies (407000) of its row
  getRenderOrder() {
    return 406990 + this.row * 16000;
  }

  // GridItemZombiePortal::vfunc_54 @ 0x7e5a20: the level cannot be won while a portal stands (sub_119f680)
  isActiveZombieSpawnerGridItem() {
    return true;
  }
}
