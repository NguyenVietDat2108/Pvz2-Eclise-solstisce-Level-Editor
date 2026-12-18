/**
 * ZombieAnimRig_ZombossMech_Beach.mjs
 * libPVZ2.so ZombieAnimRig_ZombossMech_Beach (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_ZombossMech_Beach -> ZombieAnimRig_ZombossMech -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23db258 (96 virtual slots)
 * Bound Solstice Entities: zombossmech_beach, zombossmech_beach2, zombossmech_beach_rift, zombossmech_modern_beach
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_ZombossMech } from "./ZombieAnimRig_ZombossMech.mjs";

export class ZombieAnimRig_ZombossMech_Beach extends ZombieAnimRig_ZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23db258",
    virtualSlotCount: 96,
    rttiChain: ["ZombieAnimRig_ZombossMech_Beach", "ZombieAnimRig_ZombossMech", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["zombossmech_beach", "zombossmech_beach2", "zombossmech_beach_rift", "zombossmech_modern_beach"],
  });

  static clipGetterSlots = Object.freeze([]);
}
