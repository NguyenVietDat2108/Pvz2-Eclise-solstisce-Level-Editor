/**
 * ZombieSolarSageEnlightened.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieSolarSageEnlightened.
 * RTTI Inheritance: ZombieSolarSageEnlightened -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23fff98 (204 virtual slots)
 * Bound Solstice Entities: solarsage_enlightened
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieSolarSageEnlightened extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23fff98",
    virtualSlotCount: 204,
    rttiChain: ["ZombieSolarSageEnlightened","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["solarsage_enlightened"],
    referencedClipsAndEvents: ["OnAnimDone","SpewSunOnAnim"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieSolarSageEnlightened" });
  }
}
