/**
 * ZombieAnimRig_ZombossMech_Eighties.mjs
 * libPVZ2.so ZombieAnimRig_ZombossMech_Eighties (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_ZombossMech_Eighties -> ZombieAnimRig_ZombossMech -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ede28 (96 virtual slots)
 * Bound Solstice Entities: zombossmech_eighties, zombossmech_eighties2, zombossmech_eighties_battlez, zombossmech_eighties_rift, zombossmech_modern_eighties
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_ZombossMech } from "./ZombieAnimRig_ZombossMech.mjs";

export class ZombieAnimRig_ZombossMech_Eighties extends ZombieAnimRig_ZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ede28",
    virtualSlotCount: 96,
    rttiChain: ["ZombieAnimRig_ZombossMech_Eighties", "ZombieAnimRig_ZombossMech", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["zombossmech_eighties", "zombossmech_eighties2", "zombossmech_eighties_battlez", "zombossmech_eighties_rift", "zombossmech_modern_eighties"],
  });

  static clipGetterSlots = Object.freeze([]);
}
