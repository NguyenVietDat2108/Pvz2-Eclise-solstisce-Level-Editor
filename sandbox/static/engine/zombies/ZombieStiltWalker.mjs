/**
 * ZombieStiltWalker.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieStiltWalker.
 * RTTI Inheritance: ZombieStiltWalker -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2419928 (207 virtual slots)
 * Bound Solstice Entities: carnie_stiltwalker
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieStiltWalker extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2419928",
    virtualSlotCount: 207,
    rttiChain: ["ZombieStiltWalker","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["carnie_stiltwalker"],
    referencedClipsAndEvents: ["bramblebush","POPANIM_EFFECTS_ZOMBIE_MODERN_BALLOON_SHOCK","POPANIM_EFFECTS_ZOMBIE_SHOCK","POPANIM_EFFECTS_ZOMBIE_MODERN_BALLOON_ASH","POPANIM_EFFECTS_ZOMBIE_ASH","onStiltsDropCompleted"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieStiltWalker" });
  }
}
