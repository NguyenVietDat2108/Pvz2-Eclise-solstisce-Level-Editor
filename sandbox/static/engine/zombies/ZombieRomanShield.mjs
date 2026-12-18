/**
 * ZombieRomanShield.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieRomanShield.
 * RTTI Inheritance: ZombieRomanShield -> ZombieCamel -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2410028 (217 virtual slots)
 * Bound Solstice Entities: roman_shield_almanac, roman_shield_pair
 */
import { ZombieCamel } from "./ZombieCamel.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieRomanShield extends ZombieCamel {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2410028",
    virtualSlotCount: 217,
    rttiChain: ["ZombieRomanShield","ZombieCamel","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["roman_shield_almanac","roman_shield_pair"],
    referencedClipsAndEvents: ["RomanShieldTop","roman_shield_pair","roman_shield_triad","roman_shield_top","RomanShieldMain","CamelSignHeadDefault","roman_segment"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieRomanShield" });
  }
}
