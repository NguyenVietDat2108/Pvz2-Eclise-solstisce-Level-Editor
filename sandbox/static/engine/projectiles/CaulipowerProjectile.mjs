/**
 * CaulipowerProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so CaulipowerProjectile.
 * RTTI Inheritance: CaulipowerProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x246e998 (53 virtual slots)
 * Bound Solstice Entities: CaulipowerProjectileDefault
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class CaulipowerProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246e998",
    virtualSlotCount: 53,
    rttiChain: ["CaulipowerProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["CaulipowerProjectileDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    this.HealsOnHypnosis = true;
    this.HypnotismHealPercentage = 1.0;
    this.m_targetZombie = null;
  }

  // sub_c56a54 @ 0xc56a54
  _isZombieExcludedByFilterMask(zombie, filterMask) {
    if (!zombie) return true;
    const mask = Number(filterMask) | 0;
    if ((mask & 8) !== 0 && (zombie.dying || zombie.hp <= 0)) return true;
    if (zombie.isBoss || zombie.isZombossMech || zombie.isGeneralActor) return true;
    return false;
  }

  // sub_c4cdf4 @ 0xc4cdf4
  _isZombieActiveAndTargetable(zombie) {
    if (!zombie || zombie.hp <= 0 || zombie.dying || zombie._destroyed) return false;
    return !zombie.untargetable;
  }

  // sub_9b44fc @ 0x9b44fc
  _isZombieTrackedByChilibeanSubsystem(chilibeanSubsystem, targetHandle) {
    const target = this.resolveWeakPtr(targetHandle);
    if (!target) return false;
    if (target._chiliBeanPendingKill) return true;
    if (chilibeanSubsystem && Array.isArray(chilibeanSubsystem.pendingVictims)) {
      return chilibeanSubsystem.pendingVictims.some((v) => this.resolveWeakPtr(v) === target);
    }
    return false;
  }

  // sub_f47378 @ 0xf47378
  _selectWeightedHypnotizableZombie(board = null) {
    const b = this.getActiveBoard(board);
    if (!b || !Array.isArray(b.zombies)) return null;
    const buckets = [[], [], []];
    for (const z of b.zombies) {
      if (!this._isZombieActiveAndTargetable(z)) continue;
      if (this._isZombieExcludedByFilterMask(z, 521)) continue;
      if (z.hypnotized || ((Number(z.u8_24 ?? z.m_teamFlags ?? 0) & 1) !== 0)) continue;
      if (z.isGarg) buckets[1].push(z);
      else if ((Number(z.maxHp ?? z.hp ?? 200)) >= 500) buckets[2].push(z);
      else buckets[0].push(z);
    }
    const nonEmpty = buckets.filter((arr) => arr.length > 0);
    if (nonEmpty.length === 0) return null;
    // MT19937 uniform [0..Max]
    const chosenBucket = nonEmpty[Math.floor(Math.random() * nonEmpty.length)];
    // MT19937 uniform [0..Max]
    const picked = chosenBucket[Math.floor(Math.random() * chosenBucket.length)];
    return this.wrapWeakPtr(picked);
  }

  // sub_c41d3c @ 0xc41d3c
  _applyHypnosisAndOptionalHeal(zombie, healsOnHypnosis, _instigator, healPct, board = null) {
    if (!zombie) return 0;
    const b = this.getActiveBoard(board);
    const pct = healsOnHypnosis ? Math.max(0.0, Number(healPct ?? 1.0)) : 0.0;
    if (b && typeof b._hypnotizeZombie === "function") {
      b._hypnotizeZombie(zombie, pct > 0 ? pct : 0);
      return 1;
    }
    zombie.hypnotized = true;
    zombie.walkingRight = true;
    zombie.u8_24 = (Number(zombie.u8_24 ?? 0) & ~2) | 1;
    if (healsOnHypnosis && pct > 0) {
      const targetHp = Math.trunc(Number(zombie.maxHp ?? zombie.hp ?? 200) * pct);
      if (Number(zombie.hp ?? 0) < targetHp) zombie.hp = targetHp;
    }
    return 1;
  }

  // vfunc_40 @ 0xf499a8
  updateAngularRotation(dt = 1 / 60, board = null) {
    const b = this.getActiveBoard(board);
    const chiliSub = b && typeof b.getSubsystem === "function"
      ? b.getSubsystem("PlantChilibeanSubSystem")
      : null;

    let currentTarget = this.resolveWeakPtr(this.m_targetZombie || this._caulipowerTarget);
    let mustRetarget = !currentTarget;
    if (currentTarget) {
      if (
        this._isZombieExcludedByFilterMask(currentTarget, 521) ||
        !this._isZombieActiveAndTargetable(currentTarget) ||
        Boolean(currentTarget.hypnotized) ||
        ((Number(currentTarget.u8_24 ?? currentTarget.m_teamFlags ?? 0) & 1) !== 0) ||
        this._isZombieTrackedByChilibeanSubsystem(chiliSub, this.m_targetZombie || currentTarget)
      ) {
        mustRetarget = true;
      }
    }

    if (mustRetarget) {
      this.m_targetZombie = this.assignWeakPtr(this.m_targetZombie, null);
      const instigator = this.getInstigatorEntity();
      if (instigator && (instigator.isKindOf?.("Plant") || typeof instigator === "object")) {
        const pickedHandle = this._selectWeightedHypnotizableZombie(b);
        this.m_targetZombie = this.assignWeakPtr(this.m_targetZombie, pickedHandle);
      }
      currentTarget = this.resolveWeakPtr(this.m_targetZombie);
    }

    if (!currentTarget) {
      return this.releaseEffectHandle(this);
    }

    const myX = Number(this.posX ?? this.x ?? 232);
    const myY = Number(this.posY ?? this.y ?? 222);
    const dx = Number(currentTarget.posX ?? currentTarget.x ?? myX) - myX;
    const dy = Number(currentTarget.posY ?? currentTarget.y ?? myY) - myY;
    let angle = Math.abs(dx) < 0.001 ? (dy < 0.0 ? Math.PI * 0.5 : -Math.PI * 0.5) : Math.atan2(-dy, dx);
    if (angle > Math.PI) angle -= Math.PI * 2.0;
    else if (angle < -Math.PI) angle += Math.PI * 2.0;
    this.m_rotation = angle;

    const vx0 = Number(this.m_velocity?.x ?? this.vx ?? 240);
    const vy0 = Number(this.m_velocity?.y ?? this.vy ?? 0);
    const vz0 = Number(this.m_velocity?.z ?? 0);
    const speed = Math.max(1.0, Math.hypot(vx0, vy0, vz0));
    const nextVx = Math.cos(angle) * speed;
    const nextVy = -Math.sin(angle) * speed;
    this.m_velocity = { x: nextVx, y: nextVy, z: 0 };
    this.vx = nextVx;
    this.vy = nextVy;

    if (typeof super.updateAngularRotation === "function") {
      return super.updateAngularRotation(dt, b);
    }
    return angle;
  }

  // vfunc_41 @ 0xf49df0
  onGroundOrTargetImpact(target, board = null) {
    if (target) {
      const zombieRt = typeof this.getZombieRtClass === "function" ? this.getZombieRtClass() : RtClassRegistry.getClass("Zombie");
      const isZombie = Boolean(target.isKindOf?.("Zombie") || ("hp" in target && zombieRt));
      if (isZombie && !target.isGarg) {
        const locked = this.resolveWeakPtr(this.m_targetZombie || this._caulipowerTarget);
        if (locked && locked !== target) {
          return false;
        }
        const instigator = this.getInstigatorEntity();
        const healFlag = Boolean(this.HealsOnHypnosis ?? true);
        const healPct = Number(this.HypnotismHealPercentage ?? this._caulipowerHealPct ?? 1.0);
        this._applyHypnosisAndOptionalHeal(target, healFlag, instigator, healPct, board);
      }
    }
    const baseHandled = typeof super.onGroundOrTargetImpact === "function"
      ? super.onGroundOrTargetImpact(target, board)
      : true;
    return Boolean(baseHandled);
  }

  vfunc_35_OnPreDamageZombie(board, z, ctx) {
    if (this._caulipowerTarget && z !== this._caulipowerTarget && this._caulipowerTarget.hp > 0 && !this._caulipowerTarget.hypnotized && board.zombies.includes(this._caulipowerTarget)) {
      this.hitSet.delete(z);
      return "continue";
    }
    if (!z.isBoss && !z.isGarg && !z.isZombossMech && !z.isGeneralActor && typeof board._hypnotizeZombie === "function") {
      const useHeal = typeof this._caulipowerHealPct === "number" ? this._caulipowerHealPct : 1.0;
      board._hypnotizeZombie(z, useHeal);
    }
    board._h4_spawnProjectileImpactSplat(this, ctx.hitImpactX, ctx.hitImpactY, z);
    return "consumed";
  }
}

RtClassRegistry.registerOopClass("CaulipowerProjectile", CaulipowerProjectile, "Projectile", CaulipowerProjectile.binaryMetadata);
export default CaulipowerProjectile;
