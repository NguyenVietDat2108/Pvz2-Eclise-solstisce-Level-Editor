/**
 * ZombieModernAllStar.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieModernAllStar.
 * RTTI Inheritance: ZombieModernAllStar -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f2bb8 (213 virtual slots)
 * Bound Solstice Entities: iz_allstar, modern_allstar
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieModernAllStar extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f2bb8",
    virtualSlotCount: 213,
    rttiChain: ["ZombieModernAllStar","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["iz_allstar","modern_allstar"],
    referencedClipsAndEvents: ["use_action","POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK","POPANIM_EFFECTS_ZOMBIE_BIG_ASH","onTackleAnimationStopped","onPuntingAnimationStopped"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieModernAllStar" });
  }


  onSpawn(_board) {
    this.isChargingTackle = true;
    this.baseSpeedBoardPerSec *= 2.4;
  }

  onEatingTarget(plantTarget, _shieldTarget, _dt, _speedMul, board) {
    if (this.isChargingTackle && plantTarget) {
      this.isChargingTackle = false;
      this.baseSpeedBoardPerSec /= 2.4;
      plantTarget.takeDamage(2500, board, { isVehicleCrush: true });
      board._playSfx("Play_Bonk");
      return true;
    }
    return false;
  }
}
