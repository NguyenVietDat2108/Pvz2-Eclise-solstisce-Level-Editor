/**
 * ZombieBasic.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBasic.
 * RTTI Inheritance: ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23defb8 (206 virtual slots)
 * Bound Solstice Entities: tutorial, minesetter, minesetter_armor1, minesetter_armor2, minesetter_armor4, tutorial_cleo, tutorial_armor1, tutorial_armor2, tutorial_armor4, tutorial_flag
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieBasic extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23defb8",
    virtualSlotCount: 206,
    rttiChain: ["ZombieBasic","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["tutorial","minesetter","minesetter_armor1","minesetter_armor2","minesetter_armor4","tutorial_cleo","tutorial_armor1","tutorial_armor2","tutorial_armor4","tutorial_flag","mummy","mummy_armor1","mummy_armor2","mummy_armor4","mummy_flag","camel_almanac","pharaoh_idle","pharaoh_basic","pirate","pirate_armor1","pirate_armor2","pirate_armor4","pirate_flag","cowboy"],
    referencedClipsAndEvents: ["Play_impact_shieldhit","Play_impact_plastic"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieBasic" });
  }
}
