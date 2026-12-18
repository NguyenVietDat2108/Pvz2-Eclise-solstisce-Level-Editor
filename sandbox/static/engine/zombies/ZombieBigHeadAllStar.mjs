/**
 * ZombieBigHeadAllStar.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBigHeadAllStar.
 * RTTI Inheritance: ZombieBigHeadAllStar -> ZombieModernAllStar -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f2498 (213 virtual slots)
 * Bound Solstice Entities: bighead_allstar
 */
import { ZombieModernAllStar } from "./ZombieModernAllStar.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieBigHeadAllStar extends ZombieModernAllStar {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f2498",
    virtualSlotCount: 213,
    rttiChain: ["ZombieBigHeadAllStar","ZombieModernAllStar","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["bighead_allstar"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_ZOMBIE_BIGHEAD_SHOCK","POPANIM_EFFECTS_ZOMBIE_BIGHEAD_ASH"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieBigHeadAllStar" });
  }
}
