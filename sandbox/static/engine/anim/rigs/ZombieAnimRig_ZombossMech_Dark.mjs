/**
 * ZombieAnimRig_ZombossMech_Dark.mjs
 * libPVZ2.so ZombieAnimRig_ZombossMech_Dark (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_ZombossMech_Dark -> ZombieAnimRig_ZombossMech -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e33a8 (96 virtual slots)
 * Bound Solstice Entities: zombossmech_dark, zombossmech_dark2, zombossmech_dark_battlez, zombossmech_dark_rift, zombossmech_modern_dark
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_ZombossMech } from "./ZombieAnimRig_ZombossMech.mjs";

const DARK_ZOMBOSS_DAMAGE_LAYERS = Object.freeze({
  1: Object.freeze(["dragon_damage_nose"]),
  2: Object.freeze(["dragon_damage_snout"]),
  3: Object.freeze(["dragon_damage_jaw"]),
  4: Object.freeze(["dragon_damage_cheek"]),
  5: Object.freeze(["dragon_damage_beak"]),
  6: Object.freeze(["dragon_damage_eyeball", "dragon_damage_eye"]),
});
const EMPTY_DARK_DAMAGE_LAYERS = Object.freeze([]);
const DARK_ZOMBOSS_HEAD_ANCHOR = Object.freeze({ x: -25.0, y: -125.0 });

export class ZombieAnimRig_ZombossMech_Dark extends ZombieAnimRig_ZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e33a8",
    virtualSlotCount: 96,
    rttiChain: ["ZombieAnimRig_ZombossMech_Dark", "ZombieAnimRig_ZombossMech", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["zombossmech_dark", "zombossmech_dark2", "zombossmech_dark_battlez", "zombossmech_dark_rift", "zombossmech_modern_dark"],
  });

  static clipGetterSlots = Object.freeze([86]);

  // ZombieAnimRig_ZombossMech_Dark::vfunc_20 @ 0xb07520
  onRigOwnerInitialized() {
    this._darkZombossFlag = 0; // this->u8_298 = 0
  }

  // ZombieAnimRig_ZombossMech_Dark::vfunc_67 @ 0xb07528
  playZombossStateClip(stateCtx = null) {
    if (super.playZombossStateClip) {
      return super.playZombossStateClip(stateCtx);
    }
    return 0;
  }

  // ZombieAnimRig_ZombossMech_Dark::vfunc_68 @ 0xb076b8
  queueZombossTransitionClip() {
    return this.playZombossStateClip(null);
  }

  // ZombieAnimRig_ZombossMech_Dark::vfunc_70 @ 0xb07794
  getZombossDamageLayerTable(tier) {
    return DARK_ZOMBOSS_DAMAGE_LAYERS[tier | 0] || EMPTY_DARK_DAMAGE_LAYERS;
  }

  // ZombieAnimRig_ZombossMech_Dark::vfunc_86 @ 0xc01950
  getZombossSecondaryStompClipName(stateCtx, pam) {
    void stateCtx;
    void pam;
    return "summoning";
  }

  // ZombieAnimRig_ZombossMech_Dark::vfunc_95 @ 0xb07784
  getZombossHeadAnchorOffset() {
    return DARK_ZOMBOSS_HEAD_ANCHOR;
  }
}
