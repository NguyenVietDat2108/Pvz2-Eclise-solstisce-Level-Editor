/**
 * StickybombRiceProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so StickybombRiceProjectile.
 * RTTI Inheritance: StickybombRiceProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x247fc08 (53 virtual slots)
 * Bound Solstice Entities: StickybombRiceDefault, StickybombRicePlantfoodDefault
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class StickybombRiceProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247fc08",
    virtualSlotCount: 53,
    rttiChain: ["StickybombRiceProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["StickybombRiceDefault","StickybombRicePlantfoodDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "StickybombRiceProjectile" });
  }
}
