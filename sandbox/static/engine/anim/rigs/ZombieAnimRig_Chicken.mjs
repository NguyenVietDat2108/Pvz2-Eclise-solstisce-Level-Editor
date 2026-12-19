/**
 * ZombieAnimRig_Chicken.mjs
 * libPVZ2.so ZombieAnimRig_Chicken (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Chicken -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23dd2e8 (67 virtual slots)
 * Bound Solstice Entities: chicken, chicken_battlez, chicken_template, foodfight_turkey, foodfight_turkey_battlez, foodfight_turkey_boss, turkey, turkey_giant, turkeypult_basic, turkeypult_turkzilla
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_Chicken extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23dd2e8",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_Chicken", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["chicken", "chicken_battlez", "chicken_template", "foodfight_turkey", "foodfight_turkey_battlez", "foodfight_turkey_boss", "turkey", "turkey_giant", "turkeypult_basic", "turkeypult_turkzilla"],
  });

  static clipGetterSlots = Object.freeze([59]);

  // ZombieAnimRig_Chicken::vfunc_59 @ 0xae9208
  getZombieWalkClipName(stateCtx = null, pam = null) {
    // 0xae9208: returns SSO string len=8 (4 chars) = "idle"
    void stateCtx;
    void pam;
    return "idle";
  }
}
