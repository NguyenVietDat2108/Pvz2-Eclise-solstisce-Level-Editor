/**
 * ZombieZombossMech_Egypt.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZombossMech_Egypt.
 * RTTI Inheritance: ZombieZombossMech_Egypt -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ea698 (253 virtual slots)
 * Bound Solstice Entities: zombossmech_egypt, zombossmech_egypt2, zombossmech_egypt_battlez, zombossmech_egypt_rift, zombossmech_modern_egypt
 */
import { ZombieZombossMech } from "./ZombieZombossMech.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieZombossMech_Egypt extends ZombieZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ea698",
    virtualSlotCount: 253,
    rttiChain: ["ZombieZombossMech_Egypt","ZombieZombossMech","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["zombossmech_egypt","zombossmech_egypt2","zombossmech_egypt_battlez","zombossmech_egypt_rift","zombossmech_modern_egypt"],
    referencedClipsAndEvents: ["Play_Zomb_Egypt_Zomboss_Attack_Projectile_Impact"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieZombossMech_Egypt" });
  }
}
