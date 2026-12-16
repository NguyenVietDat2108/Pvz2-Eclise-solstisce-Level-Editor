/**
 * ZombieLostCityBug.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieLostCityBug.
 * RTTI Inheritance: ZombieLostCityBug -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24045c8 (213 virtual slots)
 * Bound Solstice Entities: ra_projectile, ra_projectile_new, lostcity_bug, lostcity_bug_armor1, lostcity_bug_armor2, lostcity_bug_mime, lostcity_bug_garg, bug_undying, inscryption_refund, summer_bug
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieLostCityBug extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24045c8",
    virtualSlotCount: 213,
    rttiChain: ["ZombieLostCityBug","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["ra_projectile","ra_projectile_new","lostcity_bug","lostcity_bug_armor1","lostcity_bug_armor2","lostcity_bug_mime","lostcity_bug_garg","bug_undying","inscryption_refund","summer_bug","summer_bug_armor1","summer_bug_armor2","ra_projectile_template","ra_projectile_new_template","lostcity_bug_template","lostcity_bug_armor1_template","lostcity_bug_armor2_template","lostcity_bug_mime_template","lostcity_bug_garg_template","bug_undying_template"],
    referencedClipsAndEvents: ["spawn_basic","POPANIM_EFFECTS_ZOMBIE_LOSTCITY_BUG_SHOCK","POPANIM_EFFECTS_ZOMBIE_LOSTCITY_BUG_ASH","onFlyUpCompleted","onFlyOverCompleted","onFlyDownCompleted"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieLostCityBug" });
  }


  onSpawn(_board) {
    this.armDropFraction = -1;
    this._bugRiderSpawned = false;
  }

  onDyingTick(_dt, board) {
    if (
      !this._suppressDeathSpawns &&
      !this._bugRiderSpawned &&
      this.deathMode !== "ash" &&
      this.dieElapsed >= 28 / 30
    ) {
      this._bugRiderSpawned = true;
      if (board) {
        const facingSign = this.facingRight ? -1.0 : 1.0;
        const rider = board.spawnZombieById("lostcity", this.row, this.boardX - facingSign * 11.0);
        if (rider && this.isShrunk) {
          rider.conditions.applyCondition(ZombieCondition.SHRUNK, 999999);
        }
      }
      this.isDead = true;
    }
  }
}
