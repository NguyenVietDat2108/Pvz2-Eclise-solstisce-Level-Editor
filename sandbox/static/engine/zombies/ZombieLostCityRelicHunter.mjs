/**
 * ZombieLostCityRelicHunter.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieLostCityRelicHunter.
 * RTTI Inheritance: ZombieLostCityRelicHunter -> ZombieSwashbuckler -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2408b18 (213 virtual slots)
 * Bound Solstice Entities: lostcity_relichunter, lostcity_relichunter_template
 */
import { ZombieSwashbuckler } from "./ZombieSwashbuckler.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieLostCityRelicHunter extends ZombieSwashbuckler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2408b18",
    virtualSlotCount: 213,
    rttiChain: ["ZombieLostCityRelicHunter","ZombieSwashbuckler","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["lostcity_relichunter","lostcity_relichunter_template"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieLostCityRelicHunter" });
  }
}
