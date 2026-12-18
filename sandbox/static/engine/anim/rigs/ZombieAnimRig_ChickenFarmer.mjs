/**
 * ZombieAnimRig_ChickenFarmer.mjs
 * libPVZ2.so ZombieAnimRig_ChickenFarmer (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_ChickenFarmer -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23cda60 (67 virtual slots)
 * Bound Solstice Entities: chicken_farmer, chicken_farmer_template, foodfight_gobbler_king, turkey_farmer
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_ChickenFarmer extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23cda60",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_ChickenFarmer", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["chicken_farmer", "chicken_farmer_template", "foodfight_gobbler_king", "turkey_farmer"],
  });

  static clipGetterSlots = Object.freeze([]);
}
