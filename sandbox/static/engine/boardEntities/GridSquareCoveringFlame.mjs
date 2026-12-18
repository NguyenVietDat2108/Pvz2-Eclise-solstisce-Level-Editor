/**
 * GridSquareCoveringFlame.mjs
 * libPVZ2.so GridSquareCoveringFlame. Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: GridSquareCoveringFlame -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24a5590 (58 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { BoardEntity } from "./BoardEntityBase.mjs";

export class GridSquareCoveringFlame extends BoardEntity {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24a5590",
    virtualSlotCount: 58,
    rttiChain: ["GridSquareCoveringFlame", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });
}
