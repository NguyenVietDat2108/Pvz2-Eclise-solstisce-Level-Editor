/**
 * ZombieAnimRig_ZcorpRacerZombie.mjs
 * libPVZ2.so ZombieAnimRig_ZcorpRacerZombie (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_ZcorpRacerZombie -> ZombieAnimRig_Imp -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2415a08 (90 virtual slots)
 * Bound Solstice Entities: zcorp_racer
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Imp } from "./ZombieAnimRig_Imp.mjs";

export class ZombieAnimRig_ZcorpRacerZombie extends ZombieAnimRig_Imp {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2415a08",
    virtualSlotCount: 90,
    rttiChain: ["ZombieAnimRig_ZcorpRacerZombie", "ZombieAnimRig_Imp", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["zcorp_racer"],
  });

  static clipGetterSlots = Object.freeze([55, 52, 53, 54]);

  // ZombieAnimRig_ZcorpRacerZombie::vfunc_44 @ 0xbf1dc0
  getZombieHeadParticleType() {
    // Returns SSO string "particle_head" (len 13, byte[0]=26).
    return "particle_head";
  }

  // ZombieAnimRig_ZcorpRacerZombie::vfunc_49 @ 0xbf1df0
  getZombieArmParticleType() {
    // Returns SSO string "particle_arm" (len 12, byte[0]=24).
    return "particle_arm";
  }

  // ZombieAnimRig_ZcorpRacerZombie::vfunc_55 @ 0xbf182c
  getZombieHeadDropLayers() {
    // Returns cached vector of head-drop layers: zombie_skull, zombie_jaw, helm_armor.
    return [
      "zombie_skull",
      "zombie_jaw",
      "helm_armor",
    ];
  }

  // ZombieAnimRig_ZcorpRacerZombie::vfunc_56 @ 0xbf1998
  getZombieArmDropLayers() {
    // Returns cached vector of arm/hand-drop layers for ZcorpRacerZombie.
    return [
      "zombie_arm_inner_lower",
      "zombie_arm_inner_lower02",
      "zombie_arm_inner_upper",
      "zombie_arm_outer_lower",
      "zombie_arm_outer_lower01",
      "zombie_arm_outer_upper",
      "zombie_arm_outer_upper_bone",
      "zombie_arms_outer_upper",
      "zombie_hand_inner_01",
      "zombie_hand_inner_02",
      "zombie_hand_outer_01",
      "zombie_hand_outer_02",
      "zombie_hand_outer_03",
    ];
  }

  // ZombieAnimRig_ZcorpRacerZombie::vfunc_58 @ 0xbf1d38
  getZombieIdleClipName() {
    // Decoded SSO 0x656c6469 -> "idle".
    return "idle";
  }

  // ZombieAnimRig_ZcorpRacerZombie::vfunc_59 @ 0xbf1d5c
  getZombieWalkClipName() {
    // Decoded SSO 0x6b6c6177 -> "walk".
    return "walk";
  }

  // ZombieAnimRig_ZcorpRacerZombie::vfunc_61 @ 0xbf1d80
  getZombieEatClipName() {
    // Decoded SSO 0x746165 -> "eat".
    return "eat";
  }

  // ZombieAnimRig_ZcorpRacerZombie::vfunc_63 @ 0xbf1da0
  getZombieDieClipName() {
    // Decoded SSO 0x656964 -> "die".
    return "die";
  }

  // ZombieAnimRig_ZcorpRacerZombie::vfunc_66 @ 0xc12400
  supportsZombieStandardLocomotion() {
    return false;
  }

  // ZombieAnimRig_ZcorpRacerZombie::vfunc_85 @ 0xbf1e24
  playImpThrownFlyingAnim(onComplete = null) {
    // libSnowie sub_9d540 inline-hooks sub_9dbedc to remap ActionEventSubSystem clips.
    const res = this.playClipWithDelegate?.("fly", 0, onComplete) ?? -1;
    if (res !== -1) {
      this._impAnimState = 6;
      return true;
    }
    return false;
  }

  // ZombieAnimRig_ZcorpRacerZombie::vfunc_86 @ 0xbf1efc
  playImpLandingAnim(stateCtx = null) {
    const res = this.playClipWithContext?.("land", 0, stateCtx) ?? -1;
    return res !== -1;
  }

  // ZombieAnimRig_ZcorpRacerZombie::vfunc_87 @ 0xbf20e4
  hasImpCustomLandingClip(stateCtx = null) {
    const res = this.playClipWithContext?.("land", 0, stateCtx) ?? -1;
    return res !== -1;
  }

  // ZombieAnimRig_ZcorpRacerZombie::vfunc_88 @ 0xbf22cc
  hasImpCustomFlyingClip(onComplete = null) {
    const res = this.playClipWithDelegate?.("fly", 0, onComplete) ?? -1;
    return res !== -1;
  }

  // ZombieAnimRig_ZcorpRacerZombie::vfunc_89 @ 0xbf238c
  supportsImpHitHeadAnim(stateCtx = null) {
    const res = this.playClipWithContext?.("hit_head", 0, stateCtx) ?? -1;
    return res !== -1;
  }
}
