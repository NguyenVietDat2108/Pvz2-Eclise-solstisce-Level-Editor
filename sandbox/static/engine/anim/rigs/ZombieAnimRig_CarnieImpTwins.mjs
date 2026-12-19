/**
 * ZombieAnimRig_CarnieImpTwins.mjs
 * libPVZ2.so ZombieAnimRig_CarnieImpTwins (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_CarnieImpTwins -> ZombieAnimRig_Imp -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24164b8 (90 virtual slots)
 * Bound Solstice Entities: barrel_basic, barrel_basic_template, barrel_bucket, barrel_bucket_template, barrel_cannon, barrel_cannon_template, barrel_cone, barrel_cone_template, carnie_imp_split, carnie_imp_twins
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Imp } from "./ZombieAnimRig_Imp.mjs";

export class ZombieAnimRig_CarnieImpTwins extends ZombieAnimRig_Imp {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24164b8",
    virtualSlotCount: 90,
    rttiChain: ["ZombieAnimRig_CarnieImpTwins", "ZombieAnimRig_Imp", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["barrel_basic", "barrel_basic_template", "barrel_bucket", "barrel_bucket_template", "barrel_cannon", "barrel_cannon_template", "barrel_cone", "barrel_cone_template", "carnie_imp_split", "carnie_imp_twins"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_CarnieImpTwins::vfunc_55 @ 0xbf30dc
  getZombieHeadDropLayers() {
    // Inherited helper sub_9dbedc is inline-hooked by libSnowie sub_9d540.
    return Object.freeze([
      "zombie_imp_skull",
      "zombie_imp_jaw",
      "_zombie_imp_head_top",
    ]);
  }
}
