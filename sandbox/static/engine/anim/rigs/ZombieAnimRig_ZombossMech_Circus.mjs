/**
 * ZombieAnimRig_ZombossMech_Circus.mjs
 * libPVZ2.so ZombieAnimRig_ZombossMech_Circus (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_ZombossMech_Circus -> ZombieAnimRig_ZombossMech_Pirate -> ZombieAnimRig_ZombossMech -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2383c78 (98 virtual slots)
 * Bound Solstice Entities: zombossmech_circus, zombossmech_circus_battlez, zombossmech_circus_rift
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_ZombossMech_Pirate } from "./ZombieAnimRig_ZombossMech_Pirate.mjs";

const CIRCUS_ZOMBOSS_DAMAGE_LAYER_TABLES = Object.freeze({
  1: Object.freeze(["Zomboss_Damage_State_1_Foot", "Zomboss_Damage_State_1_Foot_Back", "Zomboss_Damage_State_1_Head_Layer", "Zomboss_Damage_State_1_Jaw"]),
  2: Object.freeze(["Zomboss_Damage_State_2_Foot", "Zomboss_Damage_State_2_Foot_Back", "Zomboss_Damage_State_2_Head_Layer", "Zomboss_Damage_State_2_Jaw"]),
  3: Object.freeze(["Zomboss_Damage_State_3_Foot", "Zomboss_Damage_State_3_Foot_Back", "Zomboss_Damage_State_3_Head_Layer", "Zomboss_Damage_State_3_Jaw"]),
  4: Object.freeze(["Zomboss_Damage_State_4_Foot", "Zomboss_Damage_State_4_Foot_Back", "Zomboss_Damage_State_4_Head_Layer", "Zomboss_Damage_State_4_Jaw"]),
  5: Object.freeze(["Zomboss_Damage_State_5_Foot", "Zomboss_Damage_State_5_Foot_Back", "Zomboss_Damage_State_5_Head_Layer", "Zomboss_Damage_State_5_Jaw"]),
  6: Object.freeze(["Zomboss_Damage_State_6_Foot", "Zomboss_Damage_State_6_Foot_Back", "Zomboss_Damage_State_6_Head_Layer", "Zomboss_Damage_State_6_Jaw"]),
});
const EMPTY_LAYER_LIST = Object.freeze([]);

export class ZombieAnimRig_ZombossMech_Circus extends ZombieAnimRig_ZombossMech_Pirate {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2383c78",
    virtualSlotCount: 98,
    rttiChain: ["ZombieAnimRig_ZombossMech_Circus", "ZombieAnimRig_ZombossMech_Pirate", "ZombieAnimRig_ZombossMech", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["zombossmech_circus", "zombossmech_circus_battlez", "zombossmech_circus_rift"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_ZombossMech_Circus::vfunc_70 @ 0x67476c
  getZombossDamageLayerTable(stage = 0) {
    return CIRCUS_ZOMBOSS_DAMAGE_LAYER_TABLES[Number(stage) | 0] ?? EMPTY_LAYER_LIST;
  }
}
