/**
 * PowerDrinkProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so PowerDrinkProjectile.
 * RTTI Inheritance: PowerDrinkProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23fcb48 (53 virtual slots)
 * Bound Solstice Entities: PowerDrinkDefault, PowerDrinkSquared, PowerDrinkCubed
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class PowerDrinkProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23fcb48",
    virtualSlotCount: 53,
    rttiChain: ["PowerDrinkProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["PowerDrinkDefault","PowerDrinkSquared","PowerDrinkCubed"],
    referencedClipsAndEvents: ["PowerDrinkProjectileProps","ZombieGeneralBase"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "PowerDrinkProjectile" });
  }
}
