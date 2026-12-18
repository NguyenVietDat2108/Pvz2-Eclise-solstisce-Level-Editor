/**
 * CollectableSunBomb.mjs
 * libPVZ2.so CollectableSunBomb. Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: CollectableSunBomb -> CollectableSun -> Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23c96b0 (65 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { CollectableSun } from "./CollectableSun.mjs";

export class CollectableSunBomb extends CollectableSun {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23c96b0",
    virtualSlotCount: 65,
    rttiChain: ["CollectableSunBomb", "CollectableSun", "Collectable", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });
}
