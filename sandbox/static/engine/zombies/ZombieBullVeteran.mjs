/**
 * ZombieBullVeteran.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBullVeteran.
 * RTTI Inheritance: ZombieBullVeteran -> ZombieBull -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23dbe28 (220 virtual slots)
 * Bound Solstice Entities: west_bull_veteran
 */
import { ZombieBull } from "./ZombieBull.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieBullVeteran extends ZombieBull {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23dbe28",
    virtualSlotCount: 220,
    rttiChain: ["ZombieBullVeteran","ZombieBull","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["west_bull_veteran"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieBullVeteran" });
  }
}
