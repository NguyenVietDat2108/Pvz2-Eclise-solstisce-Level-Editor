/**
 * ZombiePet.mjs
 * Pure ES6 implementation of libPVZ2.so ZombiePet.
 * RTTI Inheritance: ZombiePet -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f8748 (204 virtual slots)
 * Bound Solstice Entities: dummy, pet, lostcity_armor2_hatstand
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombiePet extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f8748",
    virtualSlotCount: 204,
    rttiChain: ["ZombiePet","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["dummy","pet","lostcity_armor2_hatstand"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombiePet" });
  }
}
