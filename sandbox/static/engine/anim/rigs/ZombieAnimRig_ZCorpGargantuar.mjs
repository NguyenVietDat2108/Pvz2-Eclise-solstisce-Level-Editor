/**
 * ZombieAnimRig_ZCorpGargantuar.mjs
 * libPVZ2.so ZombieAnimRig_ZCorpGargantuar (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_ZCorpGargantuar -> ZombieAnimRig_Gargantuar -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24b7ad8 (67 virtual slots)
 * Bound Solstice Entities: zcorp_gargantuar
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Gargantuar } from "./ZombieAnimRig_Gargantuar.mjs";

export class ZombieAnimRig_ZCorpGargantuar extends ZombieAnimRig_Gargantuar {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24b7ad8",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_ZCorpGargantuar", "ZombieAnimRig_Gargantuar", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["zcorp_gargantuar"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_ZCorpGargantuar::vfunc_44 @ 0x129d984
  getZombieHeadParticleType() {
    return "particle_head";
  }

  // ZombieAnimRig_ZCorpGargantuar::vfunc_55 @ 0x129d9b4
  getZombieHeadDropLayers() {
    return Object.freeze([
      "Zombie_Corporate_Gargantuar_Head",
    ]);
  }
}
