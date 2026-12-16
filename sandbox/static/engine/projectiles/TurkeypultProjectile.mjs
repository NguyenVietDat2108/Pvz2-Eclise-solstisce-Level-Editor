/**
 * TurkeypultProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so TurkeypultProjectile.
 * RTTI Inheritance: TurkeypultProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x247e8f8 (53 virtual slots)
 * Bound Solstice Entities: TurkeyDefault, TurkzillaDefault
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class TurkeypultProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247e8f8",
    virtualSlotCount: 53,
    rttiChain: ["TurkeypultProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["TurkeyDefault","TurkzillaDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "TurkeypultProjectile" });
  }
}
