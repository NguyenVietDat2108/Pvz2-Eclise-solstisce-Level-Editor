/**
 * SnowPeaProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so SnowPeaProjectile.
 * RTTI Inheritance: SnowPeaProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24607e8 (53 virtual slots)
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class SnowPeaProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24607e8",
    virtualSlotCount: 53,
    rttiChain: [
      "SnowPeaProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: ["SnowPeaProjectileProps"],
  });

  constructor(...args) {
    super(...args);
  }

  // vfunc_35 @ 0xec8d64
  onTargetImpact(targetEntity) {
    const rawProps = this.getProjectileProps();
    const descriptor = this._ensureSnowPeaPropsRtClassRegistered();
    const isSnowProps = rawProps && (
      typeof rawProps.isKindOf === "function"
        ? (rawProps.isKindOf("SnowPeaProjectileProps") || rawProps.isKindOf("ProjectilePropertySheet"))
        : Boolean(descriptor)
    );
    if (targetEntity && isSnowProps) {
      const props = rawProps || this.m_props || {};
      const splashRadius = Number(props?.SplashChillRadius ?? props?.ChillSplashRadius ?? props?.f32_280 ?? 0.0);
      if (splashRadius > 0.0) {
        const posX = Number.isFinite(this.f32_18) ? this.f32_18 : (Number(this.x) || 0.0);
        const posY = Number.isFinite(this.f32_1c) ? this.f32_1c : (Number(this.y) || 0.0);
        const posZ = Number.isFinite(this.f32_20) ? this.f32_20 : (Number(this.z) || 0.0);
        const targetCoords = typeof targetEntity.getGridCoords === "function"
          ? targetEntity.getGridCoords()
          : this.getGridCoords();
        const centerY = (posY - posZ) - 38.0;
        const board = this.getActiveBoard();
        const nearby = board && typeof board.queryEntitiesInRect === "function"
          ? board.queryEntitiesInRect(2, posX - splashRadius, centerY, splashRadius * 2.0, 76.0)
          : (this.queryEntitiesInRect ? this.queryEntitiesInRect(2, posX - splashRadius, centerY, splashRadius * 2.0, 76.0) : []);
        const zombieRt = this.getZombieRtClass();
        const instigator = this.getInstigatorEntity();
        const instTeam = Number(instigator?.i32_24 ?? this.i32_24 ?? 1) | 0;
        const list = Array.isArray(nearby) ? nearby : [];
        for (let i = 0; i < list.length; i++) {
          const other = list[i];
          if (!other || other === targetEntity) continue;
          const isZombie = typeof other.isKindOf === "function"
            ? other.isKindOf(zombieRt || "Zombie")
            : Boolean(other.isZombie ?? true);
          if (!isZombie || !instigator) continue;
          const zTeam = Number(other.i32_24 ?? 2) | 0;
          const opposes = ((instTeam & 2) !== 0 && (zTeam & 1) !== 0) || ((instTeam & 1) !== 0 && (zTeam & 2) !== 0);
          if (opposes && (!targetCoords || (other.row ?? targetCoords.row) === targetCoords.row)) {
            this._applySplashChillConditionsToZombie(other, instigator, props);
          }
        }
      }
    }
    return Boolean(super.onTargetImpact(targetEntity));
  }

  // --- Local C++-Grounded Semantic Helpers ---

  // sub_163a068 @ 0x163a068
  _allocateRtClassDescriptor(className, parentClassName) {
    return {
      className,
      parentClassName,
      registered: true,
    };
  }

  // sub_ec8718 @ 0xec8718
  _ensureSnowPeaPropsRtClassRegistered() {
    if (!SnowPeaProjectile._snowPropsDescriptor) {
      const desc = this._allocateRtClassDescriptor("SnowPeaProjectileProps", "ProjectilePropertySheet");
      desc.structSize = 648;
      SnowPeaProjectile._snowPropsDescriptor = desc;
    }
    return SnowPeaProjectile._snowPropsDescriptor;
  }

  // sub_ec8fe8 @ 0xec8fe8
  _applySplashChillConditionsToZombie(zombie, instigator, props) {
    const conditions = Array.isArray(props?.Conditions) ? props.Conditions : [{ condition: 1, duration: 10.0 }];
    const splashDamageInfo = {
      amount: 0.0,
      instigator,
      conditions,
    };
    if (typeof zombie.applyDamage === "function") {
      return zombie.applyDamage(splashDamageInfo);
    }
    if (typeof zombie.applyZombieCondition === "function") {
      for (let i = 0; i < conditions.length; i++) {
        const c = conditions[i];
        zombie.applyZombieCondition(Number(c.condition ?? 1) | 0, instigator, Number(c.duration ?? 10.0), 0.0);
      }
    }
    return splashDamageInfo;
  }
}

RtClassRegistry.registerOopClass(
  "SnowPeaProjectile",
  SnowPeaProjectile,
  "Projectile",
  SnowPeaProjectile.binaryMetadata
);
export default SnowPeaProjectile;
