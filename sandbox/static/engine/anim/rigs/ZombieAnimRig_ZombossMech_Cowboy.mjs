/**
 * ZombieAnimRig_ZombossMech_Cowboy.mjs
 * libPVZ2.so ZombieAnimRig_ZombossMech_Cowboy (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_ZombossMech_Cowboy -> ZombieAnimRig_ZombossMech -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23a9a40 (96 virtual slots)
 * Bound Solstice Entities: zombossmech_cowboy, zombossmech_cowboy2, zombossmech_cowboy_battlez, zombossmech_cowboy_rift, zombossmech_modern_cowboy
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_ZombossMech } from "./ZombieAnimRig_ZombossMech.mjs";

const COWBOY_ZOMBOSS_DAMAGE_LAYERS = Object.freeze({
  1: Object.freeze(["Zomboss_Damage_State_1_Foot", "Zomboss_Damage_State_1_Foot_Back", "Zomboss_Damage_State_1_Head_Layer", "Zomboss_Damage_State_1_Jaw"]),
  2: Object.freeze(["Zomboss_Damage_State_2_Foot", "Zomboss_Damage_State_2_Foot_Back", "Zomboss_Damage_State_2_Head_Layer", "Zomboss_Damage_State_2_Jaw"]),
  3: Object.freeze(["Zomboss_Damage_State_3_Foot", "Zomboss_Damage_State_3_Foot_Back", "Zomboss_Damage_State_3_Head_Layer", "Zomboss_Damage_State_3_Jaw"]),
  4: Object.freeze(["Zomboss_Damage_State_4_Foot", "Zomboss_Damage_State_4_Foot_Back", "Zomboss_Damage_State_4_Head_Layer", "Zomboss_Damage_State_4_Jaw"]),
  5: Object.freeze(["Zomboss_Damage_State_5_Foot", "Zomboss_Damage_State_5_Foot_Back", "Zomboss_Damage_State_5_Head_Layer", "Zomboss_Damage_State_5_Jaw"]),
  6: Object.freeze(["Zomboss_Damage_State_6_Foot", "Zomboss_Damage_State_6_Foot_Back", "Zomboss_Damage_State_6_Head_Layer", "Zomboss_Damage_State_6_Jaw"]),
});
const EMPTY_COWBOY_DAMAGE_LAYERS = Object.freeze([]);

export class ZombieAnimRig_ZombossMech_Cowboy extends ZombieAnimRig_ZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23a9a40",
    virtualSlotCount: 96,
    rttiChain: ["ZombieAnimRig_ZombossMech_Cowboy", "ZombieAnimRig_ZombossMech", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["zombossmech_cowboy", "zombossmech_cowboy2", "zombossmech_cowboy_battlez", "zombossmech_cowboy_rift", "zombossmech_modern_cowboy"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_ZombossMech_Cowboy::vfunc_70 @ 0x8a8b7c
  getZombossDamageLayerTable(tier) {
    return COWBOY_ZOMBOSS_DAMAGE_LAYERS[tier | 0] || EMPTY_COWBOY_DAMAGE_LAYERS;
  }
}
