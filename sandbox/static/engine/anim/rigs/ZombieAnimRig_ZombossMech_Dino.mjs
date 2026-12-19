/**
 * ZombieAnimRig_ZombossMech_Dino.mjs
 * libPVZ2.so ZombieAnimRig_ZombossMech_Dino (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_ZombossMech_Dino -> ZombieAnimRig_ZombossMech -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e64b8 (96 virtual slots)
 * Bound Solstice Entities: zombossmech_dino, zombossmech_dino2, zombossmech_dino_battlez, zombossmech_dino_rift, zombossmech_modern_dino
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_ZombossMech } from "./ZombieAnimRig_ZombossMech.mjs";

const DINO_ZOMBOSS_DAMAGE_LAYERS = Object.freeze({
  1: Object.freeze(["Zomboss_Damage_State_1_Cockpit", "Zomboss_Damage_State_1_Eye", "Damage_State_1_Head", "Damage_State_1_Jaw", "Damage_State_1_Neck", "Damage_State_1_Neck1"]),
  2: Object.freeze(["Zomboss_Damage_State_2_Cockpit", "Zomboss_Damage_State_2_Eye", "Damage_State_2_Head", "Damage_State_2_Jaw", "Damage_State_2_Neck", "Damage_State_2_Neck2"]),
  3: Object.freeze(["Zomboss_Damage_State_3_Cockpit", "Zomboss_Damage_State_3_Eye", "Damage_State_3_Head", "Damage_State_3_Jaw", "Damage_State_3_Neck", "Damage_State_3_Neck2"]),
  4: Object.freeze(["Zomboss_Damage_State_4_Cockpit", "Zomboss_Damage_State_4_Eye", "Damage_State_4_Head", "Damage_State_4_Jaw", "Damage_State_4_Neck", "Damage_State_4_Neck2"]),
  5: Object.freeze(["Zomboss_Damage_State_5_Cockpit", "Zomboss_Damage_State_5_Eye", "Damage_State_5_Head", "Damage_State_5_Jaw", "Damage_State_5_Neck", "Damage_State_5_Neck2"]),
  6: Object.freeze(["Zomboss_Damage_State_6_Eye", "Damage_State_6_Cockpit", "Damage_State_6_Head", "Damage_State_6_Jaw", "Damage_State_6_Neck", "Damage_State_6_Neck2"]),
});
const EMPTY_DINO_DAMAGE_LAYERS = Object.freeze([]);
const DINO_ZOMBOSS_HEAD_ANCHOR = Object.freeze({ x: 0, y: 0 });

export class ZombieAnimRig_ZombossMech_Dino extends ZombieAnimRig_ZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e64b8",
    virtualSlotCount: 96,
    rttiChain: ["ZombieAnimRig_ZombossMech_Dino", "ZombieAnimRig_ZombossMech", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["zombossmech_dino", "zombossmech_dino2", "zombossmech_dino_battlez", "zombossmech_dino_rift", "zombossmech_modern_dino"],
  });

  static clipGetterSlots = Object.freeze([86, 87, 88]);

  // ZombieAnimRig_ZombossMech_Dino::vfunc_20 @ 0xb14708
  onRigOwnerInitialized() {
    this._dinoZombossFlag = 0; // this->u8_298 = 0
  }

  // ZombieAnimRig_ZombossMech_Dino::vfunc_67 @ 0xb14710
  playZombossStateClip(stateCtx = null) {
    if (super.playZombossStateClip) {
      return super.playZombossStateClip(stateCtx);
    }
    return 0;
  }

  // ZombieAnimRig_ZombossMech_Dino::vfunc_68 @ 0xb148a0
  queueZombossTransitionClip() {
    return this.playZombossStateClip(null);
  }

  // ZombieAnimRig_ZombossMech_Dino::vfunc_70 @ 0xb14974
  getZombossDamageLayerTable(tier) {
    return DINO_ZOMBOSS_DAMAGE_LAYERS[tier | 0] || EMPTY_DINO_DAMAGE_LAYERS;
  }

  // ZombieAnimRig_ZombossMech_Dino::vfunc_86 @ 0xc027c4
  getZombossSecondaryStompClipName(stateCtx, pam) {
    void stateCtx;
    void pam;
    return "summon_dinosaurs";
  }

  // ZombieAnimRig_ZombossMech_Dino::vfunc_87 @ 0xb15654
  getZombossMissileStartClipName(stateCtx, pam) {
    void stateCtx;
    void pam;
    return "rocket_buildup";
  }

  // ZombieAnimRig_ZombossMech_Dino::vfunc_88 @ 0xb15660
  getZombossRocketLaunchClipName(stateCtx, pam) {
    void stateCtx;
    void pam;
    return "rocket_launch";
  }

  // ZombieAnimRig_ZombossMech_Dino::vfunc_95 @ 0xb1496c
  getZombossHeadAnchorOffset() {
    return DINO_ZOMBOSS_HEAD_ANCHOR;
  }
}
