/**
 * ZombieGeneralBase.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieGeneralBase.
 * RTTI Inheritance: ZombieGeneralBase -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23fa708 (216 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { Zombie, ZombieGeneralBase, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

const GENERAL_ALWAYS_IMMUNE_CONDITIONS = new Set([1, 2, 56, 57, 59]);
const GENERAL_RETREAT_DEATH_CLEAR_CONDITIONS = Object.freeze([0, 1, 2, 3, 5, 32, 56, 57, 59]);

// sub_b6f54c @ 0xb6f54c
function getZombieGeneralProps(general, board = null, zProps = null) {
  void getApkShared;
  const b = board || general.m_board;
  const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(general) : null;
  const raw = zProps || general.m_props || (zm && zm.props) || (general.obb && general.obb.props && general.obb.props.objdata) || {};
  return {
    TimeBeforeRetreat: Number(raw.TimeBeforeRetreat ?? 60.0),
    DamageStyle: Number(raw.DamageStyle ?? 0) | 0,
    PlantCollide: typeof raw.PlantCollide === "string"
      ? (raw.PlantCollide === "burn" ? 2 : (raw.PlantCollide === "crush" ? 1 : 0))
      : (Number(raw.PlantCollide ?? 0) | 0),
    ZombieCollide: typeof raw.ZombieCollide === "string"
      ? (raw.ZombieCollide === "burn" ? 2 : (raw.ZombieCollide === "crush" ? 1 : 0))
      : (Number(raw.ZombieCollide ?? 0) | 0),
  };
}

// sub_b6f984 @ 0xb6f984
function updateGeneralBaseInternal(general, damageStyle, damageStateOverride, missingHpFraction) {
  const frac = Math.max(0, Math.min(1, Number(missingHpFraction) || 0));
  const style = damageStyle | 0;
  const overrideIdx = Number.isInteger(damageStateOverride) ? damageStateOverride : -1;
  general._generalDamageStyle = style;
  general._generalDamageFraction = frac;
  if (general.animRig && typeof general.animRig === "object") {
    general.animRig.m_generalDamageStyle = style;
    general.animRig.m_generalDamageOverride = overrideIdx;
    general.animRig.m_generalDamageFraction = frac;
    if (typeof general.animRig.applyGeneralDamageVisuals === "function") {
      general.animRig.applyGeneralDamageVisuals(style, overrideIdx, frac);
    }
  }
  return frac;
}

// sub_b6f1e8 @ 0xb6f1e8
function resolveUpdateEntityBoardNull(general, board = null) {
  if (!general.vfunc_215()) return null;
  if (typeof general.hasEatTargetInFront !== "function") return null;
  const target = general.hasEatTargetInFront(board);
  if (!target || typeof target !== "object") return null;
  const props = getZombieGeneralProps(general, board);
  const isPlantTarget = Boolean(target.isPlant || (Array.isArray(target.classChain) && target.classChain.includes("Plant")));
  const isZombieTarget = Boolean(target instanceof Zombie || (Array.isArray(target.classChain) && target.classChain.includes("Zombie")));
  if (isPlantTarget) {
    if (props.PlantCollide === 2) {
      if (typeof target.burn === "function") target.burn(general);
      else target.hp = 0;
    } else if (props.PlantCollide === 1) {
      if (typeof target.squish === "function") target.squish(general);
      else target.hp = 0;
    }
    return target;
  }
  if (isZombieTarget) {
    if (props.ZombieCollide === 2) {
      if (typeof target.burn === "function") target.burn(general);
      else target.hp = 0;
    } else if (props.ZombieCollide === 1) {
      if (typeof target.takeDamage === "function") target.takeDamage({ amount: Number(target.hp || 99999), flags: 1 });
      else target.hp = 0;
    }
    return target;
  }
  return target;
}

// sub_c420d0 @ 0xc420d0
function removeZombieCondition(general, condId) {
  if (general._conditionTracker && general._conditionTracker.flags && condId >= 0 && condId < general._conditionTracker.flags.length) {
    general._conditionTracker.flags[condId] = 0;
    general._conditionTracker.endTimes[condId] = 0;
  }
  return general;
}

// sub_b6f81c @ 0xb6f81c
function resolveUpdateGeneralBaseInternalThisProps(general, _damageInfo = null) {
  general.m_zombieFlags = (Number(general.m_zombieFlags ?? 0) | 529408 | (1 << 21)) >>> 0;
  for (const cid of GENERAL_RETREAT_DEATH_CLEAR_CONDITIONS) {
    removeZombieCondition(general, cid);
  }
  return general;
}

// sub_c3d428 @ 0xc3d428
function transitionZombieState(general, nextStateId, force = 0) {
  const prev = general.m_state ?? 1;
  if (!force && prev === nextStateId) return prev;
  general.m_state = nextStateId;
  return nextStateId;
}

// sub_107bd00 @ 0x107bd00
function queueNextZombieActionState(general, defaultActionStateId = 18) {
  general.m_defaultActionState = defaultActionStateId | 0;
  return transitionZombieState(general, defaultActionStateId | 0, 0);
}

// sub_107ba00 @ 0x107ba00
function interruptAndQueueNextAction(general) {
  general.m_activeAction = null;
  return transitionZombieState(general, 18, 0);
}

// sub_8aeb28 @ 0x8aeb28
function releaseEffectHandle(general) {
  general.dead = true;
  general.m_markedForDeletion = true;
  return general;
}

// sub_c3d7a0 @ 0xc3d7a0
function invokeBaseUpdateEntity(general, board, dt, spdFactor, zProps) {
  if (typeof Zombie.prototype.vfunc_29_UpdateSpecial === "function") {
    return Zombie.prototype.vfunc_29_UpdateSpecial.call(general, board, dt, spdFactor, zProps);
  }
  return false;
}

// sub_c3d1f0 @ 0xc3d1f0
function invokeBaseOnSpawned(general, board) {
  if (typeof Zombie.prototype.onSpawned === "function") {
    return Zombie.prototype.onSpawned.call(general, board);
  }
  return general;
}

// sub_c49078 @ 0xc49078
function invokeBaseCanBeFlicked(general, board) {
  if (typeof Zombie.prototype.canBeFlicked === "function") {
    return Boolean(Zombie.prototype.canBeFlicked.call(general, board));
  }
  return !general.dead;
}

// sub_107ac44 @ 0x107ac44
function invokeBaseActionSetupFromProps(general) {
  const curPhase = Number(general.m_actionPhase ?? 0) | 0;
  if (curPhase !== 1) {
    general.m_actionPhase = 1;
    general.actionPhase = 1;
    if (typeof general.onActiveActionInterrupted === "function") {
      general.onActiveActionInterrupted();
    }
  }
  return general;
}

// sub_107c2d8 @ 0x107c2d8
function updateBaseActionCooldown(general) {
  return general.m_actionPhase ?? 1;
}

ZombieGeneralBase.binaryMetadata = Object.freeze({
  sourceBinary: "libPVZ2.so",
  vtableAddress: "0x23fa708",
  virtualSlotCount: 216,
  rttiChain: ["ZombieGeneralBase","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
  boundEntityIds: [],
  referencedClipsAndEvents: ["POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK","POPANIM_EFFECTS_ZOMBIE_BIG_ASH"],
});

class _ProtoCarrier {
  // vfunc_29 @ 0xb6f1c4
  updateEntity(board = null, dt = 0, spdFactor = 1.0, zProps = null) {
    resolveUpdateEntityBoardNull(this, board);
    return invokeBaseUpdateEntity(this, board, dt, spdFactor, zProps);
  }

  // vfunc_49 @ 0xb6fafc
  onSpawned(board = null) {
    invokeBaseOnSpawned(this, board);
    transitionZombieState(this, 18, 0);
    const props = getZombieGeneralProps(this, board);
    const curTime = Number((board && board.animTime) ?? 0);
    this.m_timeToRetreat = curTime + props.TimeBeforeRetreat;
    return this.m_timeToRetreat;
  }

  // vfunc_61 @ 0xc079b4
  vfunc_61() {}

  // vfunc_62 @ 0xc079b8
  vfunc_62() {}

  // vfunc_63 @ 0xc079bc
  vfunc_63() {}

  // vfunc_71 @ 0xb6f6a8
  onConditionApplied(arg1 = null, arg2 = null, _arg3 = null, _arg4 = null) {
    const isSandboxCall = arg1 !== null && typeof arg1 === "object";
    const condId = isSandboxCall ? (Number(arg2) | 0) : (Number(arg1) | 0);
    if (GENERAL_ALWAYS_IMMUNE_CONDITIONS.has(condId)) {
      removeZombieCondition(this, condId);
      return isSandboxCall ? false : this;
    }
    const phase = Number(this.m_actionPhase ?? this.actionPhase ?? 1) | 0;
    if (((phase - 5) >>> 0) <= 1 && GENERAL_RETREAT_DEATH_CLEAR_CONDITIONS.includes(condId)) {
      removeZombieCondition(this, condId);
      return isSandboxCall ? false : this;
    }
    return isSandboxCall ? true : this;
  }

  // vfunc_74 @ 0xb6f780
  executeDeath(damageInfo = null, board = null) {
    const curPhase = Number(this.m_actionPhase ?? this.actionPhase ?? 1) | 0;
    if (curPhase !== 6) {
      this.m_actionPhase = 6;
      this.actionPhase = 6;
      if (typeof this.onActiveActionInterrupted === "function") {
        this.onActiveActionInterrupted();
      }
    }
    const props = getZombieGeneralProps(this, board);
    const maxHp = Math.max(1, Number(this.maxHp ?? 1));
    const curHp = Math.max(0, Number(this.hp ?? 0));
    updateGeneralBaseInternal(this, props.DamageStyle, Number(this.m_damageStateOverride ?? -1), 1.0 - curHp / maxHp);
    resolveUpdateGeneralBaseInternalThisProps(this, damageInfo);
    return interruptAndQueueNextAction(this);
  }

  // vfunc_81 @ 0xb6fc04
  canBeFlicked(board = null) {
    const baseAllowed = invokeBaseCanBeFlicked(this, board);
    if (!baseAllowed) return false;
    const props = getZombieGeneralProps(this, board);
    return props.DamageStyle === 2;
  }

  // vfunc_83 @ 0xc079c0
  vfunc_83() {
    return false;
  }

  // vfunc_94 @ 0xc079c8
  vfunc_94() {
    return false;
  }

  // vfunc_95 @ 0xc079d0
  vfunc_95() {
    return false;
  }

  // vfunc_96 @ 0xc079d8
  isHeavyGargantuar() {
    return false;
  }

  // vfunc_97 @ 0xc079e0
  canBePlantTossed() {
    return false;
  }

  // vfunc_99 @ 0xc079e8
  vfunc_99() {
    return false;
  }

  // vfunc_100 @ 0xc079f0
  vfunc_100() {
    return false;
  }

  // vfunc_102 @ 0xb6f52c
  vfunc_102(board = null) {
    const props = getZombieGeneralProps(this, board);
    return props.ZombieCollide !== 0;
  }

  // vfunc_103 @ 0xc079f8
  canTargetPlantHeight() {
    return true;
  }

  // vfunc_107 @ 0xc07a00
  getFlickAndKnockbackFlags() {
    return 1;
  }

  // vfunc_117 @ 0xc07a08
  canDropHead() {
    return false;
  }

  // vfunc_169 @ 0xb6efa0
  setupFromProps(board = null, zProps = null) {
    invokeBaseActionSetupFromProps(this);
    queueNextZombieActionState(this, 18);
    this.m_timeToRetreat = 3.4028235e38;
    this.m_damageStateOverride = -1;
    const props = getZombieGeneralProps(this, board, zProps);
    const maxHp = Math.max(1, Number(this.maxHp ?? 1));
    const curHp = Math.max(0, Number(this.hp ?? maxHp));
    return updateGeneralBaseInternal(this, props.DamageStyle, this.m_damageStateOverride, 1.0 - curHp / maxHp);
  }

  // vfunc_180 @ 0xb6fc00
  vfunc_180() {
    return releaseEffectHandle(this);
  }

  // vfunc_184 @ 0xb6f930
  onDeath(board = null) {
    const props = getZombieGeneralProps(this, board);
    const maxHp = Math.max(1, Number(this.maxHp ?? 1));
    const curHp = Math.max(0, Number(this.hp ?? 0));
    return updateGeneralBaseInternal(this, props.DamageStyle, Number(this.m_damageStateOverride ?? -1), 1.0 - curHp / maxHp);
  }

  // vfunc_189 @ 0xc07a10
  getShockEffectPam(outRef = null) {
    const pamId = "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK";
    this._shockEffectPamId = pamId;
    if (outRef && typeof outRef === "object") outRef.value = pamId;
    return pamId;
  }

  // vfunc_190 @ 0xc07a60
  getAshEffectPam(outRef = null) {
    const pamId = "POPANIM_EFFECTS_ZOMBIE_BIG_ASH";
    this._ashEffectPamId = pamId;
    if (outRef && typeof outRef === "object") outRef.value = pamId;
    return pamId;
  }

  // vfunc_199 @ 0xc07ab8
  isCommandImmune() {
    return true;
  }

  // vfunc_211 @ 0xb6fc44
  updateStateZombiePickNextAction(board = null) {
    const curPhase = Number(this.m_actionPhase ?? this.actionPhase ?? 1) | 0;
    if (curPhase === 2) {
      const b = board || this.m_board;
      const curTime = Number((b && b.animTime) ?? 0);
      if (curTime > Number(this.m_timeToRetreat ?? 3.4028235e38)) {
        this.m_actionPhase = 4;
        this.actionPhase = 4;
        if (typeof this.onActiveActionInterrupted === "function") {
          this.onActiveActionInterrupted();
        }
      }
    }
    return updateBaseActionCooldown(this);
  }

  // vfunc_215 @ 0xb6f50c
  vfunc_215() {
    const ph = Number(this.m_actionPhase ?? this.actionPhase ?? 1) | 0;
    return ph === 4 || ((ph - 1) >>> 0) < 2;
  }
}

for (const k of Object.getOwnPropertyNames(_ProtoCarrier.prototype)) {
  if (k === "constructor") continue;
  Object.defineProperty(ZombieGeneralBase.prototype, k, Object.getOwnPropertyDescriptor(_ProtoCarrier.prototype, k));
}
RtClassRegistry.registerOopClass("ZombieGeneralBase", ZombieGeneralBase, "ZombieWithActions", ZombieGeneralBase.binaryMetadata);

export { ZombieGeneralBase };
export default ZombieGeneralBase;
