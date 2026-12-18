/**
 * InfernoProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so InfernoProjectile.
 * RTTI Inheritance: InfernoProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2483488 (61 virtual slots)
 * Bound Solstice Entities: InfernoProjectileDefault
 */
import { GridItem, Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class InfernoProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2483488",
    virtualSlotCount: 61,
    rttiChain: ["InfernoProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["InfernoProjectileDefault"],
    referencedClipsAndEvents: ["InfernoProjectileProps", "linkedEffect", "animation3", "POPANIM_EFFECTS_INFERNO_PROJECTILE_BACK", "animation"],
  });

  constructor(...args) {
    super(...args);
    this.m_carriedZombie = null;
    this.m_targetsAlreadyHit = [];
    this.m_hasPickedUpZombie = false;
    this.m_timeToExpire = 3.4028235e38;
    this.m_timeOfNextDamagePulse = 3.4028235e38;
    this.m_spawnTime = 0.0;
    this.m_tornadoDuration = 3.0;
    this.m_finishedTornado = false;
  }

  _getCurrentBoardTime(board = null) {
    const b = this.getActiveBoard(board);
    return Number(b?.elapsed ?? b?.m_curTime ?? 0.0);
  }

  // sub_1366428 @ 0x1366428
  _matchesGridItemRestrictionSet(restrictionSet, gridItem) {
    if (!gridItem) return false;
    const typeName = String(gridItem.typeName || gridItem.type || "").toLowerCase();
    if (Array.isArray(restrictionSet)) {
      return restrictionSet.some((s) => String(s).toLowerCase() === typeName);
    }
    if (restrictionSet && Array.isArray(restrictionSet.List)) {
      const hit = restrictionSet.List.some((s) => String(s).toLowerCase() === typeName);
      return restrictionSet.IsExcludeList ? !hit : hit;
    }
    return Boolean(gridItem.isFreezeEncase || gridItem.isIceBlock || typeName.includes("ice"));
  }

  // sub_c4c7d4 @ 0xc4c7d4
  _setZombieTornadoCarryBit(zombie, carriedFlag) {
    if (!zombie || typeof zombie !== "object") return;
    const prev = Number(zombie.i32_170 ?? 0) | 0;
    zombie.i32_170 = carriedFlag ? (prev | 512) : (prev & ~512);
    zombie._carriedByInferno = Boolean(carriedFlag);
  }

  // sub_7bf03c @ 0x7bf03c
  _attachNamedPopAnimEffect(slotKey, pamId, clipName) {
    if (!this._infernoEffectMap) this._infernoEffectMap = new Map();
    const fx = {
      pamId: String(pamId || ""),
      clip: String(clipName || "animation"),
      renderOrder: Number(this.m_renderOrder ?? 400000) - 1,
      state: 1,
      paused: false,
    };
    const entry = { key: String(slotKey || "linkedEffect"), effect: fx, state: 1 };
    this._infernoEffectMap.set(entry.key, entry);
    return entry;
  }

  // sub_7beff0 @ 0x7beff0
  _lookupAttachedEffectSlot(slotKey) {
    if (!this._infernoEffectMap) return null;
    return this._infernoEffectMap.get(String(slotKey || "linkedEffect")) || null;
  }

  // sub_661b1c @ 0x661b1c
  _resolveAttachedEffectObject(slotEntry) {
    if (!slotEntry || typeof slotEntry !== "object") return null;
    return slotEntry.effect || slotEntry;
  }

  // sub_661dc8 @ 0x661dc8
  _transitionAttachedEffectToDissipate(slotEntry, clipName, playMode) {
    const fx = this._resolveAttachedEffectObject(slotEntry);
    if (fx) {
      this.configureEffectPopAnimLayer(fx, clipName, true);
      fx.clip = String(clipName || "animation3");
      fx.playMode = Number(playMode) | 0;
      this.setAnimRigPaused(fx, true);
    }
    if (slotEntry && typeof slotEntry === "object") {
      slotEntry.state = 3;
    }
    return fx;
  }

  // sub_ca0760 @ 0xca0760
  _spawnDamagePulseImpactFx(targetZombie, board = null) {
    const props = this.getProjectileProps(board);
    const impactPam = String(props?.ImpactPAM || "");
    if (!impactPam) return null;
    const x = Number(targetZombie?.posX ?? this.posX ?? 232);
    const y = Number(targetZombie?.posY ?? this.posY ?? 222) - Number(targetZombie?.posZ ?? 0);
    return this.spawnEffectPopAnim(board, impactPam, x, y, "animation");
  }

  _canPickUpZombie(zombie, props) {
    if (!zombie || this.m_hasPickedUpZombie) return false;
    if (zombie.isBoss || zombie.isZombossMech || zombie.isGeneralActor) return false;
    const unmovable = props?.UnmovableZombies;
    const zType = String(zombie.typeName || zombie.id || "").toLowerCase();
    if (Array.isArray(unmovable) && unmovable.some((u) => String(u).toLowerCase() === zType)) {
      return false;
    }
    return true;
  }

  // vfunc_12 @ 0xfe2cf0
  onRemovedFromBoard(board = null) {
    const res = this.vfunc_53(board);
    if (Array.isArray(this.m_targetsAlreadyHit)) {
      this.m_targetsAlreadyHit.length = 0;
    }
    return res;
  }

  // vfunc_17 @ 0xfe2f2c
  updateKinematics(board = null, dt = 1 / 60) {
    if (typeof super.updateKinematics === "function") {
      super.updateKinematics(board, dt);
    }
    if (this.vfunc_56(board)) {
      if (this.m_finishedTornado) return 1;
      this.vfunc_57();
      this.vfunc_53(board);
      this.m_finishedTornado = true;
      return this.vfunc_60();
    }
    if (this.m_finishedTornado) return 0;

    this.vfunc_55(board);
    const pulseAt = Number(this.m_timeOfNextDamagePulse ?? 3.4028235e38);
    if (pulseAt < 3.402823e38 && this._getCurrentBoardTime(board) >= pulseAt) {
      return this.vfunc_58(board);
    }
    return 0;
  }

  // vfunc_35 @ 0xfe3d48
  onTargetImpact(target, board = null) {
    if (!this.resolveWeakPtr(this) || !target) return false;
    if (!Array.isArray(this.m_targetsAlreadyHit)) {
      this.m_targetsAlreadyHit = [];
    }
    for (const prevHandle of this.m_targetsAlreadyHit) {
      if (this.areWeakPtrsEqual(prevHandle, target)) {
        return false;
      }
    }
    const moved = this.moveWeakPtr(target);
    this.appendEntityListItem(this.m_targetsAlreadyHit, moved);
    if (typeof super.onTargetImpact === "function") {
      super.onTargetImpact(target, board);
    }

    const zombieRt = typeof this.getZombieRtClass === "function" ? this.getZombieRtClass() : RtClassRegistry.getClass("Zombie");
    const isZombie = Boolean(target.isKindOf?.("Zombie") || (zombieRt && "hp" in target && !target.isKindOf?.("GridItem")));
    const isGridItem = Boolean(target.isKindOf?.("GridItem"));
    const props = this.getProjectileProps(board);
    const propsClass = "InfernoProjectileProps";

    if (isGridItem && propsClass && this._matchesGridItemRestrictionSet(props?.MeltableGridItems, target)) {
      const instigator = this.getInstigatorEntity();
      if (typeof target.applyDamage === "function") {
        target.applyDamage({ instigator, damage: Number(this.m_damageAmount ?? 100) });
      } else {
        target.hp = 0;
      }
    }

    if (isZombie && !this.m_hasPickedUpZombie && this._canPickUpZombie(target, props)) {
      this.vfunc_54(target, board);
    }
    return false;
  }

  // vfunc_39 @ 0xfe2bc4
  onPostImpact(board = null) {
    if (Array.isArray(this.m_targetsAlreadyHit)) {
      this.m_targetsAlreadyHit.length = 0;
    }
    this.m_hasPickedUpZombie = false;
    this.m_timeToExpire = 3.4028235e38;
    this.m_timeOfNextDamagePulse = 3.4028235e38;
    this.m_tornadoDuration = Number(this.m_tornadoDuration ?? 3.0);
    this.m_spawnTime = this._getCurrentBoardTime(board);
    const fxRes = this.vfunc_59();
    this.m_finishedTornado = false;
    return fxRes;
  }

  // vfunc_40 @ 0xfe4630
  updateAngularRotation(dt = 1 / 60, board = null) {
    const props = this.getProjectileProps(board);
    const propsType = "InfernoProjectileProps";
    const extraStart = Number(props?.InitialExtraVelocityStart ?? 0.0);
    const extraSec = Number(props?.InitialExtraVelocitySeconds ?? 0.0);
    let extraVel = 0.0;
    if (propsType && extraStart !== 0.0 && extraSec > 0.0) {
      const age = Math.max(0.0, this._getCurrentBoardTime(board) - Number(this.m_spawnTime ?? 0.0));
      if (age < extraSec) {
        const tNorm = 1.0 - age / extraSec;
        extraVel = extraStart * this.evaluateEasingCurve(props?.InitialExtraVelocityCurve ?? 1, tNorm);
      }
    }
    this.posX = Number(this.posX ?? this.x ?? 232) + extraVel * (Number(dt) || 1 / 60);
    if (typeof super.updateAngularRotation === "function") {
      return super.updateAngularRotation(dt, board);
    }
    return this.posX;
  }

  // vfunc_53 @ 0xfe3488
  vfunc_53(_board = null) {
    const carried = this.resolveWeakPtr(this.m_carriedZombie);
    if (!carried) return 0;

    if (typeof carried.setZombieInvulnerableOrHidden === "function") {
      carried.setZombieInvulnerableOrHidden(false);
    } else {
      carried.invulnerable = false;
    }
    this._setZombieTornadoCarryBit(carried, false);

    const dying = typeof carried.isZombieDyingOrDead === "function"
      ? carried.isZombieDyingOrDead()
      : Boolean(carried.hp <= 0 || carried.dying);
    if (!dying) {
      const handle = this.createWeakPtrHandle(carried);
      if (Number(carried.hp ?? 1) > 0 && handle) {
        carried.m_state = 1;
      }
    }
    this.m_carriedZombie = null;
    return 1;
  }

  // vfunc_54 @ 0xfe4124
  vfunc_54(zombie, board = null) {
    if (!zombie) return 0;
    this.m_hasPickedUpZombie = true;
    const wrapped = this.wrapWeakPtr(zombie);
    this.m_carriedZombie = this.assignWeakPtr(this.m_carriedZombie, wrapped);
    this.createWeakPtrHandle(zombie);

    if (typeof zombie.setZombieInvulnerableOrHidden === "function") {
      zombie.setZombieInvulnerableOrHidden(true);
    }
    this._setZombieTornadoCarryBit(zombie, true);

    const now = this._getCurrentBoardTime(board);
    const props = this.getProjectileProps(board);
    const pulseInterval = Math.max(0.05, Number(props?.TimeBetweenDamagePulses ?? 0.25));
    this.m_timeOfNextDamagePulse = now + pulseInterval;
    this.m_timeToExpire = now + Math.max(0.2, Number(this.m_tornadoDuration ?? 3.0));

    const slot = this._lookupAttachedEffectSlot("linkedEffect");
    if (slot) {
      const fx = this._resolveAttachedEffectObject(slot);
      const zOrder = typeof zombie.getRenderOrder === "function" ? zombie.getRenderOrder(board) : 400000;
      if (fx) fx.renderOrder = (Number(zOrder) | 0) - 1;
      return zOrder;
    }
    return 1;
  }

  // vfunc_55 @ 0xfe44e0
  vfunc_55(_board = null) {
    const carried = this.resolveWeakPtr(this.m_carriedZombie);
    if (!carried) return 0;
    carried.posX = Number(this.posX ?? this.x ?? carried.posX ?? 232);
    carried.posY = Number(this.posY ?? this.y ?? carried.posY ?? 222);
    return 1;
  }

  // vfunc_56 @ 0xfe3a24
  vfunc_56(board = null) {
    if (!this.m_hasPickedUpZombie) return false;
    const carried = this.resolveWeakPtr(this.m_carriedZombie);
    if (!carried) return true;
    const dying = typeof carried.isZombieDyingOrDead === "function"
      ? carried.isZombieDyingOrDead()
      : Boolean(carried.hp <= 0 || carried.dying);
    if (dying) return true;
    const expireAt = Number(this.m_timeToExpire ?? 3.4028235e38);
    if (expireAt < 3.402823e38 && this._getCurrentBoardTime(board) >= expireAt) {
      return true;
    }
    return false;
  }

  // vfunc_57 @ 0xfe2d44
  vfunc_57() {
    const slot = this._lookupAttachedEffectSlot("linkedEffect");
    if (slot) {
      return this._transitionAttachedEffectToDissipate(slot, "animation3", 2);
    }
    return null;
  }

  // vfunc_58 @ 0xfe3038
  vfunc_58(board = null) {
    const b = this.getActiveBoard(board);
    const props = this.getProjectileProps(b);
    const propsType = "InfernoProjectileProps";
    const carried = this.resolveWeakPtr(this.m_carriedZombie);
    if (carried && propsType) {
      this._spawnDamagePulseImpactFx(carried, b);
      const baseDmg = Number(this.m_damageAmount ?? props?.BaseDamage ?? 20.0);
      const mult = Number(props?.DamagePulseMultiple ?? 1.0);
      const pulseDmg = Math.max(0, baseDmg * mult);
      if (b && typeof b._damageZombie === "function") {
        b._damageZombie(carried, pulseDmg, { fire: true });
      } else {
        carried.hp = Math.max(0, Number(carried.hp ?? 0) - pulseDmg);
      }
    }
    const interval = Math.max(0.05, Number(props?.TimeBetweenDamagePulses ?? 0.25));
    this.m_timeOfNextDamagePulse = this._getCurrentBoardTime(b) + interval;
    return props;
  }

  // vfunc_59 @ 0xfe2c78
  vfunc_59() {
    return this._attachNamedPopAnimEffect("linkedEffect", "POPANIM_EFFECTS_INFERNO_PROJECTILE_BACK", "animation");
  }

  // vfunc_60 @ 0xfe2e40
  vfunc_60() {
    const attachedRig = this.m_attachedAnimRig || GridItem.prototype.getGridItemProps.call(this);
    return this.playAnimRigClip(attachedRig, "animation3", false);
  }
}

RtClassRegistry.registerOopClass("InfernoProjectile", InfernoProjectile, "Projectile", InfernoProjectile.binaryMetadata);
export default InfernoProjectile;
