/**
 * ZombieAnimRig_LostCityJane.mjs
 * libPVZ2.so ZombieAnimRig_LostCityJane (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_LostCityJane -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2407c88 (67 virtual slots)
 * Bound Solstice Entities: iz_jane, lostcity_jane, lostcity_jane_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_LostCityJane extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2407c88",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_LostCityJane", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["iz_jane", "lostcity_jane", "lostcity_jane_template"],
  });

  static clipGetterSlots = Object.freeze([55, 56, 57]);

  // ZombieAnimRig_LostCityJane::vfunc_55 @ 0xbabd70
  getZombieHeadDropLayers(stateCtx, pam) {
    return ["zombie_skull", "zombie_jaw"];
  }

  // ZombieAnimRig_LostCityJane::vfunc_56 @ 0xbabeb4
  getZombieArmDropLayers(stateCtx, pam) {
    return [
      "zombie_arm_outer_lower",
      "zombie_hand_outer_01",
      "zombie_hand_outer_04",
      "zombie_hand_outer_05",
    ];
  }

  // ZombieAnimRig_LostCityJane::vfunc_57 @ 0xbac048
  getZombieBodyDamageLayers(stateCtx, pam) {
    return ["zombie_arm_outer_upper", "zombie_arm_outer_upper_bone"];
  }
}
