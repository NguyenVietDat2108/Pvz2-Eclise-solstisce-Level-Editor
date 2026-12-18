/**
 * ShockWaveProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so ShockWaveProjectile.
 * RTTI Inheritance: ShockWaveProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23eccb8 (53 virtual slots)
 * Bound Solstice Entities: ShockWaveDefault
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class ShockWaveProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23eccb8",
    virtualSlotCount: 53,
    rttiChain: ["ShockWaveProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["ShockWaveDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "ShockWaveProjectile" });
  }
}
