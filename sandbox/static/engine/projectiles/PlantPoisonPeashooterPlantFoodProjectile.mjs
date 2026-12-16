/**
 * PlantPoisonPeashooterPlantFoodProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPoisonPeashooterPlantFoodProjectile.
 * RTTI Inheritance: PlantPoisonPeashooterPlantFoodProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2474ac8 (53 virtual slots)
 * Bound Solstice Entities: PoisonPeaPlantfoodDefault
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class PlantPoisonPeashooterPlantFoodProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2474ac8",
    virtualSlotCount: 53,
    rttiChain: ["PlantPoisonPeashooterPlantFoodProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["PoisonPeaPlantfoodDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "PlantPoisonPeashooterPlantFoodProjectile" });
  }
}
