/**
 * ZombieAnimRig_RelicHunter.mjs
 * libPVZ2.so ZombieAnimRig_RelicHunter (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_RelicHunter -> ZombieAnimRig_Swashbuckler -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2409920 (69 virtual slots)
 * Bound Solstice Entities: lostcity_relichunter, lostcity_relichunter_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Swashbuckler } from "./ZombieAnimRig_Swashbuckler.mjs";

export class ZombieAnimRig_RelicHunter extends ZombieAnimRig_Swashbuckler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2409920",
    virtualSlotCount: 69,
    rttiChain: ["ZombieAnimRig_RelicHunter", "ZombieAnimRig_Swashbuckler", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["lostcity_relichunter", "lostcity_relichunter_template"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_RelicHunter::vfunc_55 @ 0xbb02d0
  getZombieHeadDropLayers() {
    return Object.freeze([
      "zombie_relichunter_skull",
      "zombie_relichunter_jaw",
    ]);
  }

  // ZombieAnimRig_RelicHunter::vfunc_56 @ 0xbb042c
  getZombieArmDropLayers() {
    return Object.freeze([
      "zombie_relichunter_arm_outer_lower",
      "zombie_relichunter_hand_outer_01",
      "zombie_relichunter_hand_outer_02",
      "zombie_relichunter_hand_outer_03",
    ]);
  }

  // ZombieAnimRig_RelicHunter::vfunc_57 @ 0xbb064c
  getZombieBodyDamageLayers() {
    return Object.freeze([
      "zombie_relichunter_arm_outer_upper_01",
      "zombie_relichunter_arm_outer_upper_02",
    ]);
  }

  // ZombieAnimRig_RelicHunter::vfunc_67 @ 0xbb07d8
  getSwashbucklerWaistLayerName() {
    return "zombie_relichunter_waist";
  }

  // ZombieAnimRig_RelicHunter::vfunc_68 @ 0xbb0898
  getSwashbucklerFootToeLayerName() {
    return "zombie_relichunter_foot_outer_toe";
  }
}
