/**
 * ZombieAnimRig_FutureBasic.mjs
 * libPVZ2.so ZombieAnimRig_FutureBasic (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_FutureBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23804d0 (85 virtual slots)
 * Bound Solstice Entities: beghouled_future, beghouled_future_armor1, beghouled_future_armor2, future, future_armor1, future_armor1_template, future_armor2, future_armor2_template, future_armor4, future_flag, future_flag_template, future_flag_veteran
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

const FUTURE_BASIC_EMPTY_LAYERS = Object.freeze([]);
const FUTURE_BASIC_HEAD_DROP_LAYERS = Object.freeze(["zombie_skull", "zombie_jaw", "zombie_pupil"]);
const FUTURE_BASIC_ARM_DROP_LAYERS = Object.freeze(["zombie_arm_outer_lower", "zombie_hand_outer_01", "zombie_hand_outer_02", "zombie_hand_outer_03"]);
const FUTURE_BASIC_BODY_DAMAGE_LAYERS = Object.freeze(["zombie_arm_outer_upper", "zombie_arm_outer_upper_bone"]);
const FUTURE_BASIC_CONE_ARMOR_LAYERS = Object.freeze(["zombie_armor_cone_norm", "zombie_armor_cone_damage_01", "zombie_armor_cone_damage_02"]);
const FUTURE_BASIC_BUCKET_ARMOR_LAYERS = Object.freeze(["zombie_armor_bucket_norm", "zombie_armor_bucket_damage_01", "zombie_armor_bucket_damage_02"]);

export class ZombieAnimRig_FutureBasic extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23804d0",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_FutureBasic", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beghouled_future", "beghouled_future_armor1", "beghouled_future_armor2", "future", "future_armor1", "future_armor1_template", "future_armor2", "future_armor2_template", "future_armor4", "future_flag", "future_flag_template", "future_flag_veteran", "future_template"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_FutureBasic::vfunc_55 @ 0x63d59c
  getZombieHeadDropLayers() {
    return FUTURE_BASIC_HEAD_DROP_LAYERS;
  }

  // ZombieAnimRig_FutureBasic::vfunc_56 @ 0x63d70c
  getZombieArmDropLayers() {
    return FUTURE_BASIC_ARM_DROP_LAYERS;
  }

  // ZombieAnimRig_FutureBasic::vfunc_57 @ 0x63d8a0
  getZombieBodyDamageLayers() {
    return FUTURE_BASIC_BODY_DAMAGE_LAYERS;
  }

  // ZombieAnimRig_FutureBasic::vfunc_73 @ 0x63d9fc
  getBasicConeArmorLayers() {
    return FUTURE_BASIC_EMPTY_LAYERS;
  }

  // ZombieAnimRig_FutureBasic::vfunc_75 @ 0x63da10
  getBasicAltArmorSlot1Layers() {
    return FUTURE_BASIC_EMPTY_LAYERS;
  }

  // ZombieAnimRig_FutureBasic::vfunc_76 @ 0x63da24
  getBasicAltArmorSlot2Layers() {
    return FUTURE_BASIC_CONE_ARMOR_LAYERS;
  }

  // ZombieAnimRig_FutureBasic::vfunc_77 @ 0x63dbf8
  getBasicAltArmorSlot3Layers() {
    return FUTURE_BASIC_BUCKET_ARMOR_LAYERS;
  }
}
