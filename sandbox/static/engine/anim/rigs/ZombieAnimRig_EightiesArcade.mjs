/**
 * ZombieAnimRig_EightiesArcade.mjs
 * libPVZ2.so ZombieAnimRig_EightiesArcade (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_EightiesArcade -> ZombieWithPushingActionAnimRig -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ebd38 (69 virtual slots)
 * Bound Solstice Entities: eighties_arcade, eighties_arcade_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieWithPushingActionAnimRig } from "./ZombieWithPushingActionAnimRig.mjs";

export class ZombieAnimRig_EightiesArcade extends ZombieWithPushingActionAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ebd38",
    virtualSlotCount: 69,
    rttiChain: ["ZombieAnimRig_EightiesArcade", "ZombieWithPushingActionAnimRig", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["eighties_arcade", "eighties_arcade_template"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_EightiesArcade::vfunc_55 @ 0xb27dd4
  getZombieHeadDropLayers() {
    return Object.freeze([
      "zombie_troglobite_jaw",
      "zombie_troglobite_skull",
    ]);
  }

  // ZombieAnimRig_EightiesArcade::vfunc_56 @ 0xb27f34
  getZombieArmDropLayers() {
    return Object.freeze([
      "zombie_troglobite_arm_outer_lower",
      "zombie_troglobite_hand_outer",
      "zombie_troglobite_hand_oute_push",
      "zombie_hand_outer_02",
    ]);
  }

  // ZombieAnimRig_EightiesArcade::vfunc_57 @ 0xb28148
  getZombieBodyDamageLayers() {
    return Object.freeze([
      "zombie_troglobite_arm_outer_upper",
      "zombie_troglobite_arm_outer_upper_bone",
    ]);
  }
}
