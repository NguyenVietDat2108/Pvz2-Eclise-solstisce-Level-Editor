/**
 * CollectableSeedPacketXP.mjs
 * libPVZ2.so CollectableSeedPacketXP. Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: CollectableSeedPacketXP -> CollectableSeedPacket -> Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23c83c0 (67 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { CollectableSeedPacket } from "./CollectableSeedPacket.mjs";

export class CollectableSeedPacketXP extends CollectableSeedPacket {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23c83c0",
    virtualSlotCount: 67,
    rttiChain: ["CollectableSeedPacketXP", "CollectableSeedPacket", "Collectable", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });
}
