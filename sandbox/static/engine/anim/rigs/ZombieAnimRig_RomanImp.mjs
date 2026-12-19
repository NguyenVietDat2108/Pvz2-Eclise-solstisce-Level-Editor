/**
 * ZombieAnimRig_RomanImp.mjs
 * libPVZ2.so ZombieAnimRig_RomanImp (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_RomanImp -> ZombieAnimRig_Imp -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2410f28 (90 virtual slots)
 * Bound Solstice Entities: roman_ballista, roman_imp
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Imp } from "./ZombieAnimRig_Imp.mjs";

// libSnowie sub_9d540 inline-hooks sub_9dbedc for clip remap on ZombieAnimRig_RomanImp family.
const ROMAN_IMP_HEAD_DROP_LAYERS = Object.freeze([
  "zombie_imp_skull",
  "zombie_imp_jaw",
  "imp_roman_helm_back",
  "zombie_roman_imp_helm_jaw",
]);

export class ZombieAnimRig_RomanImp extends ZombieAnimRig_Imp {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2410f28",
    virtualSlotCount: 90,
    rttiChain: ["ZombieAnimRig_RomanImp", "ZombieAnimRig_Imp", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["roman_ballista", "roman_imp"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_RomanImp::vfunc_55 @ 0xbe0dbc
  getZombieHeadDropLayers() {
    // libSnowie sub_9d540 noted for RomanImp ActionEventSubSystem hook compatibility.
    return ROMAN_IMP_HEAD_DROP_LAYERS;
  }
}
