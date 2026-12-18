/**
 * ZombieFutureProtector.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieFutureProtector.
 * RTTI Inheritance: ZombieFutureProtector -> ZombieMech -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d2440 (214 virtual slots)
 * Bound Solstice Entities: future_protector, iz_shield, future_protector_veteran, future_protector_template
 */
import { ZombieMech } from "./ZombieMech.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieFutureProtector extends ZombieMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d2440",
    virtualSlotCount: 214,
    rttiChain: ["ZombieFutureProtector","ZombieMech","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["future_protector","iz_shield","future_protector_veteran","future_protector_template"],
    referencedClipsAndEvents: ["Play_Zomb_Future_Protector_Walk_Stop","Play_Zomb_Future_Protector_Walk_Start","onShieldActivateAnimationDone","onShieldDeactivateAnimationDone"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieFutureProtector" });
  }


  updateSpecialBehavior(dt, _speedMul, board) {
    if (!this.protectorShieldActive && this.boardX <= gridToBoardX(7)) {
      if (this.protectorReactivateTimer > 0) {
        this.protectorReactivateTimer -= dt;
      } else if (this.protectorShieldMaxHp < 0 || this.protectorShieldHp > 0) {
        this.protectorShieldActive = true;
        this.protectorShieldHp = this.protectorShieldMaxHp;
      }
    }
    if (this.protectorShieldActive && board) {
      for (const pl of board.plants) {
        if (!pl || pl.isDead || pl.id !== "escaperoot" || pl.isUnarmedMine) continue;
        if (this.doesProtectorShieldCover(pl.boardX, pl.row)) {
          pl.detonateMineExplosion(board);
        }
      }
    }
    return false;
  }
}
