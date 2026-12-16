/**
 * ZombieLostCityLostPilot.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieLostCityLostPilot.
 * RTTI Inheritance: ZombieLostCityLostPilot -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2407fc8 (230 virtual slots)
 * Bound Solstice Entities: lostcity_lostpilot, lostcity_lostpilot_template
 */
import { ZombieWithActions } from "./ZombieWithActions.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieLostCityLostPilot extends ZombieWithActions {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2407fc8",
    virtualSlotCount: 230,
    rttiChain: ["ZombieLostCityLostPilot","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["lostcity_lostpilot","lostcity_lostpilot_template"],
    referencedClipsAndEvents: ["blover","onHangStartCompleted","onHangCutCompleted"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieLostCityLostPilot" });
  }
}
