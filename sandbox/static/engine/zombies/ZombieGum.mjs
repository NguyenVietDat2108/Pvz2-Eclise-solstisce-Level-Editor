/**
 * ZombieGum.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieGum.
 * RTTI Inheritance: ZombieGum -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d4bd0 (210 virtual slots)
 * Bound Solstice Entities: gum
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieGum extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d4bd0",
    virtualSlotCount: 210,
    rttiChain: ["ZombieGum","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["gum"],
    referencedClipsAndEvents: ["animation","animation2"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieGum" });
  }
}
