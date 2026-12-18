/**
 * PennyPerkShockwaveProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so PennyPerkShockwaveProjectile.
 * RTTI Inheritance: PennyPerkShockwaveProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x237c148 (53 virtual slots)
 * Bound Solstice Entities: ShockwavePerkProjectileDefault
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class PennyPerkShockwaveProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x237c148",
    virtualSlotCount: 53,
    rttiChain: ["PennyPerkShockwaveProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["ShockwavePerkProjectileDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "PennyPerkShockwaveProjectile" });
  }
}
