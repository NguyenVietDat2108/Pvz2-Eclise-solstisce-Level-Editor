/**
 * ZombieAnimRig_IceAgeBasic.mjs
 * libPVZ2.so ZombieAnimRig_IceAgeBasic (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_IceAgeBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x249d9c0 (85 virtual slots)
 * Bound Solstice Entities: beghouled_iceage_armor1, beghouled_iceage_armor2, beghoulednt_iceage, iceage, iceage_armor1, iceage_armor1_template, iceage_armor2, iceage_armor2_template, iceage_armor3, iceage_armor3_template, iceage_flag, iceage_flag_puzzle
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

const ICEAGE_BASIC_EMPTY_LAYERS = Object.freeze([]);
const ICEAGE_BASIC_HEAD_DROP_LAYERS = Object.freeze(["zombie_skull", "zombie_jaw"]);
const ICEAGE_BASIC_ARM_DROP_LAYERS = Object.freeze(["zombie_arm_outer_lower", "zombie_hand_outer_01", "zombie_hand_outer_02", "zombie_hand_outer_03"]);
const ICEAGE_BASIC_BODY_DAMAGE_LAYERS = Object.freeze(["zombie_arm_outer_upper", "zombie_arm_outer_upper_bone"]);
const ICEAGE_BASIC_CONE_ARMOR_LAYERS = Object.freeze(["zombie_armor_cone_norm", "zombie_armor_cone_damage_01", "zombie_armor_cone_damage_02"]);
const ICEAGE_BASIC_BUCKET_ARMOR_LAYERS = Object.freeze(["zombie_armor_bucket_norm", "zombie_armor_bucket_damage_01", "zombie_armor_bucket_damage_02"]);
const ICEAGE_BASIC_ICEBLOCK_ARMOR_LAYERS = Object.freeze(["zombie_armor_iceblock_norm", "zombie_armor_iceblock_damage1", "zombie_armor_iceblock_damage2"]);

export class ZombieAnimRig_IceAgeBasic extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x249d9c0",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_IceAgeBasic", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beghouled_iceage_armor1", "beghouled_iceage_armor2", "beghoulednt_iceage", "iceage", "iceage_armor1", "iceage_armor1_template", "iceage_armor2", "iceage_armor2_template", "iceage_armor3", "iceage_armor3_template", "iceage_flag", "iceage_flag_puzzle", "iceage_flag_puzzle_template", "iceage_flag_template", "iceage_template"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_IceAgeBasic::vfunc_55 @ 0x115fed8
  getZombieHeadDropLayers() {
    return ICEAGE_BASIC_HEAD_DROP_LAYERS;
  }

  // ZombieAnimRig_IceAgeBasic::vfunc_56 @ 0x116001c
  getZombieArmDropLayers() {
    return ICEAGE_BASIC_ARM_DROP_LAYERS;
  }

  // ZombieAnimRig_IceAgeBasic::vfunc_57 @ 0x11601b0
  getZombieBodyDamageLayers() {
    return ICEAGE_BASIC_BODY_DAMAGE_LAYERS;
  }

  // ZombieAnimRig_IceAgeBasic::vfunc_73 @ 0x116030c
  getBasicConeArmorLayers() {
    return ICEAGE_BASIC_EMPTY_LAYERS;
  }

  // ZombieAnimRig_IceAgeBasic::vfunc_75 @ 0x1160320
  getBasicAltArmorSlot1Layers() {
    return ICEAGE_BASIC_EMPTY_LAYERS;
  }

  // ZombieAnimRig_IceAgeBasic::vfunc_76 @ 0x1160334
  getBasicAltArmorSlot2Layers() {
    return ICEAGE_BASIC_CONE_ARMOR_LAYERS;
  }

  // ZombieAnimRig_IceAgeBasic::vfunc_77 @ 0x1160508
  getBasicAltArmorSlot3Layers() {
    return ICEAGE_BASIC_BUCKET_ARMOR_LAYERS;
  }

  // ZombieAnimRig_IceAgeBasic::vfunc_79 @ 0x1160700
  getBasicAltArmorSlot5Layers() {
    return ICEAGE_BASIC_ICEBLOCK_ARMOR_LAYERS;
  }
}
