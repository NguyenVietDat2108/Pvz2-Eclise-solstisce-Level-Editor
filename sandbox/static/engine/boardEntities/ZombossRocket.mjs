/**
 * ZombossRocket.mjs
 * libPVZ2.so ZombossRocket. Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombossRocket -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23c5c70 (50 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { BoardEntity } from "./BoardEntityBase.mjs";

export class ZombossRocket extends BoardEntity {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23c5c70",
    virtualSlotCount: 50,
    rttiChain: ["ZombossRocket", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });
}
