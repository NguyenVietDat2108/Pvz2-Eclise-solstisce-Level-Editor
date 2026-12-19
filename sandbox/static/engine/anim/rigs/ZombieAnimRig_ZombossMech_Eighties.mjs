/**
 * ZombieAnimRig_ZombossMech_Eighties.mjs
 * libPVZ2.so ZombieAnimRig_ZombossMech_Eighties (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_ZombossMech_Eighties -> ZombieAnimRig_ZombossMech -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ede28 (96 virtual slots)
 * Bound Solstice Entities: zombossmech_eighties, zombossmech_eighties2, zombossmech_eighties_battlez, zombossmech_eighties_rift, zombossmech_modern_eighties
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_ZombossMech } from "./ZombieAnimRig_ZombossMech.mjs";

const EIGHTIES_ZOMBOSS_HEAD_ANCHOR = Object.freeze({ x: 180.0, y: -25.0 });

export class ZombieAnimRig_ZombossMech_Eighties extends ZombieAnimRig_ZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ede28",
    virtualSlotCount: 96,
    rttiChain: ["ZombieAnimRig_ZombossMech_Eighties", "ZombieAnimRig_ZombossMech", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["zombossmech_eighties", "zombossmech_eighties2", "zombossmech_eighties_battlez", "zombossmech_eighties_rift", "zombossmech_modern_eighties"],
  });

  static clipGetterSlots = Object.freeze([71, 72]);

  // ZombieAnimRig_ZombossMech_Eighties::vfunc_32 @ 0xb3d008
  playZombieIdleAnim(stateCtx = null) {
    if (typeof this.playClipByName === "function") {
      return Boolean(this.playClipByName("idle_punk", false, stateCtx));
    }
    this._currentClipName = "idle_punk";
    return true;
  }

  // ZombieAnimRig_ZombossMech_Eighties::vfunc_71 @ 0xb3d1f0
  getZombossPreIntroClipName(stateCtx, pam) {
    void stateCtx;
    void pam;
    return "";
  }

  // ZombieAnimRig_ZombossMech_Eighties::vfunc_72 @ 0xb3d1fc
  getZombossIntroClipName(stateCtx, pam) {
    void stateCtx;
    void pam;
    return "intro";
  }

  // ZombieAnimRig_ZombossMech_Eighties::vfunc_95 @ 0xb3cff8
  getZombossHeadAnchorOffset() {
    return EIGHTIES_ZOMBOSS_HEAD_ANCHOR;
  }
}
