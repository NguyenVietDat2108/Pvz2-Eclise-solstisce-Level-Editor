/**
 * ZombieAnimRig_DarkImp.mjs
 * libPVZ2.so ZombieAnimRig_DarkImp (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_DarkImp -> ZombieAnimRig_Imp -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2421aa0 (90 virtual slots)
 * Bound Solstice Entities: beach_imp, beach_imp_template, dark_imp, dark_imp_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Imp } from "./ZombieAnimRig_Imp.mjs";

export class ZombieAnimRig_DarkImp extends ZombieAnimRig_Imp {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2421aa0",
    virtualSlotCount: 90,
    rttiChain: ["ZombieAnimRig_DarkImp", "ZombieAnimRig_Imp", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beach_imp", "beach_imp_template", "dark_imp", "dark_imp_template"],
  });

  static clipGetterSlots = Object.freeze([]);
}
