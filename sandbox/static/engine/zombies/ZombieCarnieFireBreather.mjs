/**
 * ZombieCarnieFireBreather.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieCarnieFireBreather.
 * RTTI Inheritance: ZombieCarnieFireBreather -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2418f38 (207 virtual slots)
 * Bound Solstice Entities: carnie_firebreather
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieCarnieFireBreather extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2418f38",
    virtualSlotCount: 207,
    rttiChain: ["ZombieCarnieFireBreather","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["carnie_firebreather"],
    referencedClipsAndEvents: ["_zombie_flame","fire_breath_start","fire_breath_stop","onFlameCooledDown"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieCarnieFireBreather" });
  }
}
