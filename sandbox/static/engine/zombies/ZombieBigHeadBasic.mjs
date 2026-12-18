/**
 * ZombieBigHeadBasic.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBigHeadBasic.
 * RTTI Inheritance: ZombieBigHeadBasic -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f6508 (206 virtual slots)
 * Bound Solstice Entities: bighead_flag, bighead, bighead_armor1, bighead_armor2, lostcity_armor1_hatstand
 */
import { ZombieBasic } from "./ZombieBasic.mjs";

export class ZombieBigHeadBasic extends ZombieBasic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f6508",
    virtualSlotCount: 206,
    rttiChain: ["ZombieBigHeadBasic", "ZombieBasic", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["bighead_flag", "bighead", "bighead_armor1", "bighead_armor2", "lostcity_armor1_hatstand"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_ZOMBIE_BIGHEAD_SHOCK", "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_ASH"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieBigHeadBasic" });
  }

  // ZombieBigHeadBasic::vfunc_189 @ 0xc06ae0
  getElectrocuteEffectPam() {
    // ZombieBigHeadBasic::vfunc_189 (0xc06ae0): returns BigHead shock PopAnim resource id
    return "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_SHOCK";
  }

  // ZombieBigHeadBasic::vfunc_190 @ 0xc06b3c
  getAshEffectPam() {
    // ZombieBigHeadBasic::vfunc_190 (0xc06b3c): returns BigHead ash PopAnim resource id
    return "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_ASH";
  }
}
