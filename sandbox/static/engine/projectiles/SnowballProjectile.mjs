/**
 * SnowballProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so SnowballProjectile.
 * RTTI Inheritance: SnowballProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x239d548 (53 virtual slots)
 * Bound Solstice Entities: SnowballDefault
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class SnowballProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x239d548",
    virtualSlotCount: 53,
    rttiChain: ["SnowballProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["SnowballDefault"],
    referencedClipsAndEvents: ["SnowballProjectileProps"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "SnowballProjectile" });
  }
}
