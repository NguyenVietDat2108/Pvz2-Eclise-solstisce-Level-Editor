/**
 * AppleMortarProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so AppleMortarProjectile.
 * RTTI Inheritance: AppleMortarProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x246b758 (53 virtual slots)
 * Bound Solstice Entities: AppleMortarDefault, AppleMortarPlantfoodDefault
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class AppleMortarProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246b758",
    virtualSlotCount: 53,
    rttiChain: [
      "AppleMortarProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["AppleMortarDefault", "AppleMortarPlantfoodDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    this.f32_174 = 0.75;
  }

  // vfunc_41 @ 0xf2fb90
  onGroundOrTargetImpact(targetEntity) {
    if (targetEntity) {
      const zombieRt = this.getZombieRtClass();
      const isZombie = typeof targetEntity.isKindOf === "function"
        ? targetEntity.isKindOf(zombieRt || "Zombie")
        : Boolean(targetEntity.isZombie ?? true);
      if (isZombie) {
        const isZombossMech = typeof targetEntity.isKindOf === "function"
          ? targetEntity.isKindOf("ZombieZombossMech")
          : Boolean(targetEntity.isZombossMech);
        if (!isZombossMech) {
          const instigator = this.getInstigatorEntity();
          const stunDuration = Number.isFinite(this.f32_174)
            ? this.f32_174
            : Number(this.m_props?.StunDuration ?? 0.75);
          if (typeof targetEntity.applyZombieCondition === "function") {
            targetEntity.applyZombieCondition(2, instigator, stunDuration, 0.0);
          } else {
            this.applyZombieCondition(targetEntity, 2, instigator, stunDuration, 0.0);
          }
        }
      }
    }
    return super.onGroundOrTargetImpact(targetEntity);
  }

  // vfunc_49 @ 0xf2fcc8
  onProjectileDestroyed(targetEntity) {
    if (!targetEntity) {
      return 0;
    }
    const zombieRt = this.getZombieRtClass();
    const isZombie = typeof targetEntity.isKindOf === "function"
      ? targetEntity.isKindOf(zombieRt || "Zombie")
      : Boolean(targetEntity.isZombie ?? true);
    if (!isZombie) {
      return 0;
    }
    const isZombossMech = typeof targetEntity.isKindOf === "function"
      ? targetEntity.isKindOf("ZombieZombossMech")
      : Boolean(targetEntity.isZombossMech);
    if (isZombossMech) {
      return 1;
    }
    const instigator = this.getInstigatorEntity();
    const stunDuration = Number.isFinite(this.f32_174)
      ? this.f32_174
      : Number(this.m_props?.StunDuration ?? 0.75);
    if (typeof targetEntity.applyZombieCondition === "function") {
      return targetEntity.applyZombieCondition(2, instigator, stunDuration, 0.0);
    }
    return this.applyZombieCondition(targetEntity, 2, instigator, stunDuration, 0.0);
  }
}

RtClassRegistry.registerOopClass(
  "AppleMortarProjectile",
  AppleMortarProjectile,
  "Projectile",
  AppleMortarProjectile.binaryMetadata
);
export default AppleMortarProjectile;
