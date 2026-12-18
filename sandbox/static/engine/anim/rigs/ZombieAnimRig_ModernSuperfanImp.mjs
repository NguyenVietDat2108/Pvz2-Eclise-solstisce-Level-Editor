/**
 * ZombieAnimRig_ModernSuperfanImp.mjs
 * libPVZ2.so ZombieAnimRig_ModernSuperfanImp (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_ModernSuperfanImp -> ZombieAnimRig_Imp -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240b638 (90 virtual slots)
 * Bound Solstice Entities: bighead_superfan, lunar_superfanimp, modern_superfanimp, modern_superfanimp_template, superfanimp_template1, superfanimp_template2, superfanimp_template3
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Imp } from "./ZombieAnimRig_Imp.mjs";

export class ZombieAnimRig_ModernSuperfanImp extends ZombieAnimRig_Imp {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240b638",
    virtualSlotCount: 90,
    rttiChain: ["ZombieAnimRig_ModernSuperfanImp", "ZombieAnimRig_Imp", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["bighead_superfan", "lunar_superfanimp", "modern_superfanimp", "modern_superfanimp_template", "superfanimp_template1", "superfanimp_template2", "superfanimp_template3"],
  });

  static clipGetterSlots = Object.freeze([]);
}
