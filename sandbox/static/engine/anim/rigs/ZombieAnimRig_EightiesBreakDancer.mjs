/**
 * ZombieAnimRig_EightiesBreakDancer.mjs
 * libPVZ2.so ZombieAnimRig_EightiesBreakDancer (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_EightiesBreakDancer -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ec458 (67 virtual slots)
 * Bound Solstice Entities: eighties_breakdancer, eighties_breakdancer_8bit, eighties_breakdancer_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_EightiesBreakDancer extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ec458",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_EightiesBreakDancer", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["eighties_breakdancer", "eighties_breakdancer_8bit", "eighties_breakdancer_template"],
  });

  static clipGetterSlots = Object.freeze([]);
}
