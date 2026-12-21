/**
 * StickybombBomb.mjs
 * libPVZ2.so StickybombBomb — ported ES6 board entity module.
 * RTTI Inheritance: StickybombBomb -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24433b8 (50 virtual slots)
 */
import { BoardEntityBase as BoardEntity } from "./BoardEntityBase.mjs";

function getNowSeconds(entity) {
  return entity?.board?.time ?? entity?.m_board?.time ?? 0;
}

export class StickybombBomb extends BoardEntity {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24433b8",
    virtualSlotCount: 50,
    rttiChain: ["StickybombBomb", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  // StickybombBomb::vfunc_29 @ 0xfcc048
  updateObject(...args) {
    if (typeof super.updateObject === 'function') super.updateObject(...args);
    if (this.m_state === 1 && getNowSeconds(this) > (this.m_detonateTime ?? Infinity)) {
      this.m_detonated = true;
      this.m_dead = true;
    }
    return this;
  }

  // StickybombBomb::vfunc_47 @ 0x1024c28
  onEntityTriggeredHazard(...args) {
    return;
  }
}
