/**
 * ZombieLostCityGargantuar.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieLostCityGargantuar.
 * RTTI Inheritance: ZombieLostCityGargantuar -> ZombieGargantuar -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2406458 (212 virtual slots)
 * Bound Solstice Entities: lostcity_gargantuar, lostcity_gargantuar_template
 */
import { ZombieGargantuar } from "./ZombieGargantuar.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieLostCityGargantuar extends ZombieGargantuar {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2406458",
    virtualSlotCount: 212,
    rttiChain: ["ZombieLostCityGargantuar","ZombieGargantuar","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["lostcity_gargantuar","lostcity_gargantuar_template"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieLostCityGargantuar" });
  }
}
