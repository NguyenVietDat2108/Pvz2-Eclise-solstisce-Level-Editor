/**
 * ZombieAnimRig_Monkey.mjs
 * libPVZ2.so ZombieAnimRig_Monkey (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Monkey -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2417898 (67 virtual slots)
 * Bound Solstice Entities: carnie_monkey
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_Monkey extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2417898",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_Monkey", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["carnie_monkey"],
  });

  static clipGetterSlots = Object.freeze([]);
}
