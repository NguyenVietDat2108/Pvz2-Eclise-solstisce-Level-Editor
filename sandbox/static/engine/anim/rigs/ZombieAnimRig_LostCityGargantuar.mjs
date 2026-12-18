/**
 * ZombieAnimRig_LostCityGargantuar.mjs
 * libPVZ2.so ZombieAnimRig_LostCityGargantuar (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_LostCityGargantuar -> ZombieAnimRig_Gargantuar -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24061d8 (67 virtual slots)
 * Bound Solstice Entities: lostcity_gargantuar, lostcity_gargantuar_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Gargantuar } from "./ZombieAnimRig_Gargantuar.mjs";

export class ZombieAnimRig_LostCityGargantuar extends ZombieAnimRig_Gargantuar {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24061d8",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_LostCityGargantuar", "ZombieAnimRig_Gargantuar", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["lostcity_gargantuar", "lostcity_gargantuar_template"],
  });

  static clipGetterSlots = Object.freeze([]);
}
