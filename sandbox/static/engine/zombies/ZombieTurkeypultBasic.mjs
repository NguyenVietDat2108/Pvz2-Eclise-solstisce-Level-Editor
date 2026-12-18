/**
 * ZombieTurkeypultBasic.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieTurkeypultBasic.
 * RTTI Inheritance: ZombieTurkeypultBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ff8d8 (204 virtual slots)
 * Bound Solstice Entities: turkeypult_basic, turkeypult_turkzilla
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieTurkeypultBasic extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ff8d8",
    virtualSlotCount: 204,
    rttiChain: ["ZombieTurkeypultBasic","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["turkeypult_basic","turkeypult_turkzilla"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieTurkeypultBasic" });
  }
}
