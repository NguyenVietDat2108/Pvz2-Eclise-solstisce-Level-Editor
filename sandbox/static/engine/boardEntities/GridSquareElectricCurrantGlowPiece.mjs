/**
 * GridSquareElectricCurrantGlowPiece.mjs
 * libPVZ2.so GridSquareElectricCurrantGlowPiece — ported ES6 board entity module.
 * RTTI Inheritance: GridSquareElectricCurrantGlowPiece -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23b7990 (50 virtual slots)
 */
import { BoardEntityBase as BoardEntity } from "./BoardEntityBase.mjs";

function releaseWeakChild(ref) {
  if (!ref) return null;
  if (typeof ref.onOwnerRemoved === "function") ref.onOwnerRemoved();
  return null;
}

export class GridSquareElectricCurrantGlowPiece extends BoardEntity {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23b7990",
    virtualSlotCount: 50,
    rttiChain: ["GridSquareElectricCurrantGlowPiece", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  // GridSquareElectricCurrantGlowPiece::vfunc_12 @ 0x9703f0
  onRemovedFromBoardForGameObject(...args) {
    this.m_childEffect = releaseWeakChild(this.m_childEffect);
    if (typeof super.onRemovedFromBoardForGameObject === 'function') return super.onRemovedFromBoardForGameObject(...args);
    return null;
  }

  // GridSquareElectricCurrantGlowPiece::vfunc_46 @ 0x970680
  getBoardEntityTypeMask(...args) {
    return 16;
  }
}
