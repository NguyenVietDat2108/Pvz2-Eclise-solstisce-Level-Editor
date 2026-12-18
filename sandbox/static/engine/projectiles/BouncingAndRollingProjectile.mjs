/**
 * BouncingAndRollingProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so BouncingAndRollingProjectile.
 * RTTI Inheritance: BouncingAndRollingProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2421e78 (54 virtual slots)
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class BouncingAndRollingProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2421e78",
    virtualSlotCount: 54,
    rttiChain: [
      "BouncingAndRollingProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: ["BouncingAndRollingProjectileProps"],
  });

  constructor(...args) {
    super(...args);
    this.f32_90 = Number(this.velX ?? 200.0);
    this.f32_94 = Number(this.velY ?? 0.0);
    this.f32_98 = Number(this.velZ ?? 0.0);
    this.i32_174 = -1;
  }

  // sub_6b03c8 @ 0x6b03c8
  _rotateTransformMatrix(mat, angleRadians) {
    const c = Math.cos(angleRadians);
    const s = Math.sin(angleRadians);
    const a00 = Number(mat.m00 ?? 1);
    const a01 = Number(mat.m01 ?? 0);
    const a10 = Number(mat.m10 ?? 0);
    const a11 = Number(mat.m11 ?? 1);
    mat.m00 = a00 * c + a01 * (-s);
    mat.m01 = a00 * s + a01 * c;
    mat.m10 = a10 * c + a11 * (-s);
    mat.m11 = a10 * s + a11 * c;
    return mat;
  }

  // sub_14cd38c @ 0x14cd38c
  _transformVelocityVector(mat, vec) {
    const vx = Number(vec.x ?? 0);
    const vy = Number(vec.y ?? 0);
    return {
      x: vx * Number(mat.m00 ?? 1) + vy * Number(mat.m01 ?? 0),
      y: vx * Number(mat.m10 ?? 0) + vy * Number(mat.m11 ?? 1),
      z: Number(vec.z ?? 0),
    };
  }

  // vfunc_18 @ 0xca892c
  getShadowGroundY() {
    return 1;
  }

  // vfunc_35 @ 0xca859c
  onTargetImpact(target = null, board = null) {
    const activeBoard = this.getActiveBoard(board);
    const rawProps = this.getProjectileProps(activeBoard);
    const isBounceProps = rawProps && (typeof rawProps.isKindOf === "function" ? rawProps.isKindOf("BouncingAndRollingProjectileProps") : true);
    const props = isBounceProps ? rawProps : {};

    const targetCoords = target && typeof target.getGridCoords === "function"
      ? target.getGridCoords(activeBoard)
      : this.getGridCoords(activeBoard);
    const targetRow = Number(targetCoords?.row ?? target?.row ?? this.row ?? 0) | 0;

    if (targetRow === (this.i32_174 | 0)) {
      return false;
    }
    this.i32_174 = targetRow;

    let vx = Number(this.f32_90 ?? this.velX ?? 200.0);
    let vy = Number(this.f32_94 ?? this.velY ?? 0.0);
    let vz = Number(this.f32_98 ?? this.velZ ?? 0.0);

    if (vy === 0.0) {
      const mat = this.initSexyTransform2D();
      this.setIdentityTransform2D(mat);
      const bounceAngle = Number(props?.BounceAngle ?? 0.7853982);
      this._rotateTransformMatrix(mat, -bounceAngle);
      const rotated = this._transformVelocityVector(mat, { x: vx, y: vy, z: vz });
      vx = rotated.x;
      vy = rotated.y;
      vz = rotated.z;

      const edgeBias = Number(props?.EdgeBounceUpProbability ?? 0.5);
      let upThreshold = 0.5;
      if (targetRow === 1) {
        upThreshold = edgeBias;
      } else if (targetRow === 3) {
        upThreshold = 1.0 - edgeBias;
      }

      // MT19937 uniform [0.0..1.0] via getMt19937RngState (0xca86e8 -> sub_14ceebc)
      const rng = this.getMt19937RngState();
      const signPick = rng.nextFloat() > upThreshold ? -1.0 : 1.0;
      vy *= signPick;
    }

    let dirSign;
    if (targetRow === 0) {
      dirSign = 1.0;
    } else if (targetRow === 4) {
      dirSign = -1.0;
    } else {
      dirSign = vy > 0.0 ? -1.0 : 1.0;
    }

    vy = dirSign * Math.abs(vy);
    this.f32_90 = vx;
    this.f32_94 = vy;
    this.f32_98 = vz;
    this.velX = vx;
    this.velY = vy;
    this.velZ = vz;

    const baseHandled = typeof super.onTargetImpact === "function"
      ? super.onTargetImpact(target, activeBoard)
      : true;
    this.vfunc_53(target, activeBoard);
    return Boolean(baseHandled);
  }

  // vfunc_40 @ 0xca887c
  updateAngularRotation(dt = 0, board = null) {
    if (typeof super.updateAngularRotation === "function") {
      super.updateAngularRotation(dt, board);
    }
    const posY = Number(this.f32_1c ?? this.posY ?? this.y ?? 200.0);
    const rowIdx = Math.floor((posY - 160.0) / 76.0);
    const curVy = Number(this.f32_94 ?? this.velY ?? 0.0);
    if (rowIdx < 0) {
      this.f32_94 = Math.abs(curVy);
      this.velY = this.f32_94;
    } else if (rowIdx >= 5) {
      this.f32_94 = -Math.abs(curVy);
      this.velY = this.f32_94;
    }
    return this.f32_94;
  }

  // vfunc_53 @ 0xca8934
  vfunc_53() {}
}

void getApkShared;
RtClassRegistry.registerOopClass("BouncingAndRollingProjectile", BouncingAndRollingProjectile, "Projectile", BouncingAndRollingProjectile.binaryMetadata);
export default BouncingAndRollingProjectile;
