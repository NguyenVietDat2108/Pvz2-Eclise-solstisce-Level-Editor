/**
 * ZombieAnimRig_ZCorpHelpdesk.mjs
 * libPVZ2.so ZombieAnimRig_ZCorpHelpdesk (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_ZCorpHelpdesk -> ZombieAnimRig_LostCityLostPilot -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2414648 (67 virtual slots)
 * Bound Solstice Entities: zcorp_helpdesk
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_LostCityLostPilot } from "./ZombieAnimRig_LostCityLostPilot.mjs";

export class ZombieAnimRig_ZCorpHelpdesk extends ZombieAnimRig_LostCityLostPilot {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2414648",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_ZCorpHelpdesk", "ZombieAnimRig_LostCityLostPilot", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["zcorp_helpdesk"],
  });

  static clipGetterSlots = Object.freeze([]);
}
