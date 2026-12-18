/**
 * GridSquareLaser.mjs
 * libPVZ2.so GridSquareLaser. Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: GridSquareLaser -> GridSquareCoveringFlame -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23a1f90 (58 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { GridSquareCoveringFlame } from "./GridSquareCoveringFlame.mjs";

export class GridSquareLaser extends GridSquareCoveringFlame {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23a1f90",
    virtualSlotCount: 58,
    rttiChain: ["GridSquareLaser", "GridSquareCoveringFlame", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });
}
