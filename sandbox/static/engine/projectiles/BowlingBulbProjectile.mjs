/**
 * BowlingBulbProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so BowlingBulbProjectile.
 * RTTI Inheritance: BowlingBulbProjectile -> BouncingAndRollingProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2445d68 (54 virtual slots)
 * Bound Solstice Entities: BowlingBulbDefaultMiniGame, Bowling200, BowlingSplash, BowlingFreeze, BowlingBulbDefault, BowlingBulbDefault2, BowlingBulbDefault3, PlantfoodBowlerDefault, IZSunGenProjectile
 */
import { BouncingAndRollingProjectile } from "./BouncingAndRollingProjectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class BowlingBulbProjectile extends BouncingAndRollingProjectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2445d68",
    virtualSlotCount: 54,
    rttiChain: ["BowlingBulbProjectile","BouncingAndRollingProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["BowlingBulbDefaultMiniGame","Bowling200","BowlingSplash","BowlingFreeze","BowlingBulbDefault","BowlingBulbDefault2","BowlingBulbDefault3","PlantfoodBowlerDefault","IZSunGenProjectile"],
    referencedClipsAndEvents: ["BowlingBulbProjectileProps"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "BowlingBulbProjectile" });
  }
}
