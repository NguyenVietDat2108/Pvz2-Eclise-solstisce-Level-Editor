/**
 * AkeeProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so AkeeProjectile.
 * RTTI Inheritance: AkeeProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2458238 (53 virtual slots)
 * Bound Solstice Entities: AkeeDefault, MegaAkeeDefault
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class AkeeProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2458238",
    virtualSlotCount: 53,
    rttiChain: ["AkeeProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["AkeeDefault","MegaAkeeDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "AkeeProjectile" });
  }
}
