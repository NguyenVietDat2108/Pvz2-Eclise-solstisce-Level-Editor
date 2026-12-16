/**
 * SquidProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so SquidProjectile.
 * RTTI Inheritance: SquidProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23da268 (53 virtual slots)
 * Bound Solstice Entities: SquidDefault
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class SquidProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23da268",
    virtualSlotCount: 53,
    rttiChain: ["SquidProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["SquidDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "SquidProjectile" });
  }
}
