/**
 * LawnMower.mjs
 * libPVZ2.so LawnMower. Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: LawnMower -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x241ef70 (51 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { BoardEntity } from "./BoardEntityBase.mjs";

export class LawnMower extends BoardEntity {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x241ef70",
    virtualSlotCount: 51,
    rttiChain: ["LawnMower", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });
}
