/**
 * DinosaurStegosaurus.mjs
 * libPVZ2.so DinosaurStegosaurus. Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: DinosaurStegosaurus -> Dinosaur -> Creature -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24c6bb0 (114 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { Dinosaur } from "./Dinosaur.mjs";

export class DinosaurStegosaurus extends Dinosaur {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24c6bb0",
    virtualSlotCount: 114,
    rttiChain: ["DinosaurStegosaurus", "Dinosaur", "Creature", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });
}
