/**
 * DusklobberPlantfoodProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so DusklobberPlantfoodProjectile.
 * RTTI Inheritance: DusklobberPlantfoodProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x245b178 (53 virtual slots)
 * Bound Solstice Entities: DusklobberPlantfoodDefault
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class DusklobberPlantfoodProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245b178",
    virtualSlotCount: 53,
    rttiChain: ["DusklobberPlantfoodProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["DusklobberPlantfoodDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "DusklobberPlantfoodProjectile" });
  }
}
