/**
 * ZombieZcorpRacerZombie.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZcorpRacerZombie.
 * RTTI Inheritance: ZombieZcorpRacerZombie -> ZombieImp -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2415298 (227 virtual slots)
 * Bound Solstice Entities: zcorp_racer
 */
import { ZombieImp } from "./ZombieImp.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieZcorpRacerZombie extends ZombieImp {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2415298",
    virtualSlotCount: 227,
    rttiChain: ["ZombieZcorpRacerZombie","ZombieImp","ZombieBasic","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["zcorp_racer"],
    referencedClipsAndEvents: ["blover","POPANIM_EFFECTS_ZOMBIE_SHOCK","POPANIM_EFFECTS_ZOMBIE_ASH"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieZcorpRacerZombie" });
  }
}
