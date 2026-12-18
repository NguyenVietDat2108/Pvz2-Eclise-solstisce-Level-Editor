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
    rttiChain: [
      "ZombieZCorpGargantuar",
      "ZombieGargantuar",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["zcorp_gargantuar"],
    referencedClipsAndEvents: [
      "idle",
      "walk",
      "eat",
      "smash_left",
      "fire",
      "cannon_fire",
      "die",
      "particles",
      "particle_head",
      "Zombie_Corporate_Gargantuar_Head",
      "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_SHOCK",
      "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_ASH",
      "Play_Zomb_Global_Gargantuar_Mvmt_Death_Ash",
      "Play_Zomb_Global_Gargantuar_Mvmt_Shock",
      "Play_Zomb_Tutorial_Gargantuar_Mvmt_Idle",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieZCorpGargantuar" });
  }

  // ZombieZCorpGargantuar::vfunc_189 @ 0x129e1cc
  getElectrocuteEffectPam() {
    // 0x129e1cc..0x129e228: returns std::string("POPANIM_EFFECTS_ZOMBIE_BIGHEAD_SHOCK") for giant-head corporate Gargimp body
    return "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_SHOCK";
  }

  // ZombieZCorpGargantuar::vfunc_190 @ 0x129e228
  getAshEffectPam() {
    // 0x129e228..0x129e280: returns std::string("POPANIM_EFFECTS_ZOMBIE_BIGHEAD_ASH") for giant-head corporate Gargimp body
    return "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_ASH";
  }
}
