/**
 * ZombieParticle.mjs
 * libPVZ2.so ZombieParticle — ported ES6 board entity module.
 * RTTI Inheritance: ZombieParticle -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23a90c0 (50 virtual slots)
 */
import { BoardEntityBase as BoardEntity } from "./BoardEntityBase.mjs";

const FLOAT_MAX = 3.4028235e38;
const PARTICLE_DEFAULT_ALPHA = 255;

function getNowSeconds(entity) {
  return entity?.board?.time ?? entity?.m_board?.time ?? 0;
}

export class ZombieParticle extends BoardEntity {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23a90c0",
    virtualSlotCount: 50,
    rttiChain: ["ZombieParticle", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  // ZombieParticle::vfunc_9 @ 0x8987dc
  onAddedToBoard(...args) {
    this.m_addedToBoard = true;
    this.m_spawnTime = getNowSeconds(this);
    if (typeof super.onAddedToBoard === 'function') return super.onAddedToBoard(...args);
    return this;
  }

  // ZombieParticle::vfunc_11 @ 0x898858
  onRemovingFromBoard(...args) {
    this.m_addedToBoard = false;
    this.m_attachedAnim = null;
    if (typeof super.onRemovingFromBoard === 'function') return super.onRemovingFromBoard(...args);
    return this;
  }

  // ZombieParticle::vfunc_27 @ 0x89a064
  drawBody(...args) {
    const g = args[0];
    if (!g) return this;
    const alpha = this.m_fadeDuration > 0 ? Math.max(0, Math.min(1, 1 - ((getNowSeconds(this) - (this.m_fadeStart ?? 0)) / this.m_fadeDuration))) : 1;
    this.m_lastDrawAlpha = Math.round(PARTICLE_DEFAULT_ALPHA * alpha);
    return this;
  }

  // ZombieParticle::vfunc_28 @ 0x89a340
  drawShadow(...args) {
    const g = args[0];
    if (!g) return this;
    this.m_lastShadowAlpha = Math.round(PARTICLE_DEFAULT_ALPHA * (this.m_shadowScale ?? 1));
    return this;
  }

  // ZombieParticle::vfunc_29 @ 0x899884
  updateObject(...args) {
    if (typeof super.updateObject === 'function') super.updateObject(...args);
    const now = getNowSeconds(this);
    const dieTime = this.m_dieTime ?? FLOAT_MAX;
    if (now >= dieTime) {
      this.m_dead = true;
      return this;
    }
    if (this.m_vx || this.m_vy) {
      const dt = Number(args[0] ?? 1 / 60);
      this.x = (this.x ?? 0) + (this.m_vx ?? 0) * dt;
      this.y = (this.y ?? 0) + (this.m_vy ?? 0) * dt;
    }
    return this;
  }

  // ZombieParticle::vfunc_46 @ 0x89a674
  getBoardEntityTypeMask(...args) {
    return 16;
  }
}
