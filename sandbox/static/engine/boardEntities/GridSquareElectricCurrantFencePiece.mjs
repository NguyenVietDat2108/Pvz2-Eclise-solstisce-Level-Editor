/**
 * GridSquareElectricCurrantFencePiece.mjs
 * libPVZ2.so GridSquareElectricCurrantFencePiece — ported ES6 board entity module.
 * RTTI Inheritance: GridSquareElectricCurrantFencePiece -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23b77c0 (50 virtual slots)
 */
import { BoardEntityBase as BoardEntity } from "./BoardEntityBase.mjs";

function releaseWeakChild(ref) {
  if (!ref) return null;
  if (typeof ref.onOwnerRemoved === "function") ref.onOwnerRemoved();
  return null;
}

export class GridSquareElectricCurrantFencePiece extends BoardEntity {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23b77c0",
    virtualSlotCount: 50,
    rttiChain: ["GridSquareElectricCurrantFencePiece", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  // GridSquareElectricCurrantFencePiece::vfunc_12 @ 0x96f748
  onRemovedFromBoardForGameObject(...args) {
    this.m_childEffect = releaseWeakChild(this.m_childEffect);
    if (typeof super.onRemovedFromBoardForGameObject === 'function') return super.onRemovedFromBoardForGameObject(...args);
    return null;
  }

  // GridSquareElectricCurrantFencePiece::vfunc_46 @ 0x970570
  getBoardEntityTypeMask(...args) {
    return 16;
  }
}
