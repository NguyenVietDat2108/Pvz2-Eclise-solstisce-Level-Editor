/**
 * ZombieAnimRig_FireBreather.mjs
 * libPVZ2.so ZombieAnimRig_FireBreather (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_FireBreather -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24196a8 (67 virtual slots)
 * Bound Solstice Entities: carnie_firebreather
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_FireBreather extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24196a8",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_FireBreather", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["carnie_firebreather"],
  });

  static clipGetterSlots = Object.freeze([]);
}
