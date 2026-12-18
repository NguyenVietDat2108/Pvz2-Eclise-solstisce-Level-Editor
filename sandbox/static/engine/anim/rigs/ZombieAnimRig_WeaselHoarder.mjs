/**
 * ZombieAnimRig_WeaselHoarder.mjs
 * libPVZ2.so ZombieAnimRig_WeaselHoarder (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_WeaselHoarder -> ZombieAnimRig_ChickenFarmer -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23de648 (67 virtual slots)
 * Bound Solstice Entities: iceage_weaselhoarder, iceage_weaselhoarder_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_ChickenFarmer } from "./ZombieAnimRig_ChickenFarmer.mjs";

export class ZombieAnimRig_WeaselHoarder extends ZombieAnimRig_ChickenFarmer {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23de648",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_WeaselHoarder", "ZombieAnimRig_ChickenFarmer", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["iceage_weaselhoarder", "iceage_weaselhoarder_template"],
  });

  static clipGetterSlots = Object.freeze([]);
}
