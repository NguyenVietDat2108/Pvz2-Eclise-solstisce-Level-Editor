/**
 * ZombieAnimRig_ZcorpRacerZombie.mjs
 * libPVZ2.so ZombieAnimRig_ZcorpRacerZombie (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_ZcorpRacerZombie -> ZombieAnimRig_Imp -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2415a08 (90 virtual slots)
 * Bound Solstice Entities: zcorp_racer
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Imp } from "./ZombieAnimRig_Imp.mjs";

export class ZombieAnimRig_ZcorpRacerZombie extends ZombieAnimRig_Imp {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2415a08",
    virtualSlotCount: 90,
    rttiChain: ["ZombieAnimRig_ZcorpRacerZombie", "ZombieAnimRig_Imp", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["zcorp_racer"],
  });

  static clipGetterSlots = Object.freeze([]);
}
