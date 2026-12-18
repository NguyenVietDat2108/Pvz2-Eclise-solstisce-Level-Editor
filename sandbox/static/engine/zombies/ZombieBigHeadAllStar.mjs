/**
 * ZombieBigHeadAllStar.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBigHeadAllStar.
 * RTTI Inheritance: ZombieBigHeadAllStar -> ZombieModernAllStar -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f2498 (213 virtual slots)
 * Bound Solstice Entities: bighead_allstar
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { ZombieModernAllStar } from "./ZombieModernAllStar.mjs";

export class ZombieBigHeadAllStar extends ZombieModernAllStar {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f2498",
    virtualSlotCount: 213,
    rttiChain: [
      "ZombieBigHeadAllStar",
      "ZombieModernAllStar",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["bighead_allstar"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_ZOMBIE_BIGHEAD_SHOCK", "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_ASH"],
  });

  constructor(...args) {
    super(...args);
  }

  // vfunc_189 @ 0xc063cc
  getShockEffectPam() {
    return "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_SHOCK";
  }

  // vfunc_190 @ 0xc06428
  getAshEffectPam() {
    return "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_ASH";
  }
}

RtClassRegistry.registerOopClass("ZombieBigHeadAllStar", ZombieBigHeadAllStar, "ZombieModernAllStar", ZombieBigHeadAllStar.binaryMetadata);
export default ZombieBigHeadAllStar;
