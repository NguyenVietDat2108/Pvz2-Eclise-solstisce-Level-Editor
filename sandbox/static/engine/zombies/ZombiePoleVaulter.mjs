/**
 * ZombiePoleVaulter.mjs
 * Pure ES6 implementation of libSnowie.so ZombiePoleVaulter.
 * RTTI Inheritance: ZombiePoleVaulter -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x0d3ce8 (50 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombiePoleVaulter extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libSnowie.so",
    vtableAddress: "0x0d3ce8",
    virtualSlotCount: 50,
    rttiChain: ["ZombiePoleVaulter","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombiePoleVaulter" });
  }


  onSpawn(_board) {
    this.hasPole = true;
    this.baseSpeedBoardPerSec *= 1.85;
  }

  onEatingTarget(plantTarget, _shieldTarget, _dt, _speedMul, _board) {
    if (this.hasPole && plantTarget) {
      this.hasPole = false;
      this.baseSpeedBoardPerSec /= 1.85;
      if (!/tallnut/i.test(plantTarget.id)) {
        this.startBallisticArc(Math.max(200, plantTarget.boardX - 58), 115, 0.55);
      }
      return true;
    }
    return false;
  }
}
