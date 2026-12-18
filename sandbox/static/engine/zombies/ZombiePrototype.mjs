/**
 * ZombiePrototype.mjs
 * Pure ES6 implementation of libPVZ2.so ZombiePrototype.
 * RTTI Inheritance: ZombiePrototype -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f8e08 (204 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombiePrototype extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f8e08",
    virtualSlotCount: 204,
    rttiChain: ["ZombiePrototype","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombiePrototype" });
  }
}
