/**
 * SharkMinion.mjs
 * libPVZ2.so SharkMinion. Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: SharkMinion -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23b9080 (68 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { BoardEntity } from "./BoardEntityBase.mjs";

export class SharkMinion extends BoardEntity {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23b9080",
    virtualSlotCount: 68,
    rttiChain: ["SharkMinion", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });
}
