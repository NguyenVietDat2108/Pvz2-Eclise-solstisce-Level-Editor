/**
 * ZombieAnimRig_Consultant.mjs
 * libPVZ2.so ZombieAnimRig_Consultant (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Consultant -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2413ae8 (67 virtual slots)
 * Bound Solstice Entities: boss_mover, consultant_template, zcorp_consultant
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_Consultant extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2413ae8",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_Consultant", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["boss_mover", "consultant_template", "zcorp_consultant"],
  });

  static clipGetterSlots = Object.freeze([44, 49, 55, 56, 57]);

  // ZombieAnimRig_Consultant::vfunc_44 @ 0xc11584
  getZombieHeadParticleType(stateCtx, pam) {
    return "particle_corporate_consultant_head";
  }

  // ZombieAnimRig_Consultant::vfunc_49 @ 0xc115dc
  getZombieArmParticleType(stateCtx, pam) {
    return "particle_corporate_consultant_arm";
  }

  // ZombieAnimRig_Consultant::vfunc_55 @ 0xc11634
  getZombieHeadDropLayers(stateCtx, pam) {
    return [
      "zombie_corporate_consultant_head",
      "zombie_corporate_consultant_jaw",
      "zombie_corporate_consultant_pupil",
      "zombie_corporate_consultant_skull",
    ];
  }

  // ZombieAnimRig_Consultant::vfunc_56 @ 0xc11864
  getZombieArmDropLayers(stateCtx, pam) {
    return [
      "zombie_corporate_consultant_hand_outer_04",
      "zombie_corporate_consultant_hand_outer_05",
      "zombie_corporate_consultant_arm_outer_lower",
    ];
  }

  // ZombieAnimRig_Consultant::vfunc_57 @ 0xc11a5c
  getZombieBodyDamageLayers(stateCtx, pam) {
    return [
      "zombie_corporate_consultant_arm_outer_upper",
      "zombie_corporate_consultant_arm_outer_upper_bone",
    ];
  }
}
