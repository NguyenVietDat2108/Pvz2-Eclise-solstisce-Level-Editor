/**
 * ZombieBigHeadNewspaper.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBigHeadNewspaper.
 * RTTI Inheritance: ZombieBigHeadNewspaper -> ZombieModernNewspaper -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: bighead_newspaper
 */
import { ZombieModernNewspaper } from "./ZombieModernNewspaper.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieBigHeadNewspaper extends ZombieModernNewspaper {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f40d8",
    virtualSlotCount: 207,
    rttiChain: ["ZombieBigHeadNewspaper", "ZombieModernNewspaper", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["bighead_newspaper"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_ZOMBIE_BIGHEAD_SHOCK", "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_ASH"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieBigHeadNewspaper" });
  }

  // ZombieBigHeadNewspaper::vfunc_189 @ 0xc06728
  getElectrocuteEffectPam() {
    // Return Big-Head Newspaper electrocution PopAnim asset (Zombie::vfunc_172 @ 0xc51fb0 -> vfunc_189).
    return "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_SHOCK"; // ZombieBigHeadNewspaper::vfunc_189 (0xc06728)
  }

  // ZombieBigHeadNewspaper::vfunc_190 @ 0xc06784
  getAshEffectPam() {
    // Return Big-Head Newspaper ash death PopAnim asset (Zombie::vfunc_173 @ 0xc5274c -> vfunc_190).
    return "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_ASH"; // ZombieBigHeadNewspaper::vfunc_190 (0xc06784)
  }
}
