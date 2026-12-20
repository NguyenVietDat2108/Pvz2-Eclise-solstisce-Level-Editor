/**
 * ZombieAnimRig_WeaselHoarder.mjs
 * libPVZ2.so ZombieAnimRig_WeaselHoarder (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_WeaselHoarder -> ZombieAnimRig_ChickenFarmer -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23de648 (67 virtual slots)
 * Bound Solstice Entities: iceage_weaselhoarder, iceage_weaselhoarder_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_ChickenFarmer } from "./ZombieAnimRig_ChickenFarmer.mjs";

export class ZombieAnimRig_WeaselHoarder extends ZombieAnimRig_ChickenFarmer {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23de648",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_WeaselHoarder", "ZombieAnimRig_ChickenFarmer", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["iceage_weaselhoarder", "iceage_weaselhoarder_template"],
  });

  static clipGetterSlots = Object.freeze([58, 59, 61]);

  // ZombieAnimRig_WeaselHoarder::vfunc_55 @ 0xaebf0c
  getZombieHeadDropLayers() {
    return Object.freeze([
      "zombie_skull",
      "zombie_jaw",
      "zombie_pupil",
      "zombie_skull_tree",
    ]);
  }

  // ZombieAnimRig_WeaselHoarder::vfunc_56 @ 0xaec0a8
  getZombieArmDropLayers() {
    return Object.freeze([
      "zombie_arm_outer_lower",
      "zombie_hand_outer_01",
      "zombie_hand_outer_02",
      "zombie_hand_outer_03",
    ]);
  }

  // ZombieAnimRig_WeaselHoarder::vfunc_57 @ 0xaec23c
  getZombieBodyDamageLayers() {
    return Object.freeze([
      "zombie_arm_outer_upper",
      "zombie_farmer_arm_outer_upper_bone",
    ]);
  }

  // ZombieAnimRig_WeaselHoarder::vfunc_58 @ 0xaec3fc
  getZombieIdleClipName(stateCtx, pam) {
    const hasTree = Boolean(this.u8_298 ?? stateCtx?.entity?.hasTree ?? stateCtx?.hasTree);
    return hasTree ? "tree_idle" : "idle";
  }

  // ZombieAnimRig_WeaselHoarder::vfunc_59 @ 0xaec398
  getZombieWalkClipName(stateCtx, pam) {
    const hasTree = Boolean(this.u8_298 ?? stateCtx?.entity?.hasTree ?? stateCtx?.hasTree);
    return hasTree ? "tree_walk" : "walk";
  }

  // ZombieAnimRig_WeaselHoarder::vfunc_61 @ 0xaec460
  getZombieEatClipName(stateCtx, pam) {
    const hasTree = Boolean(this.u8_298 ?? stateCtx?.entity?.hasTree ?? stateCtx?.hasTree);
    return hasTree ? "tree_eat" : "eat";
  }
}
