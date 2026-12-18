/**
 * ZombieBigHeadGargantuar.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBigHeadGargantuar.
 * RTTI Inheritance: ZombieBigHeadGargantuar -> ZombieGargantuar -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: bighead_gargantuar
 */
import { ZombieGargantuar } from "./ZombieGargantuar.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieBigHeadGargantuar extends ZombieGargantuar {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f6bd8",
    virtualSlotCount: 212,
    rttiChain: ["ZombieBigHeadGargantuar", "ZombieGargantuar", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["bighead_gargantuar"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_ZOMBIE_BIGHEAD_GARGANTUAR_SHOCK", "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_GARGANTUAR_ASH"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieBigHeadGargantuar" });
  }

  // ZombieBigHeadGargantuar::vfunc_189 @ 0xc06be8
  getElectrocuteEffectPam() {
    // Return Big-Head Gargantuar electrocution PopAnim asset (Zombie::vfunc_172 @ 0xc51fb0 -> vfunc_189).
    return "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_GARGANTUAR_SHOCK"; // ZombieBigHeadGargantuar::vfunc_189 (0xc06be8)
  }

  // ZombieBigHeadGargantuar::vfunc_190 @ 0xc06c40
  getAshEffectPam() {
    // Return Big-Head Gargantuar ash death PopAnim asset (Zombie::vfunc_173 @ 0xc5274c -> vfunc_190).
    return "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_GARGANTUAR_ASH"; // ZombieBigHeadGargantuar::vfunc_190 (0xc06c40)
  }
}
