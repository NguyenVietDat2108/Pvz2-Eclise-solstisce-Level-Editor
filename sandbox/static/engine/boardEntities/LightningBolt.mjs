/**
 * LightningBolt.mjs
 * libPVZ2.so LightningBolt. Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: LightningBolt -> RayEntity -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24961b0 (52 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { RayEntity } from "./RayEntity.mjs";

export class LightningBolt extends RayEntity {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24961b0",
    virtualSlotCount: 52,
    rttiChain: ["LightningBolt", "RayEntity", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });
}
