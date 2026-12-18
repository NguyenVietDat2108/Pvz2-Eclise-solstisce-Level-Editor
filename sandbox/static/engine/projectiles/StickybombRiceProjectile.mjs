/**
 * StickybombRiceProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so StickybombRiceProjectile.
 * RTTI Inheritance: StickybombRiceProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x247fc08 (53 virtual slots)
 * Bound Solstice Entities: StickybombRiceDefault, StickybombRicePlantfoodDefault
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class StickybombRiceProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247fc08",
    virtualSlotCount: 53,
    rttiChain: [
      "StickybombRiceProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["StickybombRiceDefault", "StickybombRicePlantfoodDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    this.f32_174 = 1.75; // +0x174: sticky bomb fuse timer (seconds)
    this.f32_178 = 80.0; // +0x178: sticky bomb splash explosion damage
    this.f32_17c = 64.0; // +0x17c: sticky bomb splash radius X
    this.f32_180 = 50.0; // +0x180: sticky bomb splash radius Y
    this.m_bombAttached = false;
    this.m_impactTarget = null;
  }

  // vfunc_41 @ 0xfccfb8
  onGroundOrTargetImpact(target) {
    if (target) {
      this.m_impactTarget = target;
    }
    this.attachOrRefreshStickybombPayload(this.m_impactTarget, "StickybombBomb");
    return super.onGroundOrTargetImpact ? super.onGroundOrTargetImpact(target) : undefined;
  }

  // vfunc_49 @ 0xfcd5e4
  onProjectileDestroyed() {
    if (!this.m_bombAttached) {
      this.attachOrRefreshStickybombPayload(this.m_impactTarget, "StickybombBomb");
    }
    return super.onProjectileDestroyed ? super.onProjectileDestroyed() : true;
  }

  attachOrRefreshStickybombPayload(target, bombRtClassName) {
    const props = (typeof this.getProjectileProps === "function" ? this.getProjectileProps() : null) || this.m_props || {};
    const fuseSeconds = Number(props.FuseDuration ?? this.f32_174 ?? 1.75);
    const splashDamage = Number(props.SplashDamage ?? props.ExplosionDamage ?? this.f32_178 ?? 80.0);
    const { CELL_W = 64, CELL_H = 76 } = getApkShared() || {};
    const radiusX = Number(props.SplashRadiusX ?? this.f32_17c ?? CELL_W);
    const radiusY = Number(props.SplashRadiusY ?? this.f32_180 ?? CELL_H * 0.65);

    this.m_bombAttached = true;
    const payload = {
      m_rtClass: bombRtClassName,
      fuseTimer: fuseSeconds,
      explosionDamage: splashDamage,
      radiusX,
      radiusY,
      x: Number.isFinite(this.posX) ? this.posX : (this.m_position?.x ?? 0),
      y: Number.isFinite(this.posY) ? this.posY : (this.m_position?.y ?? 0),
    };

    if (target && typeof target === "object") {
      if (!Array.isArray(target.m_stickyBombs)) {
        target.m_stickyBombs = [];
      }
      target.m_stickyBombs.push(payload);
      target.stickyBombFuseTimer = fuseSeconds;
      return payload;
    }

    const board = (typeof this.getActiveBoard === "function" ? this.getActiveBoard() : null) || this.m_board || this.board;
    if (board && Array.isArray(board.activeStickyBombs)) {
      board.activeStickyBombs.push(payload);
    }
    return payload;
  }
}

RtClassRegistry.registerOopClass(
  "StickybombRiceProjectile",
  StickybombRiceProjectile,
  "Projectile",
  StickybombRiceProjectile.binaryMetadata
);
export default StickybombRiceProjectile;
