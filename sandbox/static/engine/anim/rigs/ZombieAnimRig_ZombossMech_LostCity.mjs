/**
 * ZombieAnimRig_ZombossMech_LostCity.mjs
 * libPVZ2.so ZombieAnimRig_ZombossMech_LostCity (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_ZombossMech_LostCity -> ZombieAnimRig_ZombossMech -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240a888 (96 virtual slots)
 * Bound Solstice Entities: zombossmech_lostcity, zombossmech_lostcity2, zombossmech_lostcity_battlez, zombossmech_lostcity_rift, zombossmech_modern_lostcity
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_ZombossMech } from "./ZombieAnimRig_ZombossMech.mjs";

const LOSTCITY_ZOMBOSS_DAMAGE_LAYERS = Object.freeze({
  1: Object.freeze(["Damage_State_1_basket", "Damage_State_1_basket_head", "Damage_State_1_basket_sack1"]),
  2: Object.freeze(["Damage_State_2_basket", "Damage_State_2_basket_head", "Damage_State_2_basket_sack1"]),
  3: Object.freeze(["Damage_State_3_basket", "Damage_State_3_basket_head", "Damage_State_3_basket_sack1"]),
  4: Object.freeze(["Damage_State_4_basket", "Damage_State_4_basket_head", "Damage_State_4_basket_sack1"]),
  5: Object.freeze(["Damage_State_5_basket", "Damage_State_5_basket_sack1"]),
  6: Object.freeze(["Damage_State_6_basket", "Damage_State_6_basket_head", "Damage_State_6_basket_sack1"]),
});
const EMPTY_LOSTCITY_DAMAGE_LAYERS = Object.freeze([]);

export class ZombieAnimRig_ZombossMech_LostCity extends ZombieAnimRig_ZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240a888",
    virtualSlotCount: 96,
    rttiChain: ["ZombieAnimRig_ZombossMech_LostCity", "ZombieAnimRig_ZombossMech", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["zombossmech_lostcity", "zombossmech_lostcity2", "zombossmech_lostcity_battlez", "zombossmech_lostcity_rift", "zombossmech_modern_lostcity"],
  });

  static clipGetterSlots = Object.freeze([71, 72, 73, 79, 81, 89, 90, 91, 92]);

  // ZombieAnimRig_ZombossMech_LostCity::vfunc_70 @ 0xbb17f4
  getZombossDamageLayerTable(tier) {
    return LOSTCITY_ZOMBOSS_DAMAGE_LAYERS[tier | 0] || EMPTY_LOSTCITY_DAMAGE_LAYERS;
  }

  // ZombieAnimRig_ZombossMech_LostCity::vfunc_71 @ 0xbb1788
  getZombossPreIntroClipName(stateCtx, pam) {
    void stateCtx;
    void pam;
    return "Pre_Intro";
  }

  // ZombieAnimRig_ZombossMech_LostCity::vfunc_72 @ 0xbb1794
  getZombossIntroClipName(stateCtx, pam) {
    void stateCtx;
    void pam;
    return "intro";
  }

  // ZombieAnimRig_ZombossMech_LostCity::vfunc_73 @ 0xbb17a0
  getZombossIdleClipName(stateCtx, pam) {
    void stateCtx;
    void pam;
    return "idle";
  }

  // ZombieAnimRig_ZombossMech_LostCity::vfunc_79 @ 0xbb17d0
  getZombossJumpStartClipName(stateCtx, pam) {
    void stateCtx;
    void pam;
    return "float_up";
  }

  // ZombieAnimRig_ZombossMech_LostCity::vfunc_81 @ 0xbb17dc
  getZombossJumpLandClipName(stateCtx, pam) {
    void stateCtx;
    void pam;
    return "float_down";
  }

  // ZombieAnimRig_ZombossMech_LostCity::vfunc_89 @ 0xbb17ac
  getZombossStunStartClipName(stateCtx, pam) {
    void stateCtx;
    void pam;
    return "stun";
  }

  // ZombieAnimRig_ZombossMech_LostCity::vfunc_90 @ 0xbb17b8
  getZombossStunLoopClipName(stateCtx, pam) {
    void stateCtx;
    void pam;
    return "stun_loop";
  }

  // ZombieAnimRig_ZombossMech_LostCity::vfunc_91 @ 0xbb17c4
  getZombossStunEndClipName(stateCtx, pam) {
    void stateCtx;
    void pam;
    return "stun_end";
  }

  // ZombieAnimRig_ZombossMech_LostCity::vfunc_92 @ 0xbb17e8
  getZombossDieClipName(stateCtx, pam) {
    void stateCtx;
    void pam;
    return "die_idle";
  }
}
