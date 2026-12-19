/**
 * GridItemAnimation.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemAnimation.
 * RTTI Inheritance: GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2396530 (68 virtual slots)
 * libSnowie Override: GridItemAnimation::vfunc_66 @ 0x76e6ac -> libSnowie sub_85664 (water bobbing PopAnim offset)
 */
import { GridItem } from "./GridItem.mjs";

const FLT_MAX = 3.4028235e+38;

function resolveAnimBoard(self, boardArg) {
  if (boardArg && typeof boardArg === "object") return boardArg;
  if (self && self.m_board && typeof self.m_board === "object") return self.m_board;
  return null;
}

function resolveAnimBoardTime(self, board, dt) {
  if (board) {
    if (Number.isFinite(Number(board.simTime))) return Number(board.simTime);
    if (Number.isFinite(Number(board.elapsed))) return Number(board.elapsed);
  }
  const prev = Number.isFinite(Number(self && self._animClock)) ? Number(self._animClock) : 0;
  const step = Number.isFinite(Number(dt)) && Number(dt) > 0 ? Number(dt) : 0;
  const next = prev + step;
  if (self) self._animClock = next;
  return next;
}

function callAnimBaseSlot(self, slotName, args, fallbackValue = undefined) {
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

// sub_76d69c @ 0x76d69c: resolve GridItemAnimationProps sheet attached to entity
function resolveAnimationProps(self) {
  return (self && (self.m_props || self.props || (self.obb && self.obb.props && self.obb.props.objdata))) || {};
}

// libSnowie sub_85664 @ 0x85664: compute water-bobbing vertical offset from tile coords (0.31f, 0.77f) and LibProps amplitude/frequency
function computeSnowieWaterBobbingOffset(self, board, baseOffset) {
  const off = {
    x: Number((baseOffset && baseOffset.x) ?? 0),
    y: Number((baseOffset && baseOffset.y) ?? 0),
  };
  const libProps = (board && board.libProps) || (self && self.libProps) || null;
  if (!libProps || !libProps.waterBobEnabled) return off;
  const onWater = Boolean(
    self.isInWater ||
    (board && typeof board.isWaterTile === "function" && board.isWaterTile(self.col, self.row))
  );
  if (!onWater) return off;
  const col = Number(self.m_gridCol ?? self.col ?? 0);
  const row = Number(self.m_gridRow ?? self.row ?? 0);
  const curTime = resolveAnimBoardTime(self, board, 0);
  const freq = Number(libProps.waterBobFreq ?? 0.5);
  const amp = Number(libProps.waterBobAmp ?? 3.0);
  // libSnowie sub_85664: phase = curTime + col * 0.31f + row * 0.77f
  const raw = freq * (curTime + col * 0.31 + row * 0.77);
  const frac = raw - Math.floor(raw);
  // Ease curve 14 (smooth sine-like bobbing normalized [0, 1]) -> offset = -amp * ((eased - 0.5) * 2.0)
  const eased = 0.5 - 0.5 * Math.cos(frac * Math.PI * 2.0);
  off.y -= amp * ((eased - 0.5) * 2.0);
  return off;
}

export class GridItemAnimation extends GridItem {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2396530",
    virtualSlotCount: 68,
    rttiChain: ["GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemAnimation" });
  }

  // GridItemAnimation::vfunc_27 @ 0x76e284
  drawBody(gfx = null, board = null) {
    // 0x76e284: forwards to sub_76e288 to draw linked PopAnimRig with getPopAnimRenderOffset and getPopAnimRenderScale
    const b = resolveAnimBoard(this, board);
    const rig = this.m_animRig || this.animRig || null;
    const offset = this.getPopAnimRenderOffset(b);
    const scale = this.getPopAnimRenderScale();
    this.m_lastAnimDraw = { offset, scale };
    if (gfx && rig && typeof rig.draw === "function") {
      rig.draw(gfx, Number(this.worldX ?? 0) + offset.x, Number(this.worldY ?? 0) + offset.y, scale.x, scale.y, b);
    }
  }

  // GridItemAnimation::vfunc_29 @ 0x76da44
  updateObject(board = null, dt = 0) {
    // 0x76da44: calls GridItem::vfunc_29 @ 0x806314 (libSnowie sub_985cc), syncs PopAnimRig (+312) transform/color, ticks sub_9dcc10
    const b = resolveAnimBoard(this, board);
    const stepDt = Number.isFinite(Number(dt)) && Number(dt) > 0 ? Number(dt) : 0;
    const curTime = resolveAnimBoardTime(this, b, stepDt);
    callAnimBaseSlot(this, "updateObject", [b, stepDt]);
    if (this.m_hitFlashActive && curTime >= Number(this.m_hitFlashEndTime || 0)) {
      this.m_hitFlashActive = false;
    }
    const rig = this.m_animRig || this.animRig || null;
    if (rig) {
      if (typeof rig.update === "function") {
        rig.update(stepDt, curTime);
      } else {
        rig.elapsed = Number(rig.elapsed || 0) + stepDt;
      }
    }
  }

  // GridItemAnimation::vfunc_44 @ 0x76e568
  getRenderOrder() {
    // 0x76e568: sub_abb948(row, -col) = 400000 + row * 16000 - col
    const col = Math.trunc(Number(this.m_gridCol ?? this.col ?? 0));
    const row = Math.trunc(Number(this.m_gridRow ?? this.row ?? 0));
    return 400000 + row * 16000 - col;
  }

  // GridItemAnimation::vfunc_61 @ 0x76d4dc
  setupAnimRig(board = null) {
    // 0x76d4dc: reads GridItemAnimationProps (sub_76d69c), attaches "linkedEffect" (sub_6622f0) if defined
    const b = resolveAnimBoard(this, board);
    if (b) this.m_board = b;
    const props = resolveAnimationProps(this);
    if (props && props.LinkedEffect) {
      this.m_hasLinkedEffect = true;
      this.m_linkedEffectName = String(props.LinkedEffect);
    } else {
      this.m_hasLinkedEffect = false;
    }
  }

  // GridItemAnimation::vfunc_64 @ 0x76e588
  triggerDamageHitFlash(durationSec = 0, board = null) {
    // 0x76e588: if durationSec > 0, sets hit-flash end time (FLT_MAX or curTime + durationSec) and marks dirty for sub_80749c
    const dur = Number(durationSec);
    if (!(dur > 0.0)) return false;
    const b = resolveAnimBoard(this, board);
    const curTime = resolveAnimBoardTime(this, b, 0);
    const endTime = dur === FLT_MAX ? FLT_MAX : curTime + dur;
    if (this.m_hitFlashActive && Number(this.m_hitFlashEndTime || 0) >= endTime) {
      return false;
    }
    this.m_hitFlashStartTime = curTime;
    this.m_hitFlashEndTime = endTime;
    this.m_hitFlashActive = true;
    this.m_hitFlashDirty = true;
    return true;
  }

  // GridItemAnimation::vfunc_65 @ 0x76e6a0
  getAnimationGridExtents() {
    // 0x76e6a0: returns { mX: 1, mY: 1 } (simd_splat_imm 0x100000001)
    return { mX: 1, mY: 1 };
  }

  // GridItemAnimation::vfunc_66 @ 0x76e6ac
  getPopAnimRenderOffset(board = null) {
    // 0x76e6ac -> inline-hooked by libSnowie sub_85664 @ 0x85664:
    // loads PopAnimRenderOffset (+0xc8) and applies water-bobbing offset when entity is on water with LibProps enabled
    const props = resolveAnimationProps(this);
    const raw = props && props.PopAnimRenderOffset;
    const baseOff = {
      x: Number((raw && (raw.x ?? raw.mX)) ?? 0),
      y: Number((raw && (raw.y ?? raw.mY)) ?? 0),
    };
    return computeSnowieWaterBobbingOffset(this, resolveAnimBoard(this, board), baseOff);
  }

  // GridItemAnimation::vfunc_67 @ 0x76e6c8
  getPopAnimRenderScale() {
    // 0x76e6c8: loads PopAnimRenderScale (+0xd0 SexyVector2 {x, y}) on GridItemAnimationProps, default {1.0, 1.0}
    const props = resolveAnimationProps(this);
    const raw = props && props.PopAnimRenderScale;
    return {
      x: Number((raw && raw.x) ?? 1.0),
      y: Number((raw && raw.y) ?? 1.0),
    };
  }
}
