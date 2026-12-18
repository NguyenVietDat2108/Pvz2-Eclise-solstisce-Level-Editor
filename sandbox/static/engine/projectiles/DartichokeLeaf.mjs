/**
 * DartichokeLeaf.mjs
 * Pure ES6 implementation of libPVZ2.so DartichokeLeaf.
 * RTTI Inheritance: DartichokeLeaf -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24427a8 (53 virtual slots)
 * Bound Solstice Entities: DartichokeLeafDefault, DartichokeLeafPerfect, DiscoDeityAntistallDamageProjectile
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class DartichokeLeaf extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24427a8",
    virtualSlotCount: 53,
    rttiChain: ["DartichokeLeaf", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["DartichokeLeafDefault", "DartichokeLeafPerfect", "DiscoDeityAntistallDamageProjectile"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    this.m_overrideTarget = null;
    this.m_initialSnapTurn = true;
    this.m_deflected = false;
    this.m_createTime = 0.0;
  }

  // sub_fa79fc @ 0xfa79fc
  _setLeafOverrideTarget(targetEntity = null) {
    const wrapped = targetEntity ? this.wrapWeakPtr(targetEntity) : null;
    this.m_overrideTarget = this.assignWeakPtr(this.m_overrideTarget, wrapped);
    return this.m_overrideTarget;
  }

  // sub_ca327c @ 0xca327c
  _updateVelocityFromRotation(speedMagnitude) {
    const angle = Number(this.m_rotation ?? 0.0);
    const spd = Math.max(1.0, Number(speedMagnitude) || 300.0);
    const vx = Math.cos(angle) * spd;
    const vy = -Math.sin(angle) * spd;
    this.m_velocity = { x: vx, y: vy, z: 0.0 };
    this.vx = vx;
    this.vy = vy;
    return vy;
  }

  // sub_c4ce38 @ 0xc4ce38
  _isZombieUntargetableBitSet(zombie) {
    return Boolean(zombie && (zombie.untargetable || ((Number(zombie.u8_172 ?? 0) >>> 2) & 1)));
  }

  // sub_c3e258 @ 0xc3e258
  _isZombiePhasedOutBitSet(zombie) {
    return Boolean(zombie && (zombie._phasedOut || ((Number(zombie.u8_171 ?? 0) >>> 4) & 1)));
  }

  // vfunc_40 @ 0xfa9c68
  updateAngularRotation(dt = 1 / 60, board = null) {
    const b = this.getActiveBoard(board);
    const now = Number(b?.elapsed ?? b?.m_curTime ?? 0.0);
    const props = this.getProjectileProps(b);
    const lifetime = Number(props?.Lifetime ?? 6.0);
    if (lifetime > 0 && now > Number(this.m_createTime ?? 0.0) + lifetime) {
      this.releaseEffectHandle(this);
    }

    const target = this.resolveWeakPtr(this.m_overrideTarget);
    if (!target) {
      if (typeof super.updateAngularRotation === "function") {
        return super.updateAngularRotation(dt, b);
      }
      return 0;
    }

    const yOffset = b && typeof b.initBoardQueryRect === "function" ? Number(b.initBoardQueryRect(-15.0)) || -15.0 : -15.0;
    const dx = Number(target.posX ?? target.x ?? 0) - Number(this.posX ?? this.x ?? 0);
    const dy = (Number(target.posY ?? target.y ?? 0) + yOffset) - Number(this.posY ?? this.y ?? 0);
    const dz = Number(target.posZ ?? 0) - Number(this.posZ ?? 0);
    const dist = Math.hypot(dx, dy, dz);
    const nx = dist > 0 ? dx / dist : 0;
    const ny = dist > 0 ? dy / dist : 0;

    const curRot = Number(this.m_rotation ?? 0.0);
    let desiredRot;
    if (Math.abs(nx) < 0.001) {
      desiredRot = ny < 0.0 ? Math.PI * 0.5 : -Math.PI * 0.5;
    } else {
      const rawAngle = Math.atan2(-ny, nx);
      const wrapShift = curRot >= 0 ? Math.PI * 2.0 : -Math.PI * 2.0;
      desiredRot = Math.abs(curRot - rawAngle) < Math.abs(curRot - (rawAngle + wrapShift))
        ? rawAngle
        : rawAngle + wrapShift;
    }

    const deltaRot = desiredRot - curRot;
    let maxStep;
    if (this.m_initialSnapTurn) {
      this.m_initialSnapTurn = false;
      maxStep = 18.849556;
    } else {
      const maxRps = Number(props?.MaxRotationsPerSecond ?? 2.5);
      maxStep = maxRps * 6.2831855 * (Number(dt) || 1 / 60);
    }
    const clampedStep = Math.sign(deltaRot) * Math.min(maxStep, Math.abs(deltaRot));
    let nextRot = curRot + clampedStep;
    if (nextRot > 3.1415927) nextRot -= 6.2831855;
    else if (nextRot < -3.1415927) nextRot += 6.2831855;
    this.m_rotation = nextRot;

    const curSpeed = Math.hypot(
      Number(this.m_velocity?.x ?? this.vx ?? 360),
      Number(this.m_velocity?.y ?? this.vy ?? 0),
      Number(this.m_velocity?.z ?? 0)
    );
    this._updateVelocityFromRotation(curSpeed);
    if (typeof super.updateAngularRotation === "function") {
      super.updateAngularRotation(dt, b);
    }

    const zombieRt = typeof this.getZombieRtClass === "function" ? this.getZombieRtClass() : RtClassRegistry.getClass("Zombie");
    if (target.isKindOf?.("Zombie") || (zombieRt && "hp" in target)) {
      const dying = typeof target.isZombieDyingOrDead === "function"
        ? target.isZombieDyingOrDead()
        : Boolean(target.hp <= 0 || target.dying);
      const hostileTeam = Boolean(target.hypnotized) !== ((Number(this.m_teamFlags ?? 1) & 1) !== 0);
      if (dying || !hostileTeam || this._isZombieUntargetableBitSet(target) || this._isZombiePhasedOutBitSet(target)) {
        this._setLeafOverrideTarget(null);
      }
    }
    return this.m_rotation;
  }

  // vfunc_48 @ 0xfa9c38
  onSpawnedFromWeapon(_weaponTarget = null) {
    this.m_rotation = 0.0;
    const res = this._setLeafOverrideTarget(null);
    this.m_deflected = true;
    return res;
  }

  // vfunc_51 @ 0xfa9fd4
  shouldCollideWithBoardEntity(outEntities = [], board = null) {
    const target = this.resolveWeakPtr(this.m_overrideTarget);
    if (target && !this.m_deflected) {
      const rawCandidates = [];
      if (typeof super.shouldCollideWithBoardEntity === "function") {
        super.shouldCollideWithBoardEntity(rawCandidates, board);
      }
      for (const candidate of rawCandidates) {
        if (!candidate) continue;
        if (candidate === target || candidate.isKindOf?.("GridItemProtectorShieldSegment")) {
          this.appendEntityListItem(outEntities, candidate);
        }
      }
      return outEntities;
    }
    if (typeof super.shouldCollideWithBoardEntity === "function") {
      return super.shouldCollideWithBoardEntity(outEntities, board);
    }
    return outEntities;
  }
}

RtClassRegistry.registerOopClass("DartichokeLeaf", DartichokeLeaf, "Projectile", DartichokeLeaf.binaryMetadata);
export default DartichokeLeaf;
