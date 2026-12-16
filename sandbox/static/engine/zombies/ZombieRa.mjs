/**
 * ZombieRa.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieRa.
 * RTTI Inheritance: ZombieRa -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e90f8 (210 virtual slots)
 * Bound Solstice Entities: ra_magicless, ra_cleo, ra_magicless_template, ra_cleo_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieRa extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e90f8",
    virtualSlotCount: 210,
    rttiChain: ["ZombieRa","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["ra_magicless","ra_cleo","ra_magicless_template","ra_cleo_template"],
    referencedClipsAndEvents: ["onAnimationDone","Play_RaZombie_WandActivate","Play_RaZombie_SunSuck","Play_RaZombie_Death"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieRa" });
  }


  updateSpecialBehavior(dt, speedMul, board) {
    if (!board) return false;
    this._sunSuckTimer = (this._sunSuckTimer || 3.0) - dt * speedMul;
    if (this._sunSuckTimer <= 0) {
      this._sunSuckTimer = 4.5;
      const orb = board.collectables.find((c) => !c.isDead && !c.collected && c.kind === "sun");
      if (orb) {
        orb.isDead = true;
        this.stolenSun = (this.stolenSun || 0) + orb.sunAmount;
        board._playSfx("Play_RaZombie_SunSuck");
      }
    }
    return false;
  }

  onStartDeath(_mode, _suppressSpawns, board) {
    if (board && this.stolenSun > 0) {
      let rem = this.stolenSun;
      while (rem > 0) {
        const chunk = rem >= 50 ? 50 : 25;
        board.spawnSunCollectable(this.boardX, this.boardY - 24, chunk, true);
        rem -= chunk;
      }
    }
  }
}
