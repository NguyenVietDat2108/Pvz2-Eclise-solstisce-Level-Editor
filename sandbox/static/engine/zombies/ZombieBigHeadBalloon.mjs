/**
 * ZombieBigHeadBalloon.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBigHeadBalloon.
 * RTTI Inheritance: ZombieBigHeadBalloon -> ZombieModernBalloon -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f32a0 (216 virtual slots)
 * Bound Solstice Entities: bighead_balloon
 */
import { ZombieModernBalloon } from "./ZombieModernBalloon.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieBigHeadBalloon extends ZombieModernBalloon {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f32a0",
    virtualSlotCount: 216,
    rttiChain: ["ZombieBigHeadBalloon","ZombieModernBalloon","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["bighead_balloon"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_ZOMBIE_BIGHEAD_BALLOON_SHOCK","POPANIM_EFFECTS_ZOMBIE_BIGHEAD_BALLOON_ASH"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieBigHeadBalloon" });
  }
}
