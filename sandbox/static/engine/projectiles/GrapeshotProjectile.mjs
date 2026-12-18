/**
 * GrapeshotProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so GrapeshotProjectile.
 * RTTI Inheritance: GrapeshotProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2468d08 (53 virtual slots)
 * Bound Solstice Entities: GrapeshotDefaultProjectile, EscapeRootGrapeDefaultProjectile
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class GrapeshotProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2468d08",
    virtualSlotCount: 53,
    rttiChain: ["GrapeshotProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["GrapeshotDefaultProjectile","EscapeRootGrapeDefaultProjectile"],
    referencedClipsAndEvents: ["GrapeshotProjectileProps"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "GrapeshotProjectile" });
  }
}
