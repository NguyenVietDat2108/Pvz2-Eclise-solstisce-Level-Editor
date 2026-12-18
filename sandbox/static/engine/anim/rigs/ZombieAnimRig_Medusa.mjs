/**
 * ZombieAnimRig_Medusa.mjs
 * libPVZ2.so ZombieAnimRig_Medusa (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Medusa -> ZombieAnimRig_Troglobite -> ZombieWithPushingActionAnimRig -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2411ae8 (69 virtual slots)
 * Bound Solstice Entities: roman_medusa
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Troglobite } from "./ZombieAnimRig_Troglobite.mjs";

export class ZombieAnimRig_Medusa extends ZombieAnimRig_Troglobite {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2411ae8",
    virtualSlotCount: 69,
    rttiChain: ["ZombieAnimRig_Medusa", "ZombieAnimRig_Troglobite", "ZombieWithPushingActionAnimRig", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["roman_medusa"],
  });

  static clipGetterSlots = Object.freeze([]);
}
