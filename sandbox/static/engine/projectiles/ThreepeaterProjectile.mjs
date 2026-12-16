/**
 * ThreepeaterProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so ThreepeaterProjectile.
 * RTTI Inheritance: ThreepeaterProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x245dc68 (53 virtual slots)
 * Bound Solstice Entities: ThreepeaterPeaDefault
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class ThreepeaterProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245dc68",
    virtualSlotCount: 53,
    rttiChain: ["ThreepeaterProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["ThreepeaterPeaDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "ThreepeaterProjectile" });
  }
}
