/**
 * ZombieLostCityBasic.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieLostCityBasic.
 * RTTI Inheritance: ZombieLostCityBasic -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2403b38 (209 virtual slots)
 * Bound Solstice Entities: lostcity, lostcity_armor1, lostcity_armor2, lostcity_tent, lostcity_armor1_tent, lostcity_armor2_tent, beghouled_lostcity, beghouled_lostcity_armor1, beghouled_lostcity_armor2, lostcity_template
 */
import { ZombieBasic } from "./ZombieBasic.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieLostCityBasic extends ZombieBasic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2403b38",
    virtualSlotCount: 209,
    rttiChain: ["ZombieLostCityBasic","ZombieBasic","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["lostcity","lostcity_armor1","lostcity_armor2","lostcity_tent","lostcity_armor1_tent","lostcity_armor2_tent","beghouled_lostcity","beghouled_lostcity_armor1","beghouled_lostcity_armor2","lostcity_template","lostcity_armor1_template","lostcity_armor2_template","lostcity_tent_template","lostcity_armor1_tent_template","lostcity_armor2_tent_template"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieLostCityBasic" });
  }
}
