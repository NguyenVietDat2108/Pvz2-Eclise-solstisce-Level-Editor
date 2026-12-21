/**
 * ZombossRocket.mjs
 * libPVZ2.so ZombossRocket — ported ES6 board entity module.
 * RTTI Inheritance: ZombossRocket -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23c5c70 (50 virtual slots)
 */
import { BoardEntityBase as BoardEntity } from "./BoardEntityBase.mjs";

function unlinkWeakRef(owner, ref) {
  if (ref && typeof ref.unlinkRocket === "function") ref.unlinkRocket(owner);
  return null;
}

export class ZombossRocket extends BoardEntity {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23c5c70",
    virtualSlotCount: 50,
    rttiChain: ["ZombossRocket", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  // ZombossRocket::vfunc_12 @ 0xa4db8c
  onRemovedFromBoardForGameObject(...args) {
    this.m_owner = unlinkWeakRef(this, this.m_owner);
    this.m_launcher = unlinkWeakRef(this, this.m_launcher);
    return null;
  }

  // ZombossRocket::vfunc_16 @ 0xa4e898
  getGroundBaselineOrVisible(...args) {
    return 0;
  }

  // ZombossRocket::vfunc_29 @ 0xa4db88
  updateObject(...args) {
    return;
  }

  // ZombossRocket::vfunc_46 @ 0xa4e8a0
  getBoardEntityTypeMask(...args) {
    return 16;
  }
}
