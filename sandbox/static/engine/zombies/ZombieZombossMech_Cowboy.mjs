/**
 * ZombieZombossMech_Cowboy.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZombossMech_Cowboy.
 * RTTI Inheritance: ZombieZombossMech_Cowboy -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e11d8 (253 virtual slots)
 * Bound Solstice Entities: zombossmech_cowboy, zombossmech_cowboy2, zombossmech_cowboy_battlez, zombossmech_cowboy_rift, zombossmech_modern_cowboy
 */
import { ZombieZombossMech } from "./ZombieZombossMech.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieZombossMech_Cowboy extends ZombieZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e11d8",
    virtualSlotCount: 253,
    rttiChain: ["ZombieZombossMech_Cowboy","ZombieZombossMech","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["zombossmech_cowboy","zombossmech_cowboy2","zombossmech_cowboy_battlez","zombossmech_cowboy_rift","zombossmech_modern_cowboy"],
    referencedClipsAndEvents: ["Play_Zomb_WildWest_Zomboss_Attack_Projectile_Impact"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieZombossMech_Cowboy" });
  }
}
