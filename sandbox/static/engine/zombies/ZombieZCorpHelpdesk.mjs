/**
 * ZombieZCorpHelpdesk.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZCorpHelpdesk.
 * RTTI Inheritance: ZombieZCorpHelpdesk -> ZombieLostCityLostPilot -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2413ea8 (233 virtual slots)
 * Bound Solstice Entities: zcorp_helpdesk
 */
import { ZombieLostCityLostPilot } from "./ZombieLostCityLostPilot.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieZCorpHelpdesk extends ZombieLostCityLostPilot {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2413ea8",
    virtualSlotCount: 233,
    rttiChain: ["ZombieZCorpHelpdesk","ZombieLostCityLostPilot","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["zcorp_helpdesk"],
    referencedClipsAndEvents: ["Laptop","use_action","THROW","zombie_laptop_dmg2","onDiscardLaptopComplete"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieZCorpHelpdesk" });
  }
}
