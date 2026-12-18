/**
 * SporeshroomProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so SporeshroomProjectile.
 * RTTI Inheritance: SporeshroomProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x244fce8 (53 virtual slots)
 * Bound Solstice Entities: SporeshroomDefault, MegaSporeshroomDefault
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class SporeshroomProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244fce8",
    virtualSlotCount: 53,
    rttiChain: ["SporeshroomProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["SporeshroomDefault","MegaSporeshroomDefault"],
    referencedClipsAndEvents: ["SporeshroomSubsystem"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "SporeshroomProjectile" });
  }


  onImpactZombie(zombie, board) {
    if ((zombie.isDying || zombie.isDead) && board) {
      const col = Math.max(0, Math.min(8, Math.round((zombie.boardX - 232) / 64)));
      if (board.canPlantAt(col, zombie.row, "sporeshroom")) {
        board.placePlant("sporeshroom", col, zombie.row, 1, { silent: true });
      }
    }
  }
}
