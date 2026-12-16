/**
 * ZombieParticleProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieParticleProjectile.
 * RTTI Inheritance: ZombieParticleProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2387b20 (53 virtual slots)
 * Bound Solstice Entities: ThrownZombieParticle
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class ZombieParticleProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2387b20",
    virtualSlotCount: 53,
    rttiChain: ["ZombieParticleProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["ThrownZombieParticle"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "ZombieParticleProjectile" });
  }
}
