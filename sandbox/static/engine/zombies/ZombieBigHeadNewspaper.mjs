/**
 * ZombieBigHeadNewspaper.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBigHeadNewspaper.
 * RTTI Inheritance: ZombieBigHeadNewspaper -> ZombieModernNewspaper -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f40d8 (207 virtual slots)
 * Bound Solstice Entities: bighead_newspaper
 */
import { ZombieModernNewspaper } from "./ZombieModernNewspaper.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieBigHeadNewspaper extends ZombieModernNewspaper {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f40d8",
    virtualSlotCount: 207,
    rttiChain: ["ZombieBigHeadNewspaper","ZombieModernNewspaper","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["bighead_newspaper"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_ZOMBIE_BIGHEAD_SHOCK","POPANIM_EFFECTS_ZOMBIE_BIGHEAD_ASH"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieBigHeadNewspaper" });
  }
}
