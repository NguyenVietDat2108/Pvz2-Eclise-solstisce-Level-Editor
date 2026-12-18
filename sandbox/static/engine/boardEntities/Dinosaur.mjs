/**
 * Dinosaur.mjs
 * libPVZ2.so Dinosaur. Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: Dinosaur -> Creature -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2497f70 (96 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { Creature } from "./Creature.mjs";

export class Dinosaur extends Creature {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2497f70",
    virtualSlotCount: 96,
    rttiChain: ["Dinosaur", "Creature", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });
}
