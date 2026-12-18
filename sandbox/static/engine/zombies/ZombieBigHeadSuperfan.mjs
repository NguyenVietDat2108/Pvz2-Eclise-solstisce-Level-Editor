/**
 * ZombieBigHeadSuperfan.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBigHeadSuperfan.
 * RTTI Inheritance: ZombieBigHeadSuperfan -> ZombieModernSuperfanImp -> ZombieImp -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: bighead_superfan
 */
import { ZombieModernSuperfanImp } from "./ZombieModernSuperfanImp.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieBigHeadSuperfan extends ZombieModernSuperfanImp {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f4e80",
    virtualSlotCount: 230,
    rttiChain: ["ZombieBigHeadSuperfan", "ZombieModernSuperfanImp", "ZombieImp", "ZombieBasic", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["bighead_superfan"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_ZOMBIE_BIGHEAD_IMP_SHOCK", "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_IMP_ASH"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieBigHeadSuperfan" });
  }

  // ZombieBigHeadSuperfan::vfunc_189 @ 0xc06884
  getElectrocuteEffectPam() {
    // Return Big-Head Super-Fan Imp electrocution PopAnim asset (Zombie::vfunc_172 @ 0xc51fb0 -> vfunc_189).
    return "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_IMP_SHOCK";
  }

  // ZombieBigHeadSuperfan::vfunc_190 @ 0xc068dc
  getAshEffectPam() {
    // Return Big-Head Super-Fan Imp ash death PopAnim asset (Zombie::vfunc_173 @ 0xc5274c -> vfunc_190).
    return "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_IMP_ASH";
  }
}
