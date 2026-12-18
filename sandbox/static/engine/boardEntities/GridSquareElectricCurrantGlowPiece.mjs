/**
 * GridSquareElectricCurrantGlowPiece.mjs
 * libPVZ2.so GridSquareElectricCurrantGlowPiece. Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: GridSquareElectricCurrantGlowPiece -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23b7990 (50 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { BoardEntity } from "./BoardEntityBase.mjs";

export class GridSquareElectricCurrantGlowPiece extends BoardEntity {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23b7990",
    virtualSlotCount: 50,
    rttiChain: ["GridSquareElectricCurrantGlowPiece", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });
}
