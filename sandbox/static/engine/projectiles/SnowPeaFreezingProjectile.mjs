/**
 * SnowPeaFreezingProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so SnowPeaFreezingProjectile.
 * RTTI Inheritance: SnowPeaFreezingProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24609e8 (53 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class SnowPeaFreezingProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24609e8",
    virtualSlotCount: 53,
    rttiChain: ["SnowPeaFreezingProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["SnowPeaFreezingProjectileProps"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "SnowPeaFreezingProjectile" });
  }
}
