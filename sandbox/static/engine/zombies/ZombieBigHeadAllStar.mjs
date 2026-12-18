/**
 * ZombieBigHeadAllStar.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBigHeadAllStar.
 * RTTI Inheritance: ZombieBigHeadAllStar -> ZombieModernAllStar -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f2498 (213 virtual slots)
 * Bound Solstice Entities: bighead_allstar (ZOMBIETYPES.json bighead_allstar)
 */
import { ZombieModernAllStar } from "./ZombieModernAllStar.mjs";

export class ZombieBigHeadAllStar extends ZombieModernAllStar {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f2498",
    virtualSlotCount: 213,
    rttiChain: ["ZombieBigHeadAllStar", "ZombieModernAllStar", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["bighead_allstar"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_ZOMBIE_BIGHEAD_SHOCK", "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_ASH"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieBigHeadAllStar" });
  }

  // ZombieBigHeadAllStar::vfunc_189 @ 0xc063cc
  getElectrocuteEffectPam() {
    // ZombieBigHeadAllStar::vfunc_189 (0xc063cc): returns BigHead shock PopAnim resource id
    return "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_SHOCK";
  }

  // ZombieBigHeadAllStar::vfunc_190 @ 0xc06428
  getAshEffectPam() {
    // ZombieBigHeadAllStar::vfunc_190 (0xc06428): returns BigHead ash PopAnim resource id
    return "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_ASH";
  }
}
