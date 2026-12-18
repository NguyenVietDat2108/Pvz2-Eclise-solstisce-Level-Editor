/**
 * ZombieAnimRig_ZCorpImp.mjs
 * libPVZ2.so ZombieAnimRig_ZCorpImp (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_ZCorpImp -> ZombieAnimRig_Imp -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24128a8 (90 virtual slots)
 * Bound Solstice Entities: zcorp_imp
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Imp } from "./ZombieAnimRig_Imp.mjs";

export class ZombieAnimRig_ZCorpImp extends ZombieAnimRig_Imp {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24128a8",
    virtualSlotCount: 90,
    rttiChain: ["ZombieAnimRig_ZCorpImp", "ZombieAnimRig_Imp", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["zcorp_imp"],
  });

  static clipGetterSlots = Object.freeze([]);
}
