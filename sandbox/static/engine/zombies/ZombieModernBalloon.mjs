/**
 * ZombieModernBalloon.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieModernBalloon.
 * RTTI Inheritance: ZombieModernBalloon -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f39d8 (216 virtual slots)
 * Bound Solstice Entities: tutorial_balloon, sportzball_balloon
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieModernBalloon extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f39d8",
    virtualSlotCount: 216,
    rttiChain: ["ZombieModernBalloon","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["tutorial_balloon","sportzball_balloon"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_ZOMBIE_MODERN_BALLOON_SHOCK","POPANIM_EFFECTS_ZOMBIE_SHOCK","POPANIM_EFFECTS_ZOMBIE_MODERN_BALLOON_ASH","POPANIM_EFFECTS_ZOMBIE_ASH","onFlyUpCompleted","onFlyOverCompleted","onFlyDownCompleted","onPopBalloonCompleted"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieModernBalloon" });
  }
}
