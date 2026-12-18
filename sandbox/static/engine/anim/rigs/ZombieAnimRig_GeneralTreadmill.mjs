/**
 * ZombieAnimRig_GeneralTreadmill.mjs
 * libPVZ2.so ZombieAnimRig_GeneralTreadmill (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_GeneralTreadmill -> ZombieAnimRig_GeneralBase -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23fc8b8 (69 virtual slots)
 * Bound Solstice Entities: bomb_spawner, bomb_spawner_template, boss_leafgal_convertall_dummy, boss_leafgal_convertall_transformer, boss_plasman_spawn_wall, boss_plasman_spawn_wall_killer, egypt_explorer_spawner, egypt_gravestone_spawner, egypt_pharaoh_spawner, egypt_ra_spawner, general_treadmill_phase1, general_treadmill_phase1_thev
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_GeneralBase } from "./ZombieAnimRig_GeneralBase.mjs";

export class ZombieAnimRig_GeneralTreadmill extends ZombieAnimRig_GeneralBase {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23fc8b8",
    virtualSlotCount: 69,
    rttiChain: ["ZombieAnimRig_GeneralTreadmill", "ZombieAnimRig_GeneralBase", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["bomb_spawner", "bomb_spawner_template", "boss_leafgal_convertall_dummy", "boss_leafgal_convertall_transformer", "boss_plasman_spawn_wall", "boss_plasman_spawn_wall_killer", "egypt_explorer_spawner", "egypt_gravestone_spawner", "egypt_pharaoh_spawner", "egypt_ra_spawner", "general_treadmill_phase1", "general_treadmill_phase1_thev", "general_treadmill_phase2", "general_treadmill_phase3", "instant_plant_killer", "instant_plant_killer_template", "modern_allstar_spawner", "modern_armor4_spawner", "modern_gravestone_spawner", "modern_newspaper_spawner", "plantgrave_spawner_setup", "potionpool_setup", "potionpool_setup_template", "rascal_imp_spawner", "rascal_imp_spawner2", "rascal_imp_spawner2_template", "rascal_imp_spawner_template", "tutorial_armor1_spawner", "tutorial_armor2_spawner", "tutorial_gargantuar_spawner", "tutorial_gravestone_spawner", "tutorial_imp_spawner", "tutorial_spawner"],
  });

  static clipGetterSlots = Object.freeze([]);
}
