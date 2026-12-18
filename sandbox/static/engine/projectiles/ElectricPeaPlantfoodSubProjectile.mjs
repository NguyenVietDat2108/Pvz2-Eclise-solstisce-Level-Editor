/**
 * ElectricPeaPlantfoodSubProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so ElectricPeaPlantfoodSubProjectile.
 * RTTI Inheritance: ElectricPeaPlantfoodSubProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x246ef18 (53 virtual slots)
 * Bound Solstice Entities: ElectricPeaPlantfoodSub
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class ElectricPeaPlantfoodSubProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246ef18",
    virtualSlotCount: 53,
    rttiChain: ["ElectricPeaPlantfoodSubProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["ElectricPeaPlantfoodSub"],
    referencedClipsAndEvents: ["ElectricPeaPlantfoodSubProps"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "ElectricPeaPlantfoodSubProjectile" });
  }
}
