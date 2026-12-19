/**
 * ZombieAnimRig_Tutorial.mjs
 * libPVZ2.so ZombieAnimRig_Tutorial (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Tutorial -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24bda80 (85 virtual slots)
 * Bound Solstice Entities: barrel_ambush, barrel_ambush_template, beach_fastswimmer, beghouled_dark, beghoulednt, beghoulednt_armor1, beghoulednt_armor2, bighead, bighead_armor1, bighead_armor2, bighead_flag, boss_leafgal_minion
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

const TUTORIAL_HEAD_LAYERS = Object.freeze([
  "zombie_skull", "zombie_jaw",
]);
const TUTORIAL_ARM_LAYERS = Object.freeze([
  "zombie_arm_outer_lower", "zombie_hand_outer_01", "zombie_hand_outer_02", "zombie_hand_outer_03",
]);
const TUTORIAL_BODY_DAMAGE_LAYERS = Object.freeze([
  "zombie_arm_outer_upper", "zombie_arm_outer_upper_bone",
]);
const TUTORIAL_CONE_ARMOR_LAYERS = Object.freeze([
  "zombie_armor_cone_norm", "zombie_armor_cone_damage_01", "zombie_armor_cone_damage_02",
]);
const TUTORIAL_BUCKET_ARMOR_LAYERS = Object.freeze([
  "zombie_armor_bucket_norm", "zombie_armor_bucket_damage_01", "zombie_armor_bucket_damage_02",
]);
const TUTORIAL_BRICK_ARMOR_LAYERS = Object.freeze([
  "zombie_armor_brick_norm", "zombie_armor_brick_damage_01", "zombie_armor_brick_damage_02",
]);

export class ZombieAnimRig_Tutorial extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24bda80",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_Tutorial", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["barrel_ambush", "barrel_ambush_template", "beach_fastswimmer", "beghouled_dark", "beghoulednt", "beghoulednt_armor1", "beghoulednt_armor2", "bighead", "bighead_armor1", "bighead_armor2", "bighead_flag", "boss_leafgal_minion", "boss_leafgal_phase2", "carnie", "carnie_armor1", "carnie_armor2", "carnie_flag", "carnie_magician", "doublewave", "dummy", "dummy2", "feastivus", "feastivus_armor1", "feastivus_armor1_peon", "feastivus_armor2", "feastivus_armor2_peon", "feastivus_flag", "feastivus_peon", "foodfight", "foodfight_armor1", "foodfight_armor2", "foodfight_flag", "halloween", "halloween_armor1", "halloween_armor2", "halloween_flag", "hero_electricboogaloo", "iz_basic", "iz_brick", "iz_bucket"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_Tutorial::vfunc_55 @ 0x12e3914
  getZombieHeadDropLayers() {
    // Layer toggling routes through sub_b16770 (libSnowie sub_8d494 @ 0x8d494)
    return TUTORIAL_HEAD_LAYERS;
  }

  // ZombieAnimRig_Tutorial::vfunc_56 @ 0x12e3a58
  getZombieArmDropLayers() {
    return TUTORIAL_ARM_LAYERS;
  }

  // ZombieAnimRig_Tutorial::vfunc_57 @ 0x12e3bec
  getZombieBodyDamageLayers() {
    return TUTORIAL_BODY_DAMAGE_LAYERS;
  }

  // ZombieAnimRig_Tutorial::vfunc_73 @ 0x12e3d48
  getBasicConeArmorLayers() {
    // Delegates to sub_8ddcf8 default armor layer table
    return TUTORIAL_CONE_ARMOR_LAYERS;
  }

  // ZombieAnimRig_Tutorial::vfunc_75 @ 0x12e3d5c
  getBasicAltArmorSlot1Layers() {
    // Delegates to sub_8ddcf8 default armor layer table
    return TUTORIAL_BRICK_ARMOR_LAYERS;
  }

  // ZombieAnimRig_Tutorial::vfunc_76 @ 0x12e3d70
  getBasicAltArmorSlot2Layers() {
    return TUTORIAL_CONE_ARMOR_LAYERS;
  }

  // ZombieAnimRig_Tutorial::vfunc_77 @ 0x12e3f44
  getBasicAltArmorSlot3Layers() {
    return TUTORIAL_BUCKET_ARMOR_LAYERS;
  }
}
