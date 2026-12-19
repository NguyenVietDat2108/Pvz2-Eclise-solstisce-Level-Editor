/**
 * GridItemProtectorShieldSegment.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemProtectorShieldSegment.
 * RTTI Inheritance: GridItemProtectorShieldSegment -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23b7560 (64 virtual slots)
 * Bound Solstice Entities: protectorshieldsegment
 * Inherited libSnowie hooks on GridItem base: GridItem::vfunc_29 @ 0x806314 -> libSnowie sub_985cc, GridItem::vfunc_11 @ 0x6bce5c -> libSnowie sub_90d38
 */
import { GridItem } from "./GridItem.mjs";

// GridItemProtectorShieldSegment::vfunc_61 @ 0x96e5d8 default HP 0x447a0000 (1000.0f)
const DEFAULT_SEGMENT_HP = 1000.0;
// GridItemProtectorShieldSegment::vfunc_20 @ 0x96e814 collision box offsets
const SEG_RECT_OFFSET_X = -32.0;
const SEG_RECT_OFFSET_Y = -215.0; // -25.0f + -190.0f
const SEG_RECT_DEFAULT_W = 64;
const SEG_RECT_DEFAULT_H = 190;

function callSegmentBaseSlot(self, slotName, args, fallbackValue = undefined) {
  const reg = typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
  const rc = reg && typeof reg.getClass === "function" ? reg.getClass("GridItem") : null;
  const regProto = rc && rc.ctor && rc.ctor.prototype;
  const esProto = GridItem.prototype;
  const fn = (esProto && typeof esProto[slotName] === "function" && esProto[slotName]) ||
    (regProto && typeof regProto[slotName] === "function" && regProto[slotName]) || null;
  if (fn && (!self || fn !== self[slotName] || Object.getPrototypeOf(self) !== (regProto || esProto))) {
    return fn.apply(self, args);
  }
  return fallbackValue;
}

// sub_10b035c @ 0x10b035c + sub_8060c4 @ 0x8060c4: compute and store grid cell coords (+0x120) without re-invoking vfunc_13
function syncSegmentGridCoords(self) {
  const px = Number(self.m_posX ?? (self.pos && self.pos.x) ?? 0);
  const py = Number(self.m_posY ?? (self.pos && self.pos.y) ?? 0);
  const col = Number.isFinite(Number(self.col)) ? Math.trunc(Number(self.col)) : Math.floor((px - 200.0) / 64.0);
  const row = Number.isFinite(Number(self.row)) ? Math.trunc(Number(self.row)) : Math.floor((py - 160.0) / 76.0);
  self.m_gridCol = col;
  self.m_gridRow = row;
  return { col, row };
}

// sub_10d2e6c @ 0x10d2e6c: forward damage from segment to owning GridItemProtectorShield
function forwardDamageToParentShield(parent, damageInfo, board) {
  if (!parent) return false;
  const amt = typeof damageInfo === "number"
    ? damageInfo
    : Number((damageInfo && (damageInfo.amount ?? damageInfo.damage)) ?? 0);
  const curHp = Number(parent.m_shieldHp ?? 0);
  if (curHp < 0) return false;
  const nextHp = curHp - amt;
  parent.m_shieldHp = nextHp;
  if (nextHp <= 0) {
    const pState = Math.trunc(Number(parent.m_shieldState || 0));
    if (pState !== 0 && pState !== 3) {
      parent.m_shieldState = 3;
      const curTime = board && Number.isFinite(Number(board.simTime)) ? Number(board.simTime) : 0;
      parent.m_stateStartTime = curTime;
    }
  }
  return true;
}

export class GridItemProtectorShieldSegment extends GridItem {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23b7560",
    virtualSlotCount: 64,
    rttiChain: ["GridItemProtectorShieldSegment","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["protectorshieldsegment"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemProtectorShieldSegment" });
  }

  // GridItemProtectorShieldSegment::vfunc_13 @ 0x96e7a8
  setPosition(pos, board = null) {
    // 0x96e7a8: calls BoardEntity::vfunc_13 (0x628278), resolves grid cell (sub_10b035c), writes grid coords (sub_8060c4, push=0)
    const b = board || this.m_board || null;
    if (pos && typeof pos === "object") {
      this.m_posX = Number(pos.x ?? 0);
      this.m_posY = Number(pos.y ?? 0);
      this.m_posZ = Number(pos.z ?? 0);
      this.pos = { x: this.m_posX, y: this.m_posY, z: this.m_posZ };
    }
    callSegmentBaseSlot(this, "setPosition", [pos, b]);
    return syncSegmentGridCoords(this);
  }

  // GridItemProtectorShieldSegment::vfunc_20 @ 0x96e814
  getCollisionRect() {
    // 0x96e814: rect = { mX: posX - 32 + props.offsetX, mY: posY - 215, mWidth: (props.width + 64) >> 1, mHeight: 190 }
    const px = Number(this.m_posX ?? (this.pos && this.pos.x) ?? 0);
    const py = Number(this.m_posY ?? (this.pos && this.pos.y) ?? 0);
    const props = this.m_props || this.props || {};
    const propOffX = Math.trunc(Number(props.collisionOffsetX ?? 0));
    const propW = Math.trunc(Number(props.collisionWidth ?? SEG_RECT_DEFAULT_W));
    const mX = Math.trunc(px + SEG_RECT_OFFSET_X) + propOffX;
    const mY = Math.trunc(py + SEG_RECT_OFFSET_Y);
    const mWidth = Math.trunc((propW + SEG_RECT_DEFAULT_W) >> 1);
    const mHeight = SEG_RECT_DEFAULT_H;
    this.m_lastCollisionRect = { mX, mY, mWidth, mHeight };
    return this.m_lastCollisionRect;
  }

  // GridItemProtectorShieldSegment::vfunc_21 @ 0x96ea2c
  hasBoardCollision() {
    // 0x96ea2c: always returns 1 (true)
    return true;
  }

  // GridItemProtectorShieldSegment::vfunc_35 @ 0x96e664
  applyDamage(damageInfo, board = null) {
    // 0x96e664: resolves weak ptr to parent GridItemProtectorShield (+304) and delegates to sub_10d2e6c
    const parent = this.m_parentShield || null;
    if (!parent) return false;
    return forwardDamageToParentShield(parent, damageInfo, board || this.m_board || null);
  }

  // GridItemProtectorShieldSegment::vfunc_37 @ 0x96ea34
  isEnergyShieldEntity() {
    // 0x96ea34: always returns 1 (true)
    return true;
  }

  // GridItemProtectorShieldSegment::vfunc_61 @ 0x96e5d8
  setupAnimRig(board = null) {
    // 0x96e5d8: sets default HP 1000.0f (0x447a0000), clears parent weak ptr (+304) and offset (+0x138)
    if (board) this.m_board = board;
    this.m_segmentHp = DEFAULT_SEGMENT_HP;
    this.m_parentShield = null;
    this.m_segOffsetX = Number(this.m_segOffsetX ?? 0);
    this.m_segOffsetY = Number(this.m_segOffsetY ?? 0);
  }
}
