/**
 * ZombieAnimRig_BeachBasic.mjs
 * libPVZ2.so ZombieAnimRig_BeachBasic (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_BeachBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x248a370 (85 virtual slots)
 * Bound Solstice Entities: beach, beach_armor1, beach_armor1_template, beach_armor2, beach_armor2_template, beach_fem, beach_fem_armor1, beach_fem_armor1_template, beach_fem_armor2, beach_fem_armor2_template, beach_fem_template, beach_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

const BEACH_BASIC_HEAD_DROP_LAYERS = Object.freeze(["zombie_jaw", "zombie_skull", "zombie_pupil", "zombie_hair"]);
const BEACH_BASIC_ARM_DROP_LAYERS = Object.freeze(["zombie_arm_outer_lower", "zombie_hand_outer_01", "zombie_hand_outer_02", "zombie_hand_outer_03"]);
const BEACH_BASIC_BODY_DAMAGE_LAYERS = Object.freeze(["zombie_arm_outer_upper", "zombie_arm_outer_upper_bone"]);
const BEACH_BASIC_CONE_ARMOR_LAYERS = Object.freeze(["zombie_armor_cone_norm", "zombie_armor_cone_damage_01", "zombie_armor_cone_damage_02"]);
const BEACH_BASIC_BUCKET_ARMOR_LAYERS = Object.freeze(["zombie_armor_bucket_norm", "zombie_armor_bucket_damage_01", "zombie_armor_bucket_damage_02"]);
const BEACH_BASIC_HIDDEN_LAYER = "zombie_seaweed1";

export class ZombieAnimRig_BeachBasic extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x248a370",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_BeachBasic", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beach", "beach_armor1", "beach_armor1_template", "beach_armor2", "beach_armor2_template", "beach_fem", "beach_fem_armor1", "beach_fem_armor1_template", "beach_fem_armor2", "beach_fem_armor2_template", "beach_fem_template", "beach_template", "beghouled_beach_armor2", "beghouled_beach_fem", "beghouled_beach_fem_armor1", "beghouled_beach_fem_armor2", "beghoulednt_beach", "beghoulednt_beach_armor1"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_BeachBasic::vfunc_21 @ 0x10608b4
  markRigVisualDirty() {
    if (typeof super.markRigVisualDirty === "function") {
      super.markRigVisualDirty();
    }
    if (typeof this.setLayerVisible === "function") {
      return this.setLayerVisible(BEACH_BASIC_HIDDEN_LAYER, false);
    }
    return false;
  }

  // ZombieAnimRig_BeachBasic::vfunc_55 @ 0x1060054
  getZombieHeadDropLayers() {
    return BEACH_BASIC_HEAD_DROP_LAYERS;
  }

  // ZombieAnimRig_BeachBasic::vfunc_56 @ 0x10601f8
  getZombieArmDropLayers() {
    return BEACH_BASIC_ARM_DROP_LAYERS;
  }

  // ZombieAnimRig_BeachBasic::vfunc_57 @ 0x106038c
  getZombieBodyDamageLayers() {
    return BEACH_BASIC_BODY_DAMAGE_LAYERS;
  }

  // ZombieAnimRig_BeachBasic::vfunc_76 @ 0x10604e8
  getBasicAltArmorSlot2Layers() {
    return BEACH_BASIC_CONE_ARMOR_LAYERS;
  }

  // ZombieAnimRig_BeachBasic::vfunc_77 @ 0x10606bc
  getBasicAltArmorSlot3Layers() {
    return BEACH_BASIC_BUCKET_ARMOR_LAYERS;
  }
}
