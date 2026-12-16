/**
 * ZombieGeneralCaesar.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieGeneralCaesar.
 * RTTI Inheritance: ZombieGeneralCaesar -> ZombieGeneralBase -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23fb1f8 (216 virtual slots)
 * Bound Solstice Entities: pharaoh_dot, pharaoh_dot_back, barrel_basic_spawner, barrel_basic_killer, barrel_cone_spawner, barrel_cone_killer, barrel_bucket_spawner, barrel_bucket_killer, barrel_cannon_spawner, barrel_cannon_killer
 */
import { ZombieGeneralBase } from "./ZombieGeneralBase.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieGeneralCaesar extends ZombieGeneralBase {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23fb1f8",
    virtualSlotCount: 216,
    rttiChain: ["ZombieGeneralCaesar","ZombieGeneralBase","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["pharaoh_dot","pharaoh_dot_back","barrel_basic_spawner","barrel_basic_killer","barrel_cone_spawner","barrel_cone_killer","barrel_bucket_spawner","barrel_bucket_killer","barrel_cannon_spawner","barrel_cannon_killer","boss_pepperman_straightattack_phase1","boss_pepperman_scatterattack_phase1_spawner","boss_pepperman_scatterattack_phase1","boss_pepperman_straightattack_phase2","boss_pepperman_scatterattack_phase2_spawner","boss_pepperman_scatterattack_phase2","boss_pepperman_piercingattack_phase2_spawner","boss_pepperman_piercingattack_phase2","boss_plasman_pierceattack_phase3_spawner","boss_plasman_pierceattack_phase3","boss_plasman_straightattack_phase1","boss_discodeity_transform","boss_discodeity_storm","boss_discodeity_storm_hypno"],
    referencedClipsAndEvents: ["roman_armor2","roman_armor1","roman_armor3","roman_armor4","POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK","POPANIM_EFFECTS_ZOMBIE_BIG_ASH"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieGeneralCaesar" });
  }
}
