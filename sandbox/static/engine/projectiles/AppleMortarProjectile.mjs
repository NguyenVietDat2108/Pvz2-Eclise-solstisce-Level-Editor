/**
 * AppleMortarProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so AppleMortarProjectile.
 * RTTI Inheritance: AppleMortarProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x246b758 (53 virtual slots)
 * Bound Solstice Entities: AppleMortarDefault, AppleMortarPlantfoodDefault
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class AppleMortarProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246b758",
    virtualSlotCount: 53,
    rttiChain: ["AppleMortarProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["AppleMortarDefault","AppleMortarPlantfoodDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "AppleMortarProjectile" });
  }
}
