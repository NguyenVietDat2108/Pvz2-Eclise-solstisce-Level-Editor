/**
 * ZombiePirateCannon.mjs
 * Pure ES6 implementation of libPVZ2.so ZombiePirateCannon.
 * RTTI Inheritance: ZombiePirateCannon -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240c0a8 (216 virtual slots)
 * Bound Solstice Entities: cannon, death_cannon, carnie_cannon, cannon_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombiePirateCannon extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240c0a8",
    virtualSlotCount: 216,
    rttiChain: ["ZombiePirateCannon","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["cannon","death_cannon","carnie_cannon","cannon_template"],
    referencedClipsAndEvents: ["coconutcannon","broadside","Play_Zomb_Pirate_Imp_Mvmt_Cannon_Roll","use_action","Play_Zomb_Pirate_Imp_Mvmt_Cannon_Death","Play_PVZ_IMPCannon_PF","final_die"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombiePirateCannon" });
  }
}
