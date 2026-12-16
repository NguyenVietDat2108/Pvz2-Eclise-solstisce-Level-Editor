/**
 * StrawburstProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so StrawburstProjectile.
 * RTTI Inheritance: StrawburstProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2467028 (53 virtual slots)
 * Bound Solstice Entities: StrawburstProjectileMedium, StrawburstProjectileLarge
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class StrawburstProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2467028",
    virtualSlotCount: 53,
    rttiChain: ["StrawburstProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["StrawburstProjectileMedium","StrawburstProjectileLarge"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "StrawburstProjectile" });
  }
}
