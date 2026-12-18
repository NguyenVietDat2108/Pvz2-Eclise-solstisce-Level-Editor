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

export class ZombieAnimRig_ZombossMech_Pirate extends ZombieAnimRig_ZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2383900",
    virtualSlotCount: 98,
    rttiChain: ["ZombieAnimRig_ZombossMech_Pirate", "ZombieAnimRig_ZombossMech", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["zombossmech_modern_pirate", "zombossmech_pirate", "zombossmech_pirate2", "zombossmech_pirate_battlez", "zombossmech_pirate_rift"],
  });

  static clipGetterSlots = Object.freeze([]);
}
