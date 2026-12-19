/**
 * ZombieAnimRig_CakeTank.mjs
 * libPVZ2.so ZombieAnimRig_CakeTank (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_CakeTank -> ZombieAnimRig_GeneralBase -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23fdf58 (69 virtual slots)
 * Bound Solstice Entities: boss_discodeity_death, boss_discodeity_phase2, boss_discodeity_storm_container, boss_discodeity_storm_container_phase2, boss_discodeity_storm_container_spawner, boss_leafgal_toughness_buff_spawner, caketank, general_zmech_phase3
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_GeneralBase } from "./ZombieAnimRig_GeneralBase.mjs";

const CAKETANK_HEAD_DROP_LAYERS = Object.freeze([
  "zombie_jaw",
  "zombie_skull",
  "zombie_pupil",
]);

const CAKETANK_ARM_DROP_LAYERS = Object.freeze([
  "zombie_arm_outer_lower",
  "zombie_hand_outer_01",
]);

const CAKETANK_BODY_DAMAGE_LAYERS = Object.freeze([
  "treadmill_upperarml",
  "treadmill_upper_arml_bone",
]);

const CAKETANK_DAMAGE_STATE_LAYERS = Object.freeze([
  Object.freeze([
    Object.freeze(["cake_layer4", "cake_layer3", "cake_layer2", "cake_layer1"]),
    Object.freeze(["cake_layer3", "cake_layer2", "cake_layer1"]),
    Object.freeze(["cake_layer2", "cake_layer1"]),
    Object.freeze(["cake_layer1"]),
    Object.freeze(["cake_layer1_broken", "cake_layer1_broken_lower"]),
  ]),
]);

const CAKETANK_SECONDARY_PROP_LAYERS = Object.freeze([
  Object.freeze([""]),
]);

export class ZombieAnimRig_CakeTank extends ZombieAnimRig_GeneralBase {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23fdf58",
    virtualSlotCount: 69,
    rttiChain: ["ZombieAnimRig_CakeTank", "ZombieAnimRig_GeneralBase", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["boss_discodeity_death", "boss_discodeity_phase2", "boss_discodeity_storm_container", "boss_discodeity_storm_container_phase2", "boss_discodeity_storm_container_spawner", "boss_leafgal_toughness_buff_spawner", "caketank", "general_zmech_phase3"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_CakeTank::vfunc_55 @ 0xb7b600
  getZombieHeadDropLayers() {
    return CAKETANK_HEAD_DROP_LAYERS;
  }

  // ZombieAnimRig_CakeTank::vfunc_56 @ 0xb7b770
  getZombieArmDropLayers() {
    return CAKETANK_ARM_DROP_LAYERS;
  }

  // ZombieAnimRig_CakeTank::vfunc_57 @ 0xb7b8b0
  getZombieBodyDamageLayers() {
    return CAKETANK_BODY_DAMAGE_LAYERS;
  }

  // ZombieAnimRig_CakeTank::vfunc_67 @ 0xb7ba10
  getGeneralDamageStateLayers() {
    return CAKETANK_DAMAGE_STATE_LAYERS;
  }

  // ZombieAnimRig_CakeTank::vfunc_68 @ 0xb7c8c0
  getGeneralSecondaryPropLayers() {
    return CAKETANK_SECONDARY_PROP_LAYERS;
  }
}
