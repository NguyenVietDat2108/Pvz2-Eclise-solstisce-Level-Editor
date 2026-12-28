/**
 * GridItemGravestone.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemGravestone.
 * RTTI Inheritance: GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24b5308 (70 virtual slots)
 * libSnowie Overrides:
 *   - GridItemAnimation::vfunc_66 @ 0x76e6ac -> libSnowie sub_85664 (water-bobbing PopAnim offset)
 *   - GridItem::vfunc_11 @ 0x6bce5c -> libSnowie sub_90d38 (inherited from RealObject)
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";

const GRAVESTONE_PROPERTY_FIELDS = Object.freeze([
  "Hitpoints",
  "DamageStates",
  "CanBeEatenByGravebuster",
  "GridExtents",
  "ArtCenter",
]);

function resolveGravestoneBoard(self, boardArg) {
  if (boardArg && typeof boardArg === "object") return boardArg;
  if (self && self.m_board && typeof self.m_board === "object") return self.m_board;
  return null;
}

function callGravestoneBaseSlot(self, slotName, args, fallbackValue = undefined) {
  const reg = typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
  const rc = reg && typeof reg.getClass === "function" ? reg.getClass("GridItemAnimation") : null;
  const regProto = rc && rc.ctor && rc.ctor.prototype;
  const esProto = GridItemAnimation.prototype;
  const fn = (esProto && typeof esProto[slotName] === "function" && esProto[slotName]) ||
    (regProto && typeof regProto[slotName] === "function" && regProto[slotName]) || null;
  if (fn && (!self || fn !== self[slotName] || Object.getPrototypeOf(self) !== (regProto || esProto))) {
    return fn.apply(self, args);
  }
  return fallbackValue;
}

// sub_8050d4 @ 0x8050d4: resolve GridItemGravestonePropertySheet attached to entity
function resolveGravestoneProps(self) {
  return (self && (self.m_props || self.props || (self.obb && self.obb.props && self.obb.props.objdata))) || {};
}

function resolveGravestoneExtents(self) {
  const props = resolveGravestoneProps(self);
  const ext = props.GridExtents || props.gridExtents || null;
  if (ext && typeof ext === "object") {
    return {
      mX: Math.max(1, Number(ext.mX ?? ext.x ?? 1)),
      mY: Math.max(1, Number(ext.mY ?? ext.y ?? 1)),
    };
  }
  return { mX: 1, mY: 1 };
}

function resolveGravestoneArtCenter(self) {
  const props = resolveGravestoneProps(self);
  const ac = props.ArtCenter || props.artCenter || null;
  if (ac && typeof ac === "object") {
    return { x: Number(ac.mX ?? ac.x ?? 0), y: Number(ac.mY ?? ac.y ?? 0) };
  }
  return { x: 0, y: 0 };
}

function readGravestoneDamageAmount(damageInfo) {
  if (typeof damageInfo === "number") return Number.isFinite(damageInfo) ? damageInfo : 0;
  if (damageInfo && typeof damageInfo === "object") {
    const val = Number(damageInfo.amount ?? damageInfo.damage ?? damageInfo.value ?? 0);
    return Number.isFinite(val) ? val : 0;
  }
  return 0;
}

function readGravestoneDamageFlags(damageInfo) {
  if (damageInfo && typeof damageInfo === "object") {
    const val = Number(damageInfo.flags ?? damageInfo.damageFlags ?? 0);
    return Number.isFinite(val) ? (val | 0) : 0;
  }
  return 0;
}

// libSnowie sub_85664 @ 0x85664: apply water-bobbing vertical offset when gravestone rests on water
function applySnowieWaterBobOffset(self, board, baseOffset) {
  const out = { x: Number(baseOffset.x || 0), y: Number(baseOffset.y || 0) };
  const libProps = (board && board.libProps) || (self && self.libProps) || null;
  if (!libProps || !libProps.waterBobEnabled) return out;
  const onWater = Boolean(
    self.isInWater ||
    (board && typeof board.isWaterTile === "function" && board.isWaterTile(self.col, self.row))
  );
  if (!onWater) return out;
  const col = Number(self.m_gridCol ?? self.col ?? 0);
  const row = Number(self.m_gridRow ?? self.row ?? 0);
  const curTime = board && Number.isFinite(Number(board.simTime)) ? Number(board.simTime) : Number(self._gravestoneElapsed || 0);
  const freq = Number(libProps.waterBobFreq ?? 0.5);
  const amp = Number(libProps.waterBobAmp ?? 3.0);
  const raw = freq * (curTime + col * 0.31 + row * 0.77);
  const frac = raw - Math.floor(raw);
  const eased = 0.5 - 0.5 * Math.cos(frac * Math.PI * 2.0);
  out.y -= amp * ((eased - 0.5) * 2.0);
  return out;
}

function notifyGravestoneListeners(board, channel, self) {
  if (!board || typeof board.emit !== "function") return;
  board.emit(channel, self);
}

export class GridItemGravestone extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24b5308",
    virtualSlotCount: 70,
    rttiChain: [
      "GridItemGravestone",
      "GridItemAnimation",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "gravestone_egypt",
      "gravestone_tutorial",
      "gravestone_tutorial_iz",
      "gravestone_pirate",
      "gravestone_cowboy",
      "gravestone_future",
      "plasman_wall",
      "gravestone_dark",
      "eggOld",
      "gravestone_dino",
      "gravestone_iceage",
      "gravestone_eighties",
      "gravestone_lostcity",
      "sheepforce",
      "gravestone_1",
      "gravestone_2",
      "gravestone_3",
      "spend_100",
      "spend_5000",
    ],
    referencedClipsAndEvents: ["gravebuster"],
    propertyFields: GRAVESTONE_PROPERTY_FIELDS,
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemGravestone" });
    this.i32_140 = 0;
    this.i32_144 = 0;
    this.f32_160 = 0;
    this.i32_168 = 1.0;
    this.i32_16c = 1;
    this._gravestoneElapsed = 0;
    this.m_delegateRegistered = false;
  }

  // GridItemGravestone::vfunc_7 @ 0x1266af8
  initObject(board = null) {
    // 0x1266af8: calls GridItem::vfunc_7 (0x80623c), registers delegate (0x1266b9c) via sub_96c3ec on 0x5fe6f4
    const b = resolveGravestoneBoard(this, board);
    callGravestoneBaseSlot(this, "initObject", [b]);
    this.m_delegateRegistered = true;
  }

  // GridItemGravestone::vfunc_12 @ 0x1266fe4
  onRemovedFromBoardForGameObject(board = null) {
    // 0x1266fe4: calls ModularRealObject::vfunc_12 (0x7befe8), cleans up component +328 (sub_13ef0ac), notifies 0x1266af0, flushes sub_96c98c
    const b = resolveGravestoneBoard(this, board);
    callGravestoneBaseSlot(this, "onRemovedFromBoardForGameObject", [b]);
    this.m_component328 = null;
    this.i32_140 = 0;
    notifyGravestoneListeners(b, "gravestone_removed", this);
  }

  // GridItemGravestone::vfunc_20 @ 0x1267c24
  getCollisionRect(board = null) {
    // 0x1267c24: reads props (sub_8050d4), uses GridExtents (+0x148, +0x14c) to compute collision rect
    const _b = resolveGravestoneBoard(this, board);
    const props = resolveGravestoneProps(this);
    const ext = resolveGravestoneExtents(this);
    const col = Number(this.m_gridCol ?? this.col ?? 0);
    const row = Number(this.m_gridRow ?? this.row ?? 0);
    const offX = Math.trunc(Number(props.HitRectOffsetX ?? props.CollisionRectOffsetX ?? props.offX ?? 0));
    const extraW = Math.trunc(Number(props.HitRectOffsetWidth ?? props.CollisionRectWidthBonus ?? props.w ?? 0));
    const mX = Math.trunc((ext.mX * 0.5 - 0.5) * 64 + col * 64 + 232) - ext.mX * 32 + offX;
    const mY = row * 76 + ext.mY * -38 + 197;
    const mWidth = extraW + ext.mX * 64;
    const mHeight = ext.mY * 76;
    const rect = { x: mX, y: mY, width: mWidth, height: mHeight, mX, mY, mWidth, mHeight };
    this.m_collisionRect = rect;
    return rect;
  }

  // GridItemGravestone::vfunc_21 @ 0x804e58
  hasBoardCollision() {
    // 0x804e58: returns this.i32_140 != 0
    return (this.i32_140 | 0) !== 0;
  }

  // GridItemGravestone::vfunc_24 @ 0x1267bfc
  getGridExtents() {
    // 0x1267bfc: returns GridExtents (+0x148) from props (sub_8050d4), default {mX: 1, mY: 1}
    return resolveGravestoneExtents(this);
  }

  // GridItemGravestone::vfunc_29 @ 0x12671cc
  updateObject(board = null, dt = 0) {
    // 0x12671cc: calls GridItemAnimation::vfunc_29 (0x76da44), adds dt to f32_160, calls sub_1267240
    const b = resolveGravestoneBoard(this, board);
    const stepDt = Number.isFinite(Number(dt)) && Number(dt) > 0 ? Number(dt) : 0;
    callGravestoneBaseSlot(this, "updateObject", [b, stepDt]);
    this.f32_160 = Number(this.f32_160 || 0) + stepDt;
    this._gravestoneElapsed = Number(this._gravestoneElapsed || 0) + stepDt;
  }

  // GridItemGravestone::vfunc_42 @ 0x804e68
  blocksPlantPlacement() {
    // 0x804e68: always returns true (1)
    return true;
  }

  // GridItemGravestone::vfunc_44 @ 0x1267bd4
  getRenderOrder() {
    // 0x1267bd4: sub_abb938(401000, row, 0) = 401000 + row * 16000
    const row = Number(this.m_gridRow ?? this.row ?? 0);
    return 401000 + row * 16000;
  }

  // GridItemGravestone::vfunc_50 @ 0x804e70
  isDestroyableObstacle() {
    // 0x804e70: returns this.i32_140 != 0
    return (this.i32_140 | 0) !== 0;
  }

  // GridItemGravestone::vfunc_52 @ 0x804e80
  isCrushableOrActiveObstacle() {
    // 0x804e80: returns this.i32_140 != 0
    return (this.i32_140 | 0) !== 0;
  }

  // GridItemGravestone::vfunc_55 @ 0x1267098
  evaluatePlantingRestrictions(board = null, plantId = "", plantChain = []) {
    // 0x1267098: calls GridItem::vfunc_55 (0x806e14); gravebuster allowed if i32_140 == 3 and canBeEatenByGravebuster(), else reason 6; others get reason 14
    const b = resolveGravestoneBoard(this, board);
    const baseOk = callGravestoneBaseSlot(this, "evaluatePlantingRestrictions", [b, plantId, plantChain], true);
    if (!baseOk) return false;
    const pid = String(plantId || "").toLowerCase();
    if (pid === "gravebuster") {
      if ((this.i32_140 | 0) === 3 && this.canBeEatenByGravebuster()) {
        return true;
      }
      this.m_lastRestrictionReason = 6;
      return false;
    }
    this.m_lastRestrictionReason = this.getPlantingRestrictionReason();
    return false;
  }

  // GridItemGravestone::vfunc_61 @ 0x1266bb0
  setupAnimRig(board = null) {
    // 0x1266bb0: reads props (sub_8050d4), initializes hp/maxHp/DamageStates/state (-1 -> active), notifies 0x1266aec
    const b = resolveGravestoneBoard(this, board);
    const props = resolveGravestoneProps(this);
    const maxHp = Number(props.Hitpoints ?? this.maxHp ?? this.hp ?? 700);
    this.maxHp = Number.isFinite(maxHp) && maxHp > 0 ? maxHp : 700;
    this.hp = this.maxHp;
    this.i32_168 = 1.0;
    this.f64_160 = b && Number.isFinite(Number(b.simTime)) ? Number(b.simTime) : 0;
    const states = Math.max(1, Number(props.DamageStates ?? 1) | 0);
    this.i32_16c = states;
    this.i32_144 = 0;
    this.i32_140 = -1;
    notifyGravestoneListeners(b, "gravestone_spawned", this);
  }

  // GridItemGravestone::vfunc_62 @ 0x1267934
  onDamaged(damageInfo = 0, board = null) {
    // 0x1267934: computes damage state clamp(states - floor(hp * states / maxHp), 0, states - 1); flashes 0.25s unless flag bit 7 (0x80) set
    const b = resolveGravestoneBoard(this, board);
    const flags = readGravestoneDamageFlags(damageInfo);
    const maxHp = Math.max(1, Number(this.maxHp || 700));
    // Native onDamaged reads the HP already subtracted by GridItem::vfunc35.
    // It updates phase/hit flash and delegates; it does not subtract the hit again.
    const nextHp = Math.max(0, Number.isFinite(Number(this.hp)) ? Number(this.hp) : maxHp);
    const states = Math.max(1, Number(this.i32_16c || 1) | 0);
    const rawState = states - Math.floor((nextHp * states) / maxHp);
    const nextState = Math.max(0, Math.min(states - 1, rawState));
    if (nextState !== (this.i32_144 | 0)) {
      this.i32_144 = nextState;
      this.m_damageStateChanged = true;
    }
    if (nextHp <= 0) {
      this.i32_140 = 0;
      notifyGravestoneListeners(b, "gravestone_destroyed", this);
    }
    if ((flags & 0x80) === 0 && typeof this.triggerDamageHitFlash === "function") {
      this.triggerDamageHitFlash(0.25, b);
    }
    return nextHp;
  }

  // GridItemGravestone::vfunc_65 @ 0x804e90
  getAnimationGridExtents() {
    // 0x804e90: returns GridExtents (+0x148) from props (sub_8050d4)
    return resolveGravestoneExtents(this);
  }

  // GridItemGravestone::vfunc_66 @ 0x804eb8
  getPopAnimRenderOffset(board = null) {
    // 0x804eb8: reads ArtCenter (+0x138) from props (sub_8050d4); libSnowie sub_85664 adds water-bobbing offset on water tiles
    const b = resolveGravestoneBoard(this, board);
    const base = resolveGravestoneArtCenter(this);
    return applySnowieWaterBobOffset(this, b, base);
  }

  // GridItemGravestone::vfunc_68 @ 0x1267090
  getPlantingRestrictionReason() {
    // 0x1267090: returns restriction code 14
    return 14;
  }

  // GridItemGravestone::vfunc_69 @ 0x1267b80
  canBeEatenByGravebuster() {
    // 0x1267b80: returns Boolean(props.CanBeEatenByGravebuster (+0x140)), default true
    const props = resolveGravestoneProps(this);
    if (typeof props.CanBeEatenByGravebuster === "boolean") return props.CanBeEatenByGravebuster;
    if (typeof props.canBeEatenByGravebuster === "boolean") return props.canBeEatenByGravebuster;
    return true;
  }
}
