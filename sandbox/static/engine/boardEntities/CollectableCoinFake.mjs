/**
 * CollectableCoinFake.mjs
 * libPVZ2.so CollectableCoinFake. Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: CollectableCoinFake -> Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23bbc18 (65 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { Collectable } from "./Collectable.mjs";

export class CollectableCoinFake extends Collectable {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23bbc18",
    virtualSlotCount: 65,
    rttiChain: ["CollectableCoinFake", "Collectable", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });
}
