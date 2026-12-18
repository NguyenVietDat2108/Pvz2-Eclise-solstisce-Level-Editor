/**
 * AnimatePuffballBurst.mjs
 * libPVZ2.so AnimatePuffballBurst. Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: AnimatePuffballBurst -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x247d168 (50 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { BoardEntity } from "./BoardEntityBase.mjs";

export class AnimatePuffballBurst extends BoardEntity {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247d168",
    virtualSlotCount: 50,
    rttiChain: ["AnimatePuffballBurst", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });
}
