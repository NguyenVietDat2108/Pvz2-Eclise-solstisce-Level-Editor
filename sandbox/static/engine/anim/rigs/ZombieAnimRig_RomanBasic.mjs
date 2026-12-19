/**
 * ZombieAnimRig_RomanBasic.mjs
 * libPVZ2.so ZombieAnimRig_RomanBasic (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_RomanBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2394b80 (85 virtual slots)
 * Bound Solstice Entities: roman, roman_armor1, roman_armor2, roman_armor3, roman_armor4, roman_flag
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

// libSnowie overrides verified in pack: sub_7fe90, sub_8d494, sub_978e8
const ROMAN_HEAD_DROP_LAYERS = Object.freeze([
  "zombie_skull",
  "zombie_jaw",
  "zombie_pupil",
]);

const ROMAN_ARM_DROP_LAYERS = Object.freeze([
  "zombie_arm_outer_lower",
  "zombie_hand_outer_01",
  "zombie_hand_outer_02",
  "zombie_hand_outer_03",
]);

const ROMAN_BODY_DAMAGE_LAYERS = Object.freeze([
  "zombie_arm_outer_upper",
  "zombie_arm_outer_upper_bone",
]);

const ROMAN_FLAG_LAYERS = Object.freeze([
  "flag_stick",
  "zombie_hand_inner_01_flag",
  "zombie_hand_inner_02_flag",
  "zombie_hand_inner_03_flag",
  "zombie_hand_inner3b_flag",
  "zombie_hand_inner4b_flag",
  "zombie_hand_inner_05_flag",
  "zombie_arm_inner_upper_flag",
  "zombie_arm_inner_lower_flag",
  "flag_buckle",
]);

const ROMAN_INNER_ARM_LAYERS = Object.freeze([
  "zombie_arm_inner_lower",
  "zombie_arm_inner_upper",
  "zombie_hand_inner",
  "zombie_hand_inner_01",
  "zombie_hand_inner_02",
]);

const ROMAN_CONE_ARMOR_LAYERS = Object.freeze([
  "zombie_armor_cone_norm",
  "zombie_armor_cone_damage_01",
  "zombie_armor_cone_damage_02",
]);

const ROMAN_BUCKET_ARMOR_LAYERS = Object.freeze([
  "zombie_armor_bucket_norm",
  "zombie_armor_bucket_damage_01",
  "zombie_armor_bucket_damage_02",
]);

const ROMAN_BRICK_ARMOR_LAYERS = Object.freeze([
  "zombie_armor_brick_norm",
  "zombie_armor_brick_damage_01",
  "zombie_armor_brick_damage_02",
  "zombie_armor_brick_damage_03",
  "zombie_armor_brick_damage_04",
  "zombie_armor_brick_damage_05",
]);

export class ZombieAnimRig_RomanBasic extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2394b80",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_RomanBasic", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["roman", "roman_armor1", "roman_armor2", "roman_armor3", "roman_armor4", "roman_flag"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_RomanBasic::vfunc_55 @ 0x748070
  getZombieHeadDropLayers() {
    return ROMAN_HEAD_DROP_LAYERS;
  }

  // ZombieAnimRig_RomanBasic::vfunc_56 @ 0x7481e0
  getZombieArmDropLayers() {
    return ROMAN_ARM_DROP_LAYERS;
  }

  // ZombieAnimRig_RomanBasic::vfunc_57 @ 0x748374
  getZombieBodyDamageLayers() {
    return ROMAN_BODY_DAMAGE_LAYERS;
  }

  // ZombieAnimRig_RomanBasic::vfunc_73 @ 0x7484d0
  getBasicConeArmorLayers() {
    return ROMAN_FLAG_LAYERS;
  }

  // ZombieAnimRig_RomanBasic::vfunc_75 @ 0x748884
  getBasicAltArmorSlot1Layers() {
    return ROMAN_INNER_ARM_LAYERS;
  }

  // ZombieAnimRig_RomanBasic::vfunc_76 @ 0x748a34
  getBasicAltArmorSlot2Layers() {
    return ROMAN_CONE_ARMOR_LAYERS;
  }

  // ZombieAnimRig_RomanBasic::vfunc_77 @ 0x748c08
  getBasicAltArmorSlot3Layers() {
    return ROMAN_BUCKET_ARMOR_LAYERS;
  }

  // ZombieAnimRig_RomanBasic::vfunc_81 @ 0x748e00
  getBasicBrickArmorLayers() {
    return ROMAN_BRICK_ARMOR_LAYERS;
  }
}
