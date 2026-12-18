/**
 * ZombieEightiesBreakDancer.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieEightiesBreakDancer.
 * RTTI Inheritance: ZombieEightiesBreakDancer -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d06d0 (210 virtual slots)
 * Bound Solstice Entities: eighties_breakdancer, eighties_breakdancer_8bit, eighties_breakdancer_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieEightiesBreakDancer extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d06d0",
    virtualSlotCount: 210,
    rttiChain: ["ZombieEightiesBreakDancer","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["eighties_breakdancer","eighties_breakdancer_8bit","eighties_breakdancer_template"],
    referencedClipsAndEvents: ["use_action","spinIntroComplete"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieEightiesBreakDancer" });
  }
}
