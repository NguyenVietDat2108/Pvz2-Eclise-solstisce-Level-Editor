/**
 * ZombieBigHeadBasic.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBigHeadBasic.
 * RTTI Inheritance: ZombieBigHeadBasic -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f6508 (206 virtual slots)
 * Bound Solstice Entities: bighead_flag, bighead, bighead_armor1, bighead_armor2, lostcity_armor1_hatstand
 */
import { ZombieBasic } from "./ZombieBasic.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieBigHeadBasic extends ZombieBasic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f6508",
    virtualSlotCount: 206,
    rttiChain: ["ZombieBigHeadBasic","ZombieBasic","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["bighead_flag","bighead","bighead_armor1","bighead_armor2","lostcity_armor1_hatstand"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_ZOMBIE_BIGHEAD_SHOCK","POPANIM_EFFECTS_ZOMBIE_BIGHEAD_ASH"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieBigHeadBasic" });
  }
}
