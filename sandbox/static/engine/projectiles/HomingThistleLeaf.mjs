/**
 * HomingThistleLeaf.mjs
 * Pure ES6 implementation of libPVZ2.so HomingThistleLeaf.
 * RTTI Inheritance: HomingThistleLeaf -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x243e6c8 (53 virtual slots)
 * Bound Solstice Entities: HomingThistleDefault, HomingThistlePlantfood, ZombieBarrelSpawnerKiller, ThistleLeafPhase1, ThistleLeafPhase2, ZombieFastKiller
 */
import { Projectile, RtClassRegistry } from "../core/SexyRtObject.mjs";

export class HomingThistleLeaf extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243e6c8",
    virtualSlotCount: 53,
    rttiChain: [
      "HomingThistleLeaf",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "HomingThistleDefault",
      "HomingThistlePlantfood",
      "ZombieBarrelSpawnerKiller",
      "ThistleLeafPhase1",
      "ThistleLeafPhase2",
      "ZombieFastKiller",
    ],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    this.f32_d8 = this.f32_d8 ?? 0;
    this.u8_180 = this.u8_180 ?? 1;
    this.homingTarget = this.homingTarget ?? null;
  }

  // sub_ee05e8 @ 0xee05e8
  _assignHomingTargetHandle(targetEntity = null) {
    this.homingTarget = targetEntity || null;
    return this.homingTarget;
  }

  // sub_c4ce38 @ 0xc4ce38
  _isZombiePhasedOrUntargetable(zombie) {
    if (!zombie) return true;
    if (zombie.hypnotized || zombie.untargetable || zombie.phasedOut) return true;
    const statusBits = Number(zombie.u8_172 ?? 0);
    return Boolean((statusBits >> 2) & 1);
  }

  // sub_c3e258 @ 0xc3e258
  _isZombieOffBoardOrHidden(zombie) {
    if (!zombie) return true;
    if (zombie.offBoard || zombie.hidden) return true;
    const boardBits = Number(zombie.u8_171 ?? 0);
    return Boolean((boardBits >> 4) & 1);
  }

  // sub_ca327c @ 0xca327c
  _applyHeadingVelocityFromAngle(headingRadians) {
    const props = this.getProjectileProps() || this.props || {};
    const curVx = Number(this.vx ?? 0);
    const curVy = Number(this.vy ?? 0);
    const speed = Math.max(
      120,
      Math.hypot(curVx, curVy) || Number(props.InitialSpeed ?? props.Speed ?? 360)
    );
    this.f32_d8 = headingRadians;
    this.rotation = headingRadians;
    this.vx = Math.cos(headingRadians) * speed;
    this.vy = Math.sin(headingRadians) * speed;
    return speed;
  }

  // vfunc_40 @ 0xee194c
  updateAngularRotation(dt = 1 / 60) {
    const props = this.getProjectileProps() || this.props || {};
    const board = this.getActiveBoard?.() || this.board || null;
    let target = this.homingTarget;

    if (target) {
      const zClass = this.getZombieRtClass(target);
      const invalid = !zClass
        || this.isZombieDyingOrDead(target)
        || this._isZombiePhasedOrUntargetable(target)
        || this._isZombieOffBoardOrHidden(target);
      if (invalid) {
        this.releaseEffectHandle(target);
        this._assignHomingTargetHandle(null);
        target = null;
      }
    }

    if (!target && board) {
      const searchRect = board.initBoardQueryRect?.(200, 160, 640, 380) ?? {
        mX: 200,
        mY: 160,
        mWidth: 640,
        mHeight: 380,
      };
      const candidates = Array.isArray(board.zombies) ? board.zombies : [];
      let bestTarget = null;
      let bestX = Infinity;
      for (const z of candidates) {
        if (!z || !this.getZombieRtClass(z)) continue;
        if (this.isZombieDyingOrDead(z)) continue;
        if (this._isZombiePhasedOrUntargetable(z) || this._isZombieOffBoardOrHidden(z)) continue;
        const zx = Number(z.x ?? 900);
        if (zx >= searchRect.mX && zx < bestX) {
          bestX = zx;
          bestTarget = z;
        }
      }
      if (bestTarget) {
        this._assignHomingTargetHandle(bestTarget);
        this.u8_180 = 0;
        target = bestTarget;
      }
    }

    if (target) {
      const tx = Number(target.x ?? this.x ?? 0);
      const ty = Number(target.y ?? this.y ?? 0);
      const dx = tx - Number(this.x ?? 0);
      const dy = ty - Number(this.y ?? 0);
      const desiredAngle = Math.atan2(dy, dx);
      let delta = desiredAngle - Number(this.f32_d8 ?? 0);
      while (delta > Math.PI) delta -= Math.PI * 2;
      while (delta < -Math.PI) delta += Math.PI * 2;
      const turnRate = Number(props.TurnSpeed ?? 1.75) * Math.PI * 2 * Number(dt || 1 / 60);
      const clampedStep = Math.max(-turnRate, Math.min(turnRate, delta));
      this._applyHeadingVelocityFromAngle(Number(this.f32_d8 ?? 0) + clampedStep);
    }

    return super.updateAngularRotation(dt);
  }

  // vfunc_48 @ 0xee191c
  onSpawnedFromWeapon(instigator = null) {
    if (typeof super.onSpawnedFromWeapon === "function") {
      super.onSpawnedFromWeapon(instigator);
    }
    this.f32_d8 = 0;
    this._assignHomingTargetHandle(null);
    this.u8_180 = 1;
  }

  // vfunc_51 @ 0xee1ca0
  shouldCollideWithBoardEntity(candidates = [], outFiltered = []) {
    const baseResult = super.shouldCollideWithBoardEntity(candidates, outFiltered);
    if (!this.homingTarget || this.u8_180) {
      return baseResult;
    }
    if (!Array.isArray(candidates)) {
      const single = candidates;
      const isShield = Boolean(single?.isKindOf?.("GridItemProtectorShieldSegment"));
      return single === this.homingTarget || isShield;
    }
    for (const entity of candidates) {
      if (!entity) continue;
      const isShield = Boolean(entity.isKindOf?.("GridItemProtectorShieldSegment"));
      if (entity === this.homingTarget || isShield) {
        this.appendEntityListItem(outFiltered, entity);
      }
    }
    return outFiltered;
  }
}

RtClassRegistry.registerOopClass(
  "HomingThistleLeaf",
  HomingThistleLeaf,
  "Projectile",
  HomingThistleLeaf.binaryMetadata
);
export default HomingThistleLeaf;
