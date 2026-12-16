/**
 * ZombieTombRaiser.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieTombRaiser.
 * RTTI Inheritance: ZombieTombRaiser -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e9a78 (210 virtual slots)
 * Bound Solstice Entities: tomb_raiser, tomb_raiser_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieTombRaiser extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e9a78",
    virtualSlotCount: 210,
    rttiChain: ["ZombieTombRaiser","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["tomb_raiser","tomb_raiser_template"],
    referencedClipsAndEvents: ["dog_whisperer"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieTombRaiser" });
  }
}
