/**
 * ZombieZombossMech.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZombossMech.
 * RTTI Inheritance: ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d3bd8 (253 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieWithActions } from "./ZombieWithActions.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieZombossMech extends ZombieWithActions {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d3bd8",
    virtualSlotCount: 253,
    rttiChain: ["ZombieZombossMech","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["springbean","spikeweed","spikerock","POPANIM_EFFECTS_ZOMBOSS_TELEPORTATION_BALL","stomp_high","stomp_low","onIntroAnimDone","Set_Switch_Zomboss_Wave_1","onStunAnimDone","onStunEndAnimDone","Set_Switch_Zomboss_Wave_%d","stageChangePlaying","blowChunks","Play_Zomb_Global_Zomboss_Damage_Impact"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieZombossMech" });
  }
}
