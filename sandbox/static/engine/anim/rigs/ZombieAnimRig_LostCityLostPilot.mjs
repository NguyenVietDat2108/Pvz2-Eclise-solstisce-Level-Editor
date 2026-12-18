/**
 * ZombieAnimRig_LostCityLostPilot.mjs
 * libPVZ2.so ZombieAnimRig_LostCityLostPilot (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_LostCityLostPilot -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2408758 (67 virtual slots)
 * Bound Solstice Entities: lostcity_lostpilot, lostcity_lostpilot_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_LostCityLostPilot extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2408758",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_LostCityLostPilot", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["lostcity_lostpilot", "lostcity_lostpilot_template"],
  });

  static clipGetterSlots = Object.freeze([]);
}
