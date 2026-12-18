/**
 * HeathSeekerProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so HeathSeekerProjectile.
 * RTTI Inheritance: HeathSeekerProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2443fc8 (53 virtual slots)
 * Bound Solstice Entities: HeathSeekerDefaultProjectile
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class HeathSeekerProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2443fc8",
    virtualSlotCount: 53,
    rttiChain: ["HeathSeekerProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["HeathSeekerDefaultProjectile"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "HeathSeekerProjectile" });
  }
}
