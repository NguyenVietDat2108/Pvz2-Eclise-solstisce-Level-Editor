/**
 * ZombieCarnieMonkey.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieCarnieMonkey.
 * RTTI Inheritance: ZombieCarnieMonkey -> ZombieChicken -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24171d8 (205 virtual slots)
 * Bound Solstice Entities: carnie_monkey
 */
import { ZombieChicken } from "./ZombieChicken.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieCarnieMonkey extends ZombieChicken {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24171d8",
    virtualSlotCount: 205,
    rttiChain: ["ZombieCarnieMonkey","ZombieChicken","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["carnie_monkey"],
    referencedClipsAndEvents: ["Play_LightningReed_Electrocute_PF","onAnimationDone"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieCarnieMonkey" });
  }
}
