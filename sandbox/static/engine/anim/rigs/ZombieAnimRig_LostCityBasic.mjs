/**
 * ZombieAnimRig_LostCityBasic.mjs
 * libPVZ2.so ZombieAnimRig_LostCityBasic (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_LostCityBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2404218 (85 virtual slots)
 * Bound Solstice Entities: beghouled_lostcity, beghouled_lostcity_armor1, beghouled_lostcity_armor2, lostcity, lostcity_armor1, lostcity_armor1_hatstand, lostcity_armor1_template, lostcity_armor1_tent, lostcity_armor1_tent_template, lostcity_armor2, lostcity_armor2_hatstand, lostcity_armor2_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

export class ZombieAnimRig_LostCityBasic extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2404218",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_LostCityBasic", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beghouled_lostcity", "beghouled_lostcity_armor1", "beghouled_lostcity_armor2", "lostcity", "lostcity_armor1", "lostcity_armor1_hatstand", "lostcity_armor1_template", "lostcity_armor1_tent", "lostcity_armor1_tent_template", "lostcity_armor2", "lostcity_armor2_hatstand", "lostcity_armor2_template", "lostcity_armor2_tent", "lostcity_armor2_tent_template", "lostcity_flag", "lostcity_flag_template", "lostcity_nlc19", "lostcity_template", "lostcity_tent", "lostcity_tent_template"],
  });

  static clipGetterSlots = Object.freeze([]);
}
