/**
 * ZombieAnimRig_DinoBasic.mjs
 * libPVZ2.so ZombieAnimRig_DinoBasic (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_DinoBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e3fa8 (85 virtual slots)
 * Bound Solstice Entities: dino, dino_armor1, dino_armor1_template, dino_armor2, dino_armor2_template, dino_armor3, dino_armor3_template, dino_armor4, dino_armor4_template, dino_flag, dino_flag_template, dino_flag_veteran
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

const DINO_BASIC_HEAD_DROP_LAYERS = Object.freeze(["zombie_skull", "zombie_jaw", "zombie_pupil"]);
const DINO_BASIC_ARM_DROP_LAYERS = Object.freeze(["zombie_arm_outer_lower", "zombie_hand_outer_01", "zombie_hand_outer_02", "zombie_hand_outer_03"]);
const DINO_BASIC_BODY_DAMAGE_LAYERS = Object.freeze(["zombie_arm_outer_upper", "zombie_arm_outer_upper_bone"]);
const DINO_BASIC_FLAG_LAYERS = Object.freeze(["flag_01_base", "flag_stick", "zombie_hand_inner_01_flag", "zombie_hand_inner_02_flag", "zombie_hand_inner_03_flag", "zombie_hand_inner3b_flag", "zombie_hand_inner4b_flag", "zombie_hand_inner_05_flag", "zombie_arm_inner_upper_flag", "zombie_arm_inner_lower_flag"]);
const DINO_BASIC_FLAG_VET_LAYERS = Object.freeze(["flag_vet_base", "flag_stick", "zombie_hand_inner_01_flag", "zombie_hand_inner_02_flag", "zombie_hand_inner_03_flag", "zombie_hand_inner3b_flag", "zombie_hand_inner4b_flag", "zombie_hand_inner_05_flag", "zombie_arm_inner_upper_flag", "zombie_arm_inner_lower_flag"]);
const DINO_BASIC_ALT_ARMOR1_LAYERS = Object.freeze(["zombie_arm_inner_lower", "zombie_arm_inner_upper", "zombie_hand_inner4b", "zombie_hand_inner_01", "zombie_hand_inner_02", "zombie_hand_inner_05"]);
const DINO_BASIC_CONE_ARMOR_LAYERS = Object.freeze(["zombie_armor_cone_norm", "zombie_armor_cone_damage_01", "zombie_armor_cone_damage_02"]);
const DINO_BASIC_BUCKET_ARMOR_LAYERS = Object.freeze(["zombie_armor_bucket_norm", "zombie_armor_bucket_damage_01", "zombie_armor_bucket_damage_02"]);
const DINO_BASIC_SKULL_ARMOR_LAYERS = Object.freeze(["zombie_armor_skull_norm", "zombie_armor_skull_damage_01", "zombie_armor_skull_damage_02"]);

export class ZombieAnimRig_DinoBasic extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e3fa8",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_DinoBasic", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["dino", "dino_armor1", "dino_armor1_template", "dino_armor2", "dino_armor2_template", "dino_armor3", "dino_armor3_template", "dino_armor4", "dino_armor4_template", "dino_flag", "dino_flag_template", "dino_flag_veteran", "dino_s16", "dino_template"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_DinoBasic::vfunc_55 @ 0xb096bc
  getZombieHeadDropLayers() {
    return DINO_BASIC_HEAD_DROP_LAYERS;
  }

  // ZombieAnimRig_DinoBasic::vfunc_56 @ 0xb0982c
  getZombieArmDropLayers() {
    return DINO_BASIC_ARM_DROP_LAYERS;
  }

  // ZombieAnimRig_DinoBasic::vfunc_57 @ 0xb099c0
  getZombieBodyDamageLayers() {
    return DINO_BASIC_BODY_DAMAGE_LAYERS;
  }

  // ZombieAnimRig_DinoBasic::vfunc_73 @ 0xb09b1c
  getBasicConeArmorLayers() {
    return DINO_BASIC_FLAG_LAYERS;
  }

  // ZombieAnimRig_DinoBasic::vfunc_74 @ 0xb09ed4
  getBasicBucketArmorLayers() {
    return DINO_BASIC_FLAG_VET_LAYERS;
  }

  // ZombieAnimRig_DinoBasic::vfunc_75 @ 0xb0a29c
  getBasicAltArmorSlot1Layers() {
    return DINO_BASIC_ALT_ARMOR1_LAYERS;
  }

  // ZombieAnimRig_DinoBasic::vfunc_76 @ 0xb0a478
  getBasicAltArmorSlot2Layers() {
    return DINO_BASIC_CONE_ARMOR_LAYERS;
  }

  // ZombieAnimRig_DinoBasic::vfunc_77 @ 0xb0a64c
  getBasicAltArmorSlot3Layers() {
    return DINO_BASIC_BUCKET_ARMOR_LAYERS;
  }

  // ZombieAnimRig_DinoBasic::vfunc_78 @ 0xb0a844
  getBasicAltArmorSlot4Layers() {
    return DINO_BASIC_SKULL_ARMOR_LAYERS;
  }
}
