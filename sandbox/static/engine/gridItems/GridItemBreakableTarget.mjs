/**
 * GridItemBreakableTarget.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemBreakableTarget.
 * RTTI Inheritance: GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24c4190 (71 virtual slots)
 */
import { GridItemAnimation, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

const FLT_MAX_SENTINEL = 3.4028235e38;

export class GridItemBreakableTarget extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24c4190",
    virtualSlotCount: 71,
    rttiChain: [
      "GridItemBreakableTarget",
      "GridItemAnimation",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onSpawnAnimDone", "onHitAnimDone", "onDeathAnimDone"],
  });

  constructor(...args) {
    super(...args);
    this.f32_118 = Number(this.hp ?? 300);
    this.f32_11c = Number(this.maxHp ?? this.f32_118);
    this.i32_120 = Number(this.col ?? 0) | 0;
    this.i32_124 = Number(this.row ?? 0) | 0;
    this.f32_140 = 0.0;
    this.f32_144 = 0.0;
    this.f32_148 = 1.0;
    this.f32_14c = 1.0;
    this.f32_150 = FLT_MAX_SENTINEL;
    this.u8_154 = 0;
    this.u8_155 = 0;
    this.u8_156 = 0;
    this.u8_157 = 0;
    this.i32_158 = -1;
  }

  _resolveBreakableTargetProps(board = null) {
    const rawProps = typeof this.getGridItemProps === "function" ? this.getGridItemProps(board) : (this.m_props || this.props || {});
    if (rawProps && typeof rawProps.isKindOf === "function" && !rawProps.isKindOf("GridItemBreakableTargetProps") && !rawProps.isKindOf("GridItemPropertySheet")) {
      return rawProps;
    }
    return rawProps || { rtClassName: "GridItemBreakableTargetProps", baseClassName: "GridItemPropertySheet" };
  }

  // sub_76e160 @ 0x76e160
  _hasLinkedEffectFlag() {
    return Boolean(this.u8_130 || this.m_linkedEffect || this.linkedEffect);
  }

  // sub_76e010 @ 0x76e010
  _resolveLinkedEffectWeakPtr() {
    const comp = this.m_linkedEffect || this.linkedEffect || (this.m_components && this.m_components.linkedEffect) || null;
    if (!comp) return this.initNullWeakPtr();
    return this.wrapWeakPtr(comp);
  }

  // sub_9dbdb8 @ 0x9dbdb8
  _playAnimClipWithDelegate(animRig, clipName, playFlags = 0, delegate = null) {
    const clip = String(clipName || "").trim();
    if (!clip) return -1;
    const rig = animRig || this.m_animRig || null;
    if (rig) {
      rig.m_completionDelegate = delegate || null;
      this.playAnimRigClip(rig, clip, playFlags);
      return 0;
    }
    this.m_activeClip = clip;
    this.m_completionDelegate = delegate || null;
    return 0;
  }

  // sub_13004bc @ 0x13004bc
  _evaluateDamageStageIndex(props, animRig, prevStageIdx, currentHp, maxHp) {
    const stages = Array.isArray(props?.DamageStages) ? props.DamageStages : (Array.isArray(props?.HitStates) ? props.HitStates : []);
    if (!stages.length || !(maxHp > 0)) return -1;
    const count = stages.length - 1;
    let stageIdx = 0;
    if (count > 0) {
      const ratio = currentHp / maxHp;
      while (stageIdx < count) {
        const threshold = Number(stages[stageIdx]?.HealthPercent ?? stages[stageIdx]?.Percent ?? ((count - stageIdx) / stages.length));
        if (threshold <= ratio) break;
        stageIdx += 1;
      }
    }
    if (stageIdx >= 0 && stageIdx !== (prevStageIdx | 0)) {
      this._applyDamageStageLayersAndClip(stages, stageIdx, animRig);
    }
    return stageIdx;
  }

  _applyDamageStageLayersAndClip(stages, stageIdx, animRig) {
    if (!animRig || !Array.isArray(stages) || !stages.length) return;
    for (let i = 0; i < stages.length; i += 1) {
      const entry = stages[i];
      if (!entry) continue;
      const layers = Array.isArray(entry.Layers) ? entry.Layers : (entry.LayerName ? [entry.LayerName] : []);
      if (i === stageIdx) {
        if (entry.AnimName || entry.ClipName) {
          this.playAnimRigClip(animRig, String(entry.AnimName || entry.ClipName), 0);
        }
        for (const layer of layers) {
          this.configureEffectPopAnimLayer(animRig, layer, true);
        }
      } else {
        for (const layer of layers) {
          this.configureEffectPopAnimLayer(animRig, layer, false);
        }
      }
    }
  }

  // sub_13008a0 @ 0x13008a0
  _applyDamageStageToRig(props, stageIdx, targetRigHandle) {
    const rig = this.resolveWeakPtr(targetRigHandle);
    const stages = Array.isArray(props?.DamageStages) ? props.DamageStages : (Array.isArray(props?.HitStates) ? props.HitStates : []);
    this._applyDamageStageLayersAndClip(stages, stageIdx | 0, rig);
    return stageIdx | 0;
  }

  // sub_132a10c @ 0x132a10c
  _spawnDamageTransitionEffectAndSound(props, board = null) {
    const resolvedProps = props || this._resolveBreakableTargetProps(board);
    const activeBoard = this.getActiveBoard(board);
    const fxPam = String(resolvedProps?.DamageEffect || resolvedProps?.BreakEffect || "").trim();
    if (fxPam) {
      const pos = this.resolveEffectWorldPosition(this);
      const fx = this.spawnEffectPopAnim(activeBoard, fxPam, pos.x, pos.y + 35.0, "animation");
      this.bindEffectPopAnimDefinition(fx, fxPam);
      this.playEffectPopAnimClip(fx, "animation", false);
      this.centerEffectPopAnimOrigin(fx);
      fx.renderOrder = this.getRenderOrder(activeBoard) + 1;
      this.configureEffectPopAnimLayer(fx, "animation", true);
    }
    const sfxName = String(resolvedProps?.DamageSound || resolvedProps?.HitSound || "").trim();
    if (sfxName && typeof this.playSoundEvent === "function") {
      return this.playSoundEvent(sfxName, activeBoard);
    }
    return 0;
  }

  // sub_132a920 @ 0x132a920
  _playBreakableDeathAnimation(props, board = null) {
    this.u8_155 = 1;
    const resolvedProps = props || this._resolveBreakableTargetProps(board);
    const deathClip = String(resolvedProps?.DeathAnim || "").trim();
    const rig = this.resolveWeakPtr(this.m_animRig) || this.m_animRig || null;
    const weakSelf = this.wrapWeakPtr(this);
    const delegate = this.bindAnimCallbackDelegate(weakSelf, "onDeathAnimDone");
    return this._playAnimClipWithDelegate(rig, deathClip, 0, delegate);
  }

  onSpawnAnimDone() {
    const props = this._resolveBreakableTargetProps(null);
    const idleClip = String(props?.IdleAnim || "idle");
    this.playAnimRigClip(this.m_animRig || null, idleClip, 0);
  }

  onHitAnimDone() {
    this.u8_154 = 0;
    if ((this.u8_155 | 0) === 0) {
      const props = this._resolveBreakableTargetProps(null);
      const idleClip = String(props?.IdleAnim || "idle");
      this.playAnimRigClip(this.m_animRig || null, idleClip, 0);
    }
  }

  onDeathAnimDone() {
    this.f32_118 = 0;
    this.hp = 0;
    this._destroyed = true;
    if (typeof this.onDestroyed === "function") {
      this.onDestroyed(this.getActiveBoard(null));
    }
  }

  // vfunc_21 @ 0x132ab24
  hasBoardCollision() {
    return (this.u8_155 | 0) === 0 && !this._destroyed;
  }

  // vfunc_29 @ 0x132a5b4
  updateEntity(board = null, dt = 0) {
    if (typeof super.updateEntity === "function") {
      super.updateEntity(board, dt);
    }
    const activeBoard = this.getActiveBoard(board);
    const props = this._resolveBreakableTargetProps(activeBoard);
    if (props && Boolean(props.CanRegenerateHealth)) {
      const curHp = Number(this.f32_118 ?? this.hp ?? 0);
      const maxHp = Number(this.f32_11c ?? this.maxHp ?? 0);
      if (curHp < maxHp && this.f32_150 < FLT_MAX_SENTINEL) {
        const curTime = Number(activeBoard?.m_curTime ?? activeBoard?.elapsed ?? 0);
        const stepDt = Number(dt || activeBoard?.m_deltaTime || (1 / 60));
        const regenDelay = Number(props.HealthRegenDelay ?? 0);
        const regenRate = Number(props.HealthRegenRate ?? 0);
        if ((curTime - this.f32_150) > regenDelay && regenRate > 0) {
          this.f32_118 = Math.min(maxHp, curHp + stepDt * regenRate);
          this.hp = this.f32_118;
        }
      }
    }
    return this.f32_118;
  }

  // vfunc_35 @ 0x132a720
  applyDamage(damageInfo = null, board = null) {
    const activeBoard = this.getActiveBoard(board);
    const snapshot = this.clonePlantStateSnapshot(damageInfo);
    const isNumericDmg = typeof damageInfo === "number";
    let dmgAmount = isNumericDmg ? Number(damageInfo) : Number(damageInfo?.damage ?? damageInfo?.amount ?? 0);
    let dmgFlags = isNumericDmg ? 0 : (Number(damageInfo?.flags ?? 0) | 0);

    if ((dmgFlags & 1) !== 0) {
      dmgFlags &= ~1;
      dmgAmount = Number(this.f32_118 ?? this.hp ?? 0);
    }

    const props = this._resolveBreakableTargetProps(activeBoard);
    const curHp = Number(this.f32_118 ?? this.hp ?? 0);
    if (dmgAmount >= curHp) {
      const deathAnim = String(props?.DeathAnim || "").trim();
      if (deathAnim) {
        dmgAmount = Math.max(0, curHp - 1.0);
        dmgFlags |= 128;
        if ((this.u8_155 | 0) === 0) {
          this._playBreakableDeathAnimation(props, activeBoard);
        }
      }
      if ((this.u8_156 | 0) === 0) {
        this.u8_156 = 1;
        this._spawnDamageTransitionEffectAndSound(props, activeBoard);
      }
    }

    const nextHp = Math.max(0, curHp - dmgAmount);
    this.f32_118 = nextHp;
    this.hp = nextHp;
    const payload = { ...snapshot, damage: dmgAmount, flags: dmgFlags };

    if (typeof super.applyDamage === "function") {
      super.applyDamage(payload, activeBoard);
    }
    if (dmgAmount > 0) {
      this.onDamaged(payload, activeBoard);
    }
    if (nextHp <= 0 && (this.u8_155 | 0) === 0) {
      this._destroyed = true;
      if (typeof this.onDestroyed === "function") {
        this.onDestroyed(activeBoard);
      }
    }
    return nextHp;
  }

  // vfunc_44 @ 0x1329538
  getRenderOrder(board = null) {
    void board;
    const rowIdx = Number(this.i32_124 ?? this.row ?? 0) | 0;
    const colIdx = Number(this.i32_120 ?? this.col ?? 0) | 0;
    return this.computeRowLayerRenderOrder(401000, rowIdx, -colIdx);
  }

  // vfunc_50 @ 0x9d0ccc
  isDestroyableObstacle(attacker = null) {
    void attacker;
    return (this.u8_155 | 0) === 0;
  }

  // vfunc_61 @ 0x1329568
  updateGridItemSpecial(board = null) {
    const activeBoard = this.getActiveBoard(board);
    if (typeof super.updateGridItemSpecial === "function") {
      super.updateGridItemSpecial(activeBoard);
    }
    this.playGridItemDefaultAnim();
    const props = this._resolveBreakableTargetProps(activeBoard);
    const rig = this.resolveWeakPtr(this.m_animRig) || this.m_animRig || null;

    const spawnClip = String(props?.SpawnAnim || "").trim();
    if (spawnClip) {
      const weakSelf = this.wrapWeakPtr(this);
      const delegate = this.bindAnimCallbackDelegate(weakSelf, "onSpawnAnimDone");
      this._playAnimClipWithDelegate(rig, spawnClip, 0, delegate);
    } else {
      const idleClip = String(props?.IdleAnim || "idle");
      this.playAnimRigClipOnce(rig, idleClip, 0);
    }

    const isSheet = props && (typeof props.isKindOf === "function" ? props.isKindOf("GridItemPropertySheet") : true);
    const hitpoints = isSheet ? Number(props?.Hitpoints ?? this.maxHp ?? 300) : 300;
    this.f32_11c = hitpoints > 0 ? hitpoints : 300;
    this.maxHp = this.f32_11c;
    this.vfunc_68();

    this.i32_158 = this._evaluateDamageStageIndex(props, rig, -1, this.f32_118, this.f32_11c);
    if (this._hasLinkedEffectFlag()) {
      const linkedHandle = this._resolveLinkedEffectWeakPtr();
      this._applyDamageStageToRig(props, this.i32_158, linkedHandle);
    }
    this.f32_150 = FLT_MAX_SENTINEL;
    return this.f32_118;
  }

  // vfunc_62 @ 0x1329c28
  onDamaged(damageInfo = null, board = null) {
    const activeBoard = this.getActiveBoard(board);
    const props = this._resolveBreakableTargetProps(activeBoard);
    const rig = this.resolveWeakPtr(this.m_animRig) || this.m_animRig || null;

    if ((this.u8_154 | 0) === 0 && rig) {
      const hitClip = String(props?.HitAnim || "").trim();
      if (hitClip) {
        const weakSelf = this.wrapWeakPtr(this);
        const delegate = this.bindAnimCallbackDelegate(weakSelf, "onHitAnimDone");
        this._playAnimClipWithDelegate(rig, hitClip, 0, delegate);
        this.u8_154 = 1;
      }
      const nextStage = this._evaluateDamageStageIndex(props, rig, this.i32_158, this.f32_118, this.f32_11c);
      if (nextStage !== this.i32_158) {
        this._spawnDamageTransitionEffectAndSound(props, activeBoard);
        this.i32_158 = nextStage;
        if (this._hasLinkedEffectFlag()) {
          const linkedHandle = this._resolveLinkedEffectWeakPtr();
          this._applyDamageStageToRig(props, nextStage, linkedHandle);
        }
      }
    }

    this.f32_150 = Number(activeBoard?.m_curTime ?? activeBoard?.elapsed ?? 0);
    const dmgFlags = Number(damageInfo?.flags ?? 0) | 0;
    if ((dmgFlags & 128) === 0) {
      this.m_damageFlashTimer = 0.25;
      if (typeof this.setLifetimeDuration === "function") {
        this.setLifetimeDuration(0.25);
      }
    }
    return this.f32_118;
  }

  // vfunc_66 @ 0x132a6c0
  getMainPopAnimRig(board = null) {
    const props = this._resolveBreakableTargetProps(board);
    const offsetX = Number(props?.AnimOffsetX ?? props?.OffsetX ?? 0) - Number(this.f32_140 || 0);
    const offsetY = Number(props?.AnimOffsetY ?? props?.OffsetY ?? 0) - Number(this.f32_144 || 0);
    return { rig: this.m_animRig || null, offsetX, offsetY, props };
  }

  // vfunc_67 @ 0x132a6f0
  getLinkedPopAnimRig(board = null) {
    const props = this._resolveBreakableTargetProps(board);
    const scaleX = Number(props?.AnimScaleX ?? 1.0) * Number(this.f32_148 ?? 1.0);
    const scaleY = Number(props?.AnimScaleY ?? 1.0) * Number(this.f32_14c ?? 1.0);
    return { rig: this.m_linkedAnimRig || null, scaleX, scaleY, props };
  }

  // vfunc_68 @ 0x1329c00
  vfunc_68() {
    this.f32_118 = Number(this.f32_11c ?? this.maxHp ?? 300);
    this.hp = this.f32_118;
  }

  // vfunc_69 @ 0xa1c584
  vfunc_69() {
    return Boolean((this.u8_157 | 0) & 1);
  }

  // vfunc_70 @ 0xa1c58c
  vfunc_70(flagValue = 0) {
    this.u8_157 = Number(Boolean(flagValue)) & 1;
  }
}

void getApkShared;
RtClassRegistry.registerOopClass("GridItemBreakableTarget", GridItemBreakableTarget, "GridItemAnimation", GridItemBreakableTarget.binaryMetadata);
export default GridItemBreakableTarget;
