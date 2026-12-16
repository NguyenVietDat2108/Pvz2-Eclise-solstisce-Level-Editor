/**
 * ZombieLostCityJane.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieLostCityJane.
 * RTTI Inheritance: ZombieLostCityJane -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d68a8 (204 virtual slots)
 * Bound Solstice Entities: lostcity_jane, iz_jane, lostcity_jane_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieLostCityJane extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d68a8",
    virtualSlotCount: 204,
    rttiChain: ["ZombieLostCityJane","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["lostcity_jane","iz_jane","lostcity_jane_template"],
    referencedClipsAndEvents: ["Play_Zomb_LostCity_Jane_Impact_Bounce","POPANIM_EFFECTS_ZOMBIE_LOSTCITY_JANE_SHOCK","POPANIM_EFFECTS_ZOMBIE_LOSTCITY_JANE_ASH"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieLostCityJane" });
  }
}
