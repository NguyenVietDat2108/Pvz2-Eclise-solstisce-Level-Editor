/**
 * CaulipowerProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so CaulipowerProjectile.
 * RTTI Inheritance: CaulipowerProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x246e998 (53 virtual slots)
 * Bound Solstice Entities: CaulipowerProjectileDefault
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class CaulipowerProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246e998",
    virtualSlotCount: 53,
    rttiChain: ["CaulipowerProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["CaulipowerProjectileDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "CaulipowerProjectile" });
  }
}
