/**
 * GridItemVase.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemVase.
 * RTTI Inheritance: GridItemVase -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23c3620 (64 virtual slots)
 * Bound Solstice Entities: vase, vase_egg, vase_firework
 */
import { GridItem, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class GridItemVase extends GridItem {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23c3620",
    virtualSlotCount: 64,
    rttiChain: [
      "GridItemVase",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["vase", "vase_egg", "vase_firework"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    this.u8_28 = 0;
    this.u8_140 = 0;
    this.f32_144 = 0.0;
    this.f32_148 = 0.0;
    this.u8_159 = 0;
    this.i32_160 = -1;
    this.i32_164 = -1;
    this.m_xrayPreviewImage = null;
  }

  // vfunc_7 @ 0xa30698
  initEntity(board) {
    super.initEntity(board);
    this._registerVaseTouchHandler(board);
    return this.subscribeMessageEvent("VaseBreakerMessage", this);
  }

  // vfunc_8 @ 0xa30ae4
  cleanupBoardReferences(board) {
    return this._unregisterVaseTouchHandler(board);
  }

  // vfunc_16 @ 0xa33c94
  getGroundBaselineOrVisible() {
    if ((this.u8_28 & 4) !== 0 || (this.u8_140 & 4) !== 0) {
      return 0;
    }
    return this._isPopAnimRigFinished(this.m_animRig) ? 0 : 1;
  }

  // vfunc_27 @ 0xa33194
  drawBody(graphics) {
    const board = this.getActiveBoard();
    if ((this.u8_140 & 4) === 0) {
      const powerupContainer = this._getBoardPowerupContainer(board);
      const activePowerup = this._resolveActiveVasePowerup(powerupContainer);
      const highlightActive = activePowerup && (activePowerup.isRevealActive || ((this.u8_140 & 2) === 0 && activePowerup.isButterActive));
      if (highlightActive) {
        const curTime = Number(board?.m_curTime ?? this.m_curTime ?? 0.0);
        const pulse = this._computeSinePulseAlpha(0.8, 100.0, 156.0, curTime);
        const pulseAlpha = Math.round(128.0 + pulse * 28.0);
        const color = this._makeRgbaColor(255, 255, 255, pulseAlpha);
        this._enablePopAnimColorize(this.m_animRig, color);
        this._drawVasePopAnimScaled(graphics, 1.1);
        this._disablePopAnimColorize(this.m_animRig);
      }
    }
    this._drawVasePopAnimScaled(graphics, 1.0);
    if ((this.u8_140 & 6) === 2) {
      if (!this.m_xrayPreviewImage) {
        const previewW = board && typeof board.colToPixelOffset === "function" ? board.colToPixelOffset(50) : 50;
        const previewH = board && typeof board.colToPixelOffset === "function" ? board.colToPixelOffset(60) : 60;
        this.m_xrayPreviewImage = this._buildVaseContentsPreviewImage(previewW, previewH);
      }
      if (this.m_xrayPreviewImage) {
        this.pushGraphicsState(graphics);
        const coords = this._resolveEffectiveVaseCoords();
        const worldX = (coords.col << 6) + 232.0;
        const worldY = (coords.row * 76.0 + 222.0) - 40.0;
        const screenX = board && typeof board.initBoardQueryRect === "function" ? board.initBoardQueryRect(worldX) : worldX;
        const screenY = board && typeof board.initBoardQueryRect === "function" ? board.initBoardQueryRect(worldY) : worldY;
        const halfW = (this.m_xrayPreviewImage.width >> 1) | 0;
        const halfH = (this.m_xrayPreviewImage.height >> 1) | 0;
        this._drawPreviewImageCentered(graphics, this.m_xrayPreviewImage, (screenX - halfW) | 0, (screenY - halfH) | 0);
        this.popGraphicsState(graphics);
      }
    }
    return true;
  }

  // vfunc_28 @ 0xa338bc
  drawShadow(graphics) {
    this.pushGraphicsState(graphics);
    const board = this.getActiveBoard();
    const coords = this._resolveEffectiveVaseCoords();
    const worldX = (coords.col << 6) + 232.0;
    const worldY = coords.row * 76.0 + 222.0;
    const screenX = board && typeof board.initBoardQueryRect === "function" ? board.initBoardQueryRect(worldX) : worldX;
    const screenY = board && typeof board.initBoardQueryRect === "function" ? board.initBoardQueryRect(worldY) : worldY;
    const curTime = Number(board?.m_curTime ?? this.m_curTime ?? 0.0);
    const animStart = Number(this.f32_144 ?? 0.0);
    const animEnd = Number(this.f32_148 ?? 0.0);
    const span = animEnd - animStart;
    let shadowScale = 1.0;
    if (Math.abs(span) >= 0.001) {
      const t = (curTime - animStart) / span;
      if (t <= 0.0) {
        shadowScale = 0.5;
      } else if (t < 1.0) {
        const eased = this.evaluateEasingCurve(2, t);
        shadowScale = (Number.isFinite(eased) ? eased : t) * 0.5 + 0.5;
      }
    }
    const xf = this.initSexyTransform2D();
    this.setIdentityTransform2D(xf);
    const color = this._makeRgbaColor(255, 255, 255, 255);
    const shadowImg = this._resolvePlantShadowImage();
    this._drawTransformedShadowImage(graphics, shadowImg, xf, shadowScale * 0.85, screenX, screenY, color);
    return this.popGraphicsState(graphics);
  }

  // vfunc_29 @ 0xa321b8
  updateEntity(dt) {
    super.updateEntity(dt);
    const board = this.getActiveBoard();
    const curTime = Number(board?.m_curTime ?? this.m_curTime ?? 0.0);
    const delta = Number.isFinite(dt) ? dt : Number(board?.m_deltaTime ?? 1 / 60);
    return this._advanceVasePopAnimRig(this.m_animRig, curTime, delta);
  }

  // vfunc_44 @ 0xa33038
  getRenderOrder() {
    const coords = this._resolveEffectiveVaseCoords();
    return this.computeRowLayerRenderOrder(401000, coords.row, 0);
  }

  // vfunc_55 @ 0xa310ac
  evaluatePlantingRestrictions(plantType, restrictionList) {
    const res = super.evaluatePlantingRestrictions(plantType, restrictionList);
    if ((this.u8_140 & 4) === 0) {
      this.appendEntityListItem(restrictionList, 38);
    }
    return res;
  }

  // --- Local C++-Grounded Semantic Helpers ---

  _resolveEffectiveVaseCoords() {
    if (this.u8_159 && ((this.i32_160 & this.i32_164) !== -1)) {
      return { col: this.i32_160 | 0, row: this.i32_164 | 0 };
    }
    const coords = this.getGridCoords() || {};
    return {
      col: Number(coords.col ?? this.col ?? 0) | 0,
      row: Number(coords.row ?? this.row ?? 0) | 0,
    };
  }

  // sub_a9adb0 @ 0xa9adb0
  _registerVaseTouchHandler(board) {
    this.m_touchRegistered = true;
    if (board && Array.isArray(board.m_touchListeners)) {
      board.m_touchListeners.push(this);
    }
    return this.m_touchRegistered;
  }

  // sub_ab20e8 @ 0xab20e8
  _unregisterVaseTouchHandler(board) {
    this.m_touchRegistered = false;
    if (board && Array.isArray(board.m_touchListeners)) {
      const idx = board.m_touchListeners.indexOf(this);
      if (idx !== -1) board.m_touchListeners.splice(idx, 1);
    }
    return false;
  }

  // sub_9e08f8 @ 0x9e08f8
  _isPopAnimRigFinished(animRig) {
    return Boolean(animRig?.m_isFinished || animRig?.u8_82);
  }

  // sub_aa1348 @ 0xaa1348
  _getBoardPowerupContainer(board) {
    return board?.m_powerupManager || null;
  }

  // sub_8e5c6c @ 0x8e5c6c
  _resolveActiveVasePowerup(powerupContainer) {
    return powerupContainer?.activePowerup || null;
  }

  // sub_6b15f0 @ 0x6b15f0
  _computeSinePulseAlpha(periodSec, minVal, maxVal, curTime) {
    const safePeriod = periodSec > 0 ? periodSec : 0.8;
    const s = Math.sin((curTime / safePeriod) * 6.2831855);
    return minVal + ((s + 1.0) * 0.5) * (maxVal - minVal);
  }

  // sub_153bc20 @ 0x153bc20
  _makeRgbaColor(r, g, b, a = 255) {
    return { r: r | 0, g: g | 0, b: b | 0, a: a | 0 };
  }

  // sub_9e06e4 @ 0x9e06e4
  _enablePopAnimColorize(animRig, rgbaColor) {
    if (animRig) {
      animRig.m_colorizeEnabled = true;
      animRig.m_color = rgbaColor;
    }
  }

  // sub_9e06f8 @ 0x9e06f8
  _disablePopAnimColorize(animRig) {
    if (animRig) {
      animRig.m_colorizeEnabled = false;
    }
  }

  // sub_a33518 @ 0xa33518
  _drawVasePopAnimScaled(graphics, scaleFactor) {
    if (this.m_animRig && typeof this.m_animRig.draw === "function") {
      this.m_animRig.draw(graphics, scaleFactor);
    }
    return scaleFactor;
  }

  // sub_a31978 @ 0xa31978
  _buildVaseContentsPreviewImage(width, height) {
    return {
      width: Math.max(1, width | 0),
      height: Math.max(1, height | 0),
      contentsId: this.m_vaseContentsId || null,
    };
  }

  // sub_154fec4 @ 0x154fec4
  _drawPreviewImageCentered(graphics, image, destX, destY) {
    if (graphics && typeof graphics.drawImage === "function") {
      graphics.drawImage(image, destX, destY);
    }
    return true;
  }

  // sub_152282c @ 0x152282c
  _resolvePlantShadowImage() {
    return { id: "IMAGE_PLANTSHADOW", valid: true };
  }

  // sub_1550f70 @ 0x1550f70
  _drawTransformedShadowImage(graphics, image, transform, scale, x, y, color) {
    if (graphics && typeof graphics.drawTransformedImage === "function") {
      graphics.drawTransformedImage(image, transform, scale, x, y, color);
    }
    return true;
  }

  // sub_9dcc10 @ 0x9dcc10
  _advanceVasePopAnimRig(animRig, curTime, dt) {
    if (animRig && typeof animRig.update === "function") {
      return animRig.update(curTime, dt);
    }
    this.m_animTime = (Number(this.m_animTime) || 0.0) + dt;
    return this.m_animTime;
  }
}

RtClassRegistry.registerOopClass(
  "GridItemVase",
  GridItemVase,
  "GridItem",
  GridItemVase.binaryMetadata
);
export default GridItemVase;
