/**
 * ZombieAnimRig_PirateCannon.mjs
 * libPVZ2.so ZombieAnimRig_PirateCannon (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_PirateCannon -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d7420 (67 virtual slots)
 * Bound Solstice Entities: cannon, cannon_template, carnie_cannon, death_cannon
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_PirateCannon extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d7420",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_PirateCannon", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["cannon", "cannon_template", "carnie_cannon", "death_cannon"],
  });

  static clipGetterSlots = Object.freeze([55]);

  // ZombieAnimRig_PirateCannon::vfunc_55 @ 0xbc8d98
  getZombieHeadDropLayers(stateCtx, pam) {
    return ["zombie_imp_skull", "zombie_imp_jaw"];
  }
}
