/**
 * ZombieAnimRig_Dodo.mjs
 * libPVZ2.so ZombieAnimRig_Dodo (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Dodo -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24017e8 (67 virtual slots)
 * Bound Solstice Entities: beghouled_iceage, beghouled_iceage_template, iceage_dodo, iceage_dodo_template, iz_dodo, leprachaun_dodo
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_Dodo extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24017e8",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_Dodo", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beghouled_iceage", "beghouled_iceage_template", "iceage_dodo", "iceage_dodo_template", "iz_dodo", "leprachaun_dodo"],
  });

  static clipGetterSlots = Object.freeze([]);
}
