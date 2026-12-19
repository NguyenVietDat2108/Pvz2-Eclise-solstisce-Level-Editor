/**
 * GridItemProtectorShield.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemProtectorShield.
 * RTTI Inheritance: GridItemProtectorShield -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2492e00 (64 virtual slots)
 * Bound Solstice Entities: protectorshield
 * libSnowie hooks on inherited GridItem base: GridItem::vfunc_29 @ 0x806314 -> libSnowie sub_985cc, GridItem::vfunc_11 @ 0x6bce5c -> libSnowie sub_90d38
 */
import { GridItem } from "./GridItem.mjs";

// sub_10d2300 @ 0x10d2300: shield activation/deactivation transition duration (0.5s, 0x10d21c0)
const SHIELD_TRANSITION_DURATION = 0.5;
// GridItemProtectorShield::vfunc_61 @ 0x10d2060 default HP 0x447a0000 (1000.0f) and height 0x40400000 (3.0f)
const DEFAULT_SHIELD_HP = 1000.0;
const DEFAULT_SHIELD_SIZE_X = 0.0;
const DEFAULT_SHIELD_SIZE_Y = 3.0;
const BOARD_CELL_W_600P = 64.0;
const BOARD_CELL_H_600P = 76.0;
const BOARD_AREA_Y_OFFSET_600P = -24;

function resolveBoardTime(self, board) {
  if (board) {
    if (Number.isFinite(Number(board.simTime))) return Number(board.simTime);
    if (Number.isFinite(Number(board.elapsed))) return Number(board.elapsed);
    if (Number.isFinite(Number(board.boardTime))) return Number(board.boardTime);
  }
  return Number.isFinite(Number(self && self._shieldClock)) ? Number(self._shieldClock) : 0;
}

function callShieldBaseSlot(self, slotName, args, fallbackValue = undefined) {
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

// sub_7ca638 @ 0x7ca638: smooth cubic easing curve for shield expand (mode 3) / collapse (mode 2)
function easeShieldFactor(t) {
  const u = t <= 0 ? 0 : t >= 1 ? 1 : t;
  return u * u * (3.0 - 2.0 * u);
}

// sub_10d2300 @ 0x10d2300: compute m_shieldArea {mX, mY, mWidth, mHeight} in 600p board coordinates
function updateProtectorShieldArea(self, board) {
  const px = Number(self.m_posX ?? (self.pos && self.pos.x) ?? 0);
  const py = Number(self.m_posY ?? (self.pos && self.pos.y) ?? 0);
  const sizeX = Number(self.m_shieldSizeX ?? DEFAULT_SHIELD_SIZE_X);
  const sizeY = Number(self.m_shieldSizeY ?? DEFAULT_SHIELD_SIZE_Y);
  let w = Math.trunc(sizeX * BOARD_CELL_W_600P);
  let h = Math.trunc(sizeY * BOARD_CELL_H_600P);
  let x = Math.trunc(px) - (w >> 1);
  let y = Math.trunc(py) - (h >> 1) + BOARD_AREA_Y_OFFSET_600P;

  const boardTop = Number((board && board.boardTop600p) ?? 160);
  const boardHeight = Number((board && board.boardHeight600p) ?? 380);
  if (y < boardTop) {
    h = h - boardTop + y;
    y = boardTop;
  }
  const boardBottom = boardTop + boardHeight;
  if (y + h > boardBottom) {
    h = boardBottom - y;
  }

  const state = Math.trunc(Number(self.m_shieldState || 0));
  if (state === 1 || state === 3) {
    const startT = Number(self.m_stateStartTime || 0);
    const curT = resolveBoardTime(self, board);
    const rawT = (curT - startT) * 2.0; // (curTime - f32_140) * 2.0 -> 0.5s duration (0x10d2440)
    const fromVal = state === 1 ? 0.0 : 1.0;
    const toVal = state === 1 ? 1.0 : 0.0;
    const scale = rawT <= 0.0 ? fromVal : rawT >= 1.0 ? toVal : fromVal + (toVal - fromVal) * easeShieldFactor(rawT);
    const right = x + w;
    const bottom = y + h;
    x = Math.trunc(px + (x - px));
    y = Math.trunc(py + (y - py) * scale);
    w = Math.trunc(px + (right - px) * scale) - x;
    h = Math.trunc(py + (bottom - py) * scale) - y;
  }

  self.m_shieldArea = { mX: x, mY: y, mWidth: w, mHeight: h };
  return self.m_shieldArea;
}

// sub_10d2514 @ 0x10d2514: reposition child GridItemProtectorShieldSegment instances along shield span
function updateProtectorShieldSegments(self, board) {
  const segs = Array.isArray(self.m_segments) ? self.m_segments : [];
  if (!segs.length) return;
  const state = Math.trunc(Number(self.m_shieldState || 0));
  let sX = 0.0;
  let sY = 0.0;
  if (state === 2) {
    sX = 1.0;
    sY = 1.0;
  } else if (state === 1 || state === 3) {
    const startT = Number(self.m_stateStartTime || 0);
    const curT = resolveBoardTime(self, board);
    const rawT = (curT - startT) * 2.0;
    const fromVal = state === 1 ? 0.0 : 1.0;
    const toVal = state === 1 ? 1.0 : 0.0;
    const interp = rawT <= 0.0 ? fromVal : rawT >= 1.0 ? toVal : fromVal + (toVal - fromVal) * easeShieldFactor(rawT);
    sX = interp;
    sY = interp;
  }
  const baseX = Number(self.m_posX ?? (self.pos && self.pos.x) ?? 0);
  const baseY = Number(self.m_posY ?? (self.pos && self.pos.y) ?? 0);
  for (let i = 0; i < segs.length; i++) {
    const seg = segs[i];
    if (!seg) continue;
    const offX = Number(seg.m_segOffsetX ?? seg.segOffsetX ?? 0) * BOARD_CELL_W_600P;
    const offY = Number(seg.m_segOffsetY ?? seg.segOffsetY ?? 0) * BOARD_CELL_H_600P;
    const nextPos = { x: baseX + sX * offX, y: baseY + sY * offY, z: 0 };
    if (typeof seg.setPosition === "function") {
      seg.setPosition(nextPos, board);
    } else {
      seg.pos = nextPos;
    }
  }
}

// sub_10d1d20 @ 0x10d1d20: clear all child segments and scheduled visual tracks
function clearProtectorShieldSegments(self, board) {
  const segs = Array.isArray(self.m_segments) ? self.m_segments : [];
  for (let i = 0; i < segs.length; i++) {
    const seg = segs[i];
    if (seg) {
      seg.isDead = true;
      if (board && Array.isArray(board.gridItems)) {
        const idx = board.gridItems.indexOf(seg);
        if (idx >= 0) board.gridItems.splice(idx, 1);
      }
    }
  }
  self.m_segments = [];
  self.m_sliceEntries = [];
}

export class GridItemProtectorShield extends GridItem {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2492e00",
    virtualSlotCount: 64,
    rttiChain: ["GridItemProtectorShield","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["protectorshield"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemProtectorShield" });
  }

  // GridItemProtectorShield::vfunc_13 @ 0x10d2d5c
  setPosition(pos, board = null) {
    // 0x10d2d5c: calls BoardEntity::vfunc_13 (0x628278), repositions segments (sub_10d2514), recomputes shield area (sub_10d2300)
    const b = board || this.m_board || null;
    if (pos && typeof pos === "object") {
      this.m_posX = Number(pos.x ?? 0);
      this.m_posY = Number(pos.y ?? 0);
      this.m_posZ = Number(pos.z ?? 0);
      this.pos = { x: this.m_posX, y: this.m_posY, z: this.m_posZ };
    }
    callShieldBaseSlot(this, "setPosition", [pos, b]);
    updateProtectorShieldSegments(this, b);
    return updateProtectorShieldArea(this, b);
  }

  // GridItemProtectorShield::vfunc_14 @ 0x10d3294
  serializeEntityState(stream = null, board = null) {
    // 0x10d3294: calls RealObject::vfunc_14 (0x10b0008) and serializes active slice entries (ptr_180..ptr_188) when state != 0
    const baseRes = callShieldBaseSlot(this, "serializeEntityState", [stream, board], null);
    const slices = Array.isArray(this.m_sliceEntries) ? this.m_sliceEntries : [];
    const serialized = {
      base: baseRes,
      state: Math.trunc(Number(this.m_shieldState || 0)),
      slices: [],
    };
    if (serialized.state !== 0 && slices.length > 0) {
      for (let i = 0; i < slices.length; i++) {
        serialized.slices.push({
          id: slices[i] ? slices[i].id : null,
          index: i,
        });
      }
    }
    this.m_lastSerializedState = serialized;
    return serialized;
  }

  // GridItemProtectorShield::vfunc_29 @ 0x10d2130
  updateObject(board = null, dt = 0) {
    // Calls base GridItem::vfunc_29 @ 0x806314 (inline-hooked by libSnowie sub_985cc @ 0x985cc; removal uses libSnowie sub_90d38)
    const b = board || this.m_board || null;
    const stepDt = Number.isFinite(Number(dt)) && Number(dt) > 0 ? Number(dt) : 0;
    this._shieldClock = Number(this._shieldClock || 0) + stepDt;
    callShieldBaseSlot(this, "updateObject", [b, stepDt]);
    updateProtectorShieldArea(this, b);
    const state = Math.trunc(Number(this.m_shieldState || 0));
    if ((state | 2) === 3) {
      updateProtectorShieldSegments(this, b);
      const curT = resolveBoardTime(this, b);
      const startT = Number(this.m_stateStartTime || 0);
      if (curT - startT >= SHIELD_TRANSITION_DURATION) {
        if (state === 1) {
          this.m_shieldState = 2;
        } else {
          this.m_shieldState = 0;
          clearProtectorShieldSegments(this, b);
          // sub_b475f0 @ 0xb475f0: notify owner ZombieFutureProtector that shield deactivated
          if (this.m_ownerProtector) {
            const owner = this.m_ownerProtector;
            if (typeof owner.protectorShieldCountRem === "number" && owner.protectorShieldCountRem > 0) {
              owner.protectorShieldCountRem -= 1;
            }
            owner.shieldActive = false;
          }
          this.isDead = true;
        }
      }
    }
  }

  // GridItemProtectorShield::vfunc_37 @ 0x10d3c58
  isEnergyShieldEntity() {
    // 0x10d3c58: always returns 1 (true) on GridItemProtectorShield
    return true;
  }

  // GridItemProtectorShield::vfunc_61 @ 0x10d2060
  setupAnimRig(board = null) {
    // 0x10d2060: sets default HP 1000.0f (0x447a0000), clears owner weak ptr (+304), state = 0, shieldSize = {0.0f, 3.0f}, segCap = FLT_MAX
    if (board) this.m_board = board;
    this.m_shieldHp = DEFAULT_SHIELD_HP;
    this.m_ownerProtector = null;
    this.m_shieldState = 0;
    this.m_shieldSizeX = DEFAULT_SHIELD_SIZE_X;
    this.m_shieldSizeY = DEFAULT_SHIELD_SIZE_Y;
    this.m_stateStartTime = 0.0;
    this.m_maxSegmentDmg = Number.MAX_VALUE;
    this.m_segments = Array.isArray(this.m_segments) ? this.m_segments : [];
    this.m_sliceEntries = Array.isArray(this.m_sliceEntries) ? this.m_sliceEntries : [];
    this.m_shieldArea = { mX: 0, mY: 0, mWidth: 0, mHeight: 0 };
  }
}
