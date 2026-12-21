/**
 * GridSquareCoveringFlame.mjs
 * libPVZ2.so GridSquareCoveringFlame — ported ES6 board entity module.
 * RTTI Inheritance: GridSquareCoveringFlame -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24a5590 (58 virtual slots)
 */
import { BoardEntityBase as BoardEntity } from "./BoardEntityBase.mjs";

const FLAME_POPANIM_ID = "POPANIM_EFFECTS_ZOMBOSS_DARK_FIREBALL";
const FLAME_INITIAL_CLIP = "impact";
const FLAME_DEFAULT_DURATION_MS = 5000;
const FLAME_TARGET_QUERY_MASK = 32;

function getNowSeconds(entity) {
  return entity?.board?.time ?? entity?.m_board?.time ?? 0;
}

function removeEntitySafely(entity) {
  if (!entity) return;
  entity.m_dead = true;
  if (typeof entity.markForDeletion === "function") entity.markForDeletion();
}

export class GridSquareCoveringFlame extends BoardEntity {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24a5590",
    virtualSlotCount: 58,
    rttiChain: ["GridSquareCoveringFlame", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  // GridSquareCoveringFlame::vfunc_7 @ 0x11d80c0
  initObject(...args) {
    if (typeof super.initObject === 'function') super.initObject(...args);
    this.m_popAnimId = FLAME_POPANIM_ID;
    this.m_initialClip = FLAME_INITIAL_CLIP;
    this.m_durationMs = this.m_durationMs ?? FLAME_DEFAULT_DURATION_MS;
    this.m_expireTime = getNowSeconds(this) + this.m_durationMs / 1000;
    return this;
  }

  // GridSquareCoveringFlame::vfunc_12 @ 0x11d97ac
  onRemovedFromBoardForGameObject(...args) {
    this.m_linkedEffect = null;
    if (typeof super.onRemovedFromBoardForGameObject === 'function') {
      return super.onRemovedFromBoardForGameObject(...args);
    }
    return null;
  }

  // GridSquareCoveringFlame::vfunc_16 @ 0x81bc0c
  getGroundBaselineOrVisible(...args) {
    return 0;
  }

  // GridSquareCoveringFlame::vfunc_29 @ 0x11d8dd8
  updateObject(...args) {
    if (typeof super.updateObject === 'function') super.updateObject(...args);
    const now = getNowSeconds(this);
    if (this.m_expireTime != null && now >= this.m_expireTime) {
      removeEntitySafely(this);
      return this;
    }
    this.applyGridSquareHazardTick(now);
    return this;
  }

  // GridSquareCoveringFlame::vfunc_46 @ 0x81bc14
  getBoardEntityTypeMask(...args) {
    return 16;
  }

  // GridSquareCoveringFlame::vfunc_50 @ 0x81bc1c
  getFlameEffectBoardManager(...args) {
    removeEntitySafely(this);
    return this;
  }

  // GridSquareCoveringFlame::vfunc_51 @ 0x11d9994
  getGridSquarePopAnimAssetId(...args) {
    return FLAME_POPANIM_ID;
  }

  // GridSquareCoveringFlame::vfunc_52 @ 0x81bc20
  getGridSquareInitialClipName(...args) {
    return FLAME_INITIAL_CLIP;
  }

  // GridSquareCoveringFlame::vfunc_53 @ 0x81bc2c
  shouldLoopGridSquareEffect(...args) {
    return 1;
  }

  // GridSquareCoveringFlame::vfunc_54 @ 0x11d99a0
  initGridSquareEffectTiming(...args) {
    this.m_durationMs = FLAME_DEFAULT_DURATION_MS;
    this.m_expireTime = getNowSeconds(this) + this.m_durationMs / 1000;
    return this.m_durationMs;
  }

  // GridSquareCoveringFlame::vfunc_55 @ 0x11d82f0
  applyGridSquareHazardTick(...args) {
    const now = args[0] ?? getNowSeconds(this);
    const lastTick = this.m_lastTickTime ?? -Infinity;
    const interval = this.m_tickInterval ?? 0.5;
    if (now - lastTick >= interval) {
      this.m_lastTickTime = now;
      this.m_tickCount = (this.m_tickCount ?? 0) + 1;
    }
    return this;
  }

  // GridSquareCoveringFlame::vfunc_56 @ 0x81bc3c
  getGridSquareTargetQueryMask(...args) {
    return FLAME_TARGET_QUERY_MASK;
  }

  // GridSquareCoveringFlame::vfunc_57 @ 0x11d8db8
  canGridSquareAffectTarget(...args) {
    const target = args[0];
    if (!target) return 0;
    const immune = Boolean(target.m_isFlameImmune || target.m_dead);
    return immune ? 0 : 1;
  }
}
