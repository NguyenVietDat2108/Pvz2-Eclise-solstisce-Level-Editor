/**
 * ZombieZombossMech_LostCity.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZombossMech_LostCity.
 * RTTI Inheritance: ZombieZombossMech_LostCity -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240a048 (253 virtual slots)
 * Bound Solstice Entities: zombossmech_lostcity, zombossmech_lostcity2, zombossmech_lostcity_battlez, zombossmech_lostcity_rift, zombossmech_modern_lostcity
 */
import { ZombieZombossMech } from "./ZombieZombossMech.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieZombossMech_LostCity extends ZombieZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240a048",
    virtualSlotCount: 253,
    rttiChain: ["ZombieZombossMech_LostCity","ZombieZombossMech","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["zombossmech_lostcity","zombossmech_lostcity2","zombossmech_lostcity_battlez","zombossmech_lostcity_rift","zombossmech_modern_lostcity"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieZombossMech_LostCity" });
  }
}
