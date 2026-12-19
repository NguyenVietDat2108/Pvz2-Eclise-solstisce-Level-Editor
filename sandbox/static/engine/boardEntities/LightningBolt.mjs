/**
 * LightningBolt.mjs
 * libPVZ2.so LightningBolt — ported ES6 board entity module.
 * RTTI Inheritance: LightningBolt -> RayEntity -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24961b0 (52 virtual slots)
 * libSnowie references (if applicable): sub_7fe90, sub_9d540
 */
import { RayEntity } from "./RayEntity.mjs";

const FLOAT_MAX = 3.4028235e38;

function getNowSeconds(entity) {
  return entity?.board?.time ?? entity?.m_board?.time ?? 0;
}

export class LightningBolt extends RayEntity {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24961b0",
    virtualSlotCount: 52,
    rttiChain: ["LightningBolt", "RayEntity", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  // LightningBolt::vfunc_9 @ 0x11012c8
  onAddedToBoard(...args) {
    const now = getNowSeconds(this);
    this.m_nextJumpTime = now + (this.m_jumpInterval ?? 0);
    return this.m_nextJumpTime;
  }

  // LightningBolt::vfunc_29 @ 0x11019fc
  updateObject(...args) {
    const now = getNowSeconds(this);
    const expire = this.m_expireTime ?? FLOAT_MAX;
    if (now < expire) {
      if (expire === FLOAT_MAX && now >= (this.m_nextJumpTime ?? FLOAT_MAX)) {
        if ((this.m_bounceCount ?? 0) < (this.m_maxBounces ?? 0)) {
          this.m_bounceCount = (this.m_bounceCount ?? 0) + 1;
        }
      }
    }
    return this;
  }

  // LightningBolt::vfunc_50 @ 0x1101334
  playRayBeamAnimation(...args) {
    const target = args[0];
    if (typeof super.playRayBeamAnimation === 'function') super.playRayBeamAnimation(target);
    this.m_lockedTarget = target ?? null;
    return this;
  }
}
