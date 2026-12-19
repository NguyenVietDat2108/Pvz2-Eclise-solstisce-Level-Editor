/**
 * ZombieAnimRig_ZombossMech_IceAge.mjs
 * libPVZ2.so ZombieAnimRig_ZombossMech_IceAge (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_ZombossMech_IceAge -> ZombieAnimRig_ZombossMech -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d6040 (96 virtual slots)
 * Bound Solstice Entities: zombossmech_iceage, zombossmech_iceage2, zombossmech_iceage_battlez, zombossmech_iceage_battlez2, zombossmech_iceage_battlez3, zombossmech_iceage_rift, zombossmech_modern_iceage
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_ZombossMech } from "./ZombieAnimRig_ZombossMech.mjs";

const ICEAGE_ZOMBOSS_DAMAGE_LAYERS = Object.freeze({
  1: Object.freeze(["trunk_base_damage1", "tusk_front_damage1", "dome_damage1", "ear_damage1", "tusk2_front_damage1"]),
  2: Object.freeze(["trunk_base_damage2", "tusk_front_damage2", "dome_damage2", "ear_damage2", "tusk2_front_damage2"]),
  3: Object.freeze(["trunk_base_damage3", "tusk_front_damage3", "dome_damage3", "ear_damage3", "tusk2_front_damage3"]),
  4: Object.freeze(["trunk_base_damage4", "tusk_front_damage4", "dome_damage4", "ear_damage4", "tusk2_front_damage4"]),
  5: Object.freeze(["trunk_base_damage5", "tusk_front_damage5", "dome_damage5", "ear_damage5", "tusk2_front_damage5"]),
  6: Object.freeze(["trunk_base_damage5", "tusk_front_damage5", "dome_damage5", "ear_damage5", "tusk2_front_damage5"]),
});
const EMPTY_ICEAGE_DAMAGE_LAYERS = Object.freeze([]);

export class ZombieAnimRig_ZombossMech_IceAge extends ZombieAnimRig_ZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d6040",
    virtualSlotCount: 96,
    rttiChain: ["ZombieAnimRig_ZombossMech_IceAge", "ZombieAnimRig_ZombossMech", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["zombossmech_iceage", "zombossmech_iceage2", "zombossmech_iceage_battlez", "zombossmech_iceage_battlez2", "zombossmech_iceage_battlez3", "zombossmech_iceage_rift", "zombossmech_modern_iceage"],
  });

  static clipGetterSlots = Object.freeze([71, 72, 73, 87, 88, 91]);

  // ZombieAnimRig_ZombossMech_IceAge::vfunc_32 @ 0xb9219c
  playZombieIdleAnim(stateCtx = null) {
    if (typeof this.playClipByName === "function") {
      return Boolean(this.playClipByName("almanac_idle", false, stateCtx));
    }
    this._currentClipName = "almanac_idle";
    return true;
  }

  // ZombieAnimRig_ZombossMech_IceAge::vfunc_69 @ 0xb923e8
  applyZombossCockpitDamageLayers(stateCtx = null) {
    if (stateCtx && typeof stateCtx.applyCockpitDamage === "function") {
      return stateCtx.applyCockpitDamage(this);
    }
    return 0;
  }

  // ZombieAnimRig_ZombossMech_IceAge::vfunc_70 @ 0xb92918
  getZombossDamageLayerTable(tier) {
    return ICEAGE_ZOMBOSS_DAMAGE_LAYERS[tier | 0] || EMPTY_ICEAGE_DAMAGE_LAYERS;
  }

  // ZombieAnimRig_ZombossMech_IceAge::vfunc_71 @ 0xb923d0
  getZombossPreIntroClipName(stateCtx, pam) {
    void stateCtx;
    void pam;
    return "";
  }

  // ZombieAnimRig_ZombossMech_IceAge::vfunc_72 @ 0xb923dc
  getZombossIntroClipName(stateCtx, pam) {
    void stateCtx;
    void pam;
    return "intro";
  }

  // ZombieAnimRig_ZombossMech_IceAge::vfunc_73 @ 0xb9238c
  getZombossIdleClipName(stateCtx, pam) {
    void stateCtx;
    void pam;
    const active = this._iceAgeActiveFlag ?? (stateCtx?.entity?.iceAgeActiveFlag ?? 1);
    return active === 0 ? "stun" : "idle";
  }

  // ZombieAnimRig_ZombossMech_IceAge::vfunc_87 @ 0xb923ac
  getZombossMissileStartClipName(stateCtx, pam) {
    void stateCtx;
    void pam;
    return "";
  }

  // ZombieAnimRig_ZombossMech_IceAge::vfunc_88 @ 0xb923b8
  getZombossRocketLaunchClipName(stateCtx, pam) {
    void stateCtx;
    void pam;
    return "slingshot";
  }

  // ZombieAnimRig_ZombossMech_IceAge::vfunc_91 @ 0xb923c4
  getZombossStunEndClipName(stateCtx, pam) {
    void stateCtx;
    void pam;
    return "";
  }
}
