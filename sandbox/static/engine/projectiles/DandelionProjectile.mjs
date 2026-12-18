/**
 * DandelionProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so DandelionProjectile.
 * RTTI Inheritance: DandelionProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2466218 (53 virtual slots)
 * Bound Solstice Entities: DandelionDefault, DandelionPlantfood, DandelionBlow, GloomVineDefault
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class DandelionProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2466218",
    virtualSlotCount: 53,
    rttiChain: ["DandelionProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["DandelionDefault","DandelionPlantfood","DandelionBlow","GloomVineDefault"],
    referencedClipsAndEvents: ["DandelionProjectileProps"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "DandelionProjectile" });
  }
}
