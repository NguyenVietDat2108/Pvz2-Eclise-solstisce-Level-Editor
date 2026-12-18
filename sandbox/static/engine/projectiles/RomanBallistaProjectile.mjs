/**
 * RomanBallistaProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so RomanBallistaProjectile.
 * RTTI Inheritance: RomanBallistaProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2412608 (53 virtual slots)
 * Bound Solstice Entities: RomanTossedVase
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class RomanBallistaProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2412608",
    virtualSlotCount: 53,
    rttiChain: ["RomanBallistaProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["RomanTossedVase"],
    referencedClipsAndEvents: ["ZombieRomanBallistaProps"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "RomanBallistaProjectile" });
  }
}
