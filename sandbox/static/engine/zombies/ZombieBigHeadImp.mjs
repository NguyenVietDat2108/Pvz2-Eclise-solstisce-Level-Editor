/**
 * ZombieBigHeadImp.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBigHeadImp.
 * RTTI Inheritance: ZombieBigHeadImp -> ZombieImp -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f5d98 (227 virtual slots)
 * Bound Solstice Entities: bighead_imp
 */
import { ZombieImp } from "./ZombieImp.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieBigHeadImp extends ZombieImp {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f5d98",
    virtualSlotCount: 227,
    rttiChain: ["ZombieBigHeadImp","ZombieImp","ZombieBasic","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["bighead_imp"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_ZOMBIE_BIGHEAD_IMP_SHOCK","POPANIM_EFFECTS_ZOMBIE_BIGHEAD_IMP_ASH"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieBigHeadImp" });
  }
}
