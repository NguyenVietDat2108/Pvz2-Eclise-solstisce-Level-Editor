/**
 * PokraProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so PokraProjectile.
 * RTTI Inheritance: PokraProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24799d8 (53 virtual slots)
 * Bound Solstice Entities: PokraDefault, PokraPlantfood, PokraFire, PokraFirePlantfood
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class PokraProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24799d8",
    virtualSlotCount: 53,
    rttiChain: ["PokraProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["PokraDefault","PokraPlantfood","PokraFire","PokraFirePlantfood"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "PokraProjectile" });
  }
}
