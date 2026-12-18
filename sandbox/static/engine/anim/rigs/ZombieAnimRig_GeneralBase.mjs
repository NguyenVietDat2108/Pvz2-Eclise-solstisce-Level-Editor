/**
 * ZombieAnimRig_GeneralBase.mjs
 * libPVZ2.so ZombieAnimRig_GeneralBase (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_GeneralBase -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23fae28 (69 virtual slots)
 * Bound Solstice Entities: -
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_GeneralBase extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23fae28",
    virtualSlotCount: 69,
    rttiChain: ["ZombieAnimRig_GeneralBase", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
  });

  static clipGetterSlots = Object.freeze([]);
}
