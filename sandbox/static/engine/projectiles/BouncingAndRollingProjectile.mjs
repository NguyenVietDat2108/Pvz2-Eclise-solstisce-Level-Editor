/**
 * BouncingAndRollingProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so BouncingAndRollingProjectile.
 * RTTI Inheritance: BouncingAndRollingProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2421e78 (54 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class BouncingAndRollingProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2421e78",
    virtualSlotCount: 54,
    rttiChain: ["BouncingAndRollingProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["BouncingAndRollingProjectileProps"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "BouncingAndRollingProjectile" });
  }
}
