/**
 * ZombieAnimRig_Hunter.mjs
 * libPVZ2.so ZombieAnimRig_Hunter (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Hunter -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2402218 (67 virtual slots)
 * Bound Solstice Entities: boss_plasman_mini, hunter_template, hunter_template2, hunter_template3, iceage_hunter, iceage_hunter_template, lostcity_mime, lostcity_mime_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_Hunter extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2402218",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_Hunter", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["boss_plasman_mini", "hunter_template", "hunter_template2", "hunter_template3", "iceage_hunter", "iceage_hunter_template", "lostcity_mime", "lostcity_mime_template"],
  });

  static clipGetterSlots = Object.freeze([62]);

  // ZombieAnimRig_Hunter::vfunc_55 @ 0xb8cc90
  getZombieHeadDropLayers() {
    // 0xb8cc90: static std::vector<std::string> {"zombie_jaw", "zombie_pupil", "zombie_skull"}
    return ["zombie_jaw", "zombie_pupil", "zombie_skull"];
  }

  // ZombieAnimRig_Hunter::vfunc_56 @ 0xb8ce00
  getZombieArmDropLayers() {
    // 0xb8ce00: static std::vector<std::string> {"zombie_arm_outer_lower", "zombie_hand_outer_01"}
    return ["zombie_arm_outer_lower", "zombie_hand_outer_01"];
  }

  // ZombieAnimRig_Hunter::vfunc_57 @ 0xb8cf40
  getZombieBodyDamageLayers() {
    // 0xb8cf40: static std::vector<std::string> {"zombie_arm_outer_upper", "zombie_arm_outer_upper_bone"}
    return ["zombie_arm_outer_upper", "zombie_arm_outer_upper_bone"];
  }

  // ZombieAnimRig_Hunter::vfunc_62 @ 0xb8cc68
  getZombieSpecialAttackClipName(stateCtx = null, pam = null) {
    // 0xb8cc68: returns SSO string len=10 (5 chars) = "throw"
    void stateCtx;
    void pam;
    return "throw";
  }
}
