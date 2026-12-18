/**
 * CollectableCoin.mjs
 * libPVZ2.so CollectableCoin. Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: CollectableCoin -> Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23bb9b8 (65 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { Collectable } from "./Collectable.mjs";

export class CollectableCoin extends Collectable {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23bb9b8",
    virtualSlotCount: 65,
    rttiChain: ["CollectableCoin", "Collectable", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });
}
