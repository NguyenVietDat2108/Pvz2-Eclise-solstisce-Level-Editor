/**
 * AnimatePuffballBurst.mjs
 * libPVZ2.so AnimatePuffballBurst — ported ES6 board entity module.
 * RTTI Inheritance: AnimatePuffballBurst -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x247d168 (50 virtual slots)
 */
import { BoardEntityBase as BoardEntity } from "./BoardEntityBase.mjs";

function getNowSeconds(entity) {
  return entity?.board?.time ?? entity?.m_board?.time ?? 0;
}

export class AnimatePuffballBurst extends BoardEntity {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247d168",
    virtualSlotCount: 50,
    rttiChain: ["AnimatePuffballBurst", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  // AnimatePuffballBurst::vfunc_29 @ 0xfb340c
  updateObject(...args) {
    if (getNowSeconds(this) < (this.m_expireTime ?? Infinity)) return this;
    this.m_dead = true;
    return this;
  }

  // AnimatePuffballBurst::vfunc_46 @ 0x1023b18
  getBoardEntityTypeMask(...args) {
    return 16;
  }
}
