/**
 * ZombieAnimRig_DarkBasic.mjs
 * libPVZ2.so ZombieAnimRig_DarkBasic (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_DarkBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24995b0 (85 virtual slots)
 * Bound Solstice Entities: beghouled_dark_armor1, beghouled_dark_armor1_template, beghouled_dark_armor2, dark, dark_armor1, dark_armor1_template, dark_armor2, dark_armor2_template, dark_armor3, dark_armor3_template, dark_armor4, dark_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

const DARK_BASIC_EMPTY_LAYERS = Object.freeze([]);
const DARK_BASIC_HEAD_DROP_LAYERS = Object.freeze(["zombie_skull", "zombie_jaw", "zombie_pupil"]);
const DARK_BASIC_ARM_DROP_LAYERS = Object.freeze(["zombie_arm_outer_lower", "zombie_hand_outer_01", "zombie_hand_outer_02", "zombie_hand_outer_03"]);
const DARK_BASIC_BODY_DAMAGE_LAYERS = Object.freeze(["zombie_arm_outer_upper", "zombie_arm_outer_upper_bone"]);
const DARK_BASIC_CONE_ARMOR_LAYERS = Object.freeze(["zombie_armor_cone_norm", "zombie_armor_cone_damage_01", "zombie_armor_cone_damage_02"]);
const DARK_BASIC_BUCKET_ARMOR_LAYERS = Object.freeze(["zombie_armor_bucket_norm", "zombie_armor_bucket_damage_01", "zombie_armor_bucket_damage_02"]);
const DARK_BASIC_CROWN_ARMOR_LAYERS = Object.freeze(["zombie_armor_crown_norm", "zombie_armor_crown_damage_01", "zombie_armor_crown_damage_02"]);

export class ZombieAnimRig_DarkBasic extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24995b0",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_DarkBasic", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beghouled_dark_armor1", "beghouled_dark_armor1_template", "beghouled_dark_armor2", "dark", "dark_armor1", "dark_armor1_template", "dark_armor2", "dark_armor2_template", "dark_armor3", "dark_armor3_template", "dark_armor4", "dark_template"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_DarkBasic::vfunc_55 @ 0x112d7bc
  getZombieHeadDropLayers() {
    return DARK_BASIC_HEAD_DROP_LAYERS;
  }

  // ZombieAnimRig_DarkBasic::vfunc_56 @ 0x112d92c
  getZombieArmDropLayers() {
    return DARK_BASIC_ARM_DROP_LAYERS;
  }

  // ZombieAnimRig_DarkBasic::vfunc_57 @ 0x112dac0
  getZombieBodyDamageLayers() {
    return DARK_BASIC_BODY_DAMAGE_LAYERS;
  }

  // ZombieAnimRig_DarkBasic::vfunc_73 @ 0x112dc1c
  getBasicConeArmorLayers() {
    return DARK_BASIC_EMPTY_LAYERS;
  }

  // ZombieAnimRig_DarkBasic::vfunc_75 @ 0x112dc30
  getBasicAltArmorSlot1Layers() {
    return DARK_BASIC_EMPTY_LAYERS;
  }

  // ZombieAnimRig_DarkBasic::vfunc_76 @ 0x112dc44
  getBasicAltArmorSlot2Layers() {
    return DARK_BASIC_CONE_ARMOR_LAYERS;
  }

  // ZombieAnimRig_DarkBasic::vfunc_77 @ 0x112de18
  getBasicAltArmorSlot3Layers() {
    return DARK_BASIC_BUCKET_ARMOR_LAYERS;
  }

  // ZombieAnimRig_DarkBasic::vfunc_78 @ 0x112e010
  getBasicAltArmorSlot4Layers() {
    return DARK_BASIC_CROWN_ARMOR_LAYERS;
  }
}
