/**
 * ZombieMechFootball.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieMechFootball.
 * RTTI Inheritance: ZombieMechFootball -> ZombieMech -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d2db0 (210 virtual slots)
 * Bound Solstice Entities: football_mech, football_mech_template
 */
import { ZombieMech } from "./ZombieMech.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieMechFootball extends ZombieMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d2db0",
    virtualSlotCount: 210,
    rttiChain: ["ZombieMechFootball","ZombieMech","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["football_mech","football_mech_template"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieMechFootball" });
  }
}
