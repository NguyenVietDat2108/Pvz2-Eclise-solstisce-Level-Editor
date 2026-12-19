/**
 * ZombieAnimRig_ImpPorter.mjs
 * libPVZ2.so ZombieAnimRig_ImpPorter (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_ImpPorter -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24072c8 (67 virtual slots)
 * Bound Solstice Entities: lostcity_impporter, lostcity_impporter_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

const IMP_PORTER_HEAD_DROP_LAYERS = Object.freeze([
  "zombie_imp_skull",
  "zombie_imp_jaw",
]);

const IMP_PORTER_ARM_DROP_LAYERS = Object.freeze([
  "zombie_imp_arm_outer_lower",
  "zombie_imp_hand_outer",
]);

const IMP_PORTER_BODY_DAMAGE_LAYERS = Object.freeze([
  "zombie_imp_arm_outer_upper_01",
  "zombie_imp_arm_outer_upper_02",
]);

export class ZombieAnimRig_ImpPorter extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24072c8",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_ImpPorter", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["lostcity_impporter", "lostcity_impporter_template"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_ImpPorter::vfunc_55 @ 0xba65c4
  getZombieHeadDropLayers(stateCtx, pam) {
    return IMP_PORTER_HEAD_DROP_LAYERS;
  }

  // ZombieAnimRig_ImpPorter::vfunc_56 @ 0xba66fc
  getZombieArmDropLayers(stateCtx, pam) {
    return IMP_PORTER_ARM_DROP_LAYERS;
  }

  // ZombieAnimRig_ImpPorter::vfunc_57 @ 0xba685c
  getZombieBodyDamageLayers(stateCtx, pam) {
    return IMP_PORTER_BODY_DAMAGE_LAYERS;
  }

  // ZombieAnimRig_ImpPorter::vfunc_66 @ 0xc0c788
  supportsZombieStandardLocomotion(stateCtx, pam) {
    return false;
  }
}
