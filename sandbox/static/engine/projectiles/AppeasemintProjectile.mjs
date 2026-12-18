/**
 * AppeasemintProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so AppeasemintProjectile.
 * RTTI Inheritance: AppeasemintProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24759d8 (53 virtual slots)
 * Bound Solstice Entities: AppeasemintProjectileDefault
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class AppeasemintProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24759d8",
    virtualSlotCount: 53,
    rttiChain: ["AppeasemintProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["AppeasemintProjectileDefault"],
    referencedClipsAndEvents: ["appeasemint","AppeasemintProps","AppeasemintChildProjectile"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "AppeasemintProjectile" });
  }
}
