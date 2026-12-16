/**
 * ZombieZombossMech_Future.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZombossMech_Future.
 * RTTI Inheritance: ZombieZombossMech_Future -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f1b18 (253 virtual slots)
 * Bound Solstice Entities: zombossmech_modern1, zombossmech_future, zombossmech_future2, zombossmech_future_battlez, zombossmech_future_rift, zombossmech_modern_future
 */
import { ZombieZombossMech } from "./ZombieZombossMech.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieZombossMech_Future extends ZombieZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f1b18",
    virtualSlotCount: 253,
    rttiChain: ["ZombieZombossMech_Future","ZombieZombossMech","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["zombossmech_modern1","zombossmech_future","zombossmech_future2","zombossmech_future_battlez","zombossmech_future_rift","zombossmech_modern_future"],
    referencedClipsAndEvents: ["Play_Zomb_Future_Zomboss_Attack_Projectile_Impact"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieZombossMech_Future" });
  }
}
