/**
 * ZombieAnimRig_FireBreather.mjs
 * libPVZ2.so ZombieAnimRig_FireBreather (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_FireBreather -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24196a8 (67 virtual slots)
 * Bound Solstice Entities: carnie_firebreather
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

const FIREBREATHER_HEAD_LAYERS = Object.freeze([
  "zombie_farmer_jaw", "zombie_farmer_skull", "zombie_eye", "zombie_pupil", "zombie_eye_sm", "zombie_eyelid",
]);
const FIREBREATHER_ARM_LAYERS = Object.freeze([
  "zombie_farmer_arm_inner_lower", "zombie_farmer_arm_inner_upper", "zombie_farmer_arm_outer_lower",
  "zombie_farmer_arm_outer_upper_01", "zombie_farmer_hand_inner", "zombie_farmer_hand_outer",
  "zombie_arm_inner_lower", "zombie_arm_inner_upper", "zombie_arm_outer_lower", "zombie_arm_outer_upper",
  "zombie_hand_inner_01", "zombie_hand_outer_01", "zombie_hand_outer_02", "zombie_hand_outer_03",
]);
const FIREBREATHER_BODY_DAMAGE_LAYERS = Object.freeze([
  "zombie_hand_outer_01", "zombie_farmer_arm_outer_upper_02", "zombie_arm_outer_upper_bone",
]);

export class ZombieAnimRig_FireBreather extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24196a8",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_FireBreather", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["carnie_firebreather"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_FireBreather::vfunc_55 @ 0xbfba5c
  getZombieHeadDropLayers() {
    return FIREBREATHER_HEAD_LAYERS;
  }

  // ZombieAnimRig_FireBreather::vfunc_56 @ 0xbfbc44
  getZombieArmDropLayers() {
    return FIREBREATHER_ARM_LAYERS;
  }

  // ZombieAnimRig_FireBreather::vfunc_57 @ 0xbfc044
  getZombieBodyDamageLayers() {
    return FIREBREATHER_BODY_DAMAGE_LAYERS;
  }
}
