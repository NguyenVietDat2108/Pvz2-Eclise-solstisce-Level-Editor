/**
 * CloudBase.mjs
 * libPVZ2.so CloudBase. Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: CloudBase -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23c5680 (58 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { BoardEntity } from "./BoardEntityBase.mjs";

export class CloudBase extends BoardEntity {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23c5680",
    virtualSlotCount: 58,
    rttiChain: ["CloudBase", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });
}
