/**
 * ZombieAnimRig_ModernAllStar.mjs
 * libPVZ2.so ZombieAnimRig_ModernAllStar (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_ModernAllStar -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240ad78 (67 virtual slots)
 * Bound Solstice Entities: beghouled_newspaper, beghouled_newspaper_template, bighead_allstar, iz_allstar, modern_allstar
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_ModernAllStar extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240ad78",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_ModernAllStar", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beghouled_newspaper", "beghouled_newspaper_template", "bighead_allstar", "iz_allstar", "modern_allstar"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_ModernAllStar::vfunc_55 @ 0xbba480
  getZombieHeadDropLayers() {
    // ZombieAnimRig_ModernAllStar::vfunc_55 (0xbba480): static head/helmet drop layer vector
    return [
      "allstar_head_helmet_particle",
      "_zombie_head_idle",
      "_zombie_head_particle",
      "_zombie_head_eat",
      "zombie_jaw",
      "zombie_pupil",
      "zombie_skull",
      "particle_head",
    ];
  }

  // ZombieAnimRig_ModernAllStar::vfunc_56 @ 0xbba94c
  getZombieArmDropLayers() {
    // ZombieAnimRig_ModernAllStar::vfunc_56 (0xbba94c): static lower arm/hand drop layer vector
    return [
      "zombie_troglobite_arm_outer_lower",
      "zombie_troglobite_hand_outer",
      "zombie_troglobite_hand_oute_push",
      "zombie_hand_outer_01",
      "zombie_hand_outer_02",
    ];
  }

  // ZombieAnimRig_ModernAllStar::vfunc_57 @ 0xbbad60
  getZombieBodyDamageLayers() {
    // ZombieAnimRig_ModernAllStar::vfunc_57 (0xbbad60): static upper arm damage layer vector
    return [
      "zombie_troglobite_arm_outer_upper",
      "zombie_troglobite_arm_outer_upper_bone",
    ];
  }
}
