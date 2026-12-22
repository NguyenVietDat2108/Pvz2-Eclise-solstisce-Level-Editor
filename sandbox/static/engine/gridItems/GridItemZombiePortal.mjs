/**
 * GridItemZombiePortal.mjs
 * libPVZ2 GridItemZombiePortal (vtable 0x239dd70): opens, lets its zombies out one at a time, then closes and is removed.
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";
import { sampleRangeVal } from "../core/RtidHelpers.mjs";

export const PORTAL_STATE = Object.freeze({ CREATED: 0, OPENING: 1, ACTIVE: 2, CLOSING: 3 });

const WARP_IN_SECONDS = 1.75; // sub_7e4b40 0x7e4df0
const LOOP_CLIP = "loop"; // sub_7e31e8
const COLUMN_0_CENTER_BU = 232.0;
const CELL_W_BU = 64.0;

function shuffle(list) {
  for (let i = list.length - 1; i > 0; i--) {
    const j = Math.floor(Math.random() * (i + 1));
    [list[i], list[j]] = [list[j], list[i]];
  }
  return list;
}

// Art files load in the background; one that is missing counts as an empty clip
function isArtLoading(board, popAnim) {
  const entry = board._pamCache.get(`popanim:${String(popAnim).toUpperCase()}`);
  return Boolean(entry && entry.loading);
}

function pickWeightedType(entries) {
  const total = entries.reduce((sum, e) => sum + Number(e.Weight || 0), 0);
  let roll = Math.random() * total;
  for (const entry of entries) {
    roll -= Number(entry.Weight || 0);
    if (roll < 0) return entry.ZombieTypeName;
  }
  return entries[entries.length - 1].ZombieTypeName;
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

  // GridItemZombiePortal::vfunc_61 @ 0x7e2d70: the first zombie comes one full interval after the portal is created
  setupAnimRig(board = this.m_board) {
    const now = board.time;
    this.m_portalState = PORTAL_STATE.CREATED;
    this.m_clipStartTime = now;
    this.m_nextSpawnTime = now + sampleRangeVal(this.props.TimeBetweenSpawns);
    this.m_zombiesToSpawn = [];
  }

  // GridItemZombiePortal::vfunc_29 @ 0x7e4a84
  updateObject(board = this.m_board) {
    if (this.m_portalState === PORTAL_STATE.CREATED) {
      this.m_zombiesToSpawn = this.cppBuildSpawnList();
      this.cppSetPortalState(board, PORTAL_STATE.OPENING);
    }
    if (this.cppIsPortalClipFinished(board)) {
      if (this.m_portalState === PORTAL_STATE.CLOSING) {
        board.gridItems = board.gridItems.filter((g) => g !== this);
        return;
      }
      this.cppSetPortalState(board, PORTAL_STATE.ACTIVE);
    }
    if (this.m_portalState === PORTAL_STATE.ACTIVE && board.time >= this.m_nextSpawnTime) this.cppSpawnNextZombie(board);
  }

  // sub_7e3ec8: built once; only the Random method (0) uses the weights and ZombiesToSpawn
  cppBuildSpawnList() {
    const entries = (this.props.ZombieTypesToSpawn || []).filter((e) => e && e.ZombieTypeName);
    if (!entries.length) return [];
    const types = entries.map((e) => e.ZombieTypeName);
    switch (this.props.ZombieSpawnMethod) {
      case "NonRandomInOrder": return types;
      case "NonRandomShuffled": return shuffle(types);
      default: return Array.from({ length: Number(this.props.ZombiesToSpawn) }, () => pickWeightedType(entries));
    }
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
    this.m_nextSpawnTime += sampleRangeVal(this.props.TimeBetweenSpawns);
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
    const pam = board._getPam("popanim", this.popAnim);
    if (!pam) return !isArtLoading(board, this.popAnim);
    return clip.elapsed >= window.SolsticeAnimRig.getClipDuration(pam, clip.name, 0, { oneShot: true });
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
