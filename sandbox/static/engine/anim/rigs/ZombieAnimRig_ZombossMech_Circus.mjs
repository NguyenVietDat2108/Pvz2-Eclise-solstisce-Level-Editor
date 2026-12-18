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

export class ZombieAnimRig_ZombossMech_Circus extends ZombieAnimRig_ZombossMech_Pirate {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2383c78",
    virtualSlotCount: 98,
    rttiChain: ["ZombieAnimRig_ZombossMech_Circus", "ZombieAnimRig_ZombossMech_Pirate", "ZombieAnimRig_ZombossMech", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["zombossmech_circus", "zombossmech_circus_battlez", "zombossmech_circus_rift"],
  });

  static clipGetterSlots = Object.freeze([]);
}
