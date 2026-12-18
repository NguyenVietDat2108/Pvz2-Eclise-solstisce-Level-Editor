/**
 * ParsnipProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so ParsnipProjectile.
 * RTTI Inheritance: ParsnipProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x246d228 (53 virtual slots)
 * Bound Solstice Entities: ParsnipDefault
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class ParsnipProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246d228",
    virtualSlotCount: 53,
    rttiChain: ["ParsnipProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["ParsnipDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "ParsnipProjectile" });
  }
}
