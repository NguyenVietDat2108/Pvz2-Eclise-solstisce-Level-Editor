/**
 * DinosaurRaptor.mjs
 * libPVZ2.so DinosaurRaptor. Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: DinosaurRaptor -> Dinosaur -> Creature -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24b2350 (99 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { Dinosaur } from "./Dinosaur.mjs";

export class DinosaurRaptor extends Dinosaur {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24b2350",
    virtualSlotCount: 99,
    rttiChain: ["DinosaurRaptor", "Dinosaur", "Creature", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });
}
