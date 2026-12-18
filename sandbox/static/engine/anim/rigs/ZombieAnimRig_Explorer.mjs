/**
 * ZombieAnimRig_Explorer.mjs
 * libPVZ2.so ZombieAnimRig_Explorer (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Explorer -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e87a8 (67 virtual slots)
 * Bound Solstice Entities: explorer, explorer_template, explorer_veteran, explorer_veteran_template, iz_explorer
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_Explorer extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e87a8",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_Explorer", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["explorer", "explorer_template", "explorer_veteran", "explorer_veteran_template", "iz_explorer"],
  });

  static clipGetterSlots = Object.freeze([]);
}
