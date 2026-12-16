/**
 * RangedPlantProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so RangedPlantProjectile.
 * RTTI Inheritance: RangedPlantProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23b7ba0 (53 virtual slots)
 * Bound Solstice Entities: PuffSporeDefault, PuffSporePFDefault, SeashroomDefault, SeashroomPlantfood
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class RangedPlantProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23b7ba0",
    virtualSlotCount: 53,
    rttiChain: ["RangedPlantProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["PuffSporeDefault","PuffSporePFDefault","SeashroomDefault","SeashroomPlantfood"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "RangedPlantProjectile" });
  }
}
