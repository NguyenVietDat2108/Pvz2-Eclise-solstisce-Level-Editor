/**
 * GridSquareFlamethrower.mjs
 * libPVZ2.so GridSquareFlamethrower. Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: GridSquareFlamethrower -> GridSquareCoveringFlame -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24a0c48 (58 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { GridSquareCoveringFlame } from "./GridSquareCoveringFlame.mjs";

export class GridSquareFlamethrower extends GridSquareCoveringFlame {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24a0c48",
    virtualSlotCount: 58,
    rttiChain: ["GridSquareFlamethrower", "GridSquareCoveringFlame", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });
}
