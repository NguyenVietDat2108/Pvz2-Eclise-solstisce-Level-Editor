/**
 * DinosaurTyrannosaurus.mjs
 * libPVZ2.so DinosaurTyrannosaurus. Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: DinosaurTyrannosaurus -> Dinosaur -> Creature -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2493e80 (114 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { Dinosaur } from "./Dinosaur.mjs";

export class DinosaurTyrannosaurus extends Dinosaur {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2493e80",
    virtualSlotCount: 114,
    rttiChain: ["DinosaurTyrannosaurus", "Dinosaur", "Creature", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });
}
