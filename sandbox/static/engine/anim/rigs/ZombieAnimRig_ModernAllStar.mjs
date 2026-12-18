/**
 * ZombieAnimRig_ModernAllStar.mjs
 * libPVZ2.so ZombieAnimRig_ModernAllStar (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_ModernAllStar -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240ad78 (67 virtual slots)
 * Bound Solstice Entities: beghouled_newspaper, beghouled_newspaper_template, bighead_allstar, iz_allstar, modern_allstar
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_ModernAllStar extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240ad78",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_ModernAllStar", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beghouled_newspaper", "beghouled_newspaper_template", "bighead_allstar", "iz_allstar", "modern_allstar"],
  });

  static clipGetterSlots = Object.freeze([]);
}
