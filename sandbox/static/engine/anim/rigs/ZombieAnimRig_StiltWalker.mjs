/**
 * ZombieAnimRig_StiltWalker.mjs
 * libPVZ2.so ZombieAnimRig_StiltWalker (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_StiltWalker -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2419ff8 (67 virtual slots)
 * Bound Solstice Entities: carnie_stiltwalker
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

const STILT_HEAD_LAYERS = Object.freeze([
  "zombie_jaw", "propeller_main", "stiltwalker_hair", "zombie_skull",
  "stiltwalker_hair copy", "stiltwalker_hair copy 3",
  "zombie_jaw copy 3", "zombie_pupil copy", "zombie_pupil copy 3",
  "zombie_jaw copy", "zombie_skull copy", "zombie_skull copy 3",
]);
const STILT_ARM_LAYERS = Object.freeze([
  "zombie_arm_inner_lower", "zombie_arm_inner_lower copy", "zombie_arm_inner_lower copy 3",
  "zombie_arm_inner_upper", "zombie_arm_inner_upper copy", "zombie_arm_inner_upper copy 3",
  "zombie_arm_outer_lower", "zombie_arm_outer_lower copy", "zombie_arm_outer_lower copy 3",
  "zombie_arm_outer_upper", "zombie_arm_outer_upper copy", "zombie_arm_outer_upper copy 3",
  "zombie_arms_outer_upper", "zombie_arms_outer_upper copy",
  "zombie_hand_inner_01", "zombie_hand_inner_01 copy", "zombie_hand_inner_01 copy 3",
  "zombie_hand_inner_02", "zombie_hand_outer_01 copy", "zombie_hand_outer_02",
]);
const STILT_BODY_DAMAGE_LAYERS = Object.freeze([
  "zombie_arm_outer_upper", "zombie_arm_outer_upper_bone",
  "zombie_arm_outer_upper copy", "zombie_arm_outer_upper_bone copy",
]);

export class ZombieAnimRig_StiltWalker extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2419ff8",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_StiltWalker", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["carnie_stiltwalker"],
  });

  static clipGetterSlots = Object.freeze([58, 59, 61, 63]);

  // ZombieAnimRig_StiltWalker::vfunc_55 @ 0xbfd82c
  getZombieHeadDropLayers() {
    return STILT_HEAD_LAYERS;
  }

  // ZombieAnimRig_StiltWalker::vfunc_56 @ 0xbfdb1c
  getZombieArmDropLayers() {
    return STILT_ARM_LAYERS;
  }

  // ZombieAnimRig_StiltWalker::vfunc_57 @ 0xbfe170
  getZombieBodyDamageLayers() {
    return STILT_BODY_DAMAGE_LAYERS;
  }

  // ZombieAnimRig_StiltWalker::vfunc_58 @ 0xbfd710
  getZombieIdleClipName(stateCtx, pam) {
    const ent = stateCtx?.entity ?? stateCtx ?? this.m_owner ?? this;
    const onStilts = Boolean(ent?.u8_298 ?? this.u8_298);
    return onStilts ? "STILT_ZOMBIE_IDLE_STAGE1" : "STILT_ZOMBIE_IDLE_STAGE2";
  }

  // ZombieAnimRig_StiltWalker::vfunc_59 @ 0xbfd6a4
  getZombieWalkClipName(stateCtx, pam) {
    const ent = stateCtx?.entity ?? stateCtx ?? this.m_owner ?? this;
    const onStilts = Boolean(ent?.u8_298 ?? this.u8_298);
    return onStilts ? "STILT_ZOMBIE_WALK_STAGE1" : "STILT_ZOMBIE_WALK_STAGE2";
  }

  // ZombieAnimRig_StiltWalker::vfunc_61 @ 0xbfd77c
  getZombieEatClipName(stateCtx, pam) {
    return "STILT_ZOMBIE_EAT_STAGE2";
  }

  // ZombieAnimRig_StiltWalker::vfunc_63 @ 0xbfd7d4
  getZombieDieClipName(stateCtx, pam) {
    return "STILT_ZOMBIE_DIE_STAGE2";
  }
}
