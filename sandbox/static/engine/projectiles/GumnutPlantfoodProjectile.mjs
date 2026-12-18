/**
 * GumnutPlantfoodProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so GumnutPlantfoodProjectile.
 * RTTI Inheritance: GumnutPlantfoodProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x247b9c8 (53 virtual slots)
 * Bound Solstice Entities: GumnutPlantfood
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class GumnutPlantfoodProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247b9c8",
    virtualSlotCount: 53,
    rttiChain: ["GumnutPlantfoodProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["GumnutPlantfood"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "GumnutPlantfoodProjectile" });
  }
}
