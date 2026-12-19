/**
 * ZombieAnimRig_BeachSnorkel.mjs
 * libPVZ2.so ZombieAnimRig_BeachSnorkel (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_BeachSnorkel -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23da488 (67 virtual slots)
 * Bound Solstice Entities: beach_snorkel, beach_snorkel_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

const SNORKEL_HEAD_DROP_LAYERS = Object.freeze([
  "zombie_snorkeler_pupil",
  "zombie_snorkeler_skull",
  "zombie_snorkeler_skull_01",
  "zombie_snorkeler_jaw",
]);

const SNORKEL_ARM_DROP_LAYERS = Object.freeze([
  "zombie_snorkeler_arm_outer_lower",
  "zombie_snorkeler_arm_outer_lower1",
  "zombie_snorkeler_basic_hand_outer_01",
  "zombie_snorkeler_hand_outer_01",
  "zombie_snorkeler_hand_outer_02",
  "zombie_snorkeler_hand_outer_1",
]);

const SNORKEL_BODY_DAMAGE_LAYERS = Object.freeze([
  "zombie_snorkeler_arm_outer_lower1",
  "zombie_snorkeler_arm_outer_upper_03",
]);

const FLT_MAX_SENTINEL = 3.4028235e+38;

export class ZombieAnimRig_BeachSnorkel extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23da488",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_BeachSnorkel", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beach_snorkel", "beach_snorkel_template"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_BeachSnorkel::vfunc_21 @ 0xacf938
  markRigVisualDirty(stateCtx, pam) {
    this._effectStartTime = 0.0;
    this._effectTimestamp = FLT_MAX_SENTINEL;
    if (typeof super.markRigVisualDirty === "function") {
      return super.markRigVisualDirty(stateCtx, pam);
    }
    return true;
  }

  // ZombieAnimRig_BeachSnorkel::vfunc_28 @ 0xacf94c
  cleanupRigAttachedEffects(stateCtx, pam) {
    if (typeof super.cleanupRigAttachedEffects === "function") {
      super.cleanupRigAttachedEffects(stateCtx, pam);
    }
    const callback = this._attachedEffectCallback ?? null;
    if (!callback) {
      return false;
    }
    const curTime = stateCtx?.curTime ?? stateCtx?.time ?? 0;
    const startTime = this._effectTimestamp ?? FLT_MAX_SENTINEL;
    if (startTime !== FLT_MAX_SENTINEL && (curTime - startTime) < 0.5) {
      return false;
    }
    if (typeof callback === "function") {
      callback(this._attachedEffectTarget ?? null);
    }
    this._attachedEffectCallback = null;
    this._attachedEffectTarget = null;
    return true;
  }

  // ZombieAnimRig_BeachSnorkel::vfunc_55 @ 0xacf344
  getZombieHeadDropLayers(stateCtx, pam) {
    return SNORKEL_HEAD_DROP_LAYERS;
  }

  // ZombieAnimRig_BeachSnorkel::vfunc_56 @ 0xacf4ec
  getZombieArmDropLayers(stateCtx, pam) {
    return SNORKEL_ARM_DROP_LAYERS;
  }

  // ZombieAnimRig_BeachSnorkel::vfunc_57 @ 0xacf7ac
  getZombieBodyDamageLayers(stateCtx, pam) {
    return SNORKEL_BODY_DAMAGE_LAYERS;
  }
}
