/**
 * InfernoPFProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so InfernoPFProjectile.
 * RTTI Inheritance: InfernoPFProjectile -> InfernoProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24836c8 (61 virtual slots)
 * Bound Solstice Entities: InfernoProjectilePlantfood
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { InfernoProjectile } from "./InfernoProjectile.mjs";

const FLT_MAX_SENTINEL = 3.4028235e38;

export class InfernoPFProjectile extends InfernoProjectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24836c8",
    virtualSlotCount: 61,
    rttiChain: [
      "InfernoPFProjectile",
      "InfernoProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["InfernoProjectilePlantfood"],
    referencedClipsAndEvents: [
      "InfernoSubsystem",
      "linkedEffect",
      "animation4",
      "POPANIM_EFFECTS_INFERNO_PROJECTILE_BACK",
      "animation2",
    ],
  });

  constructor(...args) {
    super(...args);
    if (!Array.isArray(this.m_seenTargets)) this.m_seenTargets = [];
    if (!Array.isArray(this.m_capturedZombies)) this.m_capturedZombies = [];
    if (!(this.m_namedEffects instanceof Map)) this.m_namedEffects = new Map();
    if (this.u8_198 === undefined) this.u8_198 = 0;
    if (this.f32_19c === undefined) this.f32_19c = FLT_MAX_SENTINEL;
    if (this.f32_1a0 === undefined) this.f32_1a0 = FLT_MAX_SENTINEL;
    if (this.i32_1c8 === undefined) this.i32_1c8 = 6;
  }

  // sub_163a068 @ 0x163a068
  _allocSubsystemClassDescriptor(className, baseClassName) {
    const existing = RtClassRegistry.get?.(className) || null;
    if (existing) return existing;
    return { className, baseClassName };
  }

  // sub_fe6570 @ 0xfe6570
  _registerInfernoSubsystemType() {
    return this._allocSubsystemClassDescriptor("InfernoSubsystem", "GameSubSystem");
  }

  // sub_fe518c @ 0xfe518c
  _registerProjectileInInfernoSubsystem(subsystem) {
    if (!subsystem) return false;
    if (!Array.isArray(subsystem.activeTornadoes)) {
      subsystem.activeTornadoes = [];
    }
    if (!subsystem.activeTornadoes.includes(this)) {
      subsystem.activeTornadoes.push(this);
    }
    return true;
  }

  // sub_86efa4 @ 0x86efa4
  _queryTargetsWithPredicate(board, pullRadius, outCandidates) {
    const activeBoard = board || this.getActiveBoard?.() || null;
    if (!activeBoard || !Array.isArray(activeBoard.zombies)) return outCandidates;
    const px = Number(this.f32_18 ?? this.x ?? 0.0);
    const py = Number(this.f32_1c ?? this.y ?? 0.0);
    const rad = Math.max(16.0, Number(pullRadius || 120.0));
    for (let i = 0; i < activeBoard.zombies.length; i++) {
      const z = activeBoard.zombies[i];
      if (!z || this.isZombieDyingOrDead(z) || z.hypnotized) continue;
      const zx = Number(z.f32_18 ?? z.x ?? 0.0);
      const zy = Number(z.f32_1c ?? z.y ?? 0.0);
      if (Math.hypot(zx - px, zy - py) <= rad) {
        this._appendCandidateTarget(outCandidates, z);
      }
    }
    return outCandidates;
  }

  // sub_5e5cd0 @ 0x5e5cd0
  _appendCandidateTarget(list, target) {
    if (!Array.isArray(list) || !target) return false;
    if (!list.includes(target)) {
      list.push(target);
      return true;
    }
    return false;
  }

  // sub_fe57e0 @ 0xfe57e0
  _enqueuePullCandidatesInSubsystem(subsystem, candidates, board) {
    if (!Array.isArray(candidates)) return 0;
    let added = 0;
    const maxCap = Math.max(1, Math.trunc(Number(this.i32_1c8 ?? 6)));
    for (let i = 0; i < candidates.length; i++) {
      if (Number(this.u8_198 ?? 0) !== 0 || this.m_capturedZombies.length >= maxCap) {
        this.u8_198 = 1;
        break;
      }
      const z = candidates[i];
      if (!z || this.m_seenTargets.includes(z)) continue;
      this.m_seenTargets.push(z);
      if (subsystem && Array.isArray(subsystem.capturedQueue) && !subsystem.capturedQueue.includes(z)) {
        subsystem.capturedQueue.push(z);
      }
      this.vfunc_54(z, board);
      added += 1;
    }
    return added;
  }

  // sub_6a1bd8 @ 0x6a1bd8
  _pushCapturedZombieWeakPtr(weakHandle) {
    if (!weakHandle) return false;
    this.m_capturedZombies.push(weakHandle);
    return true;
  }

  // sub_7beff0 @ 0x7beff0
  _findNamedAttachedEffect(effectKey) {
    if (!(this.m_namedEffects instanceof Map)) return null;
    return this.m_namedEffects.get(String(effectKey)) || null;
  }

  // sub_661b1c @ 0x661b1c
  _resolvePopAnimFromAttachment(attachment) {
    if (!attachment) return null;
    return attachment.popAnim || attachment;
  }

  // sub_661dc8 @ 0x661dc8
  _playAttachedEffectClipAndMarkDying(attachment, clipName) {
    if (!attachment) return false;
    attachment.clip = String(clipName || "animation4");
    attachment.loop = false;
    attachment.dieOnComplete = true;
    return true;
  }

  // sub_ca0760 @ 0xca0760
  _spawnPeriodicHitImpactEffect(target, damageAmount, board) {
    if (!target) return false;
    const dmg = Math.max(0, Number(damageAmount || 0));
    if (dmg > 0) {
      if (typeof target.applyDamage === "function") {
        target.applyDamage({ damage: dmg, flags: 32, instigator: this }, board);
      } else if (typeof target.hp === "number") {
        target.hp = Math.max(0, target.hp - dmg);
      }
    }
    return true;
  }

  // sub_7bf03c @ 0x7bf03c
  _attachNamedPopAnimLoopEffect(effectKey, pamId, clipName) {
    if (!(this.m_namedEffects instanceof Map)) {
      this.m_namedEffects = new Map();
    }
    const attachment = {
      key: String(effectKey),
      pamId: String(pamId),
      clip: String(clipName),
      loop: true,
      renderOrder: Number(this.renderOrder ?? 0) - 1,
      popAnim: {
        pamId: String(pamId),
        clip: String(clipName),
        renderOrder: Number(this.renderOrder ?? 0) - 1,
      },
    };
    this.m_namedEffects.set(String(effectKey), attachment);
    return attachment;
  }

  // vfunc_12 @ 0xfe54d8
  onRemovedFromBoard(board) {
    this.vfunc_53(board);
    this.m_seenTargets.length = 0;
    return true;
  }

  // vfunc_17 @ 0xfe552c
  updateKinematics(dt, boardArg) {
    super.updateKinematics(dt, boardArg);
    const activeBoard = boardArg || this.getActiveBoard?.() || null;
    const rawProps = this.getProjectileProps?.() || this.props || {};
    const props = rawProps.className === "InfernoProjectileProps" ? rawProps : rawProps;

    const subDesc = this._registerInfernoSubsystemType();
    const subsystem =
      (activeBoard && this.getSubsystem?.call(activeBoard, "InfernoSubsystem")) ||
      this.getSubsystem?.("InfernoSubsystem") ||
      { descriptor: subDesc, activeTornadoes: [], capturedQueue: [] };

    if (Number(this.u8_198 ?? 0) === 0) {
      const pullRadius = Number(props.PullRadius ?? props.f32_294 ?? 110.0);
      const candidates = [];
      this._queryTargetsWithPredicate(activeBoard, pullRadius, candidates);
      if (candidates.length > 0) {
        this._enqueuePullCandidatesInSubsystem(subsystem, candidates, activeBoard);
      }
    }

    this.vfunc_55();
    const nowTime = Number(activeBoard?.time ?? this.age ?? 0.0);
    if (this.f32_1a0 !== FLT_MAX_SENTINEL && nowTime >= this.f32_1a0) {
      this.vfunc_58(activeBoard);
    }
    if (this.vfunc_56(activeBoard)) {
      this.vfunc_57();
      this.vfunc_60();
      this.vfunc_53(activeBoard);
    }
    return true;
  }

  // vfunc_39 @ 0xfe504c
  onPostImpact(boardArg) {
    this.m_seenTargets.length = 0;
    this.m_capturedZombies.length = 0;
    this.u8_198 = 0;
    this.f32_19c = FLT_MAX_SENTINEL;
    this.f32_1a0 = FLT_MAX_SENTINEL;
    this.vfunc_59();

    const activeBoard = boardArg || this.getActiveBoard?.() || null;
    const subDesc = this._registerInfernoSubsystemType();
    const subsystem =
      (activeBoard && this.getSubsystem?.call(activeBoard, "InfernoSubsystem")) ||
      this.getSubsystem?.("InfernoSubsystem") ||
      { descriptor: subDesc, activeTornadoes: [], capturedQueue: [] };
    return this._registerProjectileInInfernoSubsystem(subsystem);
  }

  // vfunc_53 @ 0xfe5e2c
  vfunc_53(board) {
    for (let i = 0; i < this.m_capturedZombies.length; i++) {
      const handle = this.m_capturedZombies[i];
      const zombie = this.resolveWeakPtr(handle) || handle;
      if (!zombie) continue;
      this.setZombieInvulnerableOrHidden(zombie, 0);
      if (!this.isZombieDyingOrDead(zombie)) {
        const nullHandle = this.createWeakPtrHandle(null);
        zombie.tornadoOwnerHandle = nullHandle;
      }
    }
    this.m_capturedZombies.length = 0;
    return Boolean(board || true);
  }

  // vfunc_54 @ 0xfe59f8
  vfunc_54(zombie, board) {
    if (!zombie) return false;
    const props = this.getProjectileProps?.() || this.props || {};
    const handle = this.createWeakPtrHandle(zombie);
    const movedHandle = this.moveWeakPtr(handle) ?? handle;
    this._pushCapturedZombieWeakPtr(movedHandle);
    this.setZombieInvulnerableOrHidden(zombie, 1);

    const nowTime = Number(board?.time ?? this.age ?? 0.0);
    const tickInterval = Number(props.DamageTickInterval ?? props.f32_2a4 ?? 0.35);
    const holdDuration = Number(props.HoldDuration ?? props.f32_2a0 ?? 2.5);
    if (this.f32_1a0 === FLT_MAX_SENTINEL) {
      this.f32_1a0 = nowTime + tickInterval;
    }
    if (this.f32_19c === FLT_MAX_SENTINEL) {
      this.f32_19c = nowTime + holdDuration;
    }

    const attachment = this._findNamedAttachedEffect("linkedEffect");
    const popAnim = this._resolvePopAnimFromAttachment(attachment);
    if (popAnim) {
      const zombieOrder = Number(zombie.renderOrder ?? 300000);
      popAnim.renderOrder = zombieOrder - 500;
    }

    const maxCap = Math.max(1, Math.trunc(Number(this.i32_1c8 ?? props.MaxCapturedZombies ?? 6)));
    if (this.m_capturedZombies.length >= maxCap) {
      this.u8_198 = 1;
    }
    return true;
  }

  // vfunc_55 @ 0xfe5c8c
  vfunc_55() {
    const tornadoX = Number(this.f32_18 ?? this.x ?? 0.0);
    let synced = 0;
    for (let i = 0; i < this.m_capturedZombies.length; i++) {
      const zombie = this.resolveWeakPtr(this.m_capturedZombies[i]) || this.m_capturedZombies[i];
      if (!zombie) continue;
      if (typeof zombie.x === "number") zombie.x = tornadoX;
      zombie.f32_18 = tornadoX;
      synced += 1;
    }
    return synced;
  }

  // vfunc_56 @ 0xfe61cc
  vfunc_56(board) {
    if (this.f32_19c === FLT_MAX_SENTINEL) {
      return 0;
    }
    const nowTime = Number(board?.time ?? this.age ?? 0.0);
    return nowTime >= Number(this.f32_19c) ? 1 : 0;
  }

  // vfunc_57 @ 0xfe52f4
  vfunc_57() {
    const attached = this._findNamedAttachedEffect("linkedEffect");
    if (!attached) return false;
    return this._playAttachedEffectClipAndMarkDying(attached, "animation4");
  }

  // vfunc_58 @ 0xfe6250
  vfunc_58(board) {
    const rawProps = this.getProjectileProps?.() || this.props || {};
    const props = rawProps.className === "InfernoProjectileProps" ? rawProps : rawProps;
    const tickDamage = Number(props.PeriodicDamage ?? props.f32_298 ?? 45.0);
    const tickInterval = Math.max(0.05, Number(props.DamageTickInterval ?? props.f32_2a4 ?? 0.35));

    for (let i = 0; i < this.m_capturedZombies.length; i++) {
      const zombie = this.resolveWeakPtr(this.m_capturedZombies[i]) || this.m_capturedZombies[i];
      if (!zombie) continue;
      this._spawnPeriodicHitImpactEffect(zombie, tickDamage, board);
    }

    const nowTime = Number(board?.time ?? this.age ?? 0.0);
    this.f32_1a0 = nowTime + tickInterval;
    return true;
  }

  // vfunc_59 @ 0xfe5278
  vfunc_59() {
    return this._attachNamedPopAnimLoopEffect(
      "linkedEffect",
      "POPANIM_EFFECTS_INFERNO_PROJECTILE_BACK",
      "animation2"
    );
  }

  // vfunc_60 @ 0xfe53f0
  vfunc_60() {
    const rig = this.getGridItemProps?.() || this.animRig || null;
    return this.playAnimRigClip?.call(rig || this, "animation4", 0) ?? true;
  }
}

RtClassRegistry.registerOopClass(
  "InfernoPFProjectile",
  InfernoPFProjectile,
  "InfernoProjectile",
  InfernoPFProjectile.binaryMetadata
);
export default InfernoPFProjectile;
