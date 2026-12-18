/**
 * CollectableSeasonCrown.mjs
 * libPVZ2.so CollectableSeasonCrown. Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: CollectableSeasonCrown -> Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x242c6c8 (65 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { Collectable } from "./Collectable.mjs";

export class CollectableSeasonCrown extends Collectable {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x242c6c8",
    virtualSlotCount: 65,
    rttiChain: ["CollectableSeasonCrown", "Collectable", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });
}
