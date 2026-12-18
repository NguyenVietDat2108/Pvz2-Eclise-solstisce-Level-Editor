/**
 * ZombieCarnieGrinderhead.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieCarnieGrinderhead.
 * RTTI Inheritance: ZombieCarnieGrinderhead -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24167f8 (206 virtual slots)
 * Bound Solstice Entities: carnie_armor4
 */
import { ZombieBasic } from "./ZombieBasic.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieCarnieGrinderhead extends ZombieBasic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24167f8",
    virtualSlotCount: 206,
    rttiChain: ["ZombieCarnieGrinderhead","ZombieBasic","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["carnie_armor4"],
    referencedClipsAndEvents: ["carnie_monkey","Play_Zomb_Carnival_Grinder_Walk_Monkey_Up","monkey_up","Play_Zomb_Carnival_Grinder_Eat_Monkey_Up","monkey_down","Play_Zomb_Carnival_Grinder_Eat_Monkey_Down"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieCarnieGrinderhead" });
  }
}
