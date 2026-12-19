/**
 * ZombieAnimRig_EightiesGlitter.mjs
 * libPVZ2.so ZombieAnimRig_EightiesGlitter (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_EightiesGlitter -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ed018 (67 virtual slots)
 * Bound Solstice Entities: eighties_glitter, eighties_glitter_8bit, eighties_glitter_template, protect_glitter
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_EightiesGlitter extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ed018",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_EightiesGlitter", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["eighties_glitter", "eighties_glitter_8bit", "eighties_glitter_template", "protect_glitter"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_EightiesGlitter::vfunc_55 @ 0xb34690
  getZombieHeadDropLayers() {
    // ZombieAnimRig_EightiesGlitter::vfunc_55 (0xb34690): static head/hair drop layer vector
    return [
      "zombie_skull",
      "zombie_jaw",
      "zombie_hair",
      "zombadu_hair_back",
    ];
  }

  // ZombieAnimRig_EightiesGlitter::vfunc_56 @ 0xb34834
  getZombieArmDropLayers() {
    // ZombieAnimRig_EightiesGlitter::vfunc_56 (0xb34834): static lower arm/hand drop layer vector
    return [
      "zombie_arm_outer_lower",
      "zombie_hand_outer_01",
      "zombie_hand_outer_02",
      "zombie_hand_outer_03",
    ];
  }

  // ZombieAnimRig_EightiesGlitter::vfunc_57 @ 0xb349c8
  getZombieBodyDamageLayers() {
    // ZombieAnimRig_EightiesGlitter::vfunc_57 (0xb349c8): static upper arm damage layer vector
    return [
      "zombie_arm_outer_upper",
      "zombie_arm_outer_upper_bone",
    ];
  }
}
