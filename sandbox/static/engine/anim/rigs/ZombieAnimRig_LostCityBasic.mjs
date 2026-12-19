/**
 * ZombieAnimRig_LostCityBasic.mjs
 * libPVZ2.so ZombieAnimRig_LostCityBasic (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_LostCityBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2404218 (85 virtual slots)
 * Bound Solstice Entities: beghouled_lostcity, beghouled_lostcity_armor1, beghouled_lostcity_armor2, lostcity, lostcity_armor1, lostcity_armor1_hatstand, lostcity_armor1_template, lostcity_armor1_tent, lostcity_armor1_tent_template, lostcity_armor2, lostcity_armor2_hatstand, lostcity_armor2_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

const LOSTCITY_BASIC_EMPTY_LAYERS = Object.freeze([]);
const LOSTCITY_BASIC_HEAD_DROP_LAYERS = Object.freeze(["zombie_skull", "zombie_jaw"]);
const LOSTCITY_BASIC_ARM_DROP_LAYERS = Object.freeze(["zombie_arm_outer_lower", "zombie_hand_outer_01", "zombie_hand_outer_02", "zombie_hand_outer_03"]);
const LOSTCITY_BASIC_BODY_DAMAGE_LAYERS = Object.freeze(["zombie_arm_outer_upper", "zombie_arm_outer_upper_bone"]);
const LOSTCITY_BASIC_CONE_ARMOR_LAYERS = Object.freeze(["zombie_armor_cone_norm", "zombie_armor_cone_damage_01", "zombie_armor_cone_damage_02"]);
const LOSTCITY_BASIC_BUCKET_ARMOR_LAYERS = Object.freeze(["zombie_armor_bucket_norm", "zombie_armor_bucket_damage_01", "zombie_armor_bucket_damage_02"]);

export class ZombieAnimRig_LostCityBasic extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2404218",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_LostCityBasic", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beghouled_lostcity", "beghouled_lostcity_armor1", "beghouled_lostcity_armor2", "lostcity", "lostcity_armor1", "lostcity_armor1_hatstand", "lostcity_armor1_template", "lostcity_armor1_tent", "lostcity_armor1_tent_template", "lostcity_armor2", "lostcity_armor2_hatstand", "lostcity_armor2_template", "lostcity_armor2_tent", "lostcity_armor2_tent_template", "lostcity_flag", "lostcity_flag_template", "lostcity_nlc19", "lostcity_template", "lostcity_tent", "lostcity_tent_template"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_LostCityBasic::vfunc_55 @ 0xb97c98
  getZombieHeadDropLayers() {
    return LOSTCITY_BASIC_HEAD_DROP_LAYERS;
  }

  // ZombieAnimRig_LostCityBasic::vfunc_56 @ 0xb97ddc
  getZombieArmDropLayers() {
    return LOSTCITY_BASIC_ARM_DROP_LAYERS;
  }

  // ZombieAnimRig_LostCityBasic::vfunc_57 @ 0xb97f70
  getZombieBodyDamageLayers() {
    return LOSTCITY_BASIC_BODY_DAMAGE_LAYERS;
  }

  // ZombieAnimRig_LostCityBasic::vfunc_73 @ 0xb980cc
  getBasicConeArmorLayers() {
    return LOSTCITY_BASIC_EMPTY_LAYERS;
  }

  // ZombieAnimRig_LostCityBasic::vfunc_75 @ 0xb980e0
  getBasicAltArmorSlot1Layers() {
    return LOSTCITY_BASIC_EMPTY_LAYERS;
  }

  // ZombieAnimRig_LostCityBasic::vfunc_76 @ 0xb980f4
  getBasicAltArmorSlot2Layers() {
    return LOSTCITY_BASIC_CONE_ARMOR_LAYERS;
  }

  // ZombieAnimRig_LostCityBasic::vfunc_77 @ 0xb982c8
  getBasicAltArmorSlot3Layers() {
    return LOSTCITY_BASIC_BUCKET_ARMOR_LAYERS;
  }
}
