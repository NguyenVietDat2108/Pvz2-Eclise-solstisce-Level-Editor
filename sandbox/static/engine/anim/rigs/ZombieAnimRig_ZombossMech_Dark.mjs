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

export class ZombieAnimRig_ZombossMech_Dark extends ZombieAnimRig_ZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e33a8",
    virtualSlotCount: 96,
    rttiChain: ["ZombieAnimRig_ZombossMech_Dark", "ZombieAnimRig_ZombossMech", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["zombossmech_dark", "zombossmech_dark2", "zombossmech_dark_battlez", "zombossmech_dark_rift", "zombossmech_modern_dark"],
  });

  static clipGetterSlots = Object.freeze([]);
}
