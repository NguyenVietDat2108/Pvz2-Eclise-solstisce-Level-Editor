/**
 * ZombieAnimRig_PirateBasic.mjs
 * libPVZ2.so ZombieAnimRig_PirateBasic (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_PirateBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24d8840 (85 virtual slots)
 * Bound Solstice Entities: beghouled_pirate, beghouled_pirate_armor1, beghouled_pirate_armor2, pirate, pirate_armor1, pirate_armor1_template, pirate_armor2, pirate_armor2_template, pirate_armor4, pirate_armor4_template, pirate_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

const PIRATE_BASIC_EMPTY_LAYERS = Object.freeze([]);
const PIRATE_BASIC_HEAD_DROP_LAYERS = Object.freeze(["zombie_pirate_basic_skull", "zombie_pirate_basic_jaw"]);
const PIRATE_BASIC_ARM_DROP_LAYERS = Object.freeze(["zombie_pirate_basic_arm_outer_lower", "zombie_pirate_basic_hand_outer_01", "zombie_pirate_basic_hand_outer_02", "zombie_hand_outer_01"]);
const PIRATE_BASIC_BODY_DAMAGE_LAYERS = Object.freeze(["zombie_pirate_basic_arm_outer_upper_01", "zombie_pirate_basic_arm_outer_upper_02"]);
const PIRATE_BASIC_CONE_ARMOR_LAYERS = Object.freeze(["zombie_pirate_armor_cone_norm", "zombie_pirate_armor_cone_damage_01", "zombie_pirate_armor_cone_damage_02"]);
const PIRATE_BASIC_BUCKET_ARMOR_LAYERS = Object.freeze(["zombie_armor_bucket_norm", "zombie_armor_bucket_damage_01", "zombie_armor_bucket_damage_02"]);

export class ZombieAnimRig_PirateBasic extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24d8840",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_PirateBasic", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beghouled_pirate", "beghouled_pirate_armor1", "beghouled_pirate_armor2", "pirate", "pirate_armor1", "pirate_armor1_template", "pirate_armor2", "pirate_armor2_template", "pirate_armor4", "pirate_armor4_template", "pirate_template"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_PirateBasic::vfunc_55 @ 0x145f554
  getZombieHeadDropLayers() {
    return PIRATE_BASIC_HEAD_DROP_LAYERS;
  }

  // ZombieAnimRig_PirateBasic::vfunc_56 @ 0x145f6d8
  getZombieArmDropLayers() {
    return PIRATE_BASIC_ARM_DROP_LAYERS;
  }

  // ZombieAnimRig_PirateBasic::vfunc_57 @ 0x145f904
  getZombieBodyDamageLayers() {
    return PIRATE_BASIC_BODY_DAMAGE_LAYERS;
  }

  // ZombieAnimRig_PirateBasic::vfunc_73 @ 0x145fa90
  getBasicConeArmorLayers() {
    return PIRATE_BASIC_EMPTY_LAYERS;
  }

  // ZombieAnimRig_PirateBasic::vfunc_75 @ 0x145faa4
  getBasicAltArmorSlot1Layers() {
    return PIRATE_BASIC_EMPTY_LAYERS;
  }

  // ZombieAnimRig_PirateBasic::vfunc_76 @ 0x145fab8
  getBasicAltArmorSlot2Layers() {
    return PIRATE_BASIC_CONE_ARMOR_LAYERS;
  }

  // ZombieAnimRig_PirateBasic::vfunc_77 @ 0x145fcb0
  getBasicAltArmorSlot3Layers() {
    return PIRATE_BASIC_BUCKET_ARMOR_LAYERS;
  }
}
