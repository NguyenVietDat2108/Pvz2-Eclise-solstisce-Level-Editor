/**
 * BloomingHeartsProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so BloomingHeartsProjectile.
 * RTTI Inheritance: BloomingHeartsProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2469828 (53 virtual slots)
 * Bound Solstice Entities: BloomingHeartsDefault, BloomingHeartsPlantfoodDefault
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class BloomingHeartsProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2469828",
    virtualSlotCount: 53,
    rttiChain: ["BloomingHeartsProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["BloomingHeartsDefault","BloomingHeartsPlantfoodDefault"],
    referencedClipsAndEvents: ["animation_med","animation_sm","animation_lrg"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "BloomingHeartsProjectile" });
  }
}
