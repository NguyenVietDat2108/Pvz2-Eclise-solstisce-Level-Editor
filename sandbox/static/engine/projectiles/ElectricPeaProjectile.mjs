/**
 * ElectricPeaProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so ElectricPeaProjectile.
 * RTTI Inheritance: ElectricPeaProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2440770 (53 virtual slots)
 * Bound Solstice Entities: ElectricPeaDefault
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class ElectricPeaProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2440770",
    virtualSlotCount: 53,
    rttiChain: ["ElectricPeaProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["ElectricPeaDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "ElectricPeaProjectile" });
  }
}
