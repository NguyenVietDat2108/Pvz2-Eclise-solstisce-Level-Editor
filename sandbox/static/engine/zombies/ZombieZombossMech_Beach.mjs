/**
 * ZombieZombossMech_Beach.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZombossMech_Beach.
 * RTTI Inheritance: ZombieZombossMech_Beach -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ccfb8 (256 virtual slots)
 * Bound Solstice Entities: zombossmech_beach, zombossmech_beach_rift, zombossmech_beach2, zombossmech_modern_beach
 */
import { ZombieZombossMech } from "./ZombieZombossMech.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieZombossMech_Beach extends ZombieZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ccfb8",
    virtualSlotCount: 256,
    rttiChain: ["ZombieZombossMech_Beach","ZombieZombossMech","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["zombossmech_beach","zombossmech_beach_rift","zombossmech_beach2","zombossmech_modern_beach"],
    referencedClipsAndEvents: ["submerged","emerged","ZombieBeachSurfer","tanglekelp","ZombossFanPullActionHandler","Play_Zomb_Beach_Zomboss_Stun_Stop","onTangleKelpStunAnimDone","onTangleKelpStunEndAnimDone","Play_Zomb_Beach_Zomboss_Tangled_Off"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieZombossMech_Beach" });
  }
}
