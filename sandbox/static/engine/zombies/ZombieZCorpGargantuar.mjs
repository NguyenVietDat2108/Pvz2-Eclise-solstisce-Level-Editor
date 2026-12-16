/**
 * ZombieZCorpGargantuar.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZCorpGargantuar.
 * RTTI Inheritance: ZombieZCorpGargantuar -> ZombieGargantuar -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24b7d58 (212 virtual slots)
 * Bound Solstice Entities: zcorp_gargantuar
 */
import { ZombieGargantuar } from "./ZombieGargantuar.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieZCorpGargantuar extends ZombieGargantuar {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24b7d58",
    virtualSlotCount: 212,
    rttiChain: ["ZombieZCorpGargantuar","ZombieGargantuar","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["zcorp_gargantuar"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_ZOMBIE_BIGHEAD_SHOCK","POPANIM_EFFECTS_ZOMBIE_BIGHEAD_ASH"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieZCorpGargantuar" });
  }
}
