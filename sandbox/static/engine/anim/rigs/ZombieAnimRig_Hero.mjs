/**
 * ZombieAnimRig_Hero.mjs
 * libPVZ2.so ZombieAnimRig_Hero (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Hero -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d4400 (67 virtual slots)
 * Bound Solstice Entities: cleopatra, cleopatra_modern, cleopatra_modern_template, cleopatra_template, iz_hoarder
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_Hero extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d4400",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_Hero", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["cleopatra", "cleopatra_modern", "cleopatra_modern_template", "cleopatra_template", "iz_hoarder"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_Hero::vfunc_55 @ 0xb64dc4
  getZombieHeadDropLayers() {
    // ZombieAnimRig_Hero::vfunc_55 (0xb64dc4): static head drop layer vector
    return [
      "zombie_jaw",
      "zombie_pupil",
      "zombie_skull",
    ];
  }

  // ZombieAnimRig_Hero::vfunc_56 @ 0xb64f34
  getZombieArmDropLayers() {
    // ZombieAnimRig_Hero::vfunc_56 (0xb64f34): static lower arm/hand drop layer vector
    return [
      "arm_lower_outer",
      "hand_outer",
      "hand_outer2",
    ];
  }

  // ZombieAnimRig_Hero::vfunc_57 @ 0xb650a4
  getZombieBodyDamageLayers() {
    // ZombieAnimRig_Hero::vfunc_57 (0xb650a4): static upper arm damage layer vector
    return [
      "arm_upper_outer_norm",
      "arm_upper_outer_bone",
    ];
  }
}
