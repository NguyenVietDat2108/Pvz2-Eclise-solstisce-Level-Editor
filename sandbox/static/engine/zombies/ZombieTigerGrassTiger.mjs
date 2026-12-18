/**
 * ZombieTigerGrassTiger.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieTigerGrassTiger.
 * RTTI Inheritance: ZombieTigerGrassTiger -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2400658 (207 virtual slots)
 * Bound Solstice Entities: tigergrass_tiger
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieTigerGrassTiger extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2400658",
    virtualSlotCount: 207,
    rttiChain: ["ZombieTigerGrassTiger","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["tigergrass_tiger"],
    referencedClipsAndEvents: ["swipe"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieTigerGrassTiger" });
  }
}
