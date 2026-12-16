/**
 * ZombieZombossMech_Dino.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZombossMech_Dino.
 * RTTI Inheritance: ZombieZombossMech_Dino -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23cee58 (253 virtual slots)
 * Bound Solstice Entities: zombossmech_dino, zombossmech_dino2, zombossmech_dino_battlez, zombossmech_dino_rift, zombossmech_modern_dino
 */
import { ZombieZombossMech } from "./ZombieZombossMech.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieZombossMech_Dino extends ZombieZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23cee58",
    virtualSlotCount: 253,
    rttiChain: ["ZombieZombossMech_Dino","ZombieZombossMech","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["zombossmech_dino","zombossmech_dino2","zombossmech_dino_battlez","zombossmech_dino_rift","zombossmech_modern_dino"],
    referencedClipsAndEvents: ["hit_ground","Play_Zomb_Egypt_Zomboss_Attack_Projectile_Impact"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieZombossMech_Dino" });
  }
}
