/**
 * ZombieAnimRig_SummerImp.mjs
 * libPVZ2.so ZombieAnimRig_SummerImp (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_SummerImp -> ZombieAnimRig_FutureImp -> ZombieAnimRig_Imp -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23efc58 (90 virtual slots)
 * Bound Solstice Entities: summer_imp
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_FutureImp } from "./ZombieAnimRig_FutureImp.mjs";

export class ZombieAnimRig_SummerImp extends ZombieAnimRig_FutureImp {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23efc58",
    virtualSlotCount: 90,
    rttiChain: ["ZombieAnimRig_SummerImp", "ZombieAnimRig_FutureImp", "ZombieAnimRig_Imp", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["summer_imp"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_SummerImp::vfunc_55 @ 0xb43044
  getZombieHeadDropLayers() {
    // libSnowie sub_9d540 inline-hooks sub_9dbedc for ActionEventSubSystem clip remaps.
    // Returns cached vector of SummerImp head-drop layers.
    return [
      "zombie_imp_skull",
      "hotdog_layered_head",
      "zombie_imp_jaw",
      "hotdog_head",
    ];
  }
}
