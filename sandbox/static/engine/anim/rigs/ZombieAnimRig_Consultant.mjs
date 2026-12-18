/**
 * ZombieAnimRig_Consultant.mjs
 * libPVZ2.so ZombieAnimRig_Consultant (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Consultant -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2413ae8 (67 virtual slots)
 * Bound Solstice Entities: boss_mover, consultant_template, zcorp_consultant
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_Consultant extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2413ae8",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_Consultant", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["boss_mover", "consultant_template", "zcorp_consultant"],
  });

  static clipGetterSlots = Object.freeze([]);
}
