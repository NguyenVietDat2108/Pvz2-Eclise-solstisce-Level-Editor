/**
 * CollectableSprout.mjs
 * libPVZ2.so CollectableSprout. Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: CollectableSprout -> Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24d5ce0 (65 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { Collectable } from "./Collectable.mjs";

export class CollectableSprout extends Collectable {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24d5ce0",
    virtualSlotCount: 65,
    rttiChain: ["CollectableSprout", "Collectable", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });
}
