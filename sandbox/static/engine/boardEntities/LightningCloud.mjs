/**
 * LightningCloud.mjs
 * libPVZ2.so LightningCloud. Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: LightningCloud -> CloudBase -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23c5890 (58 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { CloudBase } from "./CloudBase.mjs";

export class LightningCloud extends CloudBase {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23c5890",
    virtualSlotCount: 58,
    rttiChain: ["LightningCloud", "CloudBase", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });
}
