/**
 * CloudBase.mjs
 * libPVZ2.so CloudBase — ported ES6 board entity module.
 * RTTI Inheritance: CloudBase -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23c5680 (58 virtual slots)
 */
import { BoardEntityBase as BoardEntity } from "./BoardEntityBase.mjs";

const CLOUD_DRAW_OFFSET_X = 95;
const CLOUD_DRAW_OFFSET_Y = 130;
const CLOUD_STRIKE_DAMAGE_FALLBACK = 100;
const CLOUD_INSTANT_KILL_KEY = "LightningCloud InstantKill";

function getNowSeconds(entity) {
  return entity?.board?.time ?? entity?.m_board?.time ?? 0;
}

export class CloudBase extends BoardEntity {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23c5680",
    virtualSlotCount: 58,
    rttiChain: ["CloudBase", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  // CloudBase::vfunc_12 @ 0xa47edc
  onRemovedFromBoardForGameObject(...args) {
    this.m_target = null;
    if (typeof super.onRemovedFromBoardForGameObject === 'function') return super.onRemovedFromBoardForGameObject(...args);
    return this;
  }

  // CloudBase::vfunc_16 @ 0xa49f04
  getGroundBaselineOrVisible(...args) {
    return 0;
  }

  // CloudBase::vfunc_27 @ 0xa48028
  drawBody(...args) {
    const g = args[0];
    if (!g) return this;
    this.m_drawOffsetX = CLOUD_DRAW_OFFSET_X;
    this.m_drawOffsetY = CLOUD_DRAW_OFFSET_Y;
    return this;
  }

  // CloudBase::vfunc_29 @ 0xa481ec
  updateObject(...args) {
    if (typeof super.updateObject === 'function') super.updateObject(...args);
    return this.updateCloudActive(...args);
  }

  // CloudBase::vfunc_46 @ 0xa49f0c
  getBoardEntityTypeMask(...args) {
    return 16;
  }

  // CloudBase::vfunc_47 @ 0xa49f14
  onEntityTriggeredHazard(...args) {
    return this;
  }

  // CloudBase::vfunc_50 @ 0xa48300
  canTargetEntity(...args) {
    const target = args[0];
    if (!target) return 0;
    return target.m_dead || target.m_isFlying ? 0 : 1;
  }

  // CloudBase::vfunc_51 @ 0xa47e48
  selectBestCloudTarget(...args) {
    const candidates = args[0] ?? [];
    for (const c of candidates) {
      if (this.canTargetEntity(c)) {
        this.m_target = c;
        return c;
      }
    }
    return null;
  }

  // CloudBase::vfunc_52 @ 0xa488c4
  strikeLockedCloudTarget(...args) {
    const target = this.m_target ?? args[0];
    if (!target) return null;
    const dmg = this.m_strikeDamage ?? CLOUD_STRIKE_DAMAGE_FALLBACK;
    this.m_lastStrikeKey = CLOUD_INSTANT_KILL_KEY;
    this.m_lastStrikeDamage = dmg;
    return target;
  }

  // CloudBase::vfunc_53 @ 0xa48308
  updateCloudActive(...args) {
    if (!this.m_target) this.selectBestCloudTarget(args[0] ?? []);
    if (this.m_target && this.canTargetEntity(this.m_target)) {
      const pct = Math.min(1, this.m_charge ?? 1);
      if (pct >= 1) this.strikeLockedCloudTarget(this.m_target);
    }
    return this;
  }

  // CloudBase::vfunc_54 @ 0xa49f1c
  executeCloudAttackPhase(...args) {
    return this;
  }

  // CloudBase::vfunc_55 @ 0xa49f20
  beginCloudAttackAnim(...args) {
    return this;
  }

  // CloudBase::vfunc_56 @ 0xa49f24
  getCloudTargetQueryMask(...args) {
    return 0;
  }

  // CloudBase::vfunc_57 @ 0xa49f2c
  beginCloudDissipateAnim(...args) {
    return this;
  }
}
