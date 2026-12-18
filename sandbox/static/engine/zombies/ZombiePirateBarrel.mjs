/**
 * ZombiePirateBarrel.mjs
 * Pure ES6 implementation of libPVZ2.so ZombiePirateBarrel.
 * RTTI Inheritance: ZombiePirateBarrel -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240b978 (210 virtual slots)
 * Bound Solstice Entities: pirate_barrel, bowling_barrel, birthday_barrel, hero_barrel, bighead_barrel, pirate_barrel_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombiePirateBarrel extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240b978",
    virtualSlotCount: 210,
    rttiChain: ["ZombiePirateBarrel","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["pirate_barrel","bowling_barrel","birthday_barrel","hero_barrel","bighead_barrel","pirate_barrel_template"],
    referencedClipsAndEvents: ["Play_BarrelHit","Play_BarrelBreak"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombiePirateBarrel" });
  }


  onEatingTarget(plantTarget, _shieldTarget, _dt, _speedMul, board) {
    if (this.isRollingBarrel && plantTarget) {
      if (/spikeweed|spikerock/i.test(plantTarget.id)) {
        this.isRollingBarrel = false;
        board.spawnZombieById("pirate_imp", this.row, this.boardX + 16);
        this.isDead = true;
      } else {
        plantTarget.takeDamage(9999, board, { isVehicleCrush: true });
      }
      return true;
    }
    return false;
  }
}
