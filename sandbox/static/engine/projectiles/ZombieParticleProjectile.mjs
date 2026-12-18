/**
 * ZombieParticleProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieParticleProjectile.
 * RTTI Inheritance: ZombieParticleProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2387b20 (53 virtual slots)
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class ZombieParticleProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2387b20",
    virtualSlotCount: 53,
    rttiChain: [
      "ZombieParticleProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["ThrownZombieParticle"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    this.m_particleHandle = { target: null };
    this.m_rotationAngle = 0.0;
  }

  // sub_69dda4 @ 0x69dda4
  hasAttachedParticleHandle(handle) {
    const resolved = this.resolveWeakPtr(handle);
    return Boolean(resolved && !resolved.destroyed);
  }

  // sub_8996ac @ 0x8996ac
  launchDetachedParticlePhysics(particle, velX, velY, velZ) {
    if (!particle || typeof particle !== "object") return null;
    particle.gravityZ = -1000.0;
    particle.angularVel = 0.0;
    particle.velX = Number(velX) || 0.0;
    particle.velY = Number(velY) || 0.0;
    particle.velZ = Number(velZ) || 0.0;
    if (particle.physicsState !== 1) {
      particle.physicsState = 1;
      particle.settled = false;
      const minFloorZ = ((Number(particle.height || 0) + Number(particle.width || 0)) * 0.5) * 0.5;
      if (Number(particle.posZ || 0) < minFloorZ) {
        particle.posZ = minFloorZ + 1.0;
      }
    }
    return particle;
  }

  // sub_899864 @ 0x899864
  syncAttachedParticleAngle(particle, angleRad) {
    if (particle && typeof particle === "object") {
      particle.rotationAngle = Number(angleRad) || 0.0;
    }
  }

  // vfunc_12 @ 0x69e33c
  onRemovedFromBoard(_board = null) {
    getApkShared();
    if (this.hasAttachedParticleHandle(this.m_particleHandle)) {
      const particle = this.resolveWeakPtr(this.m_particleHandle);
      return this.releaseEffectHandle(particle);
    }
    return null;
  }

  // vfunc_26 @ 0x69e408
  vfunc_26(hiddenFlag = 0, prevHiddenFlag = 0) {
    const hCur = Number(hiddenFlag) & 1;
    const hPrev = Number(prevHiddenFlag) & 1;
    if (((hCur ^ hPrev) & 1) !== 0 && this.hasAttachedParticleHandle(this.m_particleHandle)) {
      const particle = this.resolveWeakPtr(this.m_particleHandle);
      if (particle) {
        const prevBits = (Number(particle.renderFlags || 0) >>> 2) & 1;
        if (typeof particle.vfunc_26 === "function") {
          particle.vfunc_26(hCur, prevBits);
        }
        particle.renderFlags = hCur ? (Number(particle.renderFlags || 0) | 4) : (Number(particle.renderFlags || 0) & ~4);
      }
      return particle;
    }
    return null;
  }

  // vfunc_35 @ 0x69de74
  // MT19937 uniform [-20..20], [-10..10], [150..300]
  onTargetImpact(targetEntity = null, board = null) {
    if (this.hasAttachedParticleHandle(this.m_particleHandle)) {
      const particle = this.resolveWeakPtr(this.m_particleHandle);
      const rng = this.getMt19937RngState();
      const scatterVx = rng.nextFloat() * 40.0 - 20.0;
      const scatterVy = rng.nextFloat() * 20.0 - 10.0;
      const scatterVz = rng.nextFloat() * 150.0 + 150.0;
      this.launchDetachedParticlePhysics(particle, scatterVx, scatterVy, scatterVz);
      const emptyHandle = this.createWeakPtrHandle(null);
      this.assignWeakPtr(this.m_particleHandle, emptyHandle);
    }
    if (typeof super.onTargetImpact === "function") {
      return Boolean(super.onTargetImpact(targetEntity, board));
    }
    return true;
  }

  // vfunc_38 @ 0x69e1e8
  onBounceOrTrajectoryStep(_board = null) {
    if (this.hasAttachedParticleHandle(this.m_particleHandle)) {
      const particle = this.resolveWeakPtr(this.m_particleHandle);
      if (particle) {
        if (typeof particle.setPosition === "function") {
          particle.setPosition(this.posX, this.posY, this.posZ);
        } else {
          particle.posX = this.posX;
          particle.posY = this.posY;
          particle.posZ = this.posZ;
        }
        this.syncAttachedParticleAngle(particle, this.m_rotationAngle);
      }
      return particle;
    }
    return null;
  }
}

RtClassRegistry.registerOopClass(
  "ZombieParticleProjectile",
  ZombieParticleProjectile,
  "Projectile",
  ZombieParticleProjectile.binaryMetadata
);
export default ZombieParticleProjectile;
