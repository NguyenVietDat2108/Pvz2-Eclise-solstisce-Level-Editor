/**
 * CollectableSeedPacketPlantable.mjs
 * libPVZ2.so CollectableSeedPacketPlantable. Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: CollectableSeedPacketPlantable -> CollectableSeedPacket -> Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23c8168 (67 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { CollectableSeedPacket } from "./CollectableSeedPacket.mjs";

export class CollectableSeedPacketPlantable extends CollectableSeedPacket {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23c8168",
    virtualSlotCount: 67,
    rttiChain: ["CollectableSeedPacketPlantable", "CollectableSeedPacket", "Collectable", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });
}
