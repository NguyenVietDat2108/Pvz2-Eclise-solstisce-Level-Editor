/**
 * SnapPeaMedusaProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so SnapPeaMedusaProjectile.
 * RTTI Inheritance: SnapPeaMedusaProjectile -> ZombieParticleProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24767f8 (53 virtual slots)
 * Bound Solstice Entities: ThrownMedusaParticle, DummyTransformProj, HatStandCone, HatStandBucket, MinionConversionShot, GlobalMinionConversionShot, GlobalMinionConversionShotConvertAll, DiscoDeityTransform
 */
import { ZombieParticleProjectile } from "./ZombieParticleProjectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class SnapPeaMedusaProjectile extends ZombieParticleProjectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24767f8",
    virtualSlotCount: 53,
    rttiChain: ["SnapPeaMedusaProjectile","ZombieParticleProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["ThrownMedusaParticle","DummyTransformProj","HatStandCone","HatStandBucket","MinionConversionShot","GlobalMinionConversionShot","GlobalMinionConversionShotConvertAll","DiscoDeityTransform"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "SnapPeaMedusaProjectile" });
  }
}
