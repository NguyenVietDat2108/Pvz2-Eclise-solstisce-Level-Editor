/**
 * SharkMinion.mjs
 * libPVZ2.so SharkMinion — ported ES6 board entity module.
 * RTTI Inheritance: SharkMinion -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23b9080 (68 virtual slots)
 * libSnowie references (if applicable): sub_7fe90, sub_9d268
 */
import { BoardEntityBase as BoardEntity } from "./BoardEntityBase.mjs";

const SHARK_STATE_INTRO_PAN = 0;
const SHARK_STATE_HIDDEN = 1;
const SHARK_STATE_APPEARING = 2;
const SHARK_STATE_IDLE = 3;
const SHARK_STATE_SUBMERGING = 4;
const SHARK_STATE_ATTACKING = 5;
const SHARK_MIN_X = -160;
const SHARK_BASE_Y = 76;
const SHARK_OFFSET_X = 64;
const SHARK_LERP_EPS = 0.001;
const FLOAT_MAX = 3.4028235e38;

function getNowSeconds(entity) {
  return entity?.board?.time ?? entity?.m_board?.time ?? 0;
}

function clampUnit(t) {
  if (!Number.isFinite(t)) return 0;
  return t < 0 ? 0 : (t > 1 ? 1 : t);
}

export class SharkMinion extends BoardEntity {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23b9080",
    virtualSlotCount: 68,
    rttiChain: ["SharkMinion", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  // SharkMinion::vfunc_7 @ 0x99df64
  initObject(...args) {
    if (typeof super.initObject === 'function') super.initObject(...args);
    this.m_state = SHARK_STATE_INTRO_PAN;
    this.m_xOffset = SHARK_MIN_X;
    this.m_yBase = SHARK_BASE_Y;
    return this;
  }

  // SharkMinion::vfunc_9 @ 0x99e0c4
  onAddedToBoard(...args) {
    if (typeof super.onAddedToBoard === 'function') return super.onAddedToBoard(...args);
    return this;
  }

  // SharkMinion::vfunc_12 @ 0x99e120
  onRemovedFromBoardForGameObject(...args) {
    if (typeof super.onRemovedFromBoardForGameObject === 'function') return super.onRemovedFromBoardForGameObject(...args);
    return this;
  }

  // SharkMinion::vfunc_16 @ 0x9a0560
  getGroundBaselineOrVisible(...args) {
    return 0;
  }

  // SharkMinion::vfunc_24 @ 0x9a0568
  getGridExtents(...args) {
    return { x: this.x ?? 0, y: this.y ?? 0, width: this.m_width ?? 64, height: this.m_height ?? 64 };
  }

  // SharkMinion::vfunc_29 @ 0x99e0c8
  updateObject(...args) {
    if (typeof super.updateObject === 'function') super.updateObject(...args);
    const s = this.m_state ?? SHARK_STATE_HIDDEN;
    if (s === SHARK_STATE_INTRO_PAN) return this.updateStateSharkminionIntroPan(...args);
    if (s === SHARK_STATE_HIDDEN) return this.updateStateSharkminionHidden(...args);
    if (s === SHARK_STATE_APPEARING) return this.updateStateSharkminionAppearing(...args);
    if (s === SHARK_STATE_IDLE) return this.updateStateSharkminionIdle(...args);
    if (s === SHARK_STATE_SUBMERGING) return this.updateStateSharkminionSubmerging(...args);
    if (s === SHARK_STATE_ATTACKING) return this.updateStateSharkminionAttacking(...args);
    return this;
  }

  // SharkMinion::vfunc_46 @ 0x9a0578
  getBoardEntityTypeMask(...args) {
    return 16;
  }

  // SharkMinion::vfunc_50 @ 0x99eaec
  enterStateSharkminionIntroPan(...args) {
    this.m_state = SHARK_STATE_INTRO_PAN;
    this.m_targetX = (this.x ?? 0) + SHARK_OFFSET_X;
    this.m_minX = SHARK_MIN_X;
    this.m_baseY = SHARK_BASE_Y;
    this.m_stateStart = getNowSeconds(this);
    return this;
  }

  // SharkMinion::vfunc_51 @ 0x99ed78
  updateStateSharkminionIntroPan(...args) {
    return this.updateStateSharkminionHidden(...args);
  }

  // SharkMinion::vfunc_52 @ 0x99ed84
  exitStateSharkminionIntroPan(...args) {
    return this;
  }

  // SharkMinion::vfunc_53 @ 0x99ed88
  enterStateSharkminionHidden(...args) {
    this.m_state = SHARK_STATE_HIDDEN;
    this.m_hidden = true;
    return this;
  }

  // SharkMinion::vfunc_54 @ 0x99ee50
  updateStateSharkminionHidden(...args) {
    const mgr = args[0] ?? this.m_owner;
    if (mgr && typeof mgr.transitionSubState === 'function') return mgr.transitionSubState(2);
    return this;
  }

  // SharkMinion::vfunc_55 @ 0x99ee64
  exitStateSharkminionHidden(...args) {
    this.m_hidden = false;
    return this;
  }

  // SharkMinion::vfunc_56 @ 0x99ef28
  enterStateSharkminionAppearing(...args) {
    this.m_state = SHARK_STATE_APPEARING;
    this.m_appearStart = getNowSeconds(this);
    this.m_appearProgress = 0;
    this.m_minX = SHARK_MIN_X;
    this.m_baseY = SHARK_BASE_Y;
    return this;
  }

  // SharkMinion::vfunc_57 @ 0x99f2f0
  updateStateSharkminionAppearing(...args) {
    const dur = Math.max(SHARK_LERP_EPS, this.m_appearDuration ?? 1);
    this.m_appearProgress = clampUnit((getNowSeconds(this) - (this.m_appearStart ?? 0)) / dur);
    if (this.m_appearProgress >= 1) this.enterStateSharkminionIdle();
    return this;
  }

  // SharkMinion::vfunc_58 @ 0x99f550
  exitStateSharkminionAppearing(...args) {
    return this;
  }

  // SharkMinion::vfunc_59 @ 0x99f560
  enterStateSharkminionIdle(...args) {
    this.m_state = SHARK_STATE_IDLE;
    this.m_minX = SHARK_MIN_X;
    this.m_baseY = SHARK_BASE_Y;
    return this;
  }

  // SharkMinion::vfunc_60 @ 0x99f8a8
  updateStateSharkminionIdle(...args) {
    return this;
  }

  // SharkMinion::vfunc_61 @ 0x99f8ac
  exitStateSharkminionIdle(...args) {
    return this;
  }

  // SharkMinion::vfunc_62 @ 0x99f8b0
  enterStateSharkminionSubmerging(...args) {
    this.m_state = SHARK_STATE_SUBMERGING;
    this.m_submergeStart = getNowSeconds(this);
    this.m_submergeCallback = 'onSubmergeAnimStopped';
    this.m_submergeOffset = -SHARK_OFFSET_X;
    return this;
  }

  // SharkMinion::vfunc_63 @ 0x99fc64
  updateStateSharkminionSubmerging(...args) {
    const dur = Math.max(SHARK_LERP_EPS, this.m_submergeDuration ?? 1);
    this.m_submergeProgress = clampUnit((getNowSeconds(this) - (this.m_submergeStart ?? 0)) / dur);
    if (this.m_submergeProgress >= 1) this.enterStateSharkminionHidden();
    return this;
  }

  // SharkMinion::vfunc_64 @ 0x99fe7c
  exitStateSharkminionSubmerging(...args) {
    return this;
  }

  // SharkMinion::vfunc_65 @ 0x99fe8c
  enterStateSharkminionAttacking(...args) {
    this.m_state = SHARK_STATE_ATTACKING;
    this.m_attackEndTime = getNowSeconds(this) + (this.m_attackDuration ?? 0.5);
    return this.m_attackEndTime;
  }

  // SharkMinion::vfunc_66 @ 0x99fefc
  updateStateSharkminionAttacking(...args) {
    if (getNowSeconds(this) >= (this.m_attackEndTime ?? FLOAT_MAX)) {
      this.enterStateSharkminionSubmerging();
    }
    return this;
  }

  // SharkMinion::vfunc_67 @ 0x9a0498
  exitStateSharkminionAttacking(...args) {
    return this;
  }
}
