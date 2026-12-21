/**
 * GridSquareMoonFlowerGlow.mjs
 * libPVZ2.so GridSquareMoonFlowerGlow — ported ES6 board entity module.
 * RTTI Inheritance: GridSquareMoonFlowerGlow -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24963b0 (50 virtual slots)
 */
import { BoardEntityBase as BoardEntity } from "./BoardEntityBase.mjs";

function releaseWeakChild(ref) {
  if (!ref) return null;
  if (typeof ref.onOwnerRemoved === "function") ref.onOwnerRemoved();
  return null;
}

export class GridSquareMoonFlowerGlow extends BoardEntity {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24963b0",
    virtualSlotCount: 50,
    rttiChain: ["GridSquareMoonFlowerGlow", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  // GridSquareMoonFlowerGlow::vfunc_12 @ 0x1103a2c
  onRemovedFromBoardForGameObject(...args) {
    this.m_childEffect = releaseWeakChild(this.m_childEffect);
    if (typeof super.onRemovedFromBoardForGameObject === 'function') return super.onRemovedFromBoardForGameObject(...args);
    return null;
  }

  // GridSquareMoonFlowerGlow::vfunc_46 @ 0x1103c0c
  getBoardEntityTypeMask(...args) {
    return 16;
  }
}
