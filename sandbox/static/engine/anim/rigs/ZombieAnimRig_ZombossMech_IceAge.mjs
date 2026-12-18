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

export class ZombieAnimRig_ZombossMech_IceAge extends ZombieAnimRig_ZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d6040",
    virtualSlotCount: 96,
    rttiChain: ["ZombieAnimRig_ZombossMech_IceAge", "ZombieAnimRig_ZombossMech", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["zombossmech_iceage", "zombossmech_iceage2", "zombossmech_iceage_battlez", "zombossmech_iceage_battlez2", "zombossmech_iceage_battlez3", "zombossmech_iceage_rift", "zombossmech_modern_iceage"],
  });

  static clipGetterSlots = Object.freeze([]);
}
