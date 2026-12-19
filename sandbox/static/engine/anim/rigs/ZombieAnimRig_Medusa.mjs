/**
 * ZombieAnimRig_Medusa.mjs
 * libPVZ2.so ZombieAnimRig_Medusa (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Medusa -> ZombieAnimRig_Troglobite -> ZombieWithPushingActionAnimRig -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2411ae8 (69 virtual slots)
 * Bound Solstice Entities: roman_medusa
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Troglobite } from "./ZombieAnimRig_Troglobite.mjs";

export class ZombieAnimRig_Medusa extends ZombieAnimRig_Troglobite {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2411ae8",
    virtualSlotCount: 69,
    rttiChain: ["ZombieAnimRig_Medusa", "ZombieAnimRig_Troglobite", "ZombieWithPushingActionAnimRig", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["roman_medusa"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_Medusa::vfunc_55 @ 0xbe2ae4
  getZombieHeadDropLayers() {
    // Returns cached vector of Medusa head-drop layer names (_zombie_head_idle, jaw, skull, snake_head).
    // Note: base ZombieAnimRig_Troglobite layers are referenced via inheritance chain.
    return [
      "_zombie_head_idle",
      "zombie_medusa_jaw",
      "zombie_medusa_skull",
      "zombie_medusa_snake_head",
    ];
  }

  // ZombieAnimRig_Medusa::vfunc_56 @ 0xbe2ef4
  getZombieArmDropLayers() {
    // Returns cached vector of Medusa outer arm-drop layer names.
    return [
      "zombie_medusa_arm_outer_lower",
      "zombie_medusa_hand_oute_push",
      "zombie_medusa_hand_outer",
      "zombie_medusa_hand_outer_01",
      "zombie_medusa_hand_outer_02",
    ];
  }

  // ZombieAnimRig_Medusa::vfunc_57 @ 0xbe3330
  getZombieBodyDamageLayers() {
    // Returns cached vector of Medusa upper-arm body damage layer names.
    return [
      "zombie_medusa_arm_outer_upper",
      "zombie_medusa_arm_outer_upper_bone",
    ];
  }
}
