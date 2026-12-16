/**
 * ZombieDinoBullyVeteran.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieDinoBullyVeteran.
 * RTTI Inheritance: ZombieDinoBullyVeteran -> ZombieDinoBully -> ZombieDinoBasic -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e4cc8 (215 virtual slots)
 * Bound Solstice Entities: dino_bully_veteran
 */
import { ZombieDinoBully } from "./ZombieDinoBully.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieDinoBullyVeteran extends ZombieDinoBully {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e4cc8",
    virtualSlotCount: 215,
    rttiChain: ["ZombieDinoBullyVeteran","ZombieDinoBully","ZombieDinoBasic","ZombieBasic","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["dino_bully_veteran"],
    referencedClipsAndEvents: ["smash_left"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieDinoBullyVeteran" });
  }
}
