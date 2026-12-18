/**
 * ZombieAnimRig_LostCityBug.mjs
 * libPVZ2.so ZombieAnimRig_LostCityBug (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_LostCityBug -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d6390 (67 virtual slots)
 * Bound Solstice Entities: bug_undying, bug_undying_template, inscryption_refund, lostcity_bug, lostcity_bug_armor1, lostcity_bug_armor1_template, lostcity_bug_armor2, lostcity_bug_armor2_template, lostcity_bug_garg, lostcity_bug_garg_template, lostcity_bug_mime, lostcity_bug_mime_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_LostCityBug extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d6390",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_LostCityBug", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["bug_undying", "bug_undying_template", "inscryption_refund", "lostcity_bug", "lostcity_bug_armor1", "lostcity_bug_armor1_template", "lostcity_bug_armor2", "lostcity_bug_armor2_template", "lostcity_bug_garg", "lostcity_bug_garg_template", "lostcity_bug_mime", "lostcity_bug_mime_template", "lostcity_bug_template", "ra_projectile", "ra_projectile_new", "ra_projectile_new_template", "ra_projectile_template", "summer_bug", "summer_bug_armor1", "summer_bug_armor2"],
  });

  static clipGetterSlots = Object.freeze([]);
}
