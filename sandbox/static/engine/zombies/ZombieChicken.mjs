/**
 * ZombieChicken.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieChicken.
 * RTTI Inheritance: ZombieChicken -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23dc568 (205 virtual slots)
 * Bound Solstice Entities: chicken, turkey, turkey_giant, chicken_battlez, foodfight_turkey, foodfight_turkey_battlez, foodfight_turkey_boss, chicken_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieChicken extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23dc568",
    virtualSlotCount: 205,
    rttiChain: ["ZombieChicken","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["chicken","turkey","turkey_giant","chicken_battlez","foodfight_turkey","foodfight_turkey_battlez","foodfight_turkey_boss","chicken_template"],
    referencedClipsAndEvents: ["Stop_Zomb_WildWest_Chicken_Vox_Cluck","Stop_Zomb_Turkey_Vox_Cluck","Stop_Zomb_IceAge_Weasel_Vox","chicken_bucket","feather_burst","Play_Bird_Explo"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieChicken" });
  }
}
