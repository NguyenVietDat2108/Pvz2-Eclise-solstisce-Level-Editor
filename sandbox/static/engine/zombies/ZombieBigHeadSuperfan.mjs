/**
 * ZombieBigHeadSuperfan.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBigHeadSuperfan.
 * RTTI Inheritance: ZombieBigHeadSuperfan -> ZombieModernSuperfanImp -> ZombieImp -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f4e80 (230 virtual slots)
 * Bound Solstice Entities: bighead_superfan
 */
import { ZombieModernSuperfanImp } from "./ZombieModernSuperfanImp.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieBigHeadSuperfan extends ZombieModernSuperfanImp {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f4e80",
    virtualSlotCount: 230,
    rttiChain: ["ZombieBigHeadSuperfan","ZombieModernSuperfanImp","ZombieImp","ZombieBasic","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["bighead_superfan"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_ZOMBIE_BIGHEAD_IMP_SHOCK","POPANIM_EFFECTS_ZOMBIE_BIGHEAD_IMP_ASH"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieBigHeadSuperfan" });
  }
}
