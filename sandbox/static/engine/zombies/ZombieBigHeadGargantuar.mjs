/**
 * ZombieBigHeadGargantuar.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBigHeadGargantuar.
 * RTTI Inheritance: ZombieBigHeadGargantuar -> ZombieGargantuar -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f6bd8 (212 virtual slots)
 * Bound Solstice Entities: bighead_gargantuar
 */
import { ZombieGargantuar } from "./ZombieGargantuar.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieBigHeadGargantuar extends ZombieGargantuar {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f6bd8",
    virtualSlotCount: 212,
    rttiChain: ["ZombieBigHeadGargantuar","ZombieGargantuar","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["bighead_gargantuar"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_ZOMBIE_BIGHEAD_GARGANTUAR_SHOCK","POPANIM_EFFECTS_ZOMBIE_BIGHEAD_GARGANTUAR_ASH"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieBigHeadGargantuar" });
  }
}
