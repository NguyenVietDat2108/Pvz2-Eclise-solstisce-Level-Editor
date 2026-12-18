/**
 * DinosaurAnkylosaurus.mjs
 * libPVZ2.so DinosaurAnkylosaurus. Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: DinosaurAnkylosaurus -> Dinosaur -> Creature -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x241e930 (105 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { Dinosaur } from "./Dinosaur.mjs";

export class DinosaurAnkylosaurus extends Dinosaur {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x241e930",
    virtualSlotCount: 105,
    rttiChain: ["DinosaurAnkylosaurus", "Dinosaur", "Creature", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });
}
