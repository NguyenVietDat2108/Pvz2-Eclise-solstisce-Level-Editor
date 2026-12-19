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

const TREADMILL_HEAD_DROP_LAYERS = Object.freeze(["zombie_jaw", "zombie_skull", "zombie_pupil"]);
const TREADMILL_ARM_DROP_LAYERS = Object.freeze(["zombie_arm_outer_lower", "zombie_hand_outer_01"]);
const TREADMILL_BODY_DAMAGE_LAYERS = Object.freeze(["treadmill_upperarml", "treadmill_upper_arml_bone"]);
const TREADMILL_DAMAGE_STATE_LAYERS = Object.freeze([
  Object.freeze({ state: 1, layers: Object.freeze(["treadmill_state01_damage_01", "treadmill_state01_damage_02", "treadmill_state01_damage_03", "treadmill_state01_damage_04", "treadmill_state01_damage_05"]) }),
  Object.freeze({ state: 2, layers: Object.freeze(["treadmill_state02_damage_01", "treadmill_state02_damage_02", "treadmill_state02_damage_03", "treadmill_state02_damage_04", "treadmill_state02_damage_05"]) }),
  Object.freeze({ state: 3, layers: Object.freeze(["treadmill_state03_damage_01", "treadmill_state03_damage_02", "treadmill_state03_damage_03", "treadmill_state03_damage_04", "treadmill_state03_damage_05"]) }),
]);
const TREADMILL_SECONDARY_PROP_LAYERS = Object.freeze([
  Object.freeze(["treadmill_state01", "brain_red_small"]),
  Object.freeze(["treadmill_state02", "brain_red_med"]),
  Object.freeze(["treadmill_state03", "brain_red_large"]),
]);

export class ZombieAnimRig_GeneralTreadmill extends ZombieAnimRig_GeneralBase {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23fc8b8",
    virtualSlotCount: 69,
    rttiChain: ["ZombieAnimRig_GeneralTreadmill", "ZombieAnimRig_GeneralBase", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["bomb_spawner", "bomb_spawner_template", "boss_leafgal_convertall_dummy", "boss_leafgal_convertall_transformer", "boss_plasman_spawn_wall", "boss_plasman_spawn_wall_killer", "egypt_explorer_spawner", "egypt_gravestone_spawner", "egypt_pharaoh_spawner", "egypt_ra_spawner", "general_treadmill_phase1", "general_treadmill_phase1_thev", "general_treadmill_phase2", "general_treadmill_phase3", "instant_plant_killer", "instant_plant_killer_template", "modern_allstar_spawner", "modern_armor4_spawner", "modern_gravestone_spawner", "modern_newspaper_spawner", "plantgrave_spawner_setup", "potionpool_setup", "potionpool_setup_template", "rascal_imp_spawner", "rascal_imp_spawner2", "rascal_imp_spawner2_template", "rascal_imp_spawner_template", "tutorial_armor1_spawner", "tutorial_armor2_spawner", "tutorial_gargantuar_spawner", "tutorial_gravestone_spawner", "tutorial_imp_spawner", "tutorial_spawner"],
  });

  static clipGetterSlots = Object.freeze([62]);

  // ZombieAnimRig_GeneralTreadmill::vfunc_55 @ 0xb75718
  getZombieHeadDropLayers() {
    return TREADMILL_HEAD_DROP_LAYERS;
  }

  // ZombieAnimRig_GeneralTreadmill::vfunc_56 @ 0xb75888
  getZombieArmDropLayers() {
    return TREADMILL_ARM_DROP_LAYERS;
  }

  // ZombieAnimRig_GeneralTreadmill::vfunc_57 @ 0xb759c8
  getZombieBodyDamageLayers() {
    return TREADMILL_BODY_DAMAGE_LAYERS;
  }

  // ZombieAnimRig_GeneralTreadmill::vfunc_62 @ 0xb756f0
  getZombieSpecialAttackClipName(stateCtx, pam) {
    // Decoded ARM64 SSO constant: len=12>>1=6, "ACTION" (0x49544341 + 0x4e4f)
    void stateCtx;
    void pam;
    return "ACTION";
  }

  // ZombieAnimRig_GeneralTreadmill::vfunc_67 @ 0xb75b28
  getGeneralDamageStateLayers() {
    return TREADMILL_DAMAGE_STATE_LAYERS;
  }

  // ZombieAnimRig_GeneralTreadmill::vfunc_68 @ 0xb77ce8
  getGeneralSecondaryPropLayers() {
    return TREADMILL_SECONDARY_PROP_LAYERS;
  }
}
