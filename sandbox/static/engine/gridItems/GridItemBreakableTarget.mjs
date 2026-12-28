/**
 * GridItemBreakableTarget.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemBreakableTarget.
 * RTTI Inheritance: GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24c4190 (71 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { unionDamageFlags, removeDamageFlags } from "../core/CombatTypes.mjs";
import { GridItemAnimation } from "./GridItemAnimation.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

function _resolveProps(self) {
  return (self && (self.props || (self.catalogRecord && self.catalogRecord.props))) || {};
}

function _resolveCurrentTime(board) {
  if (board && typeof board.time === "number") return board.time;
  if (board && typeof board.elapsed === "number") return board.elapsed;
  return 0;
}

function _isDamageStateThresholdCrossed(self, prevHp, nextHp, maxHp) {
  // GridItemBreakableTarget::vfunc_62 (0x1329c28) calls sub_13004bc
  const props = _resolveProps(self);
  const count = Math.max(1, Number(props.DamageStateCount ?? 1));
  if (maxHp <= 0 || count <= 1) return false;
  const prevState = Math.min(count - 1, Math.max(0, Math.floor((1 - prevHp / maxHp) * count)));
  const nextState = Math.min(count - 1, Math.max(0, Math.floor((1 - nextHp / maxHp) * count)));
  return nextState !== prevState;
}

function _playActionEventOverride(self, board, eventName, fallbackFlag) {
  // libSnowie sub_9d268 (0x9d268, hooks sub_9dbdb8) and libSnowie sub_9d540 (0x9d540, hooks sub_9dbedc)
  // Resolve ActionEventSubSystem remapping before delegating to the original PopAnim trigger.
  const resolved = typeof eventName === "string" ? eventName : "";
  if (board && board._actionEventSubSystem && typeof board._actionEventSubSystem.remap === "function") {
    const mapped = board._actionEventSubSystem.remap(self.className || "GridItemBreakableTarget", resolved);
    if (mapped) return { event: mapped, fallbackFlag: Boolean(fallbackFlag) };
  }
  return { event: resolved, fallbackFlag: Boolean(fallbackFlag) };
}

function _canReceiveBreakableEffect(self, board) {
  // libSnowie sub_827d0 (0x827d0, hooks sub_1274888)
  if (self._disabled || self._isDead) return false;
  if (self._removedFlag) return false;
  if (board && board._gridEffectOverrides && typeof board._gridEffectOverrides.has === "function") {
    const id = String(self.id || self.typeName || "").toLowerCase();
    if (id && board._gridEffectOverrides.has(id)) {
      return Boolean(board._gridEffectOverrides.get(id));
    }
  }
  return true;
}

function _triggerDeathOrBreakAnim(self, board, props) {
  // GridItemBreakableTarget::vfunc_35 (0x132a720) -> sub_132a920 / sub_132a10c
  if (props.BreakEffect && board && typeof board._getPam === "function") {
    board._getPam("popanim", props.BreakEffect);
  }
  if (props.BreakEffectSound && board && typeof board._playSound === "function") {
    board._playSound(props.BreakEffectSound);
  }
  self._deathAnimStarted = true;
}

export class GridItemBreakableTarget extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24c4190",
    virtualSlotCount: 71,
    rttiChain: ["GridItemBreakableTarget","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onSpawnAnimDone","onHitAnimDone"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemBreakableTarget" });
    this._hitAnimPlaying = false;       // u8_154
    this._destroyedFlag = false;        // u8_155
    this._deathAnimTriggered = false;   // u8_156
    this._customDestroyedFlag = false;  // u8_157
    this._damageStateIndex = 0;         // i32_158
    this._lastDamagedTime = Number.MAX_VALUE; // f32_150
    this.hp = Number(options.hp ?? _resolveProps(this).Hitpoints ?? 100); // f32_118
    this.maxHp = Number(options.maxHp ?? _resolveProps(this).Hitpoints ?? this.hp); // f32_11c
    this._renderOffsetX = 0;            // f32_140
    this._renderOffsetY = 0;            // f32_144
    this._renderScaleX = 1;             // f32_148
    this._renderScaleY = 1;             // f32_14c
  }

  // GridItemBreakableTarget::vfunc_21 @ 0x132ab24
  hasBoardCollision() {
    // Returns u8_155 == 0 (has collision while not marked destroyed)
    return !this._destroyedFlag;
  }

  // GridItemBreakableTarget::vfunc_29 @ 0x132a5b4
  updateObject(board, dt = 0) {
    // Calls GridItemAnimation::vfunc_29 (0x76da44), then applies HP regeneration if props.Regenerates is set
    if (typeof super.updateObject === "function") {
      super.updateObject(board, dt);
    }
    const props = _resolveProps(this);
    if (!props.Regenerates) return;
    const maxHp = Number(this.maxHp ?? props.Hitpoints ?? 0);
    const curHp = Number(this.hp ?? maxHp);
    if (curHp < maxHp && this._lastDamagedTime < Number.MAX_VALUE) {
      const now = _resolveCurrentTime(board);
      const regenDelay = Number(props.HealthRegenDelay ?? 0); // +0x198
      const regenRate = Number(props.HealthRegenRate ?? 0);   // +0x194
      if (now - this._lastDamagedTime > regenDelay && regenRate > 0) {
        const delta = Math.max(0, Number(dt || 0));
        this.hp = Math.min(maxHp, curHp + delta * regenRate);
      }
    }
  }

  // GridItemBreakableTarget::vfunc_35 @ 0x132a720
  applyDamage(damageInfo, board) {
    // Copies damageInfo via sub_7ca164; if bit 0 of flags is set, clears bit 0 and overrides amount to current hp.
    // When damage >= current hp, checks DeathAnimation (+0x148) via sub_132a920 and triggers sub_132a10c once (u8_156).
    const info = damageInfo && typeof damageInfo === "object"
      ? { ...damageInfo }
      : { amount: Number(damageInfo || 0), flags: 0 };
    let flags = Number(info.flags || 0);
    let amount = Number(info.amount || 0);
    if ((flags & 1) !== 0) {
      flags = removeDamageFlags(flags, 1);
      amount = Number(this.hp ?? 0);
    }
    info.flags = flags;
    info.amount = amount;

    const props = _resolveProps(this);
    const curHp = Number(this.hp ?? 0);
    if (amount >= curHp && amount > 0) {
      const deathAnim = typeof props.DeathAnimation === "string" ? props.DeathAnimation : "";
      if (deathAnim.length > 0) {
        info.amount = curHp - 1;
        info.flags = unionDamageFlags(flags, 128);
        if (!this._destroyedFlag) {
          this._destroyedFlag = true;
          _triggerDeathOrBreakAnim(this, board, props);
        }
      }
      if (!this._deathAnimTriggered) {
        this._deathAnimTriggered = true;
        _triggerDeathOrBreakAnim(this, board, props);
      }
    }
    // 0x132a720 forwards the copied DamageInfo to the base damage method.
    // The base subtracts HP and notifies onDamaged; never apply the same hit twice.
    if (typeof super.applyDamage === "function") {
      return super.applyDamage(info, board);
    }
    return this.hp;
  }

  // GridItemBreakableTarget::vfunc_44 @ 0x1329538
  getRenderOrder() {
    // sub_abb938(401000, this->i32_124, -this->i32_120)
    const row = (Number(this.row ?? this.gridY ?? 0) | 0);
    const col = (Number(this.col ?? this.gridX ?? 0) | 0);
    return 401000 + row * 16000 - col;
  }

  // GridItemBreakableTarget::vfunc_50 @ 0x9d0ccc
  isDestroyableObstacle() {
    // Returns u8_155 == 0
    return !this._destroyedFlag;
  }

  // GridItemBreakableTarget::vfunc_61 @ 0x1329568
  setupAnimRig(board) {
    // Calls GridItemAnimation::vfunc_61 (0x76d4dc), triggers SpawnAnimation via libSnowie sub_9d268 / sub_9d540,
    // initializes HP via initBreakableTargetHealth (vfunc_68), and resets lastDamagedTime (+0x150).
    if (typeof super.setupAnimRig === "function") {
      super.setupAnimRig(board);
    }
    const props = _resolveProps(this);
    const spawnAnim = typeof props.SpawnAnimation === "string" ? props.SpawnAnimation : "";
    if (spawnAnim.length > 0) {
      // libSnowie sub_9d268 @ 0x9d268 (inline hook of sub_9dbdb8)
      _playActionEventOverride(this, board, spawnAnim, false);
      this._pendingSpawnEvent = "onSpawnAnimDone";
    } else if (typeof props.IdleAnimation === "string" && props.IdleAnimation.length > 0) {
      // libSnowie sub_9d540 @ 0x9d540 (inline hook of sub_9dbedc)
      _playActionEventOverride(this, board, props.IdleAnimation, true);
    }
    // Check libSnowie sub_827d0 @ 0x827d0 (inline hook of sub_1274888)
    this._canReceiveEffects = _canReceiveBreakableEffect(this, board);
    this.maxHp = Number(props.Hitpoints ?? this.maxHp ?? 100);
    this.initBreakableTargetHealth(board);
    this._damageStateIndex = 0;
    this._lastDamagedTime = Number.MAX_VALUE;
    return true;
  }

  // GridItemBreakableTarget::vfunc_62 @ 0x1329c28
  onDamaged(damageInfo, board) {
    // Plays HitAnimation with "onHitAnimDone" callback via libSnowie sub_9d268 (0x9d268) when u8_154 == 0,
    // updates damage state via sub_13004bc, stamps m_curTime into f32_150, and calls flash (0.25s) unless flag bit 7 is set.
    const props = _resolveProps(this);
    const prevHp = Number(this.hp ?? this.maxHp ?? 0);
    const amt = damageInfo && typeof damageInfo === "object" ? Number(damageInfo.amount || 0) : Number(damageInfo || 0);
    const flags = damageInfo && typeof damageInfo === "object" ? Number(damageInfo.flags || 0) : 0;

    if (!this._hitAnimPlaying && typeof props.HitAnimation === "string" && props.HitAnimation.length > 0) {
      // libSnowie sub_9d268 @ 0x9d268 (inline hook of sub_9dbdb8)
      _playActionEventOverride(this, board, props.HitAnimation, false);
      this._pendingHitEvent = "onHitAnimDone";
      this._hitAnimPlaying = true;
    }

    if (_isDamageStateThresholdCrossed(this, prevHp + amt, prevHp, Number(this.maxHp ?? props.Hitpoints ?? 1))) {
      this._damageStateIndex = (this._damageStateIndex || 0) + 1;
      if (props.BreakEffect && board && typeof board._getPam === "function") {
        board._getPam("popanim", props.BreakEffect);
      }
    }

    this._lastDamagedTime = _resolveCurrentTime(board);
    if ((flags & 128) === 0) {
      // GridItemBreakableTarget::vfunc_62 calls GridItemAnimation::vfunc_64(0.25f)
      this._hitFlashTimer = 0.25;
    }
    return this._damageStateIndex;
  }

  // GridItemBreakableTarget::vfunc_66 @ 0x132a6c0
  getPopAnimRenderOffset() {
    // { x: props.PopAnimRenderOffset.x - this->f32_140, y: props.PopAnimRenderOffset.y - this->f32_144 }
    const props = _resolveProps(this);
    const off = props.PopAnimRenderOffset || { x: 0, y: 0 };
    return {
      x: Number(off.x || 0) - Number(this._renderOffsetX || 0),
      y: Number(off.y || 0) - Number(this._renderOffsetY || 0),
    };
  }

  // GridItemBreakableTarget::vfunc_67 @ 0x132a6f0
  getPopAnimRenderScale() {
    // { x: props.PopAnimRenderScale.x * this->f32_148, y: props.PopAnimRenderScale.y * this->f32_14c }
    const props = _resolveProps(this);
    const sc = props.PopAnimRenderScale || { x: 1, y: 1 };
    return {
      x: Number(sc.x ?? 1) * Number(this._renderScaleX ?? 1),
      y: Number(sc.y ?? 1) * Number(this._renderScaleY ?? 1),
    };
  }

  // GridItemBreakableTarget::vfunc_68 @ 0x1329c00
  initBreakableTargetHealth(_board) {
    // this->i32_118 = this->i32_11c
    this.hp = Number(this.maxHp ?? 0);
    return this.hp;
  }

  // GridItemBreakableTarget::vfunc_69 @ 0xa1c584
  isBreakableTargetDestroyedFlag() {
    // Returns u8_157
    return Boolean(this._customDestroyedFlag);
  }

  // GridItemBreakableTarget::vfunc_70 @ 0xa1c58c
  setBreakableTargetDestroyedFlag(flag) {
    // Sets u8_157 = flag & 1
    this._customDestroyedFlag = Boolean(flag);
    return this._customDestroyedFlag;
  }
}
