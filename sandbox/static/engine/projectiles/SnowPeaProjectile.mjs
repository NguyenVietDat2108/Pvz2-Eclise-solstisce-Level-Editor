/**
 * SnowPeaProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so SnowPeaProjectile.
 * RTTI Inheritance: SnowPeaProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24607e8 (53 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class SnowPeaProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24607e8",
    virtualSlotCount: 53,
    rttiChain: ["SnowPeaProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["SnowPeaProjectileProps"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "SnowPeaProjectile" });
  }
}
