/**
 * ZombieParticle.mjs
 * libPVZ2.so ZombieParticle. Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieParticle -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23a90c0 (50 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { BoardEntity } from "./BoardEntityBase.mjs";

export class ZombieParticle extends BoardEntity {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23a90c0",
    virtualSlotCount: 50,
    rttiChain: ["ZombieParticle", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });
}
