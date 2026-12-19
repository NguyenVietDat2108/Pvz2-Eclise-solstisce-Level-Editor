/**
 * ZombieAnimRig_ZombossMech_Pirate.mjs
 * libPVZ2.so ZombieAnimRig_ZombossMech_Pirate (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_ZombossMech_Pirate -> ZombieAnimRig_ZombossMech -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2383900 (98 virtual slots)
 * Bound Solstice Entities: zombossmech_modern_pirate, zombossmech_pirate, zombossmech_pirate2, zombossmech_pirate_battlez, zombossmech_pirate_rift
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_ZombossMech } from "./ZombieAnimRig_ZombossMech.mjs";

const PIRATE_ZOMBOSS_DAMAGE_LAYERS = Object.freeze({
  1: Object.freeze(["Zomboss_Cockpit_Head_Damage_1", "Zomboss_Jaw_Damage_1", "Zomboss_Leg_Front_Damage_1"]),
  2: Object.freeze(["Zomboss_Cockpit_Head_Damage_2", "Zomboss_Jaw_Damage_2", "Zomboss_Leg_Front_Damage_2"]),
  3: Object.freeze(["Zomboss_Cockpit_Head_Damage_3", "Zomboss_Jaw_Damage_3", "Zomboss_Leg_Front_Damage_3"]),
  4: Object.freeze(["Zomboss_Cockpit_Head_Damage_4", "Zomboss_Jaw_Damage_4", "Zomboss_Leg_Front_Damage_4"]),
  5: Object.freeze(["Zomboss_Cockpit_Head_Damage_5", "Zomboss_Jaw_Damage_5", "Zomboss_Leg_Front_Damage_5"]),
  6: Object.freeze(["Zomboss_Cockpit_Head_Damage_6", "Zomboss_Jaw_Damage_6", "Zomboss_Leg_Front_Damage_6"]),
});
const EMPTY_PIRATE_DAMAGE_LAYERS = Object.freeze([]);

export class ZombieAnimRig_ZombossMech_Pirate extends ZombieAnimRig_ZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2383900",
    virtualSlotCount: 98,
    rttiChain: ["ZombieAnimRig_ZombossMech_Pirate", "ZombieAnimRig_ZombossMech", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["zombossmech_modern_pirate", "zombossmech_pirate", "zombossmech_pirate2", "zombossmech_pirate_battlez", "zombossmech_pirate_rift"],
  });

  static clipGetterSlots = Object.freeze([88, 96, 97]);

  // ZombieAnimRig_ZombossMech_Pirate::vfunc_70 @ 0x6739e8
  getZombossDamageLayerTable(tier) {
    return PIRATE_ZOMBOSS_DAMAGE_LAYERS[tier | 0] || EMPTY_PIRATE_DAMAGE_LAYERS;
  }

  // ZombieAnimRig_ZombossMech_Pirate::vfunc_88 @ 0x6739c4
  getZombossRocketLaunchClipName(stateCtx, pam) {
    void stateCtx;
    void pam;
    return "rocket_launch_start";
  }

  // ZombieAnimRig_ZombossMech_Pirate::vfunc_96 @ 0x6739d0
  getPirateZombossRocketLoopClipName(stateCtx, pam) {
    void stateCtx;
    void pam;
    return "rocket_launch_loop";
  }

  // ZombieAnimRig_ZombossMech_Pirate::vfunc_97 @ 0x6739dc
  getPirateZombossRocketFireClipName(stateCtx, pam) {
    void stateCtx;
    void pam;
    return "rocket_launch_fire";
  }
}
