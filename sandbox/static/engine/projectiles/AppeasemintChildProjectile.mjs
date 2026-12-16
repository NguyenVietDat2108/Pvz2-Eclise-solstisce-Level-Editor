/**
 * AppeasemintChildProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so AppeasemintChildProjectile.
 * RTTI Inheritance: AppeasemintChildProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2475bd8 (53 virtual slots)
 * Bound Solstice Entities: AppeasemintProjectileChildDefault
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class AppeasemintChildProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2475bd8",
    virtualSlotCount: 53,
    rttiChain: ["AppeasemintChildProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["AppeasemintProjectileChildDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "AppeasemintChildProjectile" });
  }
}
