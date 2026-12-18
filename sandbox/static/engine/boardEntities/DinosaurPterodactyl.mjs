/**
 * DinosaurPterodactyl.mjs
 * libPVZ2.so DinosaurPterodactyl. Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: DinosaurPterodactyl -> Dinosaur -> Creature -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x242d100 (129 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { Dinosaur } from "./Dinosaur.mjs";

export class DinosaurPterodactyl extends Dinosaur {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x242d100",
    virtualSlotCount: 129,
    rttiChain: ["DinosaurPterodactyl", "Dinosaur", "Creature", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });
}
