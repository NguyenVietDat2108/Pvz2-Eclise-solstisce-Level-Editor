/**
 * ZombieAnimRig_Dove.mjs
 * libPVZ2.so ZombieAnimRig_Dove (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Dove -> ZombieAnimRig_Parrot -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2418c98 (70 virtual slots)
 * Bound Solstice Entities: carnie_dove
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Parrot } from "./ZombieAnimRig_Parrot.mjs";

export class ZombieAnimRig_Dove extends ZombieAnimRig_Parrot {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2418c98",
    virtualSlotCount: 70,
    rttiChain: ["ZombieAnimRig_Dove", "ZombieAnimRig_Parrot", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["carnie_dove"],
  });

  static clipGetterSlots = Object.freeze([]);
}
