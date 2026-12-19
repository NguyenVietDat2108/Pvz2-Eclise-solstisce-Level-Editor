/**
 * GridItemWisp.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemWisp.
 * RTTI Inheritance: GridItemWisp -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24683e8 (68 virtual slots)
 * Bound Solstice Entities: wisp
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

const WISP_RENDER_ORDER_BASE = 412000; // GridItemWisp::vfunc_44 @ 0xf16688
const WISP_BOARD_ORIGIN_X = 200.0; // GridItemWisp::vfunc_44 @ 0xf16688 / sub_9b151c
const WISP_BOARD_ORIGIN_Y = 160.0; // GridItemWisp::vfunc_44 @ 0xf16688 / sub_9b151c
const WISP_CELL_WIDTH = 64.0; // sub_9b151c
const WISP_CELL_HEIGHT = 76.0; // sub_9b151c
const WISP_INV_CELL_WIDTH = 0.015625; // GridItemWisp::vfunc_44 @ 0xf16688 (1 / 64)
const WISP_DEFAULT_LIFETIME = 6.0; // GRIDITEMPROPS.json GridItemWispDefault Lifetime (7s total with birth)
const WISP_STATE_NONE = 0; // sub_f1562c
const WISP_STATE_IDLE_LOOP = 1; // sub_f16388
const WISP_STATE_BIRTH = 2; // GridItemWisp::vfunc_61 @ 0xf155b8
const WISP_STATE_ACTIVE = 3; // GridItemWisp::vfunc_29 @ 0xf16174
const WISP_STATE_FADE = 4; // GridItemWisp::vfunc_29 @ 0xf16174
const WISP_IMMUNITY_CHECK_ID = 9; // sub_c56a54(z, 9) in sub_f15b1c

function readWispProps(instance) {
  // GridItemWispProps Lifetime (+0x100) from GRIDITEMPROPS.json GridItemWispDefault
  const record = instance?.catalogRecord || {};
  const props = record.props || record;
  return {
    lifetime: Number.isFinite(props.Lifetime) ? props.Lifetime : WISP_DEFAULT_LIFETIME,
    dps: Number.isFinite(props.Damage) ? props.Damage : Number.isFinite(instance?.damagePerSecond) ? instance.damagePerSecond : 0,
  };
}

function libSnowiePlayWispClipWithCallback(instance, clipName, callbackName, onComplete) {
  // libSnowie sub_9d268 (inline hook replacing sub_9dbdb8) — plays "birth"/"fade" with "onSplatFinished"/"onSplatFaded"
  instance.lastClip = clipName;
  if (instance.animRig && typeof instance.animRig.playClip === "function") {
    instance.animRig.playClip(clipName, {
      loop: false,
      callbackName,
      onComplete,
      source: "libSnowie sub_9d268",
    });
  }
  return { clipName, callbackName };
}

function transitionWispState(instance, nextState) {
  // sub_f1562c state machine transitions (2=birth, 1=idle_loop, 3=active, 4=fade)
  instance.wispState = nextState;
  if (nextState === WISP_STATE_BIRTH) {
    const suffix = instance.levelSuffix ? String(instance.levelSuffix) : "";
    return libSnowiePlayWispClipWithCallback(instance, `birth${suffix}`, "onSplatFinished", () => {
      transitionWispState(instance, WISP_STATE_IDLE_LOOP);
      instance.wispState = WISP_STATE_ACTIVE;
    });
  }
  if (nextState === WISP_STATE_FADE) {
    return libSnowiePlayWispClipWithCallback(instance, "fade", "onSplatFaded", () => {
      instance.removed = true;
    });
  }
  if (nextState === WISP_STATE_IDLE_LOOP) {
    instance.lastClip = "idle";
    return { clipName: "idle", callbackName: null };
  }
  return null;
}

function computeWispCellRenderOrder(baseOrder, worldX, worldY) {
  // sub_abb938(412000, floorf((f32_1c - 160.0) / 76.0), floorf((f32_18 - 200.0) * 0.015625))
  const rowTerm = Math.floor((worldY - WISP_BOARD_ORIGIN_Y) / WISP_CELL_HEIGHT);
  const colTerm = Math.floor((worldX - WISP_BOARD_ORIGIN_X) * WISP_INV_CELL_WIDTH);
  return baseOrder + rowTerm * 100 + colTerm;
}

function applyWispCellDamage(instance, board, dt) {
  // sub_f15b1c: builds jackolantern damage info (dt * i32_148), queries cell rect (col*64+200, row*76+160, 64, 76)
  if (!dt || dt <= 0) return 0;
  const dmgAmount = dt * (Number.isFinite(instance.damagePerSecond) ? instance.damagePerSecond : 0);
  if (dmgAmount <= 0) return 0;
  const col = Number.isFinite(instance.col) ? instance.col : 0;
  const row = Number.isFinite(instance.row) ? instance.row : 0;
  const rectX = col * WISP_CELL_WIDTH + WISP_BOARD_ORIGIN_X;
  const rectY = row * WISP_CELL_HEIGHT + WISP_BOARD_ORIGIN_Y;
  const zombies = Array.isArray(board?.zombies) ? board.zombies : [];
  let hits = 0;
  for (const z of zombies) {
    if (!z || z.dead || z.removed) continue;
    // sub_9b17f8 same row filter and sub_c56a54(z, 9) immunity check
    const zRow = Number.isFinite(z.row) ? Math.floor(z.row) : Math.floor(((z.y ?? 0) - WISP_BOARD_ORIGIN_Y) / WISP_CELL_HEIGHT);
    if (zRow !== row) continue;
    if (typeof z.hasImmunity === "function" && z.hasImmunity(WISP_IMMUNITY_CHECK_ID)) continue;
    const zx = Number.isFinite(z.x) ? z.x : gridToBoardX(z.col ?? 0);
    const zy = Number.isFinite(z.y) ? z.y : gridToBoardY(zRow);
    if (zx >= rectX && zx <= rectX + WISP_CELL_WIDTH && zy >= rectY - WISP_CELL_HEIGHT && zy <= rectY + WISP_CELL_HEIGHT) {
      if (typeof z.takeDamage === "function") {
        z.takeDamage(new DamageInfo(dmgAmount, DamageFlags.FIRE));
      } else if (Number.isFinite(z.hp)) {
        z.hp = Math.max(0, z.hp - dmgAmount);
      }
      hits += 1;
    }
  }
  return hits;
}

export class GridItemWisp extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24683e8",
    virtualSlotCount: 68,
    rttiChain: ["GridItemWisp","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["wisp"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemWisp" });
    this.wispState = WISP_STATE_NONE;
    this.spawnTime = 0;
    this.lifetime = WISP_DEFAULT_LIFETIME;
    this.damagePerSecond = 0;
    this.levelSuffix = "";
    this.lastClip = "";
  }

  // GridItemWisp::vfunc_29 @ 0xf16174
  updateObject(board, dt = 0) {
    // Calls base GridItemAnimation_vfunc_29_0x76da44, runs sub_f15b1c damage pass, checks Lifetime (+0x100) for fade
    if (typeof super.updateObject === "function") {
      super.updateObject(board, dt);
    }
    const hits = applyWispCellDamage(this, board, dt);
    const curTime = Number.isFinite(board?.currentTime) ? board.currentTime : (this.spawnTime + dt);
    if (this.wispState === WISP_STATE_ACTIVE && (curTime - this.spawnTime) > this.lifetime) {
      transitionWispState(this, WISP_STATE_FADE);
    }
    return hits;
  }

  // GridItemWisp::vfunc_44 @ 0xf16688
  getRenderOrder() {
    // sub_abb938(412000, floorf((f32_1c - 160.0) / 76.0), floorf((f32_18 - 200.0) * 0.015625))
    const worldX = Number.isFinite(this.x) ? this.x : gridToBoardX(this.col ?? 0);
    const worldY = Number.isFinite(this.y) ? this.y : gridToBoardY(this.row ?? 0);
    return computeWispCellRenderOrder(WISP_RENDER_ORDER_BASE, worldX, worldY);
  }

  // GridItemWisp::vfunc_50 @ 0x101d9f8
  isDestroyableObstacle() {
    // Always returns 0 (false)
    return false;
  }

  // GridItemWisp::vfunc_61 @ 0xf155b8
  setupAnimRig(board) {
    // Calls sub_76d7f8(this), starts birth state (sub_f1562c(this, 2)) via libSnowie sub_9d268, records spawnTime
    const props = readWispProps(this);
    this.lifetime = props.lifetime;
    this.damagePerSecond = props.dps;
    if (typeof super.setupAnimRig === "function") {
      super.setupAnimRig(board);
    }
    transitionWispState(this, WISP_STATE_BIRTH);
    this.spawnTime = Number.isFinite(board?.currentTime) ? board.currentTime : 0;
    return this.animRig || { state: this.wispState, clip: this.lastClip };
  }
}
