/**
 * BlueberryZapCloud.mjs
 * libPVZ2.so BlueberryZapCloud. Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: BlueberryZapCloud -> CloudBase -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x243f790 (58 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { CloudBase } from "./CloudBase.mjs";

export class BlueberryZapCloud extends CloudBase {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243f790",
    virtualSlotCount: 58,
    rttiChain: ["BlueberryZapCloud", "CloudBase", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });
}
