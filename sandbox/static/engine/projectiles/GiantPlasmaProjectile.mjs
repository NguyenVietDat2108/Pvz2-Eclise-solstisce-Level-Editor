/**
 * GiantPlasmaProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so GiantPlasmaProjectile.
 * RTTI Inheritance: GiantPlasmaProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24516a8 (53 virtual slots)
 * Bound Solstice Entities: GiantPlasmaBall
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class GiantPlasmaProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24516a8",
    virtualSlotCount: 53,
    rttiChain: ["GiantPlasmaProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["GiantPlasmaBall"],
    referencedClipsAndEvents: ["CitronPlasmaBurst SpecialDamage or NormalDamage"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "GiantPlasmaProjectile" });
  }
}
