/**
 * ZombieAnimRig_TutorialSummer.mjs
 * libPVZ2.so ZombieAnimRig_TutorialSummer (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_TutorialSummer -> ZombieAnimRig_Tutorial -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24be3b8 (85 virtual slots)
 * Bound Solstice Entities: summer_armor1, summer_armor2, summer_basic, summer_flag
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Tutorial } from "./ZombieAnimRig_Tutorial.mjs";

const TUTORIAL_SUMMER_CONE_ARMOR_LAYERS = Object.freeze([
  "flag_01",
  "flag_stick_base",
  "sparkler",
]);

const TUTORIAL_SUMMER_ALT_ARMOR_SLOT1_LAYERS = Object.freeze([
  "sparkler_glow",
  "sparkle_circle",
]);

export class ZombieAnimRig_TutorialSummer extends ZombieAnimRig_Tutorial {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24be3b8",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_TutorialSummer", "ZombieAnimRig_Tutorial", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["summer_armor1", "summer_armor2", "summer_basic", "summer_flag"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_TutorialSummer::vfunc_73 @ 0x12e5078
  getBasicConeArmorLayers() {
    return TUTORIAL_SUMMER_CONE_ARMOR_LAYERS;
  }

  // ZombieAnimRig_TutorialSummer::vfunc_75 @ 0x12e51d8
  getBasicAltArmorSlot1Layers() {
    return TUTORIAL_SUMMER_ALT_ARMOR_SLOT1_LAYERS;
  }
}
