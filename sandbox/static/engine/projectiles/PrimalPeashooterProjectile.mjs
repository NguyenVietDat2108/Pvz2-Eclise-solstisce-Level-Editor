/**
 * PrimalPeashooterProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so PrimalPeashooterProjectile.
 * RTTI Inheritance: PrimalPeashooterProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x244ade8 (53 virtual slots)
 * Bound Solstice Entities: PeapodPlantfoodPea, MagnifyingGrassNLC19, PrimalPeashooterPea, PrimalPeashooterFirePea, PrimalPeashooterFirePea2, PrimalPeashooterUltraFirePea, PrimalPeashooterPlantfoodPea, PrimalPeashooterPlantfoodFirePea, PrimalPeashooterPlantfoodFirePea2, PrimalPeashooterPlantfoodUltraFirePea
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class PrimalPeashooterProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244ade8",
    virtualSlotCount: 53,
    rttiChain: ["PrimalPeashooterProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["PeapodPlantfoodPea","MagnifyingGrassNLC19","PrimalPeashooterPea","PrimalPeashooterFirePea","PrimalPeashooterFirePea2","PrimalPeashooterUltraFirePea","PrimalPeashooterPlantfoodPea","PrimalPeashooterPlantfoodFirePea","PrimalPeashooterPlantfoodFirePea2","PrimalPeashooterPlantfoodUltraFirePea","DraftodilDamageDefault","DraftodilKnockbackDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "PrimalPeashooterProjectile" });
  }
}
