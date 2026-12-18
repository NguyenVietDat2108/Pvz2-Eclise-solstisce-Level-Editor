/**
 * ZombieBigHeadImp.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBigHeadImp.
 * RTTI Inheritance: ZombieBigHeadImp -> ZombieImp -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: bighead_imp
 */
import { ZombieImp } from "./ZombieImp.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieBigHeadImp extends ZombieImp {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f5d98",
    virtualSlotCount: 227,
    rttiChain: ["ZombieBigHeadImp", "ZombieImp", "ZombieBasic", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["bighead_imp"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_ZOMBIE_BIGHEAD_IMP_SHOCK", "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_IMP_ASH"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieBigHeadImp" });
  }

  // ZombieBigHeadImp::vfunc_189 @ 0xc069dc
  getElectrocuteEffectPam() {
    // Return Big-Head Imp electrocution PopAnim asset (Zombie::vfunc_172 @ 0xc51fb0 -> vfunc_189).
    return "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_IMP_SHOCK"; // ZombieBigHeadImp::vfunc_189 (0xc069dc)
  }

  // ZombieBigHeadImp::vfunc_190 @ 0xc06a34
  getAshEffectPam() {
    // Return Big-Head Imp ash death PopAnim asset (Zombie::vfunc_173 @ 0xc5274c -> vfunc_190).
    return "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_IMP_ASH"; // ZombieBigHeadImp::vfunc_190 (0xc06a34)
  }
}
