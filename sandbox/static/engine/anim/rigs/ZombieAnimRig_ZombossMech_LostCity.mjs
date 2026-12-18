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

export class ZombieAnimRig_ZombossMech_LostCity extends ZombieAnimRig_ZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240a888",
    virtualSlotCount: 96,
    rttiChain: ["ZombieAnimRig_ZombossMech_LostCity", "ZombieAnimRig_ZombossMech", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["zombossmech_lostcity", "zombossmech_lostcity2", "zombossmech_lostcity_battlez", "zombossmech_lostcity_rift", "zombossmech_modern_lostcity"],
  });

  static clipGetterSlots = Object.freeze([]);
}
