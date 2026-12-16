/**
 * ZombieBull.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBull.
 * RTTI Inheritance: ZombieBull -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23db6c8 (220 virtual slots)
 * Bound Solstice Entities: west_bull, west_bull_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieBull extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23db6c8",
    virtualSlotCount: 220,
    rttiChain: ["ZombieBull","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["west_bull","west_bull_template"],
    referencedClipsAndEvents: ["launch","POPANIM_EFFECTS_ZOMBIE_BULL_SHOCK","Play_Zomb_WildWest_Bull_Death","onWalkAnimContinued","Play_Zomb_WildWest_Bull_Snort","onPawingAnimDone","Play_Zomb_WildWest_Bull_FS_Scuff","onPreRunAnimDone","onRearingAnimDone","Play_Zomb_WildWest_Imp_VO_Giggle"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieBull" });
  }


  onEatingTarget(plantTarget, _shieldTarget, _dt, _speedMul, board) {
    if (this.isChargingBull && !this.bullHasBucked && plantTarget) {
      this.bullHasBucked = true;
      this.isChargingBull = false;
      const imp = board.spawnZombieById("west_bullrider", this.row, this.boardX);
      if (imp) {
        imp.startBallisticArc(Math.max(232, this.boardX - 180), 170, 0.95);
      }
      board._playSfx("Play_Zomb_WildWest_Bull_Snort");
      return true;
    }
    return false;
  }
}
