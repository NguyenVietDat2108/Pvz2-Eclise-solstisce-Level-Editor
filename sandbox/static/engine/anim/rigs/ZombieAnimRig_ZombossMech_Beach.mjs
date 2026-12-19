/**
 * ZombieAnimRig_ZombossMech_Beach.mjs
 * libPVZ2.so ZombieAnimRig_ZombossMech_Beach (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_ZombossMech_Beach -> ZombieAnimRig_ZombossMech -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23db258 (96 virtual slots)
 * Bound Solstice Entities: zombossmech_beach, zombossmech_beach2, zombossmech_beach_rift, zombossmech_modern_beach
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_ZombossMech } from "./ZombieAnimRig_ZombossMech.mjs";

const BEACH_ZOMBOSS_DAMAGE_LAYERS = Object.freeze({
  1: Object.freeze(["Zomboss_Damage_State_1_Cockpit", "Zomboss_Damage_State_1_Eye", "Zomboss_Damage_State_1_Fin", "Zomboss_Damage_State_1_Head", "Zomboss_Damage_State_1_Jaw"]),
  2: Object.freeze(["Zomboss_Damage_State_2_Cockpit", "Zomboss_Damage_State_2_Eye", "Zomboss_Damage_State_2_Fin", "Zomboss_Damage_State_2_Head", "Zomboss_Damage_State_2_Jaw"]),
  3: Object.freeze(["Zomboss_Damage_State_3_Cockpit", "Zomboss_Damage_State_3_Eye", "Zomboss_Damage_State_3_Fin", "Zomboss_Damage_State_3_Head", "Zomboss_Damage_State_3_Jaw"]),
  4: Object.freeze(["Zomboss_Damage_State_4_Cockpit", "Zomboss_Damage_State_4_Eye", "Zomboss_Damage_State_4_Fin", "Zomboss_Damage_State_4_Head", "Zomboss_Damage_State_4_Jaw"]),
  5: Object.freeze(["Zomboss_Damage_State_5_Cockpit", "Zomboss_Damage_State_5_Eye", "Zomboss_Damage_State_5_Fin", "Zomboss_Damage_State_5_Head", "Zomboss_Damage_State_5_Jaw"]),
  6: Object.freeze(["Zomboss_Damage_State_6_Eye", "Zomboss_Damage_State_6_Fin", "Zomboss_Damage_State_6_Head", "Zomboss_Damage_State_6_Jaw"]),
});
const EMPTY_LAYERS = Object.freeze([]);


export class ZombieAnimRig_ZombossMech_Beach extends ZombieAnimRig_ZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23db258",
    virtualSlotCount: 96,
    rttiChain: ["ZombieAnimRig_ZombossMech_Beach", "ZombieAnimRig_ZombossMech", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["zombossmech_beach", "zombossmech_beach2", "zombossmech_beach_rift", "zombossmech_modern_beach"],
  });

  static clipGetterSlots = Object.freeze([86]);

  // ZombieAnimRig_ZombossMech_Beach::vfunc_20 @ 0xae0f58
  onRigOwnerInitialized() {
    this._beachIntroPlayed = false; // +0x298
  }

  // ZombieAnimRig_ZombossMech_Beach::vfunc_67 @ 0xae0f60
  playZombossStateClip(request) {
    if (this._beachIntroPlayed) return undefined;
    const out = typeof super.playZombossStateClip === "function"
      ? super.playZombossStateClip(request)
      : undefined;
    this._beachIntroPlayed = true; // +0x298
    return out;
  }

  // ZombieAnimRig_ZombossMech_Beach::vfunc_68 @ 0xae10f0
  queueZombossTransitionClip() {
    return this.playZombossStateClip({ clipName: "", isTransition: true });
  }

  // ZombieAnimRig_ZombossMech_Beach::vfunc_70 @ 0xae11cc
  getZombossDamageLayerTable(damageState) {
    return BEACH_ZOMBOSS_DAMAGE_LAYERS[damageState | 0] || EMPTY_LAYERS;
  }

  // ZombieAnimRig_ZombossMech_Beach::vfunc_86 @ 0xae1fdc
  getZombossSecondaryStompClipName(stateCtx, pam) {
    return "spawn";
  }

  // ZombieAnimRig_ZombossMech_Beach::vfunc_95 @ 0xae11bc
  getZombossHeadAnchorOffset() {
    return { x: 0.0, y: -70.0 };
  }
}
