/**
 * SnowieProjectile.mjs
 * Pure ES6 implementation of libSnowie.so SnowieProjectile.
 * RTTI Inheritance: SnowieProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x0d29d0 (36 virtual slots)
 * Bound Solstice Entities: RaVaporizerDefault, RaVaporizerFollowUp, ButterCondition, PharaohDOTProjectile, DummyProjectile
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class SnowieProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libSnowie.so",
    vtableAddress: "0x0d29d0",
    virtualSlotCount: 36,
    rttiChain: ["SnowieProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["RaVaporizerDefault","RaVaporizerFollowUp","ButterCondition","PharaohDOTProjectile","DummyProjectile"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "SnowieProjectile" });
  }
}
