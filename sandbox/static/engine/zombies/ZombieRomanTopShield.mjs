/**
 * ZombieRomanTopShield.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieRomanTopShield.
 * RTTI Inheritance: ZombieRomanTopShield -> ZombieRomanShield -> ZombieCamel -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2410748 (217 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieRomanShield } from "./ZombieRomanShield.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieRomanTopShield extends ZombieRomanShield {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2410748",
    virtualSlotCount: 217,
    rttiChain: ["ZombieRomanTopShield","ZombieRomanShield","ZombieCamel","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_ZOMBIE_ROMAN_TOP_SHIELD_BREAK","animation"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieRomanTopShield" });
  }
}
