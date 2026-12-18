/**
 * ZombieAnimRig_ZombossMech.mjs
 * libPVZ2.so ZombieAnimRig_ZombossMech (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_ZombossMech -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24d7420 (96 virtual slots)
 * Bound Solstice Entities: zombossmech_egypt, zombossmech_egypt2, zombossmech_egypt_battlez, zombossmech_egypt_rift, zombossmech_modern_egypt
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_ZombossMech extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24d7420",
    virtualSlotCount: 96,
    rttiChain: ["ZombieAnimRig_ZombossMech", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["zombossmech_egypt", "zombossmech_egypt2", "zombossmech_egypt_battlez", "zombossmech_egypt_rift", "zombossmech_modern_egypt"],
  });

  static clipGetterSlots = Object.freeze([]);
}
