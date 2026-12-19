/**
 * GridItemOil.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemOil.
 * RTTI Inheritance: GridItemOil -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2442d80 (68 virtual slots)
 * Bound Solstice Entities: oil
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

const OIL_RENDER_ORDER_BASE = 400010; // GridItemOil::vfunc_44 @ 0xfbb0b0
const OIL_LINKED_EFFECT_RENDER_OFFSET = 0xfc; // GridItemOil::vfunc_61 @ 0xfba80c (252)
const OIL_BOARD_ORIGIN_X = 200.0; // GridItemOil::vfunc_44 @ 0xfbb0b0
const OIL_BOARD_ORIGIN_Y = 160.0; // GridItemOil::vfunc_44 @ 0xfbb0b0
const OIL_INV_CELL_WIDTH = 0.015625; // GridItemOil::vfunc_44 @ 0xfbb0b0 (1 / 64)
const OIL_CELL_HEIGHT = 76.0; // GridItemOil::vfunc_44 @ 0xfbb0b0
const OIL_DEFAULT_TIME = 0.2; // GRIDITEMPROPS.json GridItemOilDefault OilTime
const OIL_DEFAULT_LIFETIME = 10.0; // GridItemOil::vfunc_29 @ 0xfbae44 (f32_14c)
const OIL_STATE_NONE = 0; // sub_fb9f20
const OIL_STATE_SPAWN = 1; // sub_fb9f20
const OIL_STATE_IDLE = 3; // GridItemOil::vfunc_29 @ 0xfbae44
const OIL_STATE_FADE = 4; // GridItemOil::vfunc_29 @ 0xfbae44 / vfunc_57 @ 0xfba7f4

function readOilProps(instance) {
  // sub_fbaa48 loads GridItemOilProps (OilTime, linkedEffect string at +0xd8, Lifetime)
  const record = instance?.catalogRecord || {};
  const props = record.props || record;
  return {
    oilTime: Number.isFinite(props.OilTime) ? props.OilTime : OIL_DEFAULT_TIME,
    lifetime: Number.isFinite(props.Lifetime) ? props.Lifetime : OIL_DEFAULT_LIFETIME,
    linkedEffect: typeof props.LinkedEffect === "string" ? props.LinkedEffect : "",
    conditionId: Number.isFinite(props.Condition) ? props.Condition : (ZombieCondition?.OILED ?? 0),
  };
}

function libSnowiePlayOilSpawnAnim(instance, onComplete) {
  // libSnowie sub_9d268 (inline hook replacing sub_9dbdb8) — plays spawn anim with "onSpawnFinished" callback
  instance.oilState = OIL_STATE_SPAWN;
  instance.lastClip = "spawn";
  if (instance.animRig && typeof instance.animRig.playClip === "function") {
    instance.animRig.playClip("spawn", {
      loop: false,
      callbackName: "onSpawnFinished",
      onComplete,
      source: "libSnowie sub_9d268",
    });
  }
  return "onSpawnFinished";
}

function libSnowiePlayOilDeathAnim(instance, onComplete) {
  // libSnowie sub_9d540 (inline hook replacing sub_9dbedc) — plays fade/death anim with "onDeathFinished" callback
  instance.oilState = OIL_STATE_FADE;
  instance.lastClip = "fade";
  if (instance.animRig && typeof instance.animRig.playClip === "function") {
    instance.animRig.playClip("fade", {
      loop: false,
      callbackName: "onDeathFinished",
      onComplete,
      source: "libSnowie sub_9d540",
    });
  }
  return "onDeathFinished";
}

function libSnowieAttachOilLinkedEffect(instance, linkedEffectName, board) {
  // libSnowie sub_9d714 (inline hook replacing sub_9dbce4) — attaches "linkedEffect" from GridItemOilProps +0xd8
  if (!linkedEffectName) return null;
  const worldX = Number.isFinite(instance.x) ? instance.x : gridToBoardX(instance.col ?? 0);
  const colIndex = Math.floor((worldX - OIL_BOARD_ORIGIN_X) * OIL_INV_CELL_WIDTH);
  const effectOrder = OIL_LINKED_EFFECT_RENDER_OFFSET + colIndex;
  instance.linkedEffectActive = true;
  instance.linkedEffectRenderOrder = effectOrder;
  instance.linkedEffectName = linkedEffectName;
  if (board && typeof board.spawnLinkedEffect === "function") {
    board.spawnLinkedEffect(instance, linkedEffectName, { renderOrder: effectOrder, source: "libSnowie sub_9d714" });
  }
  return { name: linkedEffectName, renderOrder: effectOrder };
}

function transitionOilState(instance, nextState) {
  // sub_fb9f20 state machine transitions for GridItemOil
  if (nextState === OIL_STATE_SPAWN) {
    return libSnowiePlayOilSpawnAnim(instance, () => {
      instance.oilState = OIL_STATE_IDLE;
    });
  }
  if (nextState === OIL_STATE_FADE) {
    return libSnowiePlayOilDeathAnim(instance, () => {
      instance.removed = true;
    });
  }
  instance.oilState = nextState;
  return null;
}

function computeOilCellRenderOrder(baseOrder, worldX, worldY) {
  // sub_abb938(baseOrder, floorf((f32_1c - 160.0) / 76.0), floorf((f32_18 - 200.0) * 0.015625))
  const rowTerm = Math.floor((worldY - OIL_BOARD_ORIGIN_Y) / OIL_CELL_HEIGHT);
  const colTerm = Math.floor((worldX - OIL_BOARD_ORIGIN_X) * OIL_INV_CELL_WIDTH);
  return baseOrder + rowTerm * 100 + colTerm;
}

function applyOilConditionInCell(instance, board) {
  // sub_fbaee8: finds opposing team entities in cell via sub_86f2ec(2, col, row) and applies condition via sub_c43614
  const col = Number.isFinite(instance.col) ? instance.col : 0;
  const row = Number.isFinite(instance.row) ? instance.row : 0;
  const zombies = Array.isArray(board?.zombies) ? board.zombies : [];
  let affected = 0;
  for (const z of zombies) {
    if (!z || z.dead || z.removed) continue;
    const zRow = Number.isFinite(z.row) ? Math.floor(z.row) : Math.floor(((z.y ?? 0) - OIL_BOARD_ORIGIN_Y) / OIL_CELL_HEIGHT);
    const zCol = Number.isFinite(z.col) ? Math.floor(z.col) : Math.floor(((z.x ?? 0) - OIL_BOARD_ORIGIN_X) * OIL_INV_CELL_WIDTH);
    if (zRow === row && zCol === col) {
      if (typeof z.applyCondition === "function") {
        z.applyCondition(instance.conditionId, instance.oilDuration);
      } else {
        z.oilConditionTimer = Math.max(z.oilConditionTimer || 0, instance.oilDuration);
      }
      affected += 1;
    }
  }
  return affected;
}

export class GridItemOil extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2442d80",
    virtualSlotCount: 68,
    rttiChain: ["GridItemOil","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["oil"],
    referencedClipsAndEvents: ["linkedEffect"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemOil" });
    this.oilState = OIL_STATE_NONE;
    this.spawnTime = 0;
    this.oilDuration = OIL_DEFAULT_TIME;
    this.lifetime = OIL_DEFAULT_LIFETIME;
    this.conditionId = ZombieCondition?.OILED ?? 0;
    this.linkedEffectActive = false;
    this.linkedEffectRenderOrder = 0;
    this.linkedEffectName = "";
    this.lastClip = "";
  }

  // GridItemOil::vfunc_29 @ 0xfbae44
  updateObject(board, dt = 0) {
    // Calls base GridItemAnimation_vfunc_29_0x76da44, runs sub_fbaee8 condition pass, checks idle lifetime expiry
    if (typeof super.updateObject === "function") {
      super.updateObject(board, dt);
    }
    const affected = applyOilConditionInCell(this, board);
    const curTime = Number.isFinite(board?.currentTime) ? board.currentTime : (this.spawnTime + dt);
    if (this.oilState === OIL_STATE_IDLE && (curTime - this.spawnTime) > this.lifetime) {
      transitionOilState(this, OIL_STATE_FADE);
    }
    return affected;
  }

  // GridItemOil::vfunc_44 @ 0xfbb0b0
  getRenderOrder() {
    // sub_abb938(400010, floorf((f32_1c - 160.0) / 76.0), floorf((f32_18 - 200.0) * 0.015625))
    const worldX = Number.isFinite(this.x) ? this.x : gridToBoardX(this.col ?? 0);
    const worldY = Number.isFinite(this.y) ? this.y : gridToBoardY(this.row ?? 0);
    return computeOilCellRenderOrder(OIL_RENDER_ORDER_BASE, worldX, worldY);
  }

  // GridItemOil::vfunc_50 @ 0x1023e4c
  isDestroyableObstacle() {
    // Always returns 0 (false)
    return false;
  }

  // GridItemOil::vfunc_57 @ 0xfba7f4
  onRemovedAudioCleanup(board) {
    // If i32_144 != 4, calls sub_fb9f20(this, 4) using libSnowie sub_9d540
    if (this.oilState !== OIL_STATE_FADE) {
      return transitionOilState(this, OIL_STATE_FADE);
    }
    return Boolean(board);
  }

  // GridItemOil::vfunc_61 @ 0xfba80c
  setupAnimRig(board) {
    // Loads GridItemOilProps (sub_fbaa48), attaches optional linkedEffect (libSnowie sub_9d714), starts spawn (libSnowie sub_9d268)
    const props = readOilProps(this);
    this.oilDuration = props.oilTime;
    this.lifetime = props.lifetime;
    this.conditionId = props.conditionId;
    if (props.linkedEffect) {
      libSnowieAttachOilLinkedEffect(this, props.linkedEffect, board);
    }
    if (typeof super.setupAnimRig === "function") {
      super.setupAnimRig(board);
    }
    transitionOilState(this, OIL_STATE_SPAWN);
    this.spawnTime = Number.isFinite(board?.currentTime) ? board.currentTime : 0;
    return this.animRig || { state: this.oilState, clip: this.lastClip };
  }
}
