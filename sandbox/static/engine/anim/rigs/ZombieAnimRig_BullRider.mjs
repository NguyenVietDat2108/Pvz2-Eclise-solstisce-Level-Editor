/**
 * ZombieAnimRig_BullRider.mjs
 * libPVZ2.so ZombieAnimRig_BullRider (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_BullRider -> ZombieAnimRig_Imp -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x242f120 (90 virtual slots)
 * Bound Solstice Entities: west_bullrider, west_bullrider_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Imp } from "./ZombieAnimRig_Imp.mjs";

const BULL_RIDER_HEAD_DROP_LAYERS = Object.freeze([
  "zombie_imp_skull",
  "zombie_imp_jaw",
  "zombie_cowboy_hat_back",
  "zombie_cowboy_hat_front",
  "_zombie_imp_head_top",
]);

const BULL_RIDER_ARM_DROP_LAYERS = Object.freeze([
  "zombie_imp_arm_outer_lower",
  "zombie_imp_hand_outer",
]);

const BULL_RIDER_BODY_DAMAGE_LAYERS = Object.freeze([
  "zombie_imp_arm_outer_upper_01",
  "zombie_imp_arm_outer_upper_02",
]);

export class ZombieAnimRig_BullRider extends ZombieAnimRig_Imp {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x242f120",
    virtualSlotCount: 90,
    rttiChain: ["ZombieAnimRig_BullRider", "ZombieAnimRig_Imp", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["west_bullrider", "west_bullrider_template"],
  });

  static clipGetterSlots = Object.freeze([58, 59, 61, 63, 65]);

  // ZombieAnimRig_BullRider::vfunc_44 @ 0xd7dacc
  getZombieHeadParticleType() {
    return "particle_head";
  }

  // ZombieAnimRig_BullRider::vfunc_49 @ 0xd7dafc
  getZombieArmParticleType() {
    return "particle_arm";
  }

  // ZombieAnimRig_BullRider::vfunc_55 @ 0xd7d53c
  getZombieHeadDropLayers() {
    return BULL_RIDER_HEAD_DROP_LAYERS;
  }

  // ZombieAnimRig_BullRider::vfunc_56 @ 0xd7d710
  getZombieArmDropLayers() {
    return BULL_RIDER_ARM_DROP_LAYERS;
  }

  // ZombieAnimRig_BullRider::vfunc_57 @ 0xd7d870
  getZombieBodyDamageLayers() {
    return BULL_RIDER_BODY_DAMAGE_LAYERS;
  }

  // ZombieAnimRig_BullRider::vfunc_58 @ 0xd7d9fc
  getZombieIdleClipName() {
    return "zombie idle";
  }

  // ZombieAnimRig_BullRider::vfunc_59 @ 0xd7da34
  getZombieWalkClipName() {
    return "zombie walk";
  }

  // ZombieAnimRig_BullRider::vfunc_61 @ 0xd7da6c
  getZombieEatClipName() {
    return "zombie eat";
  }

  // ZombieAnimRig_BullRider::vfunc_63 @ 0xd7da9c
  getZombieDieClipName() {
    return "zombie die";
  }

  // ZombieAnimRig_BullRider::vfunc_65 @ 0xd7e30c
  getZombieCustomStateClipName() {
    return "ink_imp";
  }

  // ZombieAnimRig_BullRider::vfunc_66 @ 0xd7e334
  supportsZombieStandardLocomotion() {
    return false;
  }

  // ZombieAnimRig_BullRider::vfunc_85 @ 0xd7db30
  playImpThrownFlyingAnim(onComplete = null) {
    // libSnowie sub_9d540 inline-hooks sub_9dbedc to remap ActionEventSubSystem clips before orig_pvz2_0x9dbedc.
    const res = this.playClipWithDelegate?.("imp fly", 0, onComplete) ?? -1;
    if (res !== -1) {
      this._impAnimState = 6;
      return true;
    }
    return false;
  }

  // ZombieAnimRig_BullRider::vfunc_86 @ 0xd7dc10
  playImpLandingAnim(stateCtx = null) {
    const res = this.playClipWithContext?.("imp land", 0, stateCtx) ?? -1;
    return res !== -1;
  }

  // ZombieAnimRig_BullRider::vfunc_87 @ 0xd7de00
  hasImpCustomLandingClip(stateCtx = null) {
    const res = this.playClipWithContext?.("imp bonk", 0, stateCtx) ?? -1;
    return res !== -1;
  }

  // ZombieAnimRig_BullRider::vfunc_88 @ 0xd7dff0
  hasImpCustomFlyingClip(onComplete = null) {
    const res = this.playClipWithDelegate?.("imp fall", 0, onComplete) ?? -1;
    return res !== -1;
  }

  // ZombieAnimRig_BullRider::vfunc_89 @ 0xd7e0b8
  supportsImpHitHeadAnim(stateCtx = null) {
    const res = this.playClipWithContext?.("imp get up", 0, stateCtx) ?? -1;
    return res !== -1;
  }
}
