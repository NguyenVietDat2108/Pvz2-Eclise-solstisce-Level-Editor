/**
 * DandelionProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so DandelionProjectile.
 * RTTI Inheritance: DandelionProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2466218 (53 virtual slots; 2 own overrides)
 * Bound Solstice Entities: DandelionDefault, DandelionPlantfood, DandelionBlow, GloomVineDefault
 */
import { Projectile, RtClassRegistry } from "../core/SexyRtObject.mjs";

export class DandelionProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2466218",
    virtualSlotCount: 53,
    rttiChain: [
      "DandelionProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["DandelionDefault", "DandelionPlantfood", "DandelionBlow", "GloomVineDefault"],
    referencedClipsAndEvents: ["DandelionProjectileProps"],
  });

  constructor(...args) {
    super(...args);
    // +0x174: spawn timestamp for velocity easing curves
    this.m_launchTime = 0.0;
    // +0x178: initial Z velocity snapshot (from +0x98)
    this.m_initialVelZ = 0.0;
    // +0x17c: initial X velocity snapshot (from +0x90)
    this.m_initialVelX = 0.0;
  }

  _getCurrentBoardTime(board = null) {
    const activeBoard = typeof this.getActiveBoard === "function" ? this.getActiveBoard(board) : board;
    if (typeof activeBoard?.m_curTime === "number") return activeBoard.m_curTime;
    if (typeof activeBoard?.time === "number") return activeBoard.time;
    if (typeof this.m_curTime === "number") return this.m_curTime;
    return 0.0;
  }

  // vfunc_39 @ 0xef6120
  onPostImpact(board = null) {
    this.m_launchTime = this._getCurrentBoardTime(board);
    this.m_initialVelX = Number(this.m_velX ?? this.vx ?? 0.0);
    this.m_initialVelZ = Number(this.m_velZ ?? this.vz ?? 0.0);
    return this;
  }

  // vfunc_40 @ 0xef6194
  updateAngularRotation(dt = 1 / 60, board = null) {
    const rawProps = this.getProjectileProps("DandelionProjectileProps");
    const props = rawProps && (typeof rawProps.isKindOf !== "function" || rawProps.isKindOf("DandelionProjectileProps"))
      ? rawProps
      : (rawProps || {});

    const stepDt = Number.isFinite(dt) ? dt : 1 / 60;
    let velX = Number(this.m_velX ?? this.vx ?? 0.0);
    let velY = Number(this.m_velY ?? this.vy ?? 0.0);
    let velZ = Number(this.m_velZ ?? this.vz ?? 0.0);

    const decelY = Number(props.YVelocityDeceleration ?? props.YDeceleration ?? props.f32_280 ?? 0.0);
    if (decelY > 0.0) {
      if (velY < 0.0) {
        const nextY = velY + decelY * stepDt;
        velY = nextY < 0.0 ? nextY : 0.0;
      } else {
        const nextY = velY - decelY * stepDt;
        velY = nextY > 0.0 ? nextY : 0.0;
      }
    }

    const curTime = this._getCurrentBoardTime(board);

    const xInterpDuration = Number(props.XVelocityInterpolationTime ?? props.HorizontalEaseTime ?? props.f32_294 ?? 0.0);
    if (xInterpDuration > 0.0) {
      const targetVelX = Number(props.TargetXVelocity ?? props.FinalXVelocity ?? props.f32_298 ?? velX);
      const startT = this.m_launchTime;
      const endT = startT + xInterpDuration;
      const span = endT - startT;
      if (Math.abs(span) < 0.001) {
        velX = targetVelX;
      } else {
        const normT = (curTime - startT) / span;
        if (normT <= 0.0) {
          velX = this.m_initialVelX;
        } else if (normT >= 1.0) {
          velX = targetVelX;
        } else {
          const eased = this.evaluateEasingCurve(4, normT);
          velX = this.m_initialVelX + eased * (targetVelX - this.m_initialVelX);
        }
      }
    }

    const zInterpDuration = Number(props.ZVelocityInterpolationTime ?? props.VerticalEaseTime ?? props.f32_28c ?? 0.0);
    if (zInterpDuration > 0.0) {
      const targetVelZ = Number(props.TargetZVelocity ?? props.FinalZVelocity ?? props.f32_290 ?? velZ);
      const startT = this.m_launchTime;
      const endT = startT + zInterpDuration;
      const span = endT - startT;
      if (Math.abs(span) < 0.001) {
        velZ = targetVelZ;
      } else {
        const normT = (curTime - startT) / span;
        if (normT <= 0.0) {
          velZ = this.m_initialVelZ;
        } else if (normT >= 1.0) {
          velZ = targetVelZ;
        } else {
          const eased = this.evaluateEasingCurve(4, normT);
          velZ = this.m_initialVelZ + eased * (targetVelZ - this.m_initialVelZ);
        }
      }
    }

    this.m_velX = velX;
    this.m_velY = velY;
    this.m_velZ = velZ;
    if ("vx" in this) this.vx = velX;
    if ("vy" in this) this.vy = velY;
    if ("vz" in this) this.vz = velZ;

    return super.updateAngularRotation(stepDt, board);
  }
}

RtClassRegistry.registerOopClass(
  "DandelionProjectile",
  DandelionProjectile,
  "Projectile",
  DandelionProjectile.binaryMetadata
);
export default DandelionProjectile;
