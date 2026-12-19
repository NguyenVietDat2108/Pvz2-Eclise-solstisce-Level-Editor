/**
 * ZombieAnimRig_TombRaiser.mjs
 * libPVZ2.so ZombieAnimRig_TombRaiser (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_TombRaiser -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ea368 (68 virtual slots)
 * Bound Solstice Entities: tomb_raiser, tomb_raiser_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

const TOMB_RAISER_HEAD_DROP_LAYERS = Object.freeze([
  "zombie_egypt_tr_head_top",
  "zombie_egypt_tr_jaw",
  "zombie_egypt_tr_tongue",
]);

const TOMB_RAISER_ARM_DROP_LAYERS = Object.freeze([
  "zombie_egypt_tr_arm_outer_lower",
  "zombie_egypt_tr_hand_outer_01",
  "zombie_egypt_tr_hand_outer_02",
  "zombie_egypt_tr_hand_outer_03",
]);

const TOMB_RAISER_BODY_DAMAGE_LAYERS = Object.freeze([
  "zombie_egypt_tr_arm_outer_upper_01",
  "zombie_egypt_tr_arm_outer_upper_02",
]);

export class ZombieAnimRig_TombRaiser extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ea368",
    virtualSlotCount: 68,
    rttiChain: ["ZombieAnimRig_TombRaiser", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["tomb_raiser", "tomb_raiser_template"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_TombRaiser::vfunc_22 @ 0xb25398
  onPopAnimCommandEvent(stateCtx, pam) {
    if ((this._state ?? stateCtx?.rigState ?? 0) === 6 && typeof this._tossCompleteCallback === "function") {
      const cb = this._tossCompleteCallback;
      this._tossCompleteCallback = null;
      return cb(this);
    }
    return undefined;
  }

  // ZombieAnimRig_TombRaiser::vfunc_25 @ 0xb25490
  handlePopAnimPauseOrEffectEvent(eventName, stateCtx, pam) {
    if (eventName === "throw" && typeof this._tossTriggerCallback === "function") {
      const cb = this._tossTriggerCallback;
      this._tossTriggerCallback = null;
      return cb(this);
    }
    return undefined;
  }

  // ZombieAnimRig_TombRaiser::vfunc_55 @ 0xb24e50
  getZombieHeadDropLayers(stateCtx, pam) {
    return TOMB_RAISER_HEAD_DROP_LAYERS;
  }

  // ZombieAnimRig_TombRaiser::vfunc_56 @ 0xb24fd4
  getZombieArmDropLayers(stateCtx, pam) {
    return TOMB_RAISER_ARM_DROP_LAYERS;
  }

  // ZombieAnimRig_TombRaiser::vfunc_57 @ 0xb2520c
  getZombieBodyDamageLayers(stateCtx, pam) {
    return TOMB_RAISER_BODY_DAMAGE_LAYERS;
  }

  // ZombieAnimRig_TombRaiser::vfunc_67 @ 0xb24c90
  playTombRaiserBoneTossAnim(onComplete, onThrow) {
    let idx = 0;
    if (typeof super.playZombieSpecialAnim === "function") {
      idx = super.playZombieSpecialAnim("throw", 0);
    }
    if (idx !== -1) {
      this._state = 6;
      this._tossCompleteCallback = typeof onComplete === "function" ? onComplete : null;
      this._tossTriggerCallback = typeof onThrow === "function" ? onThrow : null;
      return true;
    }
    return false;
  }
}
