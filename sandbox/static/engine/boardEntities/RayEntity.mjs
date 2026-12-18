/**
 * RayEntity.mjs
 * libPVZ2.so RayEntity. Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: RayEntity -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24c66f0 (52 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { BoardEntity } from "./BoardEntityBase.mjs";

export class RayEntity extends BoardEntity {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24c66f0",
    virtualSlotCount: 52,
    rttiChain: ["RayEntity", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });
}
