/**
 * ZombieZombossMech_Eighties.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZombossMech_Eighties.
 * RTTI Inheritance: ZombieZombossMech_Eighties -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ee528 (253 virtual slots)
 * Bound Solstice Entities: zombossmech_eighties, zombossmech_eighties2, zombossmech_eighties_rift, zombossmech_eighties_battlez, zombossmech_modern_eighties
 */
import { ZombieZombossMech } from "./ZombieZombossMech.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieZombossMech_Eighties extends ZombieZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ee528",
    virtualSlotCount: 253,
    rttiChain: ["ZombieZombossMech_Eighties","ZombieZombossMech","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["zombossmech_eighties","zombossmech_eighties2","zombossmech_eighties_rift","zombossmech_eighties_battlez","zombossmech_modern_eighties"],
    referencedClipsAndEvents: ["stage_intro","POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_ZOMBOSS_BANDMEMBERS","intro","damage_state_1","damage_state_2","damage_state_3","damage_state_4","damage_state_5","l'f","Play_Zomb_Eighties_Zomboss_Stun_Start","Play_Zomb_Eighties_Zomboss_Stun_End","Play_Eighties_Genre_Transition_None"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieZombossMech_Eighties" });
  }
}
