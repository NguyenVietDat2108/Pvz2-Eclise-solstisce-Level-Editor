/**
 * ElectricPeaPlantfoodProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so ElectricPeaPlantfoodProjectile.
 * RTTI Inheritance: ElectricPeaPlantfoodProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x246ec78 (53 virtual slots)
 * Bound Solstice Entities: ElectricPeaPlantfoodDefault
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class ElectricPeaPlantfoodProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246ec78",
    virtualSlotCount: 53,
    rttiChain: ["ElectricPeaPlantfoodProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["ElectricPeaPlantfoodDefault"],
    referencedClipsAndEvents: ["ElectricPeaPlantfoodSubProjectile"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "ElectricPeaPlantfoodProjectile" });
  }
}
