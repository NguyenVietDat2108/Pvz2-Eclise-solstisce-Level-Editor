/**
 * ZombieCrystalSkull.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieCrystalSkull.
 * RTTI Inheritance: ZombieCrystalSkull -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2404d88 (213 virtual slots)
 * Bound Solstice Entities: lostcity_crystalskull, groundshield, groundshield2, groundshield3, lostcity_crystalskull_template, groundshield_template, groundshield2_template, groundshield3_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieCrystalSkull extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2404d88",
    virtualSlotCount: 213,
    rttiChain: ["ZombieCrystalSkull","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["lostcity_crystalskull","groundshield","groundshield2","groundshield3","lostcity_crystalskull_template","groundshield_template","groundshield2_template","groundshield3_template"],
    referencedClipsAndEvents: ["Play_Zomb_LostCity_CrystalSkull_PowerSuck","lazors","POPANIM_EFFECTS_CRYSTALSKULL_BEAM","laser_beam","l'f","onArmingDone","onLaserCooledDown"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieCrystalSkull" });
  }
}
