/**
 * HelpdeskLaptopProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so HelpdeskLaptopProjectile.
 * RTTI Inheritance: HelpdeskLaptopProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24148c8 (53 virtual slots)
 * Bound Solstice Entities: HelpdeskLaptop
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class HelpdeskLaptopProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24148c8",
    virtualSlotCount: 53,
    rttiChain: ["HelpdeskLaptopProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["HelpdeskLaptop"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "HelpdeskLaptopProjectile" });
  }
}
