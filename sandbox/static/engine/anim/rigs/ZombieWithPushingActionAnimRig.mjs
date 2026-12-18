/**
 * ZombieWithPushingActionAnimRig.mjs
 * libPVZ2.so ZombieWithPushingActionAnimRig (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieWithPushingActionAnimRig -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2424220 (69 virtual slots)
 * Bound Solstice Entities: -
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieWithPushingActionAnimRig extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2424220",
    virtualSlotCount: 69,
    rttiChain: ["ZombieWithPushingActionAnimRig", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
  });

  static clipGetterSlots = Object.freeze([]);
}
