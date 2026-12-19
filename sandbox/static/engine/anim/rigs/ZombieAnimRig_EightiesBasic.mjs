/**
 * ZombieAnimRig_EightiesBasic.mjs
 * libPVZ2.so ZombieAnimRig_EightiesBasic (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_EightiesBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ebfc8 (85 virtual slots)
 * Bound Solstice Entities: eighties, eighties_armor1, eighties_armor1_template, eighties_armor2, eighties_armor2_template, eighties_flag, eighties_flag_template, eighties_speed, eighties_speed_armor1, eighties_speed_armor1_template, eighties_speed_armor2, eighties_speed_armor2_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

const EIGHTIES_BASIC_HEAD_DROP_LAYERS = Object.freeze(["zombie_skull", "zombie_jaw"]);
const EIGHTIES_BASIC_ARM_DROP_LAYERS = Object.freeze(["zombie_arm_outer_lower", "zombie_hand_outer_01", "zombie_hand_outer_02", "zombie_hand_outer_03"]);
const EIGHTIES_BASIC_BODY_DAMAGE_LAYERS = Object.freeze(["zombie_arm_outer_upper", "zombie_arm_outer_upper_bone"]);
const EIGHTIES_BASIC_FLAG_LAYERS = Object.freeze(["flag_stick", "zombie_hand_inner_01_flag", "zombie_hand_inner_02_flag", "zombie_hand_inner_03_flag", "zombie_hand_inner3b_flag", "zombie_hand_inner4b_flag", "zombie_hand_inner_05_flag", "zombie_arm_inner_upper_flag", "zombie_arm_inner_lower_flag"]);
const EIGHTIES_BASIC_ALT_ARMOR1_LAYERS = Object.freeze(["zombie_arm_inner_lower", "zombie_arm_inner_upper", "zombie_hand_inner", "zombie_hand_inner_01", "zombie_hand_inner_02"]);
const EIGHTIES_BASIC_CONE_ARMOR_LAYERS = Object.freeze(["zombie_armor_cone_norm", "zombie_armor_cone_damage_01", "zombie_armor_cone_damage_02"]);
const EIGHTIES_BASIC_BUCKET_ARMOR_LAYERS = Object.freeze(["zombie_armor_bucket_norm", "zombie_armor_bucket_damage_01", "zombie_armor_bucket_damage_02"]);

export class ZombieAnimRig_EightiesBasic extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ebfc8",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_EightiesBasic", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["eighties", "eighties_armor1", "eighties_armor1_template", "eighties_armor2", "eighties_armor2_template", "eighties_flag", "eighties_flag_template", "eighties_speed", "eighties_speed_armor1", "eighties_speed_armor1_template", "eighties_speed_armor2", "eighties_speed_armor2_template", "eighties_speed_template", "eighties_template"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_EightiesBasic::vfunc_55 @ 0xb28a6c
  getZombieHeadDropLayers() {
    return EIGHTIES_BASIC_HEAD_DROP_LAYERS;
  }

  // ZombieAnimRig_EightiesBasic::vfunc_56 @ 0xb28bb0
  getZombieArmDropLayers() {
    return EIGHTIES_BASIC_ARM_DROP_LAYERS;
  }

  // ZombieAnimRig_EightiesBasic::vfunc_57 @ 0xb28d44
  getZombieBodyDamageLayers() {
    return EIGHTIES_BASIC_BODY_DAMAGE_LAYERS;
  }

  // ZombieAnimRig_EightiesBasic::vfunc_73 @ 0xb28ea0
  getBasicConeArmorLayers() {
    return EIGHTIES_BASIC_FLAG_LAYERS;
  }

  // ZombieAnimRig_EightiesBasic::vfunc_75 @ 0xb2922c
  getBasicAltArmorSlot1Layers() {
    return EIGHTIES_BASIC_ALT_ARMOR1_LAYERS;
  }

  // ZombieAnimRig_EightiesBasic::vfunc_76 @ 0xb293dc
  getBasicAltArmorSlot2Layers() {
    return EIGHTIES_BASIC_CONE_ARMOR_LAYERS;
  }

  // ZombieAnimRig_EightiesBasic::vfunc_77 @ 0xb295b0
  getBasicAltArmorSlot3Layers() {
    return EIGHTIES_BASIC_BUCKET_ARMOR_LAYERS;
  }
}
