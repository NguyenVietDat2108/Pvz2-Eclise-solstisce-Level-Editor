/**
 * ZombieDarkKing.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieDarkKing.
 * RTTI Inheritance: ZombieDarkKing -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e1b98 (215 virtual slots)
 * Bound Solstice Entities: dark_king, dark_king_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieDarkKing extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e1b98",
    virtualSlotCount: 215,
    rttiChain: ["ZombieDarkKing","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["dark_king","dark_king_template"],
    referencedClipsAndEvents: ["hit_ground","knight","ShoulderArmorDefault","CrownDefault","onIntroCompleted","onKnightingCompleted"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieDarkKing" });
  }


  updateSpecialBehavior(dt, speedMul, board) {
    if (!board) return false;
    this._knightTimer = (this._knightTimer || 3.5) - dt * speedMul;
    if (this._knightTimer <= 0) {
      this._knightTimer = 6.5;
      const peasant = board.zombies.find(
        (z) => z !== this && !z.isDead && !z.isDying && !z.isHypnotized && z.isBasicZombie && z.armorHp <= 0
      );
      if (peasant && board.catalog?.armorMap?.KnightHelmDefault) {
        this.startSyncedWindupAction("special", 1.9, () => {
          if (!peasant.isDead) {
            peasant.maxHp += 900;
            peasant.hp += 900;
          }
        });
        return true;
      }
    }
    return false;
  }
}
