/**
 * ZombieCarnieDove.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieCarnieDove.
 * RTTI Inheritance: ZombieCarnieDove -> ZombiePirateParrot -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2418548 (223 virtual slots)
 * Bound Solstice Entities: parrotrousle_parrot, carnie_dove
 */
import { ZombiePirateParrot } from "./ZombiePirateParrot.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieCarnieDove extends ZombiePirateParrot {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2418548",
    virtualSlotCount: 223,
    rttiChain: ["ZombieCarnieDove","ZombiePirateParrot","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["parrotrousle_parrot","carnie_dove"],
    referencedClipsAndEvents: ["POPANIM_ZOMBIE_CHICKEN","feather_burst","Play_Bird_Explo"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieCarnieDove" });
  }
}
