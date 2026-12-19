/**
 * ZombieAnimRig_Weasel.mjs
 * libPVZ2.so ZombieAnimRig_Weasel (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Weasel -> ZombieAnimRig_Chicken -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23dd568 (67 virtual slots)
 * Bound Solstice Entities: iceage_weasel, iceage_weasel_template, iz_weasel
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Chicken } from "./ZombieAnimRig_Chicken.mjs";

export class ZombieAnimRig_Weasel extends ZombieAnimRig_Chicken {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23dd568",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_Weasel", "ZombieAnimRig_Chicken", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["iceage_weasel", "iceage_weasel_template", "iz_weasel"],
  });

  static clipGetterSlots = Object.freeze([59, 61]);

  // ZombieAnimRig_Weasel::vfunc_59 @ 0xae96a8
  getZombieWalkClipName(stateCtx, pam) {
    return "walk";
  }

  // ZombieAnimRig_Weasel::vfunc_61 @ 0xae96cc
  getZombieEatClipName(stateCtx, pam) {
    return "EAT_LOOP";
  }
}
