/**
 * CollectableSeedPacket.mjs
 * libPVZ2.so CollectableSeedPacket. Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: CollectableSeedPacket -> Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23c7f10 (67 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { Collectable } from "./Collectable.mjs";

export class CollectableSeedPacket extends Collectable {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23c7f10",
    virtualSlotCount: 67,
    rttiChain: ["CollectableSeedPacket", "Collectable", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });
}
