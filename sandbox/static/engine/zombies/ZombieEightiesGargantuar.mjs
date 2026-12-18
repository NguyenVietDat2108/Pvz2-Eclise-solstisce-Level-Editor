/**
 * ZombieEightiesGargantuar.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieEightiesGargantuar.
 * RTTI Inheritance: ZombieEightiesGargantuar -> ZombieGargantuar -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d0da0 (212 virtual slots)
 * Bound Solstice Entities: eighties_gargantuar, eighties_gargantuar_8bit, eighties_gargantuar_template
 */
import { ZombieGargantuar } from "./ZombieGargantuar.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieEightiesGargantuar extends ZombieGargantuar {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d0da0",
    virtualSlotCount: 212,
    rttiChain: ["ZombieEightiesGargantuar","ZombieGargantuar","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["eighties_gargantuar","eighties_gargantuar_8bit","eighties_gargantuar_template"],
    referencedClipsAndEvents: ["smash_left","smash_righ"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieEightiesGargantuar" });
  }
}
