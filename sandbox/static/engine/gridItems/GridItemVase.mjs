/**
 * GridItemVase.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemVase.
 * RTTI Inheritance: GridItemVase -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23c3620 (64 virtual slots)
 * Bound Solstice Entities: vase, vase_egg, vase_firework
 * libSnowie hooks on inherited GridItem base: GridItem::vfunc_29 @ 0x806314 -> libSnowie sub_985cc, GridItem::vfunc_11 @ 0x6bce5c -> libSnowie sub_90d38
 */
import { GridItem } from "./GridItem.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

// GridItemVase::vfunc_55 @ 0xa310ac planting rejection reason code for unbroken vase (sub_80e174 @ 0x80e174)
const VASE_PLANTING_REJECTION_REASON = 38;
// GridItemVase::vfunc_27 @ 0xa33194 wobble amplitude +-15 degrees in radians (0.2617994f rad)
const VASE_SHAKE_MAX_ANGLE_RAD = (15.0 * Math.PI) / 180.0;

function resolveVaseBoard(self, boardArg) {
  if (boardArg && typeof boardArg === "object") return boardArg;
  if (self && self.m_board && typeof self.m_board === "object") return self.m_board;
  if (self && self.board && typeof self.board === "object") return self.board;
  return null;
}

function callVaseBaseSlot(self, slotName, args, fallbackValue = undefined) {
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

// sub_10b035c @ 0x10b035c + shake target cell override (+0x160, +0x164 when u8_159 != 0)
function resolveVaseEffectiveCell(self) {
  if (
    self &&
    self.m_isShaking &&
    Number.isFinite(Number(self.m_shakeCol)) &&
    Number.isFinite(Number(self.m_shakeRow)) &&
    Number(self.m_shakeCol) >= 0 &&
    Number(self.m_shakeRow) >= 0
  ) {
    return {
      col: Math.trunc(Number(self.m_shakeCol)),
      row: Math.trunc(Number(self.m_shakeRow)),
    };
  }
  const col = Number.isFinite(Number(self && self.col))
    ? Math.trunc(Number(self.col))
    : (Number.isFinite(Number(self && self.gridCol)) ? Math.trunc(Number(self.gridCol)) : 0);
  const row = Number.isFinite(Number(self && self.row))
    ? Math.trunc(Number(self.row))
    : (Number.isFinite(Number(self && self.gridRow)) ? Math.trunc(Number(self.gridRow)) : 0);
  return { col, row };
}

function resolveVaseBoardTime(self, board, dt) {
  if (board) {
    if (Number.isFinite(Number(board.simTime))) return Number(board.simTime);
    if (Number.isFinite(Number(board.elapsed))) return Number(board.elapsed);
    if (Number.isFinite(Number(board.boardTime))) return Number(board.boardTime);
  }
  const prev = Number.isFinite(Number(self && self._cppVaseClock)) ? Number(self._cppVaseClock) : 0;
  const step = Number.isFinite(Number(dt)) && Number(dt) > 0 ? Number(dt) : 0;
  const next = prev + step;
  if (self) self._cppVaseClock = next;
  return next;
}

function isVaseBroken(self) {
  if (!self) return true;
  if (self.isDead || self._r4DestructionHandled) return true;
  // u8_140 bit 2 (mask 4) marks a broken vase (0xa33c94, 0xa33194, 0xa310ac)
  return ((Number(self.m_vaseFlags || 0) & 4) !== 0);
}

function isVaseRevealedAndUnbroken(self) {
  if (isVaseBroken(self)) return false;
  if (self && self.vaseRevealed) return true;
  // (i32_140 & 6) == 2 => bit 1 (revealed) set and bit 2 (broken) clear (0xa33194)
  return ((Number(self && self.m_vaseFlags || 0) & 6) === 2);
}

// sub_6b15f0 @ 0x6b15f0: pulse highlight intensity in [lowByte, highByte] at frequency 0.8 Hz (0xa33194)
function computeVasePowerupPulseByte(freqHz, minVal, maxVal, timeSec) {
  const wave = 0.5 + 0.5 * Math.sin(2.0 * Math.PI * freqHz * timeSec);
  return Math.round(minVal + (maxVal - minVal) * wave);
}

// sub_a33518 @ 0xa33518: render vase PopAnim pass at (col*64 + 232, row*76 + 222) with optional shake lift (-20.0f) and +-15deg wobble
function renderVasePopAnimPass(self, gfx, board, scaleFactor, highlightByte) {
  const { col, row } = resolveVaseEffectiveCell(self);
  const anchorX = col * 64 + 232;
  let anchorY = row * 76 + 222;
  let angleRad = 0.0;
  if (self && self.m_isShaking) {
    anchorY -= 20.0;
    const shakePhase = Number(self.m_shakeElapsed || 0) * 18.0;
    angleRad = Math.sin(shakePhase) * VASE_SHAKE_MAX_ANGLE_RAD;
  }
  self.m_lastVaseDrawState = {
    x: anchorX,
    y: anchorY,
    scale: scaleFactor,
    angleRad,
    highlightByte,
  };
  const rig = self && (self.m_animRig || self.animRig);
  if (gfx && rig && typeof rig.draw === "function") {
    rig.draw(gfx, anchorX, anchorY, scaleFactor, angleRad, highlightByte, board);
  }
}

// sub_a31978 @ 0xa31978: lazily build 50x60 revealed content preview descriptor (zombie packet sub_a315a4, plant packet sub_a31690, collectable sub_a3188c @ 0.7f)
function ensureVaseRevealedContentPreview(self, board) {
  if (self.m_revealedPreviewIcon) return self.m_revealedPreviewIcon;
  let descriptor = null;
  if (self.vaseZombieId) {
    const zUpper = String(self.vaseZombieId).trim().toUpperCase();
    const packetKey = `IMAGE_UI_ALMANAC_PACKETS_ZOMBIES_${zUpper}`;
    descriptor = {
      kind: "zombie",
      id: String(self.vaseZombieId),
      assetKey: packetKey,
      width: 50,
      height: 60,
      scale: 1.0,
      img: (board && typeof board._getImg === "function") ? board._getImg(`/api/asset/ui/${packetKey}.png`) : null,
    };
  } else if (self.vasePlantId) {
    descriptor = {
      kind: "plant",
      id: String(self.vasePlantId),
      width: 50,
      height: 60,
      scale: 1.0,
      img: null,
    };
  } else if (self.vaseCollectableId) {
    descriptor = {
      kind: "collectable",
      id: String(self.vaseCollectableId),
      width: 50,
      height: 60,
      scale: 0.7,
      img: null,
    };
  }
  self.m_revealedPreviewIcon = descriptor;
  return descriptor;
}

function unpackVaseRestrictionArgs(self, arg0, arg1, arg2) {
  const arg0IsBoard = Boolean(
    arg0 &&
    typeof arg0 === "object" &&
    !Array.isArray(arg0) &&
    (Array.isArray(arg0.gridItems) || Array.isArray(arg0.plants) || typeof arg0._h4_getGridMeta === "function" || typeof arg0._h2_evalGridRestriction === "function")
  );
  if (arg0IsBoard) {
    return {
      isBoardFirst: true,
      reasonsOut: null,
    };
  }
  return {
    isBoardFirst: false,
    reasonsOut: Array.isArray(arg1) ? arg1 : null,
  };
}

export class GridItemVase extends GridItem {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23c3620",
    virtualSlotCount: 64,
    rttiChain: ["GridItemVase","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["vase","vase_egg","vase_firework"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemVase" });
  }

  // GridItemVase::vfunc_7 @ 0xa30698
  initObject(board = null) {
    const b = resolveVaseBoard(this, board);
    if (b) this.m_board = b;
    callVaseBaseSlot(this, "initObject", [b]);
    // sub_a9adb0 @ 0xa9adb0: register Vasebreaker touch delegate (0xa3083c, cleanup 0xa30aa4) on Board (+0x9a8)
    const touchDelegate = {
      owner: this,
      handlerAddr: "0xa3083c",
      cleanupAddr: "0xa30aa4",
    };
    this.m_vaseTouchDelegate = touchDelegate;
    // sub_96c3ec @ 0x96c3ec: subscribe Vasebreaker state message listener (0xa30ab0) for 0x134f07c
    const msgListener = {
      owner: this,
      callbackAddr: "0xa30ab0",
      messageAddr: "0x134f07c",
    };
    this.m_vaseMessageListener = msgListener;
    if (b) {
      if (!Array.isArray(b._cppTouchDelegates)) b._cppTouchDelegates = [];
      if (!b._cppTouchDelegates.includes(touchDelegate)) b._cppTouchDelegates.push(touchDelegate);
      if (!Array.isArray(b._cppVaseListeners)) b._cppVaseListeners = [];
      if (!b._cppVaseListeners.includes(msgListener)) b._cppVaseListeners.push(msgListener);
    }
  }

  // GridItemVase::vfunc_8 @ 0xa30ae4
  unregisterFromBoardManager(board = null) {
    // sub_ab20e8 @ 0xab20e8: unregister Vasebreaker touch delegate from Board (+0x9a8)
    const b = resolveVaseBoard(this, board);
    if (b && Array.isArray(b._cppTouchDelegates) && this.m_vaseTouchDelegate) {
      const idx = b._cppTouchDelegates.indexOf(this.m_vaseTouchDelegate);
      if (idx >= 0) b._cppTouchDelegates.splice(idx, 1);
    }
    if (b && Array.isArray(b._cppVaseListeners) && this.m_vaseMessageListener) {
      const mIdx = b._cppVaseListeners.indexOf(this.m_vaseMessageListener);
      if (mIdx >= 0) b._cppVaseListeners.splice(mIdx, 1);
    }
    this.m_vaseTouchDelegate = null;
    this.m_vaseMessageListener = null;
  }

  // GridItemVase::vfunc_16 @ 0xa33c94
  getGroundBaselineOrVisible() {
    // 0xa33c94: visible iff entity hidden bit (u8_28 & 4) == 0, broken bit (u8_140 & 4) == 0, and animRig (+304) is not hidden (sub_9e08f8)
    if (this.invisibleOnLawn === true || ((Number(this.entityFlags || 0) & 4) !== 0)) {
      return false;
    }
    if (isVaseBroken(this)) {
      return false;
    }
    const rig = this.m_animRig || this.animRig || null;
    if (rig && (rig.hidden === true || rig.m_hidden === true)) {
      return false;
    }
    return true;
  }

  // GridItemVase::vfunc_27 @ 0xa33194
  drawBody(gfx = null, board = null) {
    const b = resolveVaseBoard(this, board);
    const curTime = resolveVaseBoardTime(this, b, 0);
    // 0xa33194: when unbroken and Vasebreaker reveal/butter/move powerup is armed (sub_8e5c6c @ 0x8e5c6c), render 1.1x pulsing highlight pass (sub_6b15f0 @ 0x6b15f0)
    const powerupArmed = Boolean(b && (b.activeVasePowerup || b.vaseRevealMode || b.vaseButterMode));
    if (!isVaseBroken(this) && powerupArmed) {
      const pulse = computeVasePowerupPulseByte(0.8, 100, 156, curTime);
      renderVasePopAnimPass(this, gfx, b, 1.1, pulse);
    }
    // Main 1.0x vase PopAnim pass (sub_a33518 @ 0xa33518)
    renderVasePopAnimPass(this, gfx, b, 1.0, 0);
    // Revealed & unbroken content preview icon ((i32_140 & 6) == 2 -> sub_a31978 @ 0xa31978 at center Y - 40.0f)
    if (isVaseRevealedAndUnbroken(this)) {
      const preview = ensureVaseRevealedContentPreview(this, b);
      const { col, row } = resolveVaseEffectiveCell(this);
      const cx = col * 64 + 232;
      const cy = row * 76 + 222 - 40.0;
      this.m_lastPreviewPos600 = { x: cx, y: cy };
      if (gfx && preview && preview.img && typeof gfx.drawImage === "function") {
        gfx.drawImage(
          preview.img,
          cx - preview.width * 0.5,
          cy - preview.height * 0.5,
          preview.width,
          preview.height
        );
      }
    }
  }

  // GridItemVase::vfunc_28 @ 0xa338bc
  drawShadow(gfx = null, board = null) {
    // 0xa338bc: interpolate drop shadow factor s9 in [0.5f, 1.0f] across [f32_144, f32_148] (sub_7ca638) and scale IMAGE_PLANTSHADOW by 0.85f * s9 at (col*64 + 232, row*76 + 222)
    const b = resolveVaseBoard(this, board);
    const curTime = resolveVaseBoardTime(this, b, 0);
    const tStart = Number(this.m_dropStartTime || 0);
    const tEnd = Number(this.m_dropEndTime || 0);
    const span = tEnd - tStart;
    let dropScale = 1.0;
    if (Math.abs(span) >= 0.001) {
      const u = (curTime - tStart) / span;
      if (u <= 0.0) {
        dropScale = 0.5;
      } else if (u >= 1.0) {
        dropScale = 1.0;
      } else {
        const eased = u * u * (3.0 - 2.0 * u);
        dropScale = 0.5 + 0.5 * eased;
      }
    }
    const finalScale = 0.85 * dropScale;
    const { col, row } = resolveVaseEffectiveCell(this);
    const sx = col * 64 + 232;
    const sy = row * 76 + 222;
    this.m_lastShadowState = { x: sx, y: sy, scale: finalScale };
    const shadowImg = (b && typeof b._getImg === "function")
      ? b._getImg("/api/asset/ui/IMAGE_PLANTSHADOW.png")
      : null;
    if (gfx && shadowImg && typeof gfx.drawImage === "function") {
      const w = (shadowImg.width || 64) * finalScale;
      const h = (shadowImg.height || 28) * finalScale;
      gfx.drawImage(shadowImg, sx - w * 0.5, sy - h * 0.5, w, h);
    }
  }

  // GridItemVase::vfunc_29 @ 0xa321b8
  updateObject(board = null, dt = 0) {
    // Delegates to base GridItem::vfunc_29 @ 0x806314 (inline-hooked by libSnowie sub_985cc @ 0x985cc; removal uses libSnowie sub_90d38)
    const b = resolveVaseBoard(this, board);
    const stepDt = Number.isFinite(Number(dt)) && Number(dt) > 0 ? Number(dt) : 0;
    const curTime = resolveVaseBoardTime(this, b, stepDt);
    // Standalone safety for libSnowie sub_985cc pre-tick on condition tracker (+128) when gated independently
    if (!this.m_conditionTracker || typeof this.m_conditionTracker !== "object") {
      this.m_conditionTracker = { owner: this, entries: new Map(), dirty: false, preTickCount: 0 };
    }
    this.m_conditionTracker.preTickCount = (this.m_conditionTracker.preTickCount || 0) + 1;
    callVaseBaseSlot(this, "updateObject", [b, stepDt]);
    if (this.m_isShaking && stepDt > 0) {
      this.m_shakeElapsed = Number(this.m_shakeElapsed || 0) + stepDt;
    }
    // 0xa321b8: advance vase PopAnimRig (+304) via sub_9dcc10 @ 0x9dcc10
    const rig = this.m_animRig || this.animRig || null;
    if (rig) {
      if (typeof rig.update === "function") {
        rig.update(stepDt, curTime);
      } else {
        rig.elapsed = Number(rig.elapsed || 0) + stepDt;
      }
    }
  }

  // GridItemVase::vfunc_44 @ 0xa33038
  getRenderOrder() {
    // 0xa33038: sub_abb938(401000, effectiveRow, 0) = 401000 + effectiveRow * 16000
    const { row } = resolveVaseEffectiveCell(this);
    return 401000 + row * 16000;
  }

  // GridItemVase::vfunc_55 @ 0xa310ac
  evaluatePlantingRestrictions(arg0 = null, arg1 = null, arg2 = null) {
    if (!callVaseBaseSlot(this, "evaluatePlantingRestrictions", [arg0, arg1, arg2], true)) {
      return false;
    }
    // 0xa310ac: unbroken vase ((u8_140 & 4) == 0) appends reason 38 (sub_80e174 @ 0x80e174) and blocks planting
    if (!isVaseBroken(this)) {
      const { isBoardFirst, reasonsOut } = unpackVaseRestrictionArgs(this, arg0, arg1, arg2);
      if (!isBoardFirst && Array.isArray(reasonsOut) && !reasonsOut.includes(VASE_PLANTING_REJECTION_REASON)) {
        reasonsOut.push(VASE_PLANTING_REJECTION_REASON);
      }
      return false;
    }
    return true;
  }
}

export { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY };
