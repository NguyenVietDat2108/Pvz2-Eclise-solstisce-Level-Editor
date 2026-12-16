/**
 * ZombieGeneralTreadmill.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieGeneralTreadmill.
 * RTTI Inheritance: ZombieGeneralTreadmill -> ZombieGeneralBase -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23fc198 (216 virtual slots)
 * Bound Solstice Entities: boss_plasman_spawn_wall, boss_plasman_spawn_wall_killer, bomb_spawner, rascal_imp_spawner, rascal_imp_spawner2, potionpool_setup, instant_plant_killer, general_treadmill_phase1, boss_leafgal_convertall_dummy, boss_leafgal_convertall_transformer
 */
import { ZombieGeneralBase } from "./ZombieGeneralBase.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieGeneralTreadmill extends ZombieGeneralBase {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23fc198",
    virtualSlotCount: 216,
    rttiChain: ["ZombieGeneralTreadmill","ZombieGeneralBase","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["boss_plasman_spawn_wall","boss_plasman_spawn_wall_killer","bomb_spawner","rascal_imp_spawner","rascal_imp_spawner2","potionpool_setup","instant_plant_killer","general_treadmill_phase1","boss_leafgal_convertall_dummy","boss_leafgal_convertall_transformer","tutorial_spawner","tutorial_armor1_spawner","tutorial_armor2_spawner","tutorial_gargantuar_spawner","tutorial_imp_spawner","modern_newspaper_spawner","modern_armor4_spawner","modern_allstar_spawner","modern_gravestone_spawner","egypt_explorer_spawner","egypt_pharaoh_spawner","egypt_ra_spawner","egypt_gravestone_spawner","tutorial_gravestone_spawner"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK","POPANIM_EFFECTS_ZOMBIE_BIG_ASH"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieGeneralTreadmill" });
  }
}
