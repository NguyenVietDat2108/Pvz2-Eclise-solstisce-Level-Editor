/**
 * ReincarnationPuffProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so ReincarnationPuffProjectile.
 * RTTI Inheritance: ReincarnationPuffProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2477d18 (53 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class ReincarnationPuffProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2477d18",
    virtualSlotCount: 53,
    rttiChain: ["ReincarnationPuffProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "ReincarnationPuffProjectile" });
  }
}
