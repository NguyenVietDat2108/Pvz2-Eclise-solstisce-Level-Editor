/**
 * PlantPoisonPeashooterProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPoisonPeashooterProjectile.
 * RTTI Inheritance: PlantPoisonPeashooterProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24748c8 (53 virtual slots)
 * Bound Solstice Entities: PoisonPeaDefault
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class PlantPoisonPeashooterProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24748c8",
    virtualSlotCount: 53,
    rttiChain: ["PlantPoisonPeashooterProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["PoisonPeaDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "PlantPoisonPeashooterProjectile" });
  }
}
