/**
 * LawnMower.mjs
 * Pure ES6 implementation of libPVZ2.so LawnMower.
 * RTTI Inheritance: LawnMower -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x241ef70 (51 virtual slots)
 */
import { LawnMower as _CoreLawnMower, BoardEntity, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class LawnMower extends BoardEntity {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x241ef70",
    virtualSlotCount: 51,
    rttiChain: ["LawnMower", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [
      "animation",
      "transition",
      "POPANIM_EFFECTS_MOWER_SPAWN",
      "Play_UI_Game_Mower_Appear_Single",
      "Play_Splat",
      "Play_UI_Game_Mower_Beach_TurnOn",
    ],
  });

  constructor(...args) {
    super(...args);
  }

  // vfunc_7 @ 0xc683c4
  initEntity(board = null) {
    const b = this.getActiveBoard(board);
    const selfHandle = this.initNullWeakPtr();
    this.copyAssignWeakPtr(selfHandle, this);
    const listenerHandle = this.initNullWeakPtr();
    this.copyAssignWeakPtr(listenerHandle, selfHandle);
    const touchDelegate = {
      onTouch: (touchEvt) => this._onMowerTouchEvent(b, touchEvt),
      onCancel: () => {
        this.m_activeTouchPtr = null;
        this.m_touchHoldStartTime = 0;
      },
    };
    this._registerMowerTouchInput(b, touchDelegate, 1, listenerHandle);
    this.resetWeakPtr(listenerHandle);
    this.resetWeakPtr(selfHandle);
    return this;
  }

  // vfunc_8 @ 0xc687a0
  cleanupBoardReferences(board = null) {
    const b = this.getActiveBoard(board);
    return this._unregisterMowerTouchInput(b, this);
  }

  // vfunc_9 @ 0xc68a98
  onAddedToBoard(board = null) {
    if (typeof super.onAddedToBoard === "function") {
      super.onAddedToBoard(board);
    }
    this.m_mowerState = 0;
    this.m_isSinkingInWater = false;
    this.m_hitSlowdownEndTime = -1.0;
    this.m_zombiesMowedCount = 0;
    this.m_sinkStartTime = -1.0;
    const b = this.getActiveBoard(board);
    if (b && Array.isArray(b._mowerAddedListeners)) {
      for (let i = 0; i < b._mowerAddedListeners.length; i++) {
        const fn = b._mowerAddedListeners[i];
        if (typeof fn === "function") fn(this);
      }
    }
    return this.unsubscribeAllMessages();
  }

  // vfunc_12 @ 0xc68dd8
  onRemovedFromBoard(board = null) {
    const b = this.getActiveBoard(board);
    if (b && Array.isArray(b._mowerRemovedListeners)) {
      for (let i = 0; i < b._mowerRemovedListeners.length; i++) {
        const fn = b._mowerRemovedListeners[i];
        if (typeof fn === "function") fn(this);
      }
    }
    this.unsubscribeAllMessages();
    if (this.m_animRigHandle) {
      const rigObj = this.resolveWeakPtr(this.m_animRigHandle);
      if (rigObj) {
        this.releaseEffectHandle(this.m_animRigHandle);
      }
    }
    this._cleanupGroundEffectComponent(this.m_groundEffectComp);
    if (typeof super.onRemovedFromBoard === "function") {
      return super.onRemovedFromBoard(board);
    }
    return 0;
  }

  // vfunc_16 @ 0xc6b5dc
  getGroundBaselineOrVisible() {
    const flags = Number(this.m_entityFlags ?? this.u8_28 ?? 0) | 0;
    if ((flags & 4) === 0 && !this.m_isSinkingInWater) {
      const state = Number(this.m_mowerState ?? 2) | 0;
      return ((state | 1) !== 3);
    }
    return false;
  }

  // vfunc_18 @ 0xc6bb28
  getShadowGroundY() {
    return 1;
  }

  // vfunc_27 @ 0xc6b018
  drawBody(g, board = null) {
    const state = Number(this.m_mowerState ?? 2) | 0;
    if (state === 1) return 0;
    const b = this.getActiveBoard(board);
    const curTime = Number(b?.elapsed ?? this.m_curTime ?? 0);
    const baseScale = Number(g?.scaleX ?? 1.0) || 1.0;
    let drawScale = baseScale;
    let holdNorm = 0.0;
    let ringRadius = Number(b?.defaultMowerRingRadius ?? 24.0);
    if (this.m_activeTouchPtr) {
      holdNorm = Math.min(Math.max(curTime - Number(this.m_touchHoldStartTime || 0), 0.0), 1.0);
      drawScale = baseScale + holdNorm * 0.3;
      ringRadius += holdNorm * 20.0;
    }

    this.pushGraphicsState(g);
    const clipW = Number(this.m_clipW || 0) | 0;
    if (clipW >= 1) {
      this._applyGraphicsClipRect(
        g,
        Number(this.m_clipX || 0) | 0,
        Number(this.m_clipY || 0) | 0,
        clipW,
        Number(this.m_clipH || 0) | 0
      );
    }

    const worldX = Number(this.posX ?? 168.0) + 20.0;
    const worldY = Number(this.posY ?? 244.0) - Number(this.posZ ?? 0.0);
    const queryX = b && typeof b.initBoardQueryRect === "function" ? Number(b.initBoardQueryRect(worldX, 0, 0, 0)?.mX ?? worldX) : worldX;
    const queryY = b && typeof b.initBoardQueryRect === "function" ? Number(b.initBoardQueryRect(worldY, 0, 0, 0)?.mX ?? worldY) : worldY;

    const rigTransform = this.initSexyTransform2D();
    this.setIdentityTransform2D(rigTransform);
    const rig = this.resolveWeakPtr(this.m_animRigHandle) || this.m_animRig || null;

    if (drawScale !== 1.0) {
      rigTransform.m00 *= drawScale;
      rigTransform.m01 *= drawScale;
      rigTransform.m10 *= drawScale;
      rigTransform.m11 *= drawScale;
      rigTransform.m02 = rigTransform.m02 * drawScale - drawScale * 118.0 + queryX;
      rigTransform.m12 = rigTransform.m12 * drawScale - drawScale * 135.0 + queryY;
      this._applyPopAnimRigTransform(rig, rigTransform);
    } else {
      rigTransform.m02 = queryX - 118.0;
      rigTransform.m12 = queryY - 135.0;
      this._applyPopAnimRigTransform(rig, rigTransform);
    }

    this._renderPopAnimRigInstance(rig, g);
    this.popGraphicsState(g);

    if (this.m_activeTouchPtr && state === 2) {
      const meterX = worldX - 25.0;
      const meterY = worldY - 30.0;
      const outerBg = this._setRgbaColor({}, 64, 0, 0, 100);
      const outerFg = this._setRgbaColor({}, 255, 180, 180, 100);
      this._drawHoldLaunchRadialMeter(g, outerBg, outerFg, holdNorm, meterX, meterY, ringRadius - 10.0);
      const innerBg = this._setRgbaColor({}, 64, 0, 0, 100);
      const innerFg = this._setRgbaColor({}, 255, 128, 128, 100);
      const innerNorm = Math.max(holdNorm - 3.0, 0.0);
      this._drawHoldLaunchRadialMeter(g, innerBg, innerFg, innerNorm, meterX, meterY, ringRadius);
    }
    return 1;
  }

  // vfunc_28 @ 0xc6b608
  drawShadow(g, board = null) {
    const b = this.getActiveBoard(board);
    this.pushGraphicsState(g);
    const worldX = Number(this.posX ?? 168.0);
    const worldY = Number(this.posY ?? 244.0) - Number(this.posZ ?? 0.0);
    const sx = b && typeof b.initBoardQueryRect === "function" ? Number(b.initBoardQueryRect(worldX, 0, 0, 0)?.mX ?? worldX) : worldX;
    const sy = b && typeof b.initBoardQueryRect === "function" ? Number(b.initBoardQueryRect(worldY, 0, 0, 0)?.mX ?? worldY) : worldY;
    const scaleX = Number(g?.scaleX ?? 1.0) || 1.0;
    const scaleY = Number(g?.scaleY ?? 1.0) || 1.0;

    const shadowMat = this.initSexyTransform2D();
    this.setIdentityTransform2D(shadowMat);
    shadowMat.m00 *= scaleX;
    shadowMat.m01 *= scaleX;
    shadowMat.m10 *= scaleY;
    shadowMat.m11 *= scaleY;
    shadowMat.m02 = sx - 2.0;
    shadowMat.m12 = sy - 20.0;

    const imgType = this._resolveShadowImageClass();
    const shadowImg = this.m_shadowImage || { type: imgType, width: 64, height: 24 };
    this._drawTransformedShadowImage(g, shadowImg, shadowMat, 0.0, 0.0);
    this.popGraphicsState(g);
    return 1;
  }

  // vfunc_29 @ 0xc6a08c
  updateEntity(board = null, dt = 1 / 60) {
    const b = this.getActiveBoard(board);
    const stepDt = Number(dt) > 0 ? Number(dt) : 1 / 60;
    const curTime = Number(b?.elapsed ?? (this.m_curTime = Number(this.m_curTime || 0) + stepDt));
    const tokenDelimiters = " ;\\";
    const row = Number(this.m_row ?? this.row ?? 0) | 0;
    let state = Number(this.m_mowerState ?? (this.triggered ? 3 : 2)) | 0;

    if (this.m_activeTouchPtr && state === 2) {
      if (curTime - Number(this.m_touchHoldStartTime || 0) >= 1.0) {
        const manualPool = Number(b?.manualMowerLaunchesRemaining ?? 1);
        if (manualPool - 1 >= 0) {
          if (b) b.manualMowerLaunchesRemaining = manualPool - 1;
          this._activateMowerLaunch(b, curTime);
          this.unsubscribeAllMessages();
          state = Number(this.m_mowerState) | 0;
        }
        this.m_activeTouchPtr = null;
        this.m_touchHoldStartTime = 0;
        this.m_clipW = 0;
      }
    }

    const rig = this.resolveWeakPtr(this.m_animRigHandle) || this.m_animRig || null;
    this._stepMowerPopAnimRig(rig, curTime, stepDt);

    const boardPhase = Number(b?.boardState ?? 5) | 0;
    if (boardPhase === 5 && tokenDelimiters.length > 0) {
      const hitRect = {
        mX: Math.trunc(Number(this.posX ?? 168.0) - 20.0),
        mY: Math.trunc(Number(this.posY ?? (row * 76 + 244)) - Number(this.posZ ?? 0.0) - 60.0),
        mWidth: 45,
        mHeight: 60,
      };

      const iter = this._openBoardEntityTableIterator(b, 67);
      while (this._hasMoreBoardEntityTableItems(iter)) {
        const z = iter.items[iter.index];
        if (z && z.hp > 0 && !z.hypnotized && this._doesEntitySpanMowerRow(z, row)) {
          const skipIdleCollision = state === 2 && this._hasZombieIgnoreMowerCondition(z, 9);
          if (!skipIdleCollision) {
            const zRect = typeof z.getCollisionRect === "function"
              ? z.getCollisionRect(b)
              : { mX: Math.trunc(Number(z.posX ?? 200) - 20), mY: Math.trunc(Number(z.posY ?? (row * 76 + 222)) - 60), mWidth: 40, mHeight: 60 };
            if (
              zRect.mX + zRect.mWidth > hitRect.mX &&
              zRect.mY + zRect.mHeight > hitRect.mY &&
              zRect.mX < hitRect.mX + hitRect.mWidth &&
              zRect.mY < hitRect.mY + hitRect.mHeight
            ) {
              this._mowDownZombieTarget(z, b, curTime);
              state = Number(this.m_mowerState) | 0;
            }
          }
        }
        this._advanceBoardEntityTableIterator(iter);
      }
      this._closeBoardEntityTableIterator(iter);

      const gridHits = b && typeof b.queryEntitiesInRect === "function"
        ? b.queryEntitiesInRect(4, hitRect, row, row)
        : (Array.isArray(b?.gridItems) ? b.gridItems.filter((gi) => gi && (gi.row | 0) === row) : []);
      if (Array.isArray(gridHits)) {
        for (let i = 0; i < gridHits.length; i++) {
          const gi = gridHits[i];
          if (gi && gi.crushableByMower) {
            this._crushGridItemInPath(gi, b, curTime);
          }
        }
      }
    }

    if ((Number(this.m_mowerState ?? state) | 0) === 3) {
      this._updateMowerGroundAndWaterEffect(b);
      const curX = Number(this.posX ?? 168.0);
      const col = this._worldXToClampedGridCol(curX);
      if (col >= 0 && !this.m_isSinkingInWater) {
        const cellType = b && typeof b._getGridCellTerrainType === "function" ? b._getGridCellTerrainType(col, row) : 0;
        if (cellType === 3) {
          this.m_isSinkingInWater = true;
          this.m_sinkStartTime = curTime;
          if (rig && typeof rig.playAnim === "function") {
            rig.playAnim("animation", "once");
          }
        }
      }

      if (this.m_isSinkingInWater && curTime >= Number(this.m_sinkStartTime || 0) + 0.5) {
        this._triggerPitOfDoomEffects(b, { x: curX, y: Number(this.posY ?? (row * 76 + 244)), z: Number(this.posZ ?? 0) }, this);
        return this._handleMowerExitOrRespawn(b);
      }

      const stopCol = Number(this.m_stopAtGridCol ?? 0) | 0;
      if (stopCol >= 1 && col >= stopCol) {
        this._spawnMowerAppearEffect(b);
        return this._handleMowerExitOrRespawn(b);
      }

      const baseSpeed = Number(this.m_moveSpeed ?? 300.0);
      let curSpeed = baseSpeed;
      const slowEnd = Number(this.m_hitSlowdownEndTime ?? -1.0);
      if (curTime <= slowEnd) {
        const tSlow = Math.min((slowEnd - curTime) * 2.0, 1.0);
        if (tSlow > 0.0 && tSlow < 1.0) {
          const curveVal = this.evaluateEasingCurve(10, tSlow);
          curSpeed = baseSpeed - curveVal * 100.0;
        }
      } else if (slowEnd > 0) {
        this.m_hitSlowdownEndTime = -1.0;
      }

      const baseRowY = row * 76.0 + 222.0 + 22.0;
      let nextY = baseRowY;
      if (this.m_isSinkingInWater) {
        const sinkElapsed = curTime - Number(this.m_sinkStartTime || 0);
        if (sinkElapsed > 0.0) {
          if (sinkElapsed >= 1.0) {
            nextY = baseRowY + 150.0;
          } else {
            const sinkCurve = this.evaluateEasingCurve(2, sinkElapsed);
            nextY = baseRowY + 150.0 * sinkCurve;
          }
        }
        curSpeed *= 0.75;
      }

      const nextX = curX + curSpeed * stepDt;
      this.posX = nextX;
      this.posY = nextY;
      if (nextX > 800.0) {
        return this._handleMowerExitOrRespawn(b);
      }
    }
    return 1;
  }

  // vfunc_44 @ 0xc696d4
  getRenderOrder(_board = null) {
    const row = Number(this.m_row ?? this.row ?? 0) | 0;
    if (this.m_isSinkingInWater) {
      return this.computeGroundTileRenderOrder(row, 0);
    }
    return this.computeRowLayerRenderOrder(413000, row, 0);
  }

  // vfunc_46 @ 0xc6bb30
  getEntityTypeBitmask() {
    return 16;
  }

  // vfunc_50 @ 0xc6b844
  drawDebugCollisionBox(g, board = null) {
    const b = this.getActiveBoard(board);
    const worldX = Number(this.posX ?? 168.0);
    const worldY = Number(this.posY ?? 244.0) - Number(this.posZ ?? 0.0);
    const redColor = this._setOpaqueRgbColor({}, 255, 0, 0);
    if (g && typeof g === "object") g.debugColor = redColor;

    const boxX = b && typeof b.colToPixelOffset === "function" ? b.colToPixelOffset(Math.trunc(worldX - 20.0)) : Math.trunc(worldX - 20.0);
    const boxY = b && typeof b.colToPixelOffset === "function" ? b.colToPixelOffset(Math.trunc(worldY - 60.0)) : Math.trunc(worldY - 60.0);
    const boxW = b && typeof b.colToPixelOffset === "function" ? b.colToPixelOffset(45) : 45;
    const boxH = b && typeof b.colToPixelOffset === "function" ? b.colToPixelOffset(60) : 60;
    this._strokeDebugRect(g, boxX, boxY, boxW, boxH);

    const magentaColor = this._setOpaqueRgbColor({}, 255, 0, 255);
    if (g && typeof g === "object") g.debugColor = magentaColor;
    const ptX = b && typeof b.initBoardQueryRect === "function" ? Number(b.initBoardQueryRect(worldX, 0, 0, 0)?.mX ?? worldX) : worldX;
    const ptY = b && typeof b.initBoardQueryRect === "function" ? Number(b.initBoardQueryRect(worldY, 0, 0, 0)?.mX ?? worldY) : worldY;
    return this._fillDebugRect(g, Math.trunc(ptX - 4.0), Math.trunc(ptY - 4.0), 8, 8);
  }

  _onMowerTouchEvent(board, touchEvt) {
    if ((Number(this.m_mowerState ?? 2) | 0) !== 2) return false;
    this.m_activeTouchPtr = touchEvt || true;
    this.m_touchHoldStartTime = Number(board?.elapsed ?? this.m_curTime ?? 0);
    return true;
  }

  // sub_a9adb0 @ 0xa9adb0
  _registerMowerTouchInput(board, delegate, priority, listenerHandle) {
    if (board && typeof board === "object") {
      if (!Array.isArray(board._mowerTouchRegistrations)) board._mowerTouchRegistrations = [];
      board._mowerTouchRegistrations.push({ owner: this, delegate, priority, listenerHandle });
    }
    this.m_touchDelegate = delegate;
    return 1;
  }

  // sub_ab20e8 @ 0xab20e8
  _unregisterMowerTouchInput(board, ownerEntity) {
    if (board && Array.isArray(board._mowerTouchRegistrations)) {
      board._mowerTouchRegistrations = board._mowerTouchRegistrations.filter((entry) => entry && entry.owner !== ownerEntity);
    }
    this.m_touchDelegate = null;
    return 0;
  }

  // sub_13ef0ac @ 0x13ef0ac
  _cleanupGroundEffectComponent(groundComp) {
    if (groundComp && groundComp.effectHandle) {
      const resolved = this.resolveWeakPtr(groundComp.effectHandle);
      if (resolved) {
        this.releaseEffectHandle(groundComp.effectHandle);
      }
      groundComp.effectHandle = null;
    }
    return 0;
  }

  // sub_153bc20 @ 0x153bc20
  _setRgbaColor(dst, r, g, b, a) {
    const out = dst && typeof dst === "object" ? dst : {};
    out.r = r | 0;
    out.g = g | 0;
    out.b = b | 0;
    out.a = a | 0;
    return out;
  }

  // sub_153bc10 @ 0x153bc10
  _setOpaqueRgbColor(dst, r, g, b) {
    const out = dst && typeof dst === "object" ? dst : {};
    out.r = r | 0;
    out.g = g | 0;
    out.b = b | 0;
    out.a = 255;
    return out;
  }

  // sub_1551b30 @ 0x1551b30
  _applyGraphicsClipRect(g, x, y, w, h) {
    const cx = Math.max(0, x | 0);
    const cy = Math.max(0, y | 0);
    const cw = Math.max(0, w | 0);
    const ch = Math.max(0, h | 0);
    if (g && typeof g === "object") {
      g.clipRect = { mX: cx, mY: cy, mWidth: cw, mHeight: ch };
    }
    return cw;
  }

  // sub_6b1378 @ 0x6b1378
  _drawHoldLaunchRadialMeter(g, bgColor, fgColor, progress, centerX, centerY, radius) {
    const clamped = Math.max(0.0, Math.min(1.0, Number(progress) || 0.0));
    const endAngle = (1.0 - clamped) * -2.0 * Math.PI - Math.PI * 0.5;
    const tipX = Math.trunc(Math.cos(endAngle) * radius + centerX);
    const tipY = Math.trunc(Math.sin(endAngle) * radius + centerY);
    if (g && typeof g === "object") {
      g.lastRadialMeter = { bgColor, fgColor, progress: clamped, centerX, centerY, radius, tipX, tipY };
    }
    return 1;
  }

  // sub_9dcc44 @ 0x9dcc44
  _applyPopAnimRigTransform(rig, transformMat) {
    if (rig && typeof rig === "object") {
      const m = { ...transformMat };
      if (rig.m_mirrorX) m.m00 = -m.m00;
      rig.m_renderTransform = m;
    }
    return rig;
  }

  // sub_9dcc7c @ 0x9dcc7c
  _renderPopAnimRigInstance(rig, g) {
    if (!rig || rig.m_hidden) return 0;
    if (typeof rig.renderRig === "function") {
      return rig.renderRig(g);
    }
    return 1;
  }

  // sub_152282c @ 0x152282c
  _resolveShadowImageClass() {
    return "Image";
  }

  // sub_1550f70 @ 0x1550f70
  _drawTransformedShadowImage(g, imageObj, transformMat, offsetX, offsetY) {
    if (!imageObj) return 0;
    if (g && typeof g.drawImageTransformed === "function") {
      g.drawImageTransformed(imageObj, transformMat, offsetX, offsetY);
    }
    return 1;
  }

  // sub_154ee28 @ 0x154ee28
  _fillDebugRect(g, x, y, w, h) {
    if (g && typeof g.fillRect === "function") {
      g.fillRect(x | 0, y | 0, Math.max(0, w | 0), Math.max(0, h | 0));
    }
    return 1;
  }

  // sub_154ef48 @ 0x154ef48
  _strokeDebugRect(g, x, y, w, h) {
    if (g && typeof g.strokeRect === "function") {
      g.strokeRect(x | 0, y | 0, Math.max(0, w | 0), Math.max(0, h | 0));
    }
    return 1;
  }

  // sub_11beef0 @ 0x11beef0
  _openBoardEntityTableIterator(board, _tableId) {
    const list = board && Array.isArray(board.zombies) ? board.zombies.slice() : [];
    return { items: list, count: list.length, index: 0 };
  }

  // sub_14ea3cc @ 0x14ea3cc
  _hasMoreBoardEntityTableItems(iter) {
    return Boolean(iter && iter.index < iter.count);
  }

  // sub_14ea3b0 @ 0x14ea3b0
  _advanceBoardEntityTableIterator(iter) {
    if (iter && iter.index < iter.count) {
      iter.index += 1;
    }
  }

  // sub_14ea1fc @ 0x14ea1fc
  _closeBoardEntityTableIterator(iter) {
    if (iter) {
      iter.items = [];
      iter.index = iter.count;
    }
    return 0;
  }

  // sub_628734 @ 0x628734
  _doesEntitySpanMowerRow(entity, targetRow) {
    if (!entity) return false;
    if (typeof entity.row === "number") {
      const span = Math.max(1, Number(entity.rowSpan || 1) | 0);
      const topRow = (entity.row | 0) + 1 - span;
      return (entity.row | 0) >= (targetRow | 0) && topRow <= (targetRow | 0);
    }
    const baseRow = Math.floor((Number(entity.posY ?? 222.0) - 160.0) / 76.0);
    return baseRow === (targetRow | 0);
  }

  // sub_9b17d0 @ 0x9b17d0
  _worldXToClampedGridCol(worldX) {
    const col = Math.floor((Number(worldX) - 200.0) * 0.015625);
    return col >= 0 && col <= 8 ? col : -1;
  }

  // sub_9dcc10 @ 0x9dcc10
  _stepMowerPopAnimRig(rig, _curTime, deltaTime) {
    if (rig && typeof rig.stepRig === "function") {
      rig.stepRig(deltaTime, null, this.getActiveBoard(null), this);
    }
    return 1;
  }

  // sub_aadbb0 @ 0xaadbb0
  _triggerPitOfDoomEffects(board, worldPos, entity) {
    if (board && typeof board._doPitOfDoomEffects === "function") {
      board._doPitOfDoomEffects(worldPos, entity);
    }
    return 1;
  }

  // sub_c56a54 @ 0xc56a54
  _hasZombieIgnoreMowerCondition(zombie, condId) {
    if (!zombie) return false;
    if (typeof zombie.hasCondition === "function") return Boolean(zombie.hasCondition(condId));
    return Boolean(zombie.phaseShifted || zombie.untargetable);
  }

  // sub_c68b54 @ 0xc68b54
  _handleMowerExitOrRespawn(board) {
    const row = Number(this.m_row ?? this.row ?? 0) | 0;
    const mowerMod = board && board.lawnMowerModule;
    if (mowerMod && Array.isArray(mowerMod.extraCounts) && Number(mowerMod.extraCounts[row] || 0) > 0) {
      if (mowerMod.extraCounts[row] !== 0x7fffffff) {
        mowerMod.extraCounts[row] -= 1;
      }
      this.m_mowerState = 1;
      const baseRowY = row * 76.0 + 222.0 + 22.0;
      this.posX = 168.0;
      this.posY = baseRowY;
      this.m_sinkStartTime = -1.0;
      this.m_isSinkingInWater = false;
      this._spawnMowerAppearEffect(board);
      this.m_mowerState = 2;
      this.playSoundEvent("Play_UI_Game_Mower_Appear_Single");
      const rig = this.resolveWeakPtr(this.m_animRigHandle) || this.m_animRig || null;
      if (rig) this.playAnimRigClipOnce(rig, "idle", 0);
      return 1;
    }
    this.m_mowerState = 0;
    this._destroyed = true;
    return this.releaseEffectHandle(this);
  }

  // sub_c69770 @ 0xc69770
  _mowDownZombieTarget(zombie, board, curTime) {
    const state = Number(this.m_mowerState ?? 2) | 0;
    if ((state & ~1) !== 2) return 0;
    let slowDur = 0.0;
    if (state === 2) {
      this._activateMowerLaunch(board, curTime);
      slowDur = 0.25;
    } else if (state === 3) {
      slowDur = 0.5;
    }
    if (slowDur > 0.0) {
      this.m_hitSlowdownEndTime = Number(curTime || 0) + slowDur;
    }
    this.playSoundEvent("Play_Splat");
    if (zombie) {
      zombie.mowedDown = true;
      if (typeof zombie.enterStateMowedDown === "function") {
        zombie.enterStateMowedDown(board);
      } else {
        zombie.hp = 0;
      }
    }
    this.m_zombiesMowedCount = (Number(this.m_zombiesMowedCount || 0) | 0) + 1;
    return this.m_zombiesMowedCount;
  }

  // sub_c69934 @ 0xc69934
  _activateMowerLaunch(board, curTime) {
    if ((Number(this.m_mowerState ?? 2) | 0) === 3) return 0;
    if (this.m_triggerSoundEvent) {
      this.playSoundEvent(this.m_triggerSoundEvent);
    }
    const row = Number(this.m_row ?? this.row ?? 0) | 0;
    if (board && Array.isArray(board.mowerTriggerTimestamps)) {
      board.mowerTriggerTimestamps[row] = Number(curTime || 0);
    }
    this.m_mowerState = 3;
    this.triggered = true;
    const rig = this.resolveWeakPtr(this.m_animRigHandle) || this.m_animRig || null;
    const cb = this.bindAnimCallbackDelegate(this, "onAnimStopped");
    if (rig && typeof rig.playAnim === "function") {
      rig.playAnim("transition", "once");
    }
    return cb ? 1 : 0;
  }

  // sub_c69c60 @ 0xc69c60
  _crushGridItemInPath(gridItem, board, curTime) {
    if ((Number(this.m_mowerState ?? 0) | 0) !== 3 || !gridItem) return 0;
    this.m_hitSlowdownEndTime = Number(curTime || 0) + 0.5;
    const dmgPacket = { amount: 999999, flags: 8193, source: this };
    if (typeof gridItem.applyDamage === "function") {
      gridItem.applyDamage(dmgPacket, board);
    } else {
      gridItem.hp = 0;
      gridItem.destroyed = true;
    }
    return 1;
  }

  // sub_c69e58 @ 0xc69e58
  _spawnMowerAppearEffect(board) {
    const fxX = Number(this.posX ?? 168.0) - 118.0 + 20.0;
    const fxY = Number(this.posY ?? 244.0) - Number(this.posZ ?? 0.0) - 135.0 + 5.0;
    const fx = this.spawnEffectPopAnim(board, "POPANIM_EFFECTS_MOWER_SPAWN", fxX, fxY, "animation");
    if (fx && typeof fx === "object") {
      fx.renderOrder = this.getRenderOrder(board) + 1;
    }
    return fx;
  }

  // sub_c6ad58 @ 0xc6ad58
  _updateMowerGroundAndWaterEffect(board) {
    if (this.m_disableGroundEffect) return 0;
    if (!this.m_groundEffectComp) {
      this.m_groundEffectComp = { activeType: -1, flags: 0, effectHandle: null };
    }
    const onWater = Boolean(
      board &&
      typeof board._isWorldPosInWater === "function" &&
      board._isWorldPosInWater(Number(this.posX ?? 168.0), Number(this.posY ?? 244.0)) &&
      this.getShadowGroundY() &&
      Number(this.posZ ?? 0.0) <= 0.0
    );
    const nextEffectType = onWater ? 0 : -1;
    if (this.m_groundEffectComp.activeType !== nextEffectType) {
      this._cleanupGroundEffectComponent(this.m_groundEffectComp);
      this.m_groundEffectComp.activeType = nextEffectType;
      if (onWater && this.m_hasWaterMowerMode) {
        this.playSoundEvent("Play_UI_Game_Mower_Beach_TurnOn");
        const rig = this.resolveWeakPtr(this.m_animRigHandle) || this.m_animRig || null;
        if (rig) this.playAnimRigClipOnce(rig, "water_active", 0);
      }
    }
    return nextEffectType;
  }
}

for (const propName of Object.getOwnPropertyNames(LawnMower.prototype)) {
  if (propName === "constructor") continue;
  Object.defineProperty(_CoreLawnMower.prototype, propName, Object.getOwnPropertyDescriptor(LawnMower.prototype, propName));
}
_CoreLawnMower.binaryMetadata = LawnMower.binaryMetadata;
RtClassRegistry.registerOopClass("LawnMower", _CoreLawnMower, "BoardEntity", LawnMower.binaryMetadata);
export default _CoreLawnMower;
