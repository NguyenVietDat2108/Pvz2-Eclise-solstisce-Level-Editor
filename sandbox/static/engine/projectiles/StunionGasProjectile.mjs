/**
 * StunionGasProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so StunionGasProjectile.
 * RTTI Inheritance: StunionGasProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x243be48 (53 virtual slots)
 * Bound Solstice Entities: StunionPlantfood
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class StunionGasProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243be48",
    virtualSlotCount: 53,
    rttiChain: ["StunionGasProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["StunionPlantfood"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "StunionGasProjectile" });
  }
}
