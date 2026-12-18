/**
 * ZombieAnimRig_EightiesGlitter.mjs
 * libPVZ2.so ZombieAnimRig_EightiesGlitter (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_EightiesGlitter -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ed018 (67 virtual slots)
 * Bound Solstice Entities: eighties_glitter, eighties_glitter_8bit, eighties_glitter_template, protect_glitter
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_EightiesGlitter extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ed018",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_EightiesGlitter", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["eighties_glitter", "eighties_glitter_8bit", "eighties_glitter_template", "protect_glitter"],
  });

  static clipGetterSlots = Object.freeze([]);
}
