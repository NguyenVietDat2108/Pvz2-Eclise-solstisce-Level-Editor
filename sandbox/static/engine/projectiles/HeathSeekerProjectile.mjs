/**
 * HeathSeekerProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so HeathSeekerProjectile.
 * RTTI Inheritance: HeathSeekerProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2443fc8 (53 virtual slots)
 * Bound Solstice Entities: HeathSeekerDefaultProjectile
 */
import { Projectile, RtClassRegistry } from "../core/SexyRtObject.mjs";

const TWO_PI = 6.2831855;

export class HeathSeekerProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2443fc8",
    virtualSlotCount: 53,
    rttiChain: [
      "HeathSeekerProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["HeathSeekerDefaultProjectile"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    if (!Array.isArray(this.m_hitTargets)) this.m_hitTargets = [];
    if (this.m_homingTarget === undefined) this.m_homingTarget = null;
    if (this.u8_198 === undefined) this.u8_198 = 0;
    if (this.f32_19c === undefined) this.f32_19c = 0.0;
    if (this.i32_1a0 === undefined) this.i32_1a0 = 0;
    if (this.f32_1a4 === undefined) this.f32_1a4 = 150.0;
    if (this.i32_1a8 === undefined) this.i32_1a8 = 3;
    if (this.f32_d8 === undefined) this.f32_d8 = 0.0;
  }

  // sub_ca327c @ 0xca327c
  _applySpeedAlongRotationAngle(speed) {
    const angle = Number(this.f32_d8 ?? 0.0);
    const spd = Math.max(0.0, Number(speed || 0.0));
    const vx = Math.cos(angle) * spd;
    const vy = -Math.sin(angle) * spd;
    this.f32_90 = vx;
    this.f32_94 = vy;
    this.velX = vx;
    this.velY = vy;
    return spd;
  }

  // sub_ff769c @ 0xff769c
  _isValidSeekerTarget(candidate) {
    if (!candidate) return false;
    const target = this.resolveWeakPtr ? (this.resolveWeakPtr(candidate) || candidate) : candidate;
    if (!target || target.dead || target.dying || target.removed) return false;
    if (typeof target.hp === "number" && target.hp <= 0) return false;
    if (target.invulnerable || target.hypnotized) return false;
    for (let i = 0; i < this.m_hitTargets.length; i++) {
      if (this.areWeakPtrsEqual(this.m_hitTargets[i], target)) {
        return false;
      }
    }
    return true;
  }

  // sub_ff8144 @ 0xff8144
  _querySortedSeekerTargets(board) {
    const activeBoard = board || this.getActiveBoard?.() || null;
    const rawZombies = activeBoard && Array.isArray(activeBoard.zombies) ? activeBoard.zombies : [];
    const px = Number(this.f32_18 ?? this.x ?? 0.0);
    const py = Number(this.f32_1c ?? this.y ?? 0.0);
    const valid = [];
    for (let i = 0; i < rawZombies.length; i++) {
      const z = rawZombies[i];
      if (this._isValidSeekerTarget(z)) {
        valid.push(z);
      }
    }
    valid.sort((a, b) => {
      const da = Math.hypot(Number(a.f32_18 ?? a.x ?? 0.0) - px, Number(a.f32_1c ?? a.y ?? 0.0) - py);
      const db = Math.hypot(Number(b.f32_18 ?? b.x ?? 0.0) - px, Number(b.f32_1c ?? b.y ?? 0.0) - py);
      return da - db;
    });
    return valid;
  }

  // sub_ff7b68 @ 0xff7b68
  _acquireNextSeekerTarget(board) {
    const maxPierces = Math.max(1, Math.trunc(Number(this.i32_1a8 ?? 3)));
    const curPierces = Math.trunc(Number(this.i32_1a0 ?? 0));
    if (curPierces >= maxPierces) {
      this.m_homingTarget = null;
      return true;
    }
    const candidates = this._querySortedSeekerTargets(board);
    if (candidates.length === 0) {
      const emptyHandle = this.createWeakPtrHandle(null);
      this.assignWeakPtr("m_homingTarget", emptyHandle);
      this.m_homingTarget = null;
      this.u8_198 = 1;
      return false;
    }
    const chosen = candidates[0];
    const handle = this.createWeakPtrHandle(chosen);
    this.assignWeakPtr("m_homingTarget", handle);
    this.m_homingTarget = chosen;
    this.u8_198 = 0;
    return false;
  }

  // vfunc_40 @ 0xff7864
  updateAngularRotation(dt, board) {
    const props = this.getProjectileProps?.() || this.props || {};
    const maxLifetime = Number(props.MaxLifetime ?? props.f32_284 ?? 8.0);
    const turnRateRevs = Number(props.TurnRate ?? props.f32_280 ?? 2.5);
    const stepDt = Math.max(0.0, Number(dt ?? 1 / 60));
    this.m_elapsedLifetime = Number(this.m_elapsedLifetime ?? 0.0) + stepDt;
    const nowTime = Number(board?.time ?? this.m_elapsedLifetime) + Number(this.f32_19c ?? 0.0);
    if (maxLifetime > 0.0 && nowTime - Number(this.f32_19c ?? 0.0) > maxLifetime) {
      this.releaseEffectHandle(this);
      return false;
    }

    const rawTarget = this.m_homingTarget;
    const target = rawTarget && this.resolveWeakPtr ? (this.resolveWeakPtr(rawTarget) || rawTarget) : rawTarget;
    if (target) {
      const queryBox = this.initBoardQueryRect(-15.0);
      const yBias = typeof queryBox === "object" && queryBox !== null ? Number(queryBox.mY ?? -15.0) : -15.0;
      const px = Number(this.f32_18 ?? this.x ?? 0.0);
      const py = Number(this.f32_1c ?? this.y ?? 0.0);
      const tx = Number(target.f32_18 ?? target.x ?? px);
      const ty = Number(target.f32_1c ?? target.y ?? py) + yBias;

      const dx = tx - px;
      const dy = ty - py;
      const desiredAngle = Math.atan2(-dy, dx);
      let curAngle = Number(this.f32_d8 ?? 0.0);
      let delta = desiredAngle - curAngle;
      while (delta > Math.PI) delta -= TWO_PI;
      while (delta < -Math.PI) delta += TWO_PI;

      const maxTurnStep = turnRateRevs * TWO_PI * stepDt;
      if (delta > maxTurnStep) delta = maxTurnStep;
      else if (delta < -maxTurnStep) delta = -maxTurnStep;

      curAngle += delta;
      this.f32_d8 = curAngle;

      const vx = Number(this.f32_90 ?? this.velX ?? 420.0);
      const vy = Number(this.f32_94 ?? this.velY ?? 0.0);
      const vz = Number(this.f32_98 ?? this.velZ ?? 0.0);
      const curSpeed = Math.max(1.0, Math.hypot(vx, vy, vz));
      this._applySpeedAlongRotationAngle(curSpeed);
      super.updateAngularRotation(stepDt, board);

      if (!this._isValidSeekerTarget(target)) {
        this._acquireNextSeekerTarget(board);
      }
      return true;
    }

    return Boolean(super.updateAngularRotation(stepDt, board));
  }

  // vfunc_41 @ 0xff7d34
  onGroundOrTargetImpact(target, board) {
    this.i32_1a0 = Math.trunc(Number(this.i32_1a0 ?? 0)) + 1;
    if (target) {
      let alreadyRecorded = false;
      for (let i = 0; i < this.m_hitTargets.length; i++) {
        if (this.areWeakPtrsEqual(this.m_hitTargets[i], target)) {
          alreadyRecorded = true;
          break;
        }
      }
      if (!alreadyRecorded) {
        const moved = this.moveWeakPtr(target);
        this.appendEntityListItem(this.m_hitTargets, moved ?? target);
      }
    }
    const exhausted = this._acquireNextSeekerTarget(board);
    const baseHandled = Boolean(super.onGroundOrTargetImpact(target, board));
    return Boolean(exhausted || baseHandled);
  }

  // vfunc_47 @ 0xff8074
  selectHomingTarget(target, board) {
    const candidates = this._querySortedSeekerTargets(board);
    if (candidates.length > 0) {
      if (candidates.length === 1 && candidates[0] === target) {
        this.f32_ec = Number(this.f32_1a4 ?? this.f32_ec ?? 150.0);
        this.dmg = this.f32_ec;
        this.i32_1a0 = Math.max(0, Math.trunc(Number(this.i32_1a8 ?? 3)) - 1);
      }
      return super.selectHomingTarget(target, board);
    }
    return false;
  }

  // vfunc_48 @ 0xff77e0
  onSpawnedFromWeapon(weapon, board) {
    this.f32_d8 = 0.0;
    const nullHandle = this.createWeakPtrHandle(null);
    this.assignWeakPtr("m_homingTarget", nullHandle);
    this.m_homingTarget = null;
    this.u8_198 = 1;
    return Boolean(weapon || board || true);
  }

  // vfunc_51 @ 0xff7eb0
  shouldCollideWithBoardEntity(outList, board) {
    const dest = Array.isArray(outList) ? outList : [];
    const rawTarget = this.m_homingTarget;
    const lockedTarget = rawTarget && this.resolveWeakPtr ? (this.resolveWeakPtr(rawTarget) || rawTarget) : rawTarget;
    if (lockedTarget && Number(this.u8_198 ?? 0) === 0) {
      const rawHits = [];
      super.shouldCollideWithBoardEntity(rawHits, board);
      for (let i = 0; i < rawHits.length; i++) {
        const candidate = rawHits[i];
        if (!candidate) continue;
        if (candidate === lockedTarget || candidate.isKindOf?.("GridItemProtectorShieldSegment")) {
          this.appendEntityListItem(dest, candidate);
        }
      }
      return dest;
    }
    return super.shouldCollideWithBoardEntity(dest, board);
  }
}

RtClassRegistry.registerOopClass(
  "HeathSeekerProjectile",
  HeathSeekerProjectile,
  "Projectile",
  HeathSeekerProjectile.binaryMetadata
);
export default HeathSeekerProjectile;
