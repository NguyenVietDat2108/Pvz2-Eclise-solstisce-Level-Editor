/**
 * ZombieAnimRig_ZombossMech_Future.mjs
 * libPVZ2.so ZombieAnimRig_ZombossMech_Future (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_ZombossMech_Future -> ZombieAnimRig_ZombossMech -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2392480 (96 virtual slots)
 * Bound Solstice Entities: zombossmech_future, zombossmech_future2, zombossmech_future_battlez, zombossmech_future_rift, zombossmech_modern1, zombossmech_modern_future
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_ZombossMech } from "./ZombieAnimRig_ZombossMech.mjs";

export class ZombieAnimRig_ZombossMech_Future extends ZombieAnimRig_ZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2392480",
    virtualSlotCount: 96,
    rttiChain: ["ZombieAnimRig_ZombossMech_Future", "ZombieAnimRig_ZombossMech", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["zombossmech_future", "zombossmech_future2", "zombossmech_future_battlez", "zombossmech_future_rift", "zombossmech_modern1", "zombossmech_modern_future"],
  });

  static clipGetterSlots = Object.freeze([]);
}
