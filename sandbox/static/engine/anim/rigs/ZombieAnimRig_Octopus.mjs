/**
 * ZombieAnimRig_Octopus.mjs
 * libPVZ2.so ZombieAnimRig_Octopus (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Octopus -> ZombieAnimRig_BeachBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d9f58 (85 virtual slots)
 * Bound Solstice Entities: beach_octopus, beach_octopus_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_BeachBasic } from "./ZombieAnimRig_BeachBasic.mjs";

const OCTOPUS_HEAD_DROP_LAYERS = Object.freeze([
  "zombie_octo_jaw",
  "zombie_octo_skull",
  "Pupil1",
  "Pupil2",
  "zombie_octopuss_eye",
  "zombie_octopuss_eye2",
  "zombie_octopuss_eye2_closed",
  "zombie_octopuss_eye2_half",
  "zombie_octopuss_eye_closed",
  "zombie_octopuss_eye_half",
  "zombie_octopuss_head",
  "zombie_octopuss_headback",
]);

const OCTOPUS_ARM_DROP_LAYERS = Object.freeze([
  "Octopuss_eye_red",
  "octopuss_eye_red2",
  "octopuss_red_head",
  "octopuss_red_headback",
  "zombie_hand_outer_01",
  "zombie_hand_outer_02",
  "zombie_octo_arm_outer_lower",
  "zombie_octo_hand_outer",
]);

const OCTOPUS_BODY_DAMAGE_LAYERS = Object.freeze([
  "zombie_octo_arm_outer_upper",
  "zombie_octo_arm_outer_upper_bone",
]);

export class ZombieAnimRig_Octopus extends ZombieAnimRig_BeachBasic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d9f58",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_Octopus", "ZombieAnimRig_BeachBasic", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beach_octopus", "beach_octopus_template"],
  });

  static clipGetterSlots = Object.freeze([62]);

  // ZombieAnimRig_Octopus::vfunc_55 @ 0xacc824
  getZombieHeadDropLayers() {
    return OCTOPUS_HEAD_DROP_LAYERS;
  }

  // ZombieAnimRig_Octopus::vfunc_56 @ 0xaccbbc
  getZombieArmDropLayers() {
    return OCTOPUS_ARM_DROP_LAYERS;
  }

  // ZombieAnimRig_Octopus::vfunc_57 @ 0xacce08
  getZombieBodyDamageLayers() {
    return OCTOPUS_BODY_DAMAGE_LAYERS;
  }

  // ZombieAnimRig_Octopus::vfunc_62 @ 0xacc800
  getZombieSpecialAttackClipName() {
    return "TOSS";
  }
}
