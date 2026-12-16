/**
 * DusklobberPlantfoodProjectileBomb.mjs
 * Pure ES6 implementation of libPVZ2.so DusklobberPlantfoodProjectileBomb.
 * RTTI Inheritance: DusklobberPlantfoodProjectileBomb -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x245b378 (53 virtual slots)
 * Bound Solstice Entities: DusklobberPlantfoodSecondary
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class DusklobberPlantfoodProjectileBomb extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245b378",
    virtualSlotCount: 53,
    rttiChain: ["DusklobberPlantfoodProjectileBomb","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["DusklobberPlantfoodSecondary"],
    referencedClipsAndEvents: ["animation","dusklobberflower","PlantDusklobber"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "DusklobberPlantfoodProjectileBomb" });
  }
}
