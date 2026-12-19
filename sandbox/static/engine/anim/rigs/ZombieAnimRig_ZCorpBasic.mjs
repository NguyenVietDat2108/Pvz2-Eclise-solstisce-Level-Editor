/**
 * ZombieAnimRig_ZCorpBasic.mjs
 * libPVZ2.so ZombieAnimRig_ZCorpBasic (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_ZCorpBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24b74b0 (85 virtual slots)
 * Bound Solstice Entities: zcorp, zcorp_armor1, zcorp_armor2, zcorp_flag
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

const ZCORP_HEAD_DROP_LAYERS = Object.freeze([
  "zombie_corporate_skull",
  "zombie_corporate_jaw",
]);

const ZCORP_ARM_DROP_LAYERS = Object.freeze([
  "zombie_corporate_arm_outer_lower",
  "zombie_corporate_hand_outer_01",
  "zombie_corporate_hand_outer_02",
  "zombie_corporate_hand_outer_03",
]);

const ZCORP_BODY_DAMAGE_LAYERS = Object.freeze([
  "zombie_corporate_corporate_arm_outer_upper",
  "zombie_corporate_arm_outer_upper_bone",
]);

const ZCORP_FLAG_LAYERS = Object.freeze([
  "flag_stick",
  "zombie_corporate_hand_inner_02_flag",
  "zombie_corporate_arm_inner_lower_flag",
  "zombie_corporate_arm_inner_upper_flag",
  "zombie_corporate_hand_inner_flag",
  "zombie_corporate_hand_inner_flag4b",
]);

const ZCORP_INNER_ARM_LAYERS = Object.freeze([
  "zombie_corporate_arm_inner_lower",
  "zombie_corporate_arm_inner_upper",
  "zombie_corporate_hand_inner_02",
  "corporate_coffee_mug",
  "zombie_corporate_hand_inner_01",
]);

export class ZombieAnimRig_ZCorpBasic extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24b74b0",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_ZCorpBasic", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["zcorp", "zcorp_armor1", "zcorp_armor2", "zcorp_flag"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_ZCorpBasic::vfunc_44 @ 0x129ce20
  getZombieHeadParticleType() {
    return "particle_corporate_head";
  }

  // ZombieAnimRig_ZCorpBasic::vfunc_49 @ 0x129cdf8
  getZombieArmParticleType() {
    return "particle_corporate_arm";
  }

  // ZombieAnimRig_ZCorpBasic::vfunc_55 @ 0x129c3e0
  getZombieHeadDropLayers() {
    return ZCORP_HEAD_DROP_LAYERS;
  }

  // ZombieAnimRig_ZCorpBasic::vfunc_56 @ 0x129c520
  getZombieArmDropLayers() {
    return ZCORP_ARM_DROP_LAYERS;
  }

  // ZombieAnimRig_ZCorpBasic::vfunc_57 @ 0x129c750
  getZombieBodyDamageLayers() {
    return ZCORP_BODY_DAMAGE_LAYERS;
  }

  // ZombieAnimRig_ZCorpBasic::vfunc_73 @ 0x129c8d4
  getBasicConeArmorLayers() {
    return ZCORP_FLAG_LAYERS;
  }

  // ZombieAnimRig_ZCorpBasic::vfunc_75 @ 0x129cb9c
  getBasicAltArmorSlot1Layers() {
    return ZCORP_INNER_ARM_LAYERS;
  }
}
