/**
 * ZombieAnimRig_EightiesMC.mjs
 * libPVZ2.so ZombieAnimRig_EightiesMC (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_EightiesMC -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ed338 (67 virtual slots)
 * Bound Solstice Entities: eighties_mc, eighties_mc_8bit, eighties_mc_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_EightiesMC extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ed338",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_EightiesMC", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["eighties_mc", "eighties_mc_8bit", "eighties_mc_template"],
  });

  static clipGetterSlots = Object.freeze([]);
}
