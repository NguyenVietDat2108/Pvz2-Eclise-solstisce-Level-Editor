/**
 * SnowPeaFreezingProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so SnowPeaFreezingProjectile.
 * RTTI Inheritance: SnowPeaFreezingProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24609e8 (53 virtual slots)
 */
import { Projectile, RtClassRegistry } from "../core/SexyRtObject.mjs";

export class SnowPeaFreezingProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24609e8",
    virtualSlotCount: 53,
    rttiChain: [
      "SnowPeaFreezingProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: ["SnowPeaFreezingProjectileProps"],
  });

  constructor(...args) {
    super(...args);
  }

  // sub_163a068 @ 0x163a068
  _ensureSnowPeaPropsRtClass(className, parentClassName) {
    return { className, parentClassName };
  }

  // sub_ec92d0 @ 0xec92d0
  _registerSnowPeaFreezingPropsSchema(descriptor) {
    return descriptor && descriptor.className === "SnowPeaFreezingProjectileProps";
  }

  // sub_ec9c00 @ 0xec9c00
  _applyFreezingSplashToZombie(zombie, props, instigator) {
    if (!zombie) return false;
    const chillDuration = Number(props.ChillDuration ?? 8.0);
    const freezeDuration = Number(props.FreezeDuration ?? 0);
    const splashDamage = Number(props.SplashDamage ?? 0);
    if (chillDuration > 0) {
      zombie.chillTimer = Math.max(Number(zombie.chillTimer ?? 0), chillDuration);
    }
    if (freezeDuration > 0) {
      zombie.freezeTimer = Math.max(Number(zombie.freezeTimer ?? 0), freezeDuration);
    }
    if (splashDamage > 0 && typeof zombie.applyDamage === "function") {
      zombie.applyDamage(splashDamage, instigator || this);
    }
    return true;
  }

  // vfunc_35 @ 0xec9958
  onTargetImpact(target = null, hitContext = null) {
    const rtDesc = this._ensureSnowPeaPropsRtClass(
      "SnowPeaFreezingProjectileProps",
      "ProjectilePropertySheet"
    );
    this._registerSnowPeaFreezingPropsSchema(rtDesc);
    const props = this.getProjectileProps() || this.props || {};
    const gridCoords = this.getGridCoords?.() ?? {
      col: Math.max(0, Math.floor((Number(this.x ?? 232) - 200) / 64)),
      row: Number(this.row ?? 0),
    };
    const splashRadius = Number(props.SplashRadius ?? 64);
    const splashRect = {
      mX: 200 + Number(gridCoords.col ?? 0) * 64 - splashRadius * 0.5,
      mY: 160 + Number(gridCoords.row ?? 0) * 76,
      mWidth: Math.max(64, splashRadius),
      mHeight: 76,
    };

    const board = this.getActiveBoard?.() || this.board || null;
    const instigator = this.getInstigatorEntity();
    const nearby = board && typeof board.queryEntitiesInRect === "function"
      ? board.queryEntitiesInRect(splashRect, "zombie")
      : (Array.isArray(board?.zombies) ? board.zombies : []);

    for (const entity of nearby) {
      if (!entity || entity === target) continue;
      if (!this.getZombieRtClass(entity)) continue;
      this._applyFreezingSplashToZombie(entity, props, instigator);
    }

    if (target && this.getZombieRtClass(target)) {
      this._applyFreezingSplashToZombie(target, props, instigator);
    }
    return super.onTargetImpact(target, hitContext);
  }
}

RtClassRegistry.registerOopClass(
  "SnowPeaFreezingProjectile",
  SnowPeaFreezingProjectile,
  "Projectile",
  SnowPeaFreezingProjectile.binaryMetadata
);
export default SnowPeaFreezingProjectile;
