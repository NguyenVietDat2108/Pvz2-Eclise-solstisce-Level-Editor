/**
 * ZombieAnimRig_StiltWalker.mjs
 * libPVZ2.so ZombieAnimRig_StiltWalker (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_StiltWalker -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2419ff8 (67 virtual slots)
 * Bound Solstice Entities: carnie_stiltwalker
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_StiltWalker extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2419ff8",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_StiltWalker", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["carnie_stiltwalker"],
  });

  static clipGetterSlots = Object.freeze([]);
}
