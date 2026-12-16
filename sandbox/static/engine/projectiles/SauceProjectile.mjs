/**
 * SauceProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so SauceProjectile.
 * RTTI Inheritance: SauceProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23fbba8 (53 virtual slots)
 * Bound Solstice Entities: SauceDefault
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class SauceProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23fbba8",
    virtualSlotCount: 53,
    rttiChain: ["SauceProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["SauceDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "SauceProjectile" });
  }
}
