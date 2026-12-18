/**
 * ZombieZcorpRacer.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZcorpRacer.
 * RTTI Inheritance: ZombieZcorpRacer -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2414b68 (214 virtual slots)
 * Bound Solstice Entities: boss_discodeity_antistall_transition, zcorp_racer_chair
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieZcorpRacer extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2414b68",
    virtualSlotCount: 214,
    rttiChain: ["ZombieZcorpRacer","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["boss_discodeity_antistall_transition","zcorp_racer_chair"],
    referencedClipsAndEvents: ["chair_bottom_2","POPANIM_EFFECTS_ZOMBIE_SHOCK","POPANIM_EFFECTS_ZOMBIE_ASH","onWalkAnimContinued"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieZcorpRacer" });
  }
}
