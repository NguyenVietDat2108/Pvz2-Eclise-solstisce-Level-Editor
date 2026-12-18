/**
 * ZombieAnimRig_ZoybeanPodGargantuar.mjs
 * libPVZ2.so ZombieAnimRig_ZoybeanPodGargantuar (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_ZoybeanPodGargantuar -> ZombieAnimRig_Gargantuar -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23fefd8 (67 virtual slots)
 * Bound Solstice Entities: zoybeanpod_gargantuar
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Gargantuar } from "./ZombieAnimRig_Gargantuar.mjs";

export class ZombieAnimRig_ZoybeanPodGargantuar extends ZombieAnimRig_Gargantuar {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23fefd8",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_ZoybeanPodGargantuar", "ZombieAnimRig_Gargantuar", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["zoybeanpod_gargantuar"],
  });

  static clipGetterSlots = Object.freeze([]);
}
