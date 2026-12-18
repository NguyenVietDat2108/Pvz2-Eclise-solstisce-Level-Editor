/**
 * ZombieAnimRig_TombRaiser.mjs
 * libPVZ2.so ZombieAnimRig_TombRaiser (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_TombRaiser -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ea368 (68 virtual slots)
 * Bound Solstice Entities: tomb_raiser, tomb_raiser_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_TombRaiser extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ea368",
    virtualSlotCount: 68,
    rttiChain: ["ZombieAnimRig_TombRaiser", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["tomb_raiser", "tomb_raiser_template"],
  });

  static clipGetterSlots = Object.freeze([]);
}
