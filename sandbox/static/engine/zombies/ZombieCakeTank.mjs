/**
 * ZombieCakeTank.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieCakeTank.
 * RTTI Inheritance: ZombieCakeTank -> ZombieGeneralBase -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23fd838 (216 virtual slots)
 * Bound Solstice Entities: general_zmech_phase3, boss_discodeity_phase2, boss_discodeity_death, boss_discodeity_storm_container_spawner, boss_discodeity_storm_container, boss_discodeity_storm_container_phase2, boss_leafgal_toughness_buff_spawner, caketank
 */
import { ZombieGeneralBase } from "./ZombieGeneralBase.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieCakeTank extends ZombieGeneralBase {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23fd838",
    virtualSlotCount: 216,
    rttiChain: ["ZombieCakeTank","ZombieGeneralBase","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["general_zmech_phase3","boss_discodeity_phase2","boss_discodeity_death","boss_discodeity_storm_container_spawner","boss_discodeity_storm_container","boss_discodeity_storm_container_phase2","boss_leafgal_toughness_buff_spawner","caketank"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK","POPANIM_EFFECTS_ZOMBIE_BIG_ASH"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieCakeTank" });
  }
}
