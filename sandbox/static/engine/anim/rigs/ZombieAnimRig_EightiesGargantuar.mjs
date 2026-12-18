/**
 * ZombieAnimRig_EightiesGargantuar.mjs
 * libPVZ2.so ZombieAnimRig_EightiesGargantuar (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_EightiesGargantuar -> ZombieAnimRig_Gargantuar -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23eca18 (67 virtual slots)
 * Bound Solstice Entities: eighties_gargantuar, eighties_gargantuar_8bit, eighties_gargantuar_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Gargantuar } from "./ZombieAnimRig_Gargantuar.mjs";

export class ZombieAnimRig_EightiesGargantuar extends ZombieAnimRig_Gargantuar {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23eca18",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_EightiesGargantuar", "ZombieAnimRig_Gargantuar", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["eighties_gargantuar", "eighties_gargantuar_8bit", "eighties_gargantuar_template"],
  });

  static clipGetterSlots = Object.freeze([]);
}
