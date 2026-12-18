/**
 * ZombieHamsterBall.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieHamsterBall.
 * RTTI Inheritance: ZombieHamsterBall -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f9f58 (210 virtual slots)
 * Bound Solstice Entities: barrel_air, bomb_spawner_container, rascal_imp_spawner_container, potionpool_setup_container, tutorial_spawner_container, tutorial_armor1_spawner_container, tutorial_armor2_spawner_container, tutorial_gargantuar_spawner_container, tutorial_imp_spawner_container, modern_newspaper_spawner_container
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieHamsterBall extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f9f58",
    virtualSlotCount: 210,
    rttiChain: ["ZombieHamsterBall","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["barrel_air","bomb_spawner_container","rascal_imp_spawner_container","potionpool_setup_container","tutorial_spawner_container","tutorial_armor1_spawner_container","tutorial_armor2_spawner_container","tutorial_gargantuar_spawner_container","tutorial_imp_spawner_container","modern_newspaper_spawner_container","modern_armor4_spawner_container","modern_allstar_spawner_container","modern_gravestone_spawner_container","egypt_explorer_spawner_container","egypt_pharaoh_spawner_container","egypt_ra_spawner_container","egypt_gravestone_spawner_container","tutorial_gravestone_spawner_container","hamster_ball","timer_attack_setup_container","timer_blank_setup_container","timer_blank_setup_container","plantgrave_spawner_container","barrel_air_template"],
    referencedClipsAndEvents: ["insideZombie","Play_BarrelHit"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieHamsterBall" });
  }
}
