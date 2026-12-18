/**
 * Creature.mjs
 * Pure ES6 implementation of libPVZ2.so Creature.
 * RTTI Inheritance: Creature -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x242b640 (75 virtual slots)
 */
import { Creature as _CoreCreature, BoardEntity, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class Creature extends BoardEntity {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x242b640",
    virtualSlotCount: 75,
    rttiChain: ["Creature", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onIdleAnimationCycle", "onWalkAnimationCycle"],
  });

  // vfunc_7 @ 0xd431b4
  initEntity() {}

  // vfunc_9 @ 0xc670bc
  onAddedToBoard() {}

  // vfunc_11 @ 0xd430b8
  onRemovingFromBoard(board = null) {
    if (typeof super.onRemovingFromBoard === "function") {
      super.onRemovingFromBoard(board);
    }
    const delegateTag = "̥|";
    const rig = this.m_animRig || this.animRig || null;
    this.bindAnimRigRemovalCallback(rig, delegateTag);
  }

  // vfunc_12 @ 0xd449a8
  onRemovedFromBoard(board = null) {
    if (typeof super.onRemovedFromBoard === "function") {
      super.onRemovedFromBoard(board);
    }
    this.clearActiveCreatureConditions(board);
  }

  // vfunc_16 @ 0xd46504
  getGroundBaselineOrVisible() {
    return ((this.u8_28 | 0) & 4) === 0;
  }

  // vfunc_20 @ 0xd45434
  getCollisionRect(outRect = null) {
    const props = this.resolveCreaturePropertySheet();
    const posX = Number(this.f32_18 ?? this.posX ?? this.x ?? 0);
    const posY = Number(this.f32_1c ?? this.posY ?? this.y ?? 0) - Number(this.f32_20 ?? this.posZ ?? 0);
    const dirSign = (this.i32_160 | 0) === 0 ? 1 : -1;
    const rectCfg = (props && props.CollisionRect) || {};
    const offX = Number(rectCfg.mX ?? props?.collisionOffsetX ?? -20);
    const offY = Number(rectCfg.mY ?? props?.collisionOffsetY ?? -60);
    const width = Number(rectCfg.mWidth ?? props?.collisionWidth ?? 40);
    const height = Number(rectCfg.mHeight ?? props?.collisionHeight ?? 60);
    let mX = posX + offX * dirSign;
    if (dirSign < 0) mX -= width;
    const mY = posY + offY;
    const target = outRect && typeof outRect === "object" ? outRect : {};
    target.mX = Math.trunc(mX);
    target.mY = Math.trunc(mY);
    target.mWidth = Math.trunc(width);
    target.mHeight = Math.trunc(height);
    return target;
  }

  // vfunc_24 @ 0xd44d54
  getGridExtents(outPair = null) {
    const props = this.resolveCreaturePropertySheet();
    const ext = (props && props.GridExtents) || {};
    const cols = Math.max(1, Number(ext.mWidth ?? props?.gridExtentCols ?? 1) | 0);
    const rows = Math.max(1, Number(ext.mHeight ?? props?.gridExtentRows ?? 1) | 0);
    if (outPair && typeof outPair === "object") {
      outPair.cols = cols;
      outPair.rows = rows;
      return outPair;
    }
    return { cols, rows };
  }

  // vfunc_27 @ 0xd45a58
  drawBody(graphics = null) {
    const rig = this.m_animRig || this.animRig || null;
    const props = this.resolveCreaturePropertySheet();
    const board = this.getActiveBoard ? this.getActiveBoard(null) : this.m_board;
    const xform = this.initSexyTransform2D({});
    this.setIdentityTransform2D(xform);
    const queryRect = board && typeof board.initBoardQueryRect === "function"
      ? board.initBoardQueryRect({})
      : { mX: 0, mY: 0, mWidth: 1366, mHeight: 768 };
    this.pushGraphicsState(graphics);
    this.loadGraphicsColorPreset(0);
    this.resetGraphicsClipBounds(graphics, queryRect);
    const condScale = this.computeConditionScaleMultiplier();
    const mirrorSign = this.getAnimRigMirrorScaleSign();
    const baseScale = Number(this.f32_170 ?? 1.0) * condScale;
    const rotDeg = Number(this.f32_16c ?? 0);
    if (rotDeg !== 0) {
      this.applyTransformRotationRadians(xform, (rotDeg * Math.PI) / 180.0);
    }
    xform.scaleX = baseScale * mirrorSign;
    xform.scaleY = baseScale;
    xform.tx = Number(this.f32_18 ?? this.posX ?? this.x ?? 0) + Number(props?.ArtCenter?.x ?? 0);
    xform.ty = Number(this.f32_1c ?? this.posY ?? this.y ?? 0) - Number(this.f32_20 ?? 0) + Number(props?.ArtCenter?.y ?? 0);
    const savedTint = this.captureAnimRigTintColor(rig);
    this.applyConditionShaderAndTint(graphics, rig);
    this.renderCreatureAnimRig(rig, graphics, xform);
    this.restoreAnimRigTintColor(rig, savedTint);
    this.popGraphicsState(graphics);
    return true;
  }

  // vfunc_28 @ 0xd46514
  drawShadow(graphics = null) {
    if (((this.u8_28 | 0) & 4) !== 0) return false;
    const props = this.resolveCreaturePropertySheet();
    const shadowImage = this.resolveShadowImageAsset(props);
    const board = this.getActiveBoard ? this.getActiveBoard(null) : this.m_board;
    const xform = this.initSexyTransform2D({});
    this.setIdentityTransform2D(xform);
    const queryRect = board && typeof board.initBoardQueryRect === "function"
      ? board.initBoardQueryRect({})
      : { mX: 0, mY: 0, mWidth: 1366, mHeight: 768 };
    const shadowScale = Number(props?.ShadowScale ?? 1.0) * Number(this.f32_170 ?? 1.0);
    xform.scaleX = shadowScale;
    xform.scaleY = shadowScale;
    xform.tx = Number(this.f32_18 ?? this.posX ?? this.x ?? 0);
    xform.ty = Number(this.f32_1c ?? this.posY ?? this.y ?? 0);
    this.pushGraphicsState(graphics);
    this.renderShadowImageTransformed(graphics, shadowImage, xform, queryRect);
    this.popGraphicsState(graphics);
    return true;
  }

  // vfunc_29 @ 0xd43d0c
  updateEntity(dt = 1 / 60) {
    if (typeof super.updateEntity === "function") {
      super.updateEntity(dt);
    }
    const props = this.getCreatureProps();
    const board = this.getActiveBoard ? this.getActiveBoard(null) : this.m_board;
    const rig = this.m_animRig || this.animRig || null;
    this.tickCreatureConditionTimers(dt);
    this.syncCreatureAnimRigPlaybackRate(rig);
    this.advanceCreatureAnimRigStep(rig, dt);
    const rootDelta = this.queryCreatureAnimRigRootDelta(rig);
    if (((this.i32_15c | 0) & 1) !== 0) {
      const speedPair = this.getMovementSpeed();
      const speed = Number(speedPair?.speed ?? props?.Speed ?? 0) * Number(this.f32_1b8 ?? 1.0);
      const dirSign = (this.i32_160 | 0) === 1 ? 1 : -1;
      const dx = (speed * dt + rootDelta) * dirSign;
      this.f32_18 = Number(this.f32_18 ?? this.posX ?? this.x ?? 0) + dx;
      this.posX = this.f32_18;
      this.x = this.f32_18;
    }
    const pitRegion = this.locateBoardPitHazardRegion(board);
    if (pitRegion) {
      this.applyBoardPitHazardEffects(pitRegion);
    }
    if (this.isOutOfBoardBounds()) {
      this.releaseEffectHandle(this);
    }
  }

  // vfunc_44 @ 0xd4527c
  getRenderOrder() {
    const posY = Number(this.f32_1c ?? this.posY ?? this.y ?? 160);
    const rawRow = Math.floor((posY - 160.0) / 76.0);
    const clampedRow = Math.max(0, Math.min(4, rawRow));
    const thresholdY = clampedRow * 76.0 + 212.0;
    const baseLayer = posY < thresholdY ? 401000 : this.getRenderLayerBase();
    return this.computeRowLayerRenderOrder(baseLayer, clampedRow, 0);
  }

  // vfunc_46 @ 0xd472a0
  getEntityTypeBitmask() {
    return 8;
  }

  // vfunc_49 @ 0xd43d00
  onSpawned() {
    this.transitionCreatureStateMachine(1, 0);
  }

  // vfunc_50 @ 0xd434ec
  spawnAtStreetEdge(col = 9, row = 0) {
    const coords = this.computeBoardPixelFromGridCell(col, row);
    this.f32_18 = coords.x;
    this.f32_1c = coords.y;
    this.posX = coords.x;
    this.posY = coords.y;
    this.u8_7c = 1;
    const rig = this.m_animRig || this.animRig || null;
    // MT19937 uniform [Min..Max] random initial idle phase
    this.randomizeAnimRigInitialPhase(rig);
    this.transitionCreatureStateMachine(0, 0);
  }

  // vfunc_51 @ 0xd43874
  spawnInStreetPreview(col = 9, row = 0) {
    const board = this.getActiveBoard ? this.getActiveBoard(null) : this.m_board;
    const coords = this.computeBoardPixelFromGridCell(col, row);
    const colPx = board && typeof board.colToPixelOffset === "function"
      ? board.colToPixelOffset(col)
      : coords.x;
    this.spawnAtStreetEdge(col, row);
    this.u8_7c = 1;
    this.i32_80 = Math.trunc(colPx) + 800;
    this.transitionCreatureStateMachine(1, 0);
  }

  // vfunc_52 @ 0xd44c74
  setFacingDirection(facingDir = 0) {
    const dir = facingDir | 0;
    this.i32_160 = dir;
    if (((this.i32_15c | 0) & 4) === 0) {
      const rig = this.m_animRig || this.animRig || null;
      this.syncAnimRigHorizontalFlip(rig, dir === 1);
    }
  }

  // vfunc_53 @ 0xd45598
  drawDebugCollisionBox(graphics = null) {
    const board = this.getActiveBoard ? this.getActiveBoard(null) : this.m_board;
    const queryRect = board && typeof board.initBoardQueryRect === "function"
      ? board.initBoardQueryRect({})
      : { mX: 0, mY: 0, mWidth: 1366, mHeight: 768 };
    const originOffset = board && typeof board.colToPixelOffset === "function"
      ? board.colToPixelOffset(0)
      : queryRect.mX;
    const colRect = this.getCollisionRect();
    this.setDebugGraphicsRgba(graphics, 0, 255, 0, 255);
    this.strokeDebugGraphicsRect(graphics, colRect, originOffset);
    const trigRect = this.getActionTriggerRect();
    this.setDebugGraphicsRgba(graphics, 255, 0, 0, 255);
    this.strokeDebugGraphicsRect(graphics, trigRect, originOffset);
    const anchorRect = {
      mX: Math.trunc(Number(this.f32_18 ?? 0)) - 4,
      mY: Math.trunc(Number(this.f32_1c ?? 0)) - 4,
      mWidth: 8,
      mHeight: 8,
    };
    this.setDebugGraphicsRgba(graphics, 255, 0, 255, 255);
    this.fillDebugGraphicsRect(graphics, anchorRect);
  }

  // vfunc_54 @ 0xd45864
  getActionTriggerRect(outRect = null) {
    const props = this.resolveCreaturePropertySheet();
    const posX = Number(this.f32_18 ?? this.posX ?? this.x ?? 0);
    const posY = Number(this.f32_1c ?? this.posY ?? this.y ?? 0) - Number(this.f32_20 ?? 0);
    const dirSign = (this.i32_160 | 0) === 0 ? 1 : -1;
    const trigCfg = (props && props.ActionTriggerRect) || {};
    const offX = Number(trigCfg.mX ?? -32);
    const offY = Number(trigCfg.mY ?? -48);
    const width = Number(trigCfg.mWidth ?? 64);
    const height = Number(trigCfg.mHeight ?? 48);
    let mX = posX + offX * dirSign;
    if (dirSign < 0) mX -= width;
    const target = outRect && typeof outRect === "object" ? outRect : {};
    target.mX = Math.trunc(mX);
    target.mY = Math.trunc(posY + offY);
    target.mWidth = Math.trunc(width);
    target.mHeight = Math.trunc(height);
    return target;
  }

  // vfunc_55 @ 0xd45428
  getRenderLayerBase() {
    return 406000;
  }

  // vfunc_56 @ 0xd44ab8
  getMovementSpeed() {
    const props = this.resolveCreaturePropertySheet();
    const speed = Number(props?.Speed ?? props?.WalkSpeed ?? 60.0);
    const animScale = Number(props?.WalkAnimSpeedScale ?? 1.0);
    return { speed, animScale };
  }

  // vfunc_57 @ 0xc670c8
  onCreatureActionEvent() {}

  // vfunc_58 @ 0xd46a44
  enterStateCrsIdle() {
    const weakSelf = this.wrapWeakPtr(this);
    const rig = this.m_animRig || this.animRig || null;
    this.bindCreatureAnimCycleListener(rig, "onIdleAnimationCycle", weakSelf);
    this.playCreatureIdleCycleAudio();
  }

  // vfunc_59 @ 0xd46da0
  updateStateCrsIdle() {}

  // vfunc_60 @ 0xd46da4
  exitStateCrsIdle() {}

  // vfunc_61 @ 0xd46da8
  enterStateCrsWalk() {
    this.i32_15c = (this.i32_15c | 0) | 1;
    const weakSelf = this.wrapWeakPtr(this);
    const rig = this.m_animRig || this.animRig || null;
    this.bindCreatureAnimCycleListener(rig, "onWalkAnimationCycle", weakSelf);
    this.playCreatureWalkCycleAudio();
  }

  // vfunc_62 @ 0xd4710c
  updateStateCrsWalk() {
    if (this.u8_7c && Number(this.f32_18 ?? this.posX ?? 0) <= Number(this.i32_80 ?? 800)) {
      this.u8_7c = 0;
      this.transitionCreatureStateMachine(0, 0);
    }
  }

  // vfunc_63 @ 0xd4713c
  exitStateCrsWalk() {
    this.i32_15c = (this.i32_15c | 0) & ~1;
  }

  // vfunc_64 @ 0xd4714c
  enterStateCrsMelee() {
    const handle = this.createWeakPtrHandle(this);
    const rig = this.m_animRig || this.animRig || null;
    if (rig && typeof rig.playMeleeClip === "function") {
      rig.playMeleeClip(handle);
    } else {
      this.m_activeClip = "melee";
    }
  }

  // vfunc_65 @ 0xd4727c
  updateStateCrsMelee() {}

  // vfunc_66 @ 0xd47280
  exitStateCrsMelee() {}

  // vfunc_67 @ 0xd472a8
  onCreatureCellEntered() {}

  // vfunc_68 @ 0xd472ac
  onCreatureStateChanged() {}

  // vfunc_69 @ 0xc670d0
  onCreatureDamaged() {}

  // vfunc_70 @ 0xc670d4
  onCreatureCharmed() {}

  // vfunc_71 @ 0xc670d8
  onCreatureExiting() {}

  // vfunc_72 @ 0xd47138
  onWalkAnimationCycle() {
    this.playCreatureWalkCycleAudio();
  }

  // vfunc_73 @ 0xd46d9c
  onIdleAnimationCycle() {
    this.playCreatureIdleCycleAudio();
  }

  // vfunc_74 @ 0xd444dc
  isOutOfBoardBounds() {
    const posX = Number(this.f32_18 ?? this.posX ?? this.x ?? 0);
    return posX < -100.0 || (posX > 1000.0 && (this.i32_160 | 0) === 1);
  }

  // sub_9dbc20 @ 0x9dbc20
  bindAnimRigRemovalCallback(rig, tag) {
    if (rig && typeof rig === "object") {
      rig._removingDelegateTag = String(tag || "");
    }
    return true;
  }

  // sub_d449cc @ 0xd449cc
  clearActiveCreatureConditions(board = null) {
    if (this.m_conditions instanceof Map) {
      this.m_conditions.clear();
    } else if (Array.isArray(this.m_conditions)) {
      this.m_conditions.length = 0;
    }
    this.f32_1b8 = 1.0;
    if (typeof this.onCreatureExiting === "function") {
      this.onCreatureExiting(board);
    }
  }

  // sub_c67788 @ 0xc67788
  resolveCreaturePropertySheet() {
    if (typeof this.getCreatureProps === "function") {
      return this.getCreatureProps() || {};
    }
    return this.m_props || this.props || {};
  }

  // sub_115c780 @ 0x115c780
  computeConditionScaleMultiplier() {
    return Number(this.m_conditionScale ?? 1.0);
  }

  // sub_153bc90 @ 0x153bc90
  loadGraphicsColorPreset(presetIndex = 0) {
    return presetIndex === 0 ? { r: 255, g: 255, b: 255, a: 255 } : { r: 0, g: 0, b: 0, a: 255 };
  }

  // sub_1551be4 @ 0x1551be4
  resetGraphicsClipBounds(graphics, rect) {
    if (graphics && typeof graphics === "object" && rect) {
      graphics.clipRect = { ...rect };
    }
    return graphics;
  }

  // sub_6b03c8 @ 0x6b03c8
  applyTransformRotationRadians(xform, rad) {
    if (xform && typeof xform === "object") {
      xform.rotation = Number(rad) || 0;
    }
    return xform;
  }

  // sub_9dd6b0 @ 0x9dd6b0
  renderCreatureAnimRig(rig, graphics, xform) {
    if (rig && typeof rig.render === "function") {
      rig.render(graphics, xform);
      return true;
    }
    return false;
  }

  // sub_9e06cc @ 0x9e06cc
  captureAnimRigTintColor(rig) {
    return (rig && rig.tintColor) ? { ...rig.tintColor } : { r: 255, g: 255, b: 255, a: 255 };
  }

  // sub_9e06dc @ 0x9e06dc
  restoreAnimRigTintColor(rig, savedTint) {
    if (rig && typeof rig === "object" && savedTint) {
      rig.tintColor = { ...savedTint };
    }
  }

  // sub_d44ba4 @ 0xd44ba4
  getAnimRigMirrorScaleSign() {
    return (this.i32_160 | 0) === 1 ? -1.0 : 1.0;
  }

  // sub_d460dc @ 0xd460dc
  applyConditionShaderAndTint(graphics, rig) {
    if (!rig || typeof rig !== "object") return;
    if (this.charmed || this.m_charmed) {
      rig.tintColor = { r: 255, g: 160, b: 240, a: 255 };
    }
    if (graphics && typeof graphics === "object") {
      graphics.shaderActive = Boolean(this.charmed || this.m_charmed);
    }
  }

  // sub_152282c @ 0x152282c
  resolveShadowImageAsset(props) {
    return (props && (props.ShadowImage || props.shadowImage)) || "IMAGE_SHADOW";
  }

  // sub_1550f70 @ 0x1550f70
  renderShadowImageTransformed(graphics, shadowImage, xform, queryRect) {
    if (graphics && typeof graphics.drawImageTransformed === "function") {
      graphics.drawImageTransformed(shadowImage, xform, queryRect);
      return true;
    }
    return Boolean(shadowImage);
  }

  // sub_13458ac @ 0x13458ac
  advanceCreatureAnimRigStep(rig, dt) {
    if (rig && typeof rig.update === "function") {
      rig.update(dt);
    }
    this.m_animElapsed = Number(this.m_animElapsed ?? 0) + Number(dt || 0);
  }

  // sub_1345b30 @ 0x1345b30
  queryCreatureAnimRigRootDelta(rig) {
    return Number(rig?.rootDeltaX ?? 0);
  }

  // sub_1345d74 @ 0x1345d74
  syncCreatureAnimRigPlaybackRate(rig) {
    const rate = Number(this.f32_1b8 ?? 1.0);
    if (rig && typeof rig === "object") {
      rig.playbackRate = rate;
    }
    return rate;
  }

  // sub_aada00 @ 0xaada00
  locateBoardPitHazardRegion(board) {
    if (!board || !Array.isArray(board.pitHazards)) return null;
    const x = Number(this.f32_18 ?? this.posX ?? 0);
    const y = Number(this.f32_1c ?? this.posY ?? 0);
    return board.pitHazards.find((p) => p && x >= p.minX && x <= p.maxX && y >= p.minY && y <= p.maxY) || null;
  }

  // sub_aadbb0 @ 0xaadbb0
  applyBoardPitHazardEffects(pitRegion) {
    if (pitRegion && pitRegion.instantKill) {
      this.u8_28 = (this.u8_28 | 0) | 4;
    }
  }

  // sub_d4421c @ 0xd4421c
  tickCreatureConditionTimers(dt) {
    if (!(this.m_conditions instanceof Map)) return;
    let speedMult = 1.0;
    for (const [condId, entry] of this.m_conditions.entries()) {
      entry.remaining -= Number(dt || 0);
      if (entry.remaining <= 0) {
        this.m_conditions.delete(condId);
      } else if (typeof entry.speedScale === "number") {
        speedMult *= entry.speedScale;
      }
    }
    this.f32_1b8 = speedMult;
  }

  // sub_d435fc @ 0xd435fc
  transitionCreatureStateMachine(nextStateId, forceReset = 0) {
    const prev = this.m_creatureStateId ?? -1;
    if (!forceReset && prev === nextStateId) return prev;
    if (prev === 0) this.exitStateCrsIdle();
    else if (prev === 1) this.exitStateCrsWalk();
    else if (prev === 2) this.exitStateCrsMelee();
    this.m_creatureStateId = nextStateId | 0;
    if (this.m_creatureStateId === 0) this.enterStateCrsIdle();
    else if (this.m_creatureStateId === 1) this.enterStateCrsWalk();
    else if (this.m_creatureStateId === 2) this.enterStateCrsMelee();
    this.onCreatureStateChanged(prev, this.m_creatureStateId);
    return this.m_creatureStateId;
  }

  // sub_6d0e18 @ 0x6d0e18
  computeBoardPixelFromGridCell(col, row) {
    const shared = getApkShared() || {};
    const lawnX = Number(shared.LAWN_X ?? 200);
    const lawnY = Number(shared.LAWN_Y ?? 160);
    const cellW = Number(shared.CELL_W ?? 64);
    const cellH = Number(shared.CELL_H ?? 76);
    return {
      x: lawnX + (Number(col) + 0.5) * cellW,
      y: lawnY + (Number(row) + 0.5) * cellH,
    };
  }

  // sub_9de0d4 @ 0x9de0d4
  randomizeAnimRigInitialPhase(rig) {
    // MT19937 uniform [Min..Max] normalized [0.0..1.0]
    const phase = Math.random();
    if (rig && typeof rig === "object") {
      rig.normalizedTime = phase;
    }
    return phase;
  }

  // sub_9e08ac @ 0x9e08ac
  syncAnimRigHorizontalFlip(rig, shouldMirror) {
    if (rig && typeof rig === "object") {
      rig.mirrorX = Boolean(shouldMirror);
    }
  }

  // sub_153bc10 @ 0x153bc10
  setDebugGraphicsRgba(graphics, r, g, b, a) {
    if (graphics && typeof graphics === "object") {
      graphics.debugColor = { r, g, b, a };
    }
  }

  // sub_154ee28 @ 0x154ee28
  fillDebugGraphicsRect(graphics, rect) {
    if (graphics && typeof graphics.fillRect === "function") {
      graphics.fillRect(rect.mX, rect.mY, rect.mWidth, rect.mHeight);
    }
  }

  // sub_154ef48 @ 0x154ef48
  strokeDebugGraphicsRect(graphics, rect, offsetX = 0) {
    if (graphics && typeof graphics.strokeRect === "function") {
      graphics.strokeRect(rect.mX + offsetX, rect.mY, rect.mWidth, rect.mHeight);
    }
  }

  // sub_ae3d18 @ 0xae3d18
  bindCreatureAnimCycleListener(rig, methodName, targetWeakPtr) {
    if (rig && typeof rig === "object") {
      rig.cycleCallbackName = String(methodName);
      rig.cycleCallbackTarget = targetWeakPtr;
    }
  }

  // sub_d46c08 @ 0xd46c08
  playCreatureIdleCycleAudio() {
    const props = this.resolveCreaturePropertySheet();
    const sfx = props && props.IdleSound;
    if (sfx && typeof this.playSoundEvent === "function") {
      this.playSoundEvent(sfx);
    }
  }

  // sub_d46f78 @ 0xd46f78
  playCreatureWalkCycleAudio() {
    const props = this.resolveCreaturePropertySheet();
    const sfx = props && props.WalkSound;
    if (sfx && typeof this.playSoundEvent === "function") {
      this.playSoundEvent(sfx);
    }
  }
}

for (const key of Object.getOwnPropertyNames(Creature.prototype)) {
  if (key === "constructor") continue;
  const desc = Object.getOwnPropertyDescriptor(Creature.prototype, key);
  if (desc) Object.defineProperty(_CoreCreature.prototype, key, desc);
}
_CoreCreature.binaryMetadata = Creature.binaryMetadata;
RtClassRegistry.registerOopClass("Creature", _CoreCreature, "BoardEntity", Creature.binaryMetadata);
export default _CoreCreature;
