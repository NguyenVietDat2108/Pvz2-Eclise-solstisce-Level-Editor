/**
 * GrapeshotProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so GrapeshotProjectile.
 * RTTI Inheritance: GrapeshotProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2468d08 (53 virtual slots)
 * Bound Solstice Entities: GrapeshotDefaultProjectile, EscapeRootGrapeDefaultProjectile
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class GrapeshotProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2468d08",
    virtualSlotCount: 53,
    rttiChain: [
      "GrapeshotProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["GrapeshotDefaultProjectile", "EscapeRootGrapeDefaultProjectile"],
    referencedClipsAndEvents: [
      "GrapeshotProjectileProps",
      "Play_Plant_GrapeShot_Riccochet",
      "animation_verticle_up",
      "animation_verticle_down",
      "animation_forward",
      "animation_backward",
    ],
  });

  constructor(...args) {
    super(...args);
    this.f32_90 = 0.0;
    this.f32_94 = 0.0;
    this.f32_98 = 0.0;
    this.i32_174 = -100;
    this.i32_178 = 0;
  }

  // vfunc_18 @ 0x101dd70
  getShadowGroundY() {
    return 1;
  }

  // vfunc_35 @ 0xf17904
  // MT19937 uniform [0.0..1.0] deflection direction roll via getMt19937RngState
  onTargetImpact(targetEntity) {
    const rawProps = this.getProjectileProps();
    const isGrapeProps = rawProps && typeof rawProps.isKindOf === "function"
      ? rawProps.isKindOf("GrapeshotProjectileProps")
      : Boolean(rawProps);
    const props = isGrapeProps ? rawProps : (this.m_props || { rtClass: "GrapeshotProjectileProps" });
    const targetCoords = targetEntity && typeof targetEntity.getGridCoords === "function"
      ? targetEntity.getGridCoords()
      : this.getGridCoords();
    const hitRow = Number(targetCoords?.row ?? targetEntity?.row ?? -1) | 0;
    if (hitRow === (this.i32_174 | 0)) {
      return 0;
    }
    this.i32_174 = hitRow;
    let vx = Number(this.f32_90 ?? this.vx ?? 300.0);
    let vy = Number(this.f32_94 ?? this.vy ?? 0.0);
    let vz = Number(this.f32_98 ?? this.vz ?? 0.0);
    if (Math.abs(vy) <= 0.5) {
      const xf = this.initSexyTransform2D();
      this.setIdentityTransform2D(xf);
      const bounceAngle = -Number(props?.BounceAngleRadians ?? props?.f32_280 ?? 0.7853982);
      this._rotateTransformMatrixByRadians(xf, bounceAngle);
      const rotated = this._transformVelocityVector2D(xf, vx, vy, vz);
      vx = rotated.x;
      vy = rotated.y;
      vz = rotated.z;
      const edgeBias = Number(props?.RowOneDeflectProbability ?? props?.f32_284 ?? 0.5);
      let threshold = 0.5;
      if (hitRow === 1) {
        threshold = edgeBias;
      } else if (hitRow === 3) {
        threshold = 1.0 - edgeBias;
      }
      const rng = this.getMt19937RngState();
      // MT19937 uniform [0.0..1.0]
      const u = typeof rng?.nextFloat === "function" ? rng.nextFloat() : Math.random();
      const flipSign = u > threshold ? -1.0 : 1.0;
      vy *= flipSign;
    }
    let rowSign = vy > 0.0 ? -1.0 : 1.0;
    if (hitRow === 0) {
      rowSign = 1.0;
    } else if (hitRow === 4) {
      rowSign = -1.0;
    }
    this.f32_90 = vx;
    this.f32_94 = rowSign * Math.abs(vy);
    this.f32_98 = vz;
    this._syncDirectionalGrapeClip();
    const expired = this._advanceBounceCountAndCheckLimit(props);
    if (expired) {
      const tx = Number(targetEntity?.f32_18 ?? targetEntity?.x ?? this.f32_18 ?? 0.0);
      const ty = Number(targetEntity?.f32_1c ?? targetEntity?.y ?? this.f32_1c ?? 0.0) - Number(targetEntity?.f32_20 ?? 0.0);
      this._spawnGrapeRicochetPopAnim(tx, ty);
    }
    const baseRes = super.onTargetImpact(targetEntity);
    return (expired || baseRes) ? 1 : 0;
  }

  // vfunc_40 @ 0xf17f60
  updateAngularRotation(dt) {
    const res = super.updateAngularRotation(dt);
    const posX = Number.isFinite(this.f32_18) ? this.f32_18 : (Number(this.x) || 200.0);
    const posY = Number.isFinite(this.f32_1c) ? this.f32_1c : (Number(this.y) || 160.0);
    const gridRow = Math.floor((posY - 160.0) / 76.0) | 0;
    const gridCol = Math.floor((posX - 200.0) * 0.015625) | 0;
    let bouncedWall = false;
    if (gridRow < 0) {
      this.f32_94 = Math.abs(Number(this.f32_94 ?? 0.0));
      bouncedWall = true;
    } else if (gridRow >= 5) {
      this.f32_94 = -Math.abs(Number(this.f32_94 ?? 0.0));
      bouncedWall = true;
    } else if (gridCol < 0) {
      this.f32_90 = Math.abs(Number(this.f32_90 ?? 0.0));
      bouncedWall = true;
    }
    if (bouncedWall) {
      this.i32_174 = -100;
      const rawProps = this.getProjectileProps();
      const props = rawProps && typeof rawProps.isKindOf === "function" && rawProps.isKindOf("GrapeshotProjectileProps")
        ? rawProps
        : (rawProps || this.m_props || {});
      const expired = this._advanceBounceCountAndCheckLimit(props);
      this._syncDirectionalGrapeClip();
      if (expired) {
        return this._spawnGrapeRicochetPopAnim(posX, posY);
      }
    }
    return res;
  }

  // --- Local C++-Grounded Semantic Helpers ---

  _advanceBounceCountAndCheckLimit(props) {
    this.i32_178 = ((this.i32_178 | 0) + 1) | 0;
    const maxBounces = Number(props?.MaxBounces ?? props?.i32_288 ?? 4) | 0;
    if (this.i32_178 < maxBounces) {
      if (typeof this.playSoundEvent === "function") {
        this.playSoundEvent("Play_Plant_GrapeShot_Riccochet", 0.0);
      }
      return false;
    }
    this.m_expired = true;
    return true;
  }

  // sub_6b03c8 @ 0x6b03c8
  _rotateTransformMatrixByRadians(xf, angleRad) {
    const c = Math.cos(angleRad);
    const s = Math.sin(angleRad);
    const m = xf || { m00: 1, m01: 0, m10: 0, m11: 1 };
    const a00 = Number(m.m00 ?? 1);
    const a01 = Number(m.m01 ?? 0);
    const a10 = Number(m.m10 ?? 0);
    const a11 = Number(m.m11 ?? 1);
    m.m00 = a00 * c + a10 * s;
    m.m01 = a01 * c + a11 * s;
    m.m10 = -a00 * s + a10 * c;
    m.m11 = -a01 * s + a11 * c;
    return m;
  }

  // sub_14cd38c @ 0x14cd38c
  _transformVelocityVector2D(xf, vx, vy, vz = 0.0) {
    const m = xf || { m00: 1, m01: 0, m10: 0, m11: 1 };
    return {
      x: Number(m.m00 ?? 1) * vx + Number(m.m01 ?? 0) * vy,
      y: Number(m.m10 ?? 0) * vx + Number(m.m11 ?? 1) * vy,
      z: vz,
    };
  }

  // sub_f16c68 @ 0xf16c68
  _syncDirectionalGrapeClip() {
    const vx = Number(this.f32_90 ?? 0.0);
    const vy = Number(this.f32_94 ?? 0.0);
    let clip = "animation_backward";
    if (Math.abs(vx) <= 1.0 && Math.abs(vy) > 1.0) {
      clip = vy < 0.0 ? "animation_verticle_up" : "animation_verticle_down";
    } else if (vx > 0.0) {
      clip = "animation_forward";
    }
    this.m_activeClip = clip;
    if (this.m_animRig && typeof this.m_animRig.play === "function") {
      this.m_animRig.play(clip, 0);
    }
    return clip;
  }

  // sub_f17d74 @ 0xf17d74
  _spawnGrapeRicochetPopAnim(worldX, worldY) {
    const fxX = Math.trunc(worldX - 145.0);
    const fxY = Math.trunc(worldY - 192.0);
    const board = this.getActiveBoard();
    const effect = {
      x: fxX,
      y: fxY,
      scale: 1.5,
      renderOrder: 500000,
      clip: "animation",
    };
    if (board && Array.isArray(board.m_effects)) {
      board.m_effects.push(effect);
    }
    return effect;
  }
}

RtClassRegistry.registerOopClass(
  "GrapeshotProjectile",
  GrapeshotProjectile,
  "Projectile",
  GrapeshotProjectile.binaryMetadata
);
export default GrapeshotProjectile;
