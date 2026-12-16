/**
 * BoardRenderer.mjs
 * Pure ES6 60FPS 1366x768 Widescreen Canvas Renderer for PvZ2 / ECLISE Solstice.
 * Implements exact 4-space coordinate projection:
 *   - Plant::GetDrawPosition (0xe442dc): continuous boardX, boardY - 10 (row + 52/76) so leaping PlantSquash glides smoothly!
 *   - Zombie::vfunc_27 (0xc4e098): row + 62/76, ArtCenter*2, PAM_BASE_SCALE_Y & PAM_ANISOTROPIC_X, 0 flyLiftPx
 *   - Zombie::vfunc_28 (0xc4f814): ground-plane shadow without boardZ subtraction
 *   - Wizard Sheep (0xafec70): Plant::m_position (row + 62/76) - SheepOffset.mY (20) centered at [195, 195]
 *   - Flower Line: POPANIM_EFFECTS_STAR_OBJECTIVE_FLOWER per row
 *   - Protect Plants: IMAGE_BACKGROUNDS_PROTECT_TILE_PROTECT_TILE_133X157
 *   - Sun / SunBomb / PlantFood: POPANIM_EFFECTS_SUN (5/25/50/75 scales), POPANIM_EFFECTS_SUN_BOMB, POPANIM_EFFECTS_PLANTFOOD_PICKUP
 */
import {
  buildDinoLayerFilter,
  buildGridItemLayerFilter,
  buildPlantLayerFilter,
  buildZombieLayerFilter,
  firstExistingClip,
  resolvePreviewIdleClip,
  selectPlantClipAndTime,
  selectZombieClipAndTime,
} from "../anim/PopAnimRigController.mjs";
import {
  BOARD_SPACE,
  VIEWPORT_SPACE,
  boardToScreenX,
  boardToScreenY,
  gridToScreenGroundPos,
  gridToScreenPlantPos,
} from "../core/BoardCoordinates.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class BoardRenderer {
  constructor(board) {
    this.board = board;
    this.uiImageCache = new Map();
  }

  getUiImage(url) {
    if (!url || typeof Image === "undefined") return null;
    if (this.uiImageCache.has(url)) {
      return this.uiImageCache.get(url);
    }
    const img = new Image();
    img.decoding = "async";
    img._loadedOk = false;
    img.onload = () => {
      const nw = img.naturalWidth ?? img.width ?? 0;
      const nh = img.naturalHeight ?? img.height ?? 0;
      img._loadedOk = nw > 1 && nh > 1;
      if (img._loadedOk && this.board && (this.board.mode === "setup" || this.board.paused || this.board.chooserAlmanacOpen)) {
        this.render();
      }
    };
    img.src = url;
    this.uiImageCache.set(url, img);
    return img;
  }

  render() {
    const board = this.board;
    const ctx = board.ctx;
    const canvas = board.canvas;
    if (!ctx || !canvas) return;

    const width = canvas.width || VIEWPORT_SPACE.VIEWPORT_WIDTH;
    const height = canvas.height || VIEWPORT_SPACE.VIEWPORT_HEIGHT;
    const camX = board.cameraX || 0;
    board._renderOffsetX = camX;

    ctx.save();
    ctx.setTransform(1, 0, 0, 1, 0, 0);
    ctx.clearRect(0, 0, width, height);

    // 1. Stage backdrop & world water/plank/rail/mold/protect/flower-line overlays
    board.stageModule.drawBackdrop(ctx, camX);
    this._drawLawnGridAndStageOverlays(ctx, camX);

    // 2. Floor-level GridItems (GoldTile, PowerTile, SliderTile, Crater, Sap, Lava, BombegranateSeeds)
    for (const gi of board.gridItems) {
      if (!gi.isDead && gi.isFloorPlate) {
        this._drawGridItem(ctx, gi, camX);
      }
    }

    // 3. Lawn Mowers
    this._drawLawnMowers(ctx, camX);

    // 4. Row-by-row depth-sorted entities (Rows 0..4)
    for (let row = 0; row < BOARD_SPACE.GRID_ROWS; row++) {
      this._drawRowFlowerLine(ctx, row, camX);

      for (const z of board.zombies) {
        if (!z.isDead && Math.round(z.row) === row) {
          this._drawZombieGroundShadow(ctx, z, camX);
        }
      }

      const rowPlants = board.plants
        .filter((p) => !p.isDead && Math.round(p.row) === row)
        .sort((a, b) => this._plantLayerOrder(a) - this._plantLayerOrder(b));
      for (const pl of rowPlants) {
        this._drawPlant(ctx, pl, camX);
      }

      for (const gi of board.gridItems) {
        if (!gi.isDead && !gi.isFloorPlate && gi.row === row) {
          this._drawGridItem(ctx, gi, camX);
        }
      }

      for (const dino of board.activeDinos) {
        if (!dino.isDead && dino.row === row) {
          this._drawDinosaur(ctx, dino, camX);
        }
      }

      for (const z of board.zombies) {
        if (!z.isDead && Math.round(z.row) === row) {
          this._drawZombie(ctx, z, camX);
        }
      }
    }

    // 5. Street preview Zombies & Dinosaurs (Setup / Intro / Chooser)
    for (const dino of board.streetPreviewDinos) {
      this._drawDinosaur(ctx, dino, camX);
    }
    for (const sz of board.streetPreviewZombies) {
      this._drawZombie(ctx, sz, camX);
    }

    // 6. Dropped Zombie particles, Projectiles, Overhead Clouds, Splats, Collectables
    this._drawDroppedParticles(ctx, camX);
    this._drawProjectiles(ctx, camX);
    this._drawOverheadClouds(ctx, camX);
    this._drawSplats(ctx, camX);
    this._drawCollectables(ctx, camX);

    // 7. Interactive Hover Crosshair, Ghost, Battle HUD, Seed Chooser & Almanac
    this._drawInteractiveCrosshairAndGhost(ctx, camX);
    if (board.mode === "battle") {
      board.hudRenderer.render(ctx, this);
      if (board.battlePhase === "chooser") {
        board.seedChooserUi.render(ctx, this);
      }
      this._drawHeldBattleCursor(ctx);
    }
    if (board.chooserAlmanacOpen) {
      board.almanacUi.render(ctx, this);
    }

    ctx.restore();
  }

  _plantLayerOrder(plant) {
    const layer = String(plant.multiPlantLayer || "normal").toLowerCase();
    if (layer.includes("pad") || layer.includes("pot") || plant.id === "lilypad" || plant.id === "flowerpot") return 0;
    if (layer.includes("armor") || layer.includes("vine") || plant.id === "pumpkin" || plant.id.includes("vine")) return 2;
    return 1;
  }

  _drawLawnGridAndStageOverlays(ctx, camX) {
    const board = this.board;
    const cellW = VIEWPORT_SPACE.CELL_W;
    const cellH = VIEWPORT_SPACE.CELL_H;

    if (board.stageModule.isBeachStage && board.stageModule.tideColumn < 9) {
      const tideX = VIEWPORT_SPACE.LAWN_X + board.stageModule.tideColumn * cellW - camX;
      const waterW = (9 - board.stageModule.tideColumn) * cellW + 220;
      ctx.fillStyle = "rgba(24, 136, 196, 0.34)";
      ctx.fillRect(tideX, VIEWPORT_SPACE.LAWN_Y, waterW, 5 * cellH);
      ctx.strokeStyle = "rgba(186, 240, 255, 0.55)";
      ctx.lineWidth = 2;
      ctx.beginPath();
      ctx.moveTo(tideX, VIEWPORT_SPACE.LAWN_Y);
      ctx.lineTo(tideX, VIEWPORT_SPACE.LAWN_Y + 5 * cellH);
      ctx.stroke();
    }

    for (let r = 0; r < BOARD_SPACE.GRID_ROWS; r++) {
      for (let c = 0; c < BOARD_SPACE.GRID_COLS; c++) {
        const sx = VIEWPORT_SPACE.LAWN_X + c * cellW - camX;
        const sy = VIEWPORT_SPACE.LAWN_Y + r * cellH;

        if (board.stageModule.isPlanklessPirateAbyss(c, r)) {
          ctx.fillStyle = "rgba(8, 22, 38, 0.52)";
          ctx.fillRect(sx, sy, cellW, cellH);
        }
        if (board.stageModule.isMoldBlockedCell(c, r)) {
          ctx.fillStyle = "rgba(74, 48, 36, 0.55)";
          ctx.fillRect(sx + 4, sy + 4, cellW - 8, cellH - 8);
        }

        if (board.showGrid) {
          ctx.strokeStyle = "rgba(210, 245, 220, 0.2)";
          ctx.lineWidth = 1;
          ctx.strokeRect(sx + 0.5, sy + 0.5, cellW - 1, cellH - 1);
        }
      }
    }

    // Endangered / Protect The Plant striped floor plates
    if (board.challengeModule && board.challengeModule.protectedCells.length > 0) {
      const protImg = this.getUiImage(
        "/api/asset/ui/IMAGE_BACKGROUNDS_PROTECT_TILE_PROTECT_TILE_133X157.png"
      );
      for (const prot of board.challengeModule.protectedCells) {
        const sx = VIEWPORT_SPACE.LAWN_X + prot.col * cellW - camX;
        const sy = VIEWPORT_SPACE.LAWN_Y + prot.row * cellH;
        if (protImg && protImg._loadedOk) {
          ctx.drawImage(protImg, sx - 2, sy - 4, cellW + 4, cellH + 8);
        } else {
          ctx.save();
          ctx.fillStyle = "rgba(250, 204, 21, 0.24)";
          ctx.strokeStyle = "#facc15";
          ctx.lineWidth = 3;
          ctx.fillRect(sx + 2, sy + 2, cellW - 4, cellH - 4);
          ctx.strokeRect(sx + 2, sy + 2, cellW - 4, cellH - 4);
          ctx.restore();
        }
      }
    }

    for (const rail of board.stageModule.rails) {
      const col = Number(rail.col ?? rail.mX ?? 1);
      const r1 = Number(rail.rowStart ?? rail.mY1 ?? 0);
      const r2 = Number(rail.rowEnd ?? rail.mY2 ?? 4);
      const rx = VIEWPORT_SPACE.LAWN_X + (col + 0.5) * cellW - camX;
      const ry1 = VIEWPORT_SPACE.LAWN_Y + (r1 + 0.25) * cellH;
      const ry2 = VIEWPORT_SPACE.LAWN_Y + (r2 + 0.75) * cellH;
      ctx.strokeStyle = "rgba(176, 188, 204, 0.78)";
      ctx.lineWidth = 6;
      ctx.beginPath();
      ctx.moveTo(rx - 14, ry1);
      ctx.lineTo(rx - 14, ry2);
      ctx.moveTo(rx + 14, ry1);
      ctx.lineTo(rx + 14, ry2);
      ctx.stroke();
    }

    for (const cart of board.stageModule.carts) {
      const col = Number(cart.col ?? cart.mX ?? 1);
      const row = Number(cart.row ?? cart.mY ?? 2);
      const sx = VIEWPORT_SPACE.LAWN_X + col * cellW - camX + 10;
      const sy = VIEWPORT_SPACE.LAWN_Y + row * cellH + 18;
      ctx.fillStyle = "rgba(92, 104, 120, 0.85)";
      ctx.strokeStyle = "#cbd5e1";
      ctx.lineWidth = 2;
      ctx.fillRect(sx, sy, cellW - 20, cellH - 28);
      ctx.strokeRect(sx, sy, cellW - 20, cellH - 28);
    }

    if (board.mode === "setup" && board.callbacks && typeof board.callbacks.getGravestonePickCells === "function") {
      const pickCells = board.callbacks.getGravestonePickCells();
      if (Array.isArray(pickCells)) {
        for (const pt of pickCells) {
          const sx = VIEWPORT_SPACE.LAWN_X + pt.col * cellW - camX;
          const sy = VIEWPORT_SPACE.LAWN_Y + pt.row * cellH;
          ctx.fillStyle = "rgba(56, 189, 248, 0.24)";
          ctx.strokeStyle = "#38bdf8";
          ctx.lineWidth = 2;
          ctx.fillRect(sx + 2, sy + 2, cellW - 4, cellH - 4);
          ctx.strokeRect(sx + 2, sy + 2, cellW - 4, cellH - 4);
        }
      }
    }
  }

  _drawRowFlowerLine(ctx, row, camX) {
    const board = this.board;
    const flowerBoardX = board.challengeModule ? board.challengeModule.getFlowerLineBoundaryBoardX() : null;
    if (flowerBoardX === null) return;

    const sx = boardToScreenX(flowerBoardX);
    const sy = VIEWPORT_SPACE.LAWN_Y + (row + 0.55) * VIEWPORT_SPACE.CELL_H;
    const pamDoc = board._getPam("popanim", "POPANIM_EFFECTS_STAR_OBJECTIVE_FLOWER");
    const trampled = board.challengeFailedReason.includes("Hoa");
    const nearZombie = board.zombies.some(
      (z) => !z.isDead && !z.isDying && !z.isHypnotized && z.row === row && z.boardX < flowerBoardX + 80
    );
    const clip = trampled ? "fail" : nearZombie ? "zombies_idle" : "idle";

    const drew =
      pamDoc &&
      board._drawPamRig(
        ctx,
        pamDoc,
        firstExistingClip(pamDoc, [clip, "idle", "animation"]) || Object.keys(pamDoc.clips)[0],
        board.time + row * 0.25,
        sx,
        sy,
        VIEWPORT_SPACE.PAM_BASE_SCALE_Y * 0.9,
        1.0,
        null,
        VIEWPORT_SPACE.PAM_ANISOTROPIC_X,
        null,
        0,
        null,
        { _forceLoopClip: !trampled }
      );

    if (!drew) {
      ctx.save();
      ctx.strokeStyle = trampled ? "#ef4444" : "#fef08a";
      ctx.lineWidth = 2.5;
      ctx.setLineDash([6, 4]);
      ctx.beginPath();
      ctx.moveTo(sx - camX, VIEWPORT_SPACE.LAWN_Y + row * VIEWPORT_SPACE.CELL_H);
      ctx.lineTo(sx - camX, VIEWPORT_SPACE.LAWN_Y + (row + 1) * VIEWPORT_SPACE.CELL_H);
      ctx.stroke();
      ctx.restore();
    }
  }

  _drawLawnMowers(ctx, camX) {
    for (const mower of this.board.mowers) {
      if (!mower || mower.used || mower.hiddenPreStart) continue;
      const mx = mower.x - camX;
      const my = VIEWPORT_SPACE.LAWN_Y + (mower.row + VIEWPORT_SPACE.GROUND_CELL_RATIO_Y) * VIEWPORT_SPACE.CELL_H;

      ctx.save();
      ctx.fillStyle = "rgba(0, 0, 0, 0.28)";
      ctx.beginPath();
      ctx.ellipse(mx, my + 2, 28, 9, 0, 0, Math.PI * 2);
      ctx.fill();

      const pamDoc = this.board._getPam("popanim", "POPANIM_EFFECTS_LAWNMOWER");
      const drewPam = pamDoc
        ? this.board._drawPamRig(ctx, pamDoc, mower.active ? "drive" : "idle", mower.animClock, mower.x, my, 0.85, 1.0)
        : false;
      if (!drewPam) {
        const mowerImg = this.getUiImage("/api/asset/ui/IMAGE_LAWNMOWER.png");
        if (mowerImg && mowerImg._loadedOk) {
          ctx.drawImage(mowerImg, mx - 36, my - 52, 72, 58);
        } else {
          ctx.fillStyle = "#dc2626";
          ctx.fillRect(mx - 24, my - 30, 46, 26);
          ctx.fillStyle = "#1f2937";
          ctx.beginPath();
          ctx.arc(mx - 14, my - 2, 8, 0, Math.PI * 2);
          ctx.arc(mx + 14, my - 2, 8, 0, Math.PI * 2);
          ctx.fill();
        }
      }
      ctx.restore();
    }
  }

  _drawPlant(ctx, plant, camX) {
    const board = this.board;

    if (plant.isWizardSheep) {
      const groundPos = gridToScreenGroundPos(plant.col, plant.row);
      const offX = Number(plant.sheepOffsetBoard?.mX || 0) * VIEWPORT_SPACE.BOARD_TO_SCREEN_X;
      const offY = Number(plant.sheepOffsetBoard?.mY ?? 20) * VIEWPORT_SPACE.BOARD_TO_SCREEN_Y;
      const shX = groundPos.x + offX;
      const shY = groundPos.y - offY;
      const sheepPam = board._getPam("popanim", "POPANIM_EFFECTS_DARK_WIZARD_SHEEPENING");
      if (
        sheepPam &&
        board._drawPamRig(
          ctx,
          sheepPam,
          "idle",
          plant.animClock,
          shX,
          shY,
          VIEWPORT_SPACE.PAM_BASE_SCALE_Y,
          1.0,
          null,
          VIEWPORT_SPACE.PAM_ANISOTROPIC_X,
          [195.0, 195.0],
          0,
          null,
          { _forceLoopClip: true }
        )
      ) {
        return;
      }
    }

    const elevationZ = board.snowie.getTileElevationBoardZ(plant.col, plant.row);
    const pivotX = boardToScreenX(plant.boardX);
    const groundDrawY = boardToScreenY(plant.boardY - 10.0);
    const pivotY = groundDrawY + (plant.plantingOffsetY - elevationZ) * VIEWPORT_SPACE.BOARD_TO_SCREEN_Y;

    ctx.save();
    ctx.fillStyle = "rgba(0, 0, 0, 0.24)";
    ctx.beginPath();
    ctx.ellipse(pivotX - camX, groundDrawY + 10, 26, 9, 0, 0, Math.PI * 2);
    ctx.fill();
    ctx.restore();

    const pamDoc = board._getPam("plant", plant.id);
    let drew = false;
    if (pamDoc && board._isPamAtlasReady(pamDoc)) {
      const { clipName, clipTime, isCyclic } = selectPlantClipAndTime(plant, pamDoc);
      const filterFn = buildPlantLayerFilter(plant, pamDoc);
      const customAnchor = plant.artCenter
        ? [plant.artCenter.x * 2.0, plant.artCenter.y * 2.0]
        : null;
      const glowAlpha =
        plant.pfGlowTimer > 0
          ? Math.min(0.75, plant.pfGlowTimer * 3.0)
          : plant.hitFlashTimer > 0
            ? 0.42
            : 0;
      const chillTint = plant.chillStacks > 0 ? "#88ccff" : null;

      drew = board._drawPamRig(
        ctx,
        pamDoc,
        clipName,
        clipTime,
        pivotX,
        pivotY,
        VIEWPORT_SPACE.PAM_BASE_SCALE_Y * plant.scale,
        plant.alpha,
        filterFn,
        VIEWPORT_SPACE.PAM_ANISOTROPIC_X,
        customAnchor,
        0,
        chillTint,
        {
          entity: plant,
          _forceLoopClip: isCyclic,
          additiveGlowAlpha: glowAlpha,
        }
      );
    }

    if (!drew) {
      const pngImg = this.getUiImage(`/api/asset/plant/${encodeURIComponent(plant.id)}.png`);
      if (pngImg && pngImg._loadedOk) {
        ctx.drawImage(pngImg, pivotX - camX - 38, pivotY - 64, 76, 76);
      } else {
        ctx.fillStyle = "#4ade80";
        ctx.beginPath();
        ctx.arc(pivotX - camX, pivotY - 22, 22, 0, Math.PI * 2);
        ctx.fill();
      }
    }

    if (plant.tier > 1 || board.mode === "setup") {
      ctx.save();
      ctx.font = '700 11px "BrianneTod", system-ui, sans-serif';
      ctx.fillStyle = plant.tier === 3 ? "#fde047" : plant.tier === 2 ? "#e2e8f0" : "#fed7aa";
      ctx.fillText(`T${plant.tier}`, pivotX - camX - 36, pivotY - 56);
      ctx.restore();
    }

    if (board.showHpBars && !plant.isInstant) {
      this._drawEntityHpBar(
        ctx,
        pivotX - camX,
        pivotY - 68,
        plant.hp + plant.pfArmorHp,
        plant.maxHp + plant.pfArmorMaxHp,
        "#4ade80"
      );
    }
  }

  _drawZombieGroundShadow(ctx, zombie, camX) {
    const facingSign = zombie.facingRight ? -1.0 : 1.0;
    const zScale = zombie.scale * zombie.shrinkScale;
    const shadowX =
      zombie.x -
      camX +
      facingSign * Number(zombie.shadowOffset?.x || 0) * VIEWPORT_SPACE.BOARD_TO_SCREEN_X * zScale;
    const shadowY =
      VIEWPORT_SPACE.LAWN_Y +
      (zombie.row + VIEWPORT_SPACE.GROUND_CELL_RATIO_Y) * VIEWPORT_SPACE.CELL_H +
      Number(zombie.shadowOffset?.y || 0) * VIEWPORT_SPACE.BOARD_TO_SCREEN_Y * zScale;
    const altAttenuation = Math.max(0.25, 1.0 - zombie.boardZ / 620.0);
    const radiusScale = Number(zombie.shadowOffset?.z || 1.2) * zScale * altAttenuation;

    ctx.save();
    ctx.fillStyle = `rgba(0, 0, 0, ${(0.28 * altAttenuation).toFixed(3)})`;
    ctx.beginPath();
    ctx.ellipse(shadowX, shadowY, 24 * radiusScale, 8 * radiusScale, 0, 0, Math.PI * 2);
    ctx.fill();
    ctx.restore();
  }

  _drawZombie(ctx, zombie, camX) {
    const board = this.board;
    const zScale = zombie.scale * zombie.shrinkScale;
    const flipSign = zombie.facingRight ? -1.0 : 1.0;
    const pivotX = zombie.x;
    const pivotY =
      VIEWPORT_SPACE.LAWN_Y +
      (zombie.row + VIEWPORT_SPACE.GROUND_CELL_RATIO_Y) * VIEWPORT_SPACE.CELL_H -
      zombie.boardZ * VIEWPORT_SPACE.BOARD_TO_SCREEN_Y;

    if (zombie.hasPf && !zombie.isDying) {
      ctx.save();
      const gx = pivotX - camX;
      const gy = pivotY - 42 * zScale;
      const grad = ctx.createRadialGradient(gx, gy, 6, gx, gy, 44 * zScale);
      grad.addColorStop(0, "rgba(74, 222, 128, 0.45)");
      grad.addColorStop(1, "rgba(74, 222, 128, 0.0)");
      ctx.fillStyle = grad;
      ctx.beginPath();
      ctx.arc(gx, gy, 44 * zScale, 0, Math.PI * 2);
      ctx.fill();
      ctx.restore();
    }

    const pamDoc = board._getPam("zombie", zombie.id);
    let drew = false;
    if (pamDoc && board._isPamAtlasReady(pamDoc)) {
      const { clipName, clipTime, isCyclic } = selectZombieClipAndTime(zombie, pamDoc);
      const filterFn = buildZombieLayerFilter(zombie, pamDoc);
      const customAnchor = [zombie.artCenter.x * 2.0, zombie.artCenter.y * 2.0];

      let tint = null;
      if (zombie.isHypnotized && !zombie.isAlliedZomboid) tint = "#e879f9";
      else if (zombie.conditions.hasCondition(ZombieCondition.FREEZE)) tint = "#60a5fa";
      else if (zombie.conditions.hasCondition(ZombieCondition.CHILL)) tint = "#93c5fd";
      else if (zombie.conditions.hasCondition(ZombieCondition.POISON)) tint = "#a855f7";

      const fadeAlpha =
        zombie.isDying && zombie.dieElapsed > zombie.dieDuration
          ? Math.max(0, 1.0 - (zombie.dieElapsed - zombie.dieDuration) / 0.35)
          : zombie.alpha;

      drew = board._drawPamRig(
        ctx,
        pamDoc,
        clipName,
        clipTime,
        pivotX,
        pivotY,
        zScale * VIEWPORT_SPACE.PAM_BASE_SCALE_Y,
        fadeAlpha,
        filterFn,
        VIEWPORT_SPACE.PAM_ANISOTROPIC_X * flipSign,
        customAnchor,
        0,
        tint,
        {
          entity: zombie,
          _forceLoopClip: isCyclic,
          additiveGlowAlpha: zombie.hitFlashTimer > 0 ? 0.38 : 0,
        }
      );
    }

    if (!drew) {
      const pngImg = this.getUiImage(`/api/asset/zombie/${encodeURIComponent(zombie.id)}.png`);
      if (pngImg && pngImg._loadedOk) {
        ctx.drawImage(pngImg, pivotX - camX - 42 * zScale, pivotY - 96 * zScale, 84 * zScale, 102 * zScale);
      } else {
        ctx.fillStyle = "#f87171";
        ctx.fillRect(pivotX - camX - 18, pivotY - 78, 36, 78);
      }
    }

    if (zombie.conditions.hasCondition(ZombieCondition.BUTTER) && !zombie.isDying) {
      ctx.save();
      ctx.fillStyle = "#fde047";
      ctx.strokeStyle = "#ca8a04";
      ctx.lineWidth = 1.5;
      ctx.fillRect(pivotX - camX - 14 * zScale, pivotY - 88 * zScale, 28 * zScale, 18 * zScale);
      ctx.strokeRect(pivotX - camX - 14 * zScale, pivotY - 88 * zScale, 28 * zScale, 18 * zScale);
      ctx.restore();
    }

    if (zombie.isFutureProtector && zombie.protectorShieldActive && !zombie.isDying) {
      const minX = boardToScreenX(zombie.boardX - (zombie.protectorShieldSizeX - 0.5) * 64) - camX;
      const maxX = boardToScreenX(zombie.boardX + 32) - camX;
      const halfRows = Math.floor((zombie.protectorShieldSizeY - 1) / 2);
      const topY = VIEWPORT_SPACE.LAWN_Y + Math.max(0, zombie.row - halfRows) * VIEWPORT_SPACE.CELL_H + 8;
      const botY = VIEWPORT_SPACE.LAWN_Y + (Math.min(4, zombie.row + halfRows) + 1) * VIEWPORT_SPACE.CELL_H - 8;
      ctx.save();
      ctx.fillStyle = zombie.protectorShieldMaxHp < 0 ? "rgba(168, 85, 247, 0.22)" : "rgba(56, 189, 248, 0.22)";
      ctx.strokeStyle = zombie.protectorShieldMaxHp < 0 ? "#c084fc" : "#38bdf8";
      ctx.lineWidth = 2.5;
      ctx.fillRect(minX, topY, maxX - minX, botY - topY);
      ctx.strokeRect(minX, topY, maxX - minX, botY - topY);
      ctx.restore();
    }

    if (board.showHpBars && !zombie.isDying && !zombie.isStreetPreview) {
      const curTotal = zombie.hp + zombie.armorHp;
      const maxTotal = zombie.maxHp + zombie.armors.reduce((a, ar) => a + (ar.isPassDamageCover ? 0 : ar.maxHp), 0);
      this._drawEntityHpBar(ctx, pivotX - camX, pivotY - 102 * zScale, curTotal, maxTotal, "#f87171");
    }
  }

  _drawGridItem(ctx, gridItem, camX) {
    const board = this.board;
    const pos = gridToScreenGroundPos(gridItem.col, gridItem.row);
    const pivotX = pos.x;
    const pivotY = gridItem.isFloorPlate
      ? VIEWPORT_SPACE.LAWN_Y + (gridItem.row + 0.5) * VIEWPORT_SPACE.CELL_H
      : pos.y;

    const pamDoc = board._getPam("griditem", gridItem.id);
    let drew = false;
    if (pamDoc && board._isPamAtlasReady(pamDoc)) {
      const filterFn = buildGridItemLayerFilter(gridItem, pamDoc);
      const clipName =
        firstExistingClip(pamDoc, [
          gridItem.isPortal ? "loop" : null,
          gridItem.isGoldTile
            ? board.getPrimaryPlantAt(gridItem.col, gridItem.row)
              ? "active_idle"
              : gridItem.goldTileHasProducedSun
                ? "inactive_used"
                : "inactive_idle"
            : null,
          "idle",
          "animation2",
          "animation",
        ]) || Object.keys(pamDoc.clips || {})[0];
      const customAnchor = gridItem.popAnimRenderOffset
        ? [gridItem.popAnimRenderOffset.x * 2.0, gridItem.popAnimRenderOffset.y * 2.0]
        : null;

      drew = board._drawPamRig(
        ctx,
        pamDoc,
        clipName,
        gridItem.animClock,
        pivotX,
        pivotY,
        VIEWPORT_SPACE.PAM_BASE_SCALE_Y,
        1.0,
        filterFn,
        VIEWPORT_SPACE.PAM_ANISOTROPIC_X,
        customAnchor,
        0,
        null,
        { _forceLoopClip: true, additiveGlowAlpha: gridItem.hitFlashTimer > 0 ? 0.35 : 0 }
      );
    }

    if (!drew) {
      const pngImg = this.getUiImage(`/api/asset/grid/${encodeURIComponent(gridItem.id)}.png`);
      if (pngImg && pngImg._loadedOk) {
        ctx.drawImage(pngImg, pivotX - camX - 40, pivotY - 72, 80, 80);
      } else if (gridItem.isPowerTile) {
        const colors = { alpha: "#22c55e", beta: "#ef4444", gamma: "#06b6d4", delta: "#eab308", epsilon: "#a855f7" };
        ctx.strokeStyle = colors[gridItem.powerTileGroup] || "#22c55e";
        ctx.lineWidth = 3;
        ctx.strokeRect(pivotX - camX - 34, pivotY - 34, 68, 68);
      } else if (gridItem.isHoloShield) {
        ctx.fillStyle = "rgba(56, 189, 248, 0.32)";
        ctx.strokeStyle = "#7dd3fc";
        ctx.lineWidth = 3;
        ctx.fillRect(pivotX - camX + 12, pivotY - 96, 22, 108);
        ctx.strokeRect(pivotX - camX + 12, pivotY - 96, 22, 108);
      } else {
        ctx.fillStyle = "rgba(148, 163, 184, 0.78)";
        ctx.fillRect(pivotX - camX - 24, pivotY - 58, 48, 58);
      }
    }

    if (board.showHpBars && !gridItem.invincible) {
      const maxHp = gridItem.linkedShieldPool ? gridItem.linkedShieldPool.maxHp : gridItem.maxHp;
      const curHp = gridItem.linkedShieldPool ? gridItem.linkedShieldPool.hp : gridItem.hp;
      this._drawEntityHpBar(ctx, pivotX - camX, pivotY - 78, curHp, maxHp, "#cbd5e1");
    }
  }

  _drawDinosaur(ctx, dino, camX) {
    const board = this.board;
    const pivotX = boardToScreenX(dino.boardX);
    const pivotY = VIEWPORT_SPACE.LAWN_Y + (dino.row + VIEWPORT_SPACE.GROUND_CELL_RATIO_Y) * VIEWPORT_SPACE.CELL_H;

    const pamDoc = board._getPam("dino", dino.id);
    if (pamDoc && board._isPamAtlasReady(pamDoc)) {
      const clipPref = dino.charmed
        ? ["idle_left_charmed", "head_idle_charmed", "fly_charmed", "idle_charmed"]
        : ["idle_left", "idle_head1", "fly", "idle", "idle_1"];
      const clipName = firstExistingClip(pamDoc, clipPref) || Object.keys(pamDoc.clips || {})[0];
      const filterFn = buildDinoLayerFilter(dino, pamDoc);
      const customAnchor = [dino.artCenter.x * 2.0, dino.artCenter.y * 2.0];
      const drew = board._drawPamRig(
        ctx,
        pamDoc,
        clipName,
        dino.animClock,
        pivotX,
        pivotY,
        VIEWPORT_SPACE.PAM_BASE_SCALE_Y,
        1.0,
        filterFn,
        VIEWPORT_SPACE.PAM_ANISOTROPIC_X,
        customAnchor,
        0,
        null,
        { _forceLoopClip: true }
      );
      if (drew) return;
    }

    ctx.save();
    ctx.fillStyle = dino.charmed ? "#f472b6" : "#a3e635";
    ctx.beginPath();
    ctx.arc(pivotX - camX, pivotY - 40, 28, 0, Math.PI * 2);
    ctx.fill();
    ctx.restore();
  }

  _drawDroppedParticles(ctx, camX) {
    for (const pt of this.board.droppedParticles) {
      if (pt.isDead) continue;
      const sx = boardToScreenX(pt.boardX) - camX;
      const sy = boardToScreenY(pt.boardY - pt.boardZ);
      ctx.save();
      ctx.globalAlpha = pt.alpha;
      ctx.translate(sx, sy);
      ctx.rotate(pt.rotationRad);
      ctx.fillStyle = pt.partKind === "armor" ? "#d97706" : "#65a30d";
      ctx.beginPath();
      if (pt.partKind === "head") {
        ctx.arc(0, 0, 12, 0, Math.PI * 2);
      } else {
        ctx.roundRect(-10, -5, 20, 10, 4);
      }
      ctx.fill();
      ctx.restore();
    }
  }

  _drawProjectiles(ctx, camX) {
    const board = this.board;
    for (const pr of board.projectiles) {
      if (pr.isDead) continue;
      const sx = boardToScreenX(pr.boardX);
      const groundY = boardToScreenY(pr.boardY);
      const sy = groundY - pr.boardZ * VIEWPORT_SPACE.BOARD_TO_SCREEN_Y;

      ctx.save();
      ctx.fillStyle = "rgba(0, 0, 0, 0.22)";
      ctx.beginPath();
      ctx.ellipse(sx - camX, groundY, 10, 4, 0, 0, Math.PI * 2);
      ctx.fill();
      ctx.restore();

      let drew = false;
      if (pr.attachedPam) {
        const pamDoc = board._getPam("popanim", pr.attachedPam);
        if (pamDoc && board._isPamAtlasReady(pamDoc)) {
          const customAnchor = [
            -Number(pr.attachedPamOffset?.x || 0) * 2.0,
            -Number(pr.attachedPamOffset?.y || 0) * 2.0,
          ];
          drew = board._drawPamRig(
            ctx,
            pamDoc,
            pr.clipName,
            pr.flightElapsed,
            sx,
            sy,
            pr.scale * VIEWPORT_SPACE.PAM_BASE_SCALE_Y,
            1.0,
            null,
            VIEWPORT_SPACE.PAM_ANISOTROPIC_X * pr.directionSign,
            customAnchor,
            pr.rotationRad,
            null,
            { _forceLoopClip: true }
          );
        }
      }

      if (!drew) {
        ctx.save();
        ctx.translate(sx - camX, sy);
        ctx.rotate(pr.rotationRad);
        const pid = pr.projectileId.toLowerCase();
        ctx.fillStyle =
          pid.includes("fire") || pid.includes("pepper")
            ? "#f97316"
            : pid.includes("snow") || pid.includes("winter") || pid.includes("hunter")
              ? "#38bdf8"
              : pid.includes("butter") || pid.includes("kernel")
                ? "#facc15"
                : "#4ade80";
        const rad = pid.includes("giant") || pid.includes("melon") ? 16 : 9;
        ctx.beginPath();
        ctx.arc(0, 0, rad, 0, Math.PI * 2);
        ctx.fill();
        ctx.strokeStyle = "rgba(0,0,0,0.35)";
        ctx.lineWidth = 1.5;
        ctx.stroke();
        ctx.restore();
      }
    }
  }

  _drawOverheadClouds(ctx, camX) {
    const board = this.board;
    for (const cl of board.overheadClouds) {
      if (cl.isDead) continue;
      const sx = boardToScreenX(cl.boardX);
      const sy = boardToScreenY(cl.boardY) - 96.0 * VIEWPORT_SPACE.BOARD_TO_SCREEN_Y;
      const pamDoc = board._getPam("popanim", "POPANIM_EFFECTS_ELECTRICBLUEBERRY_CLOUD_PROJECTILE");
      const drew =
        pamDoc &&
        board._drawPamRig(
          ctx,
          pamDoc,
          "idle",
          cl.animClock,
          sx,
          sy,
          VIEWPORT_SPACE.PAM_BASE_SCALE_Y,
          1.0,
          null,
          VIEWPORT_SPACE.PAM_ANISOTROPIC_X,
          [200.0, 195.0],
          0,
          null,
          { _forceLoopClip: true }
        );
      if (!drew) {
        ctx.save();
        ctx.fillStyle = "rgba(56, 189, 248, 0.85)";
        ctx.beginPath();
        ctx.ellipse(sx - camX, sy, 28, 16, 0, 0, Math.PI * 2);
        ctx.fill();
        ctx.restore();
      }
    }
  }

  _drawSplats(ctx, camX) {
    const board = this.board;
    for (const sp of board.splatEffects) {
      if (sp.isDead) continue;
      const sx = boardToScreenX(sp.boardX);
      const sy = boardToScreenY(sp.boardY);
      const pamDoc = sp.popAnimId ? board._getPam("popanim", sp.popAnimId) : null;
      const drew =
        pamDoc &&
        board._drawPamRig(
          ctx,
          pamDoc,
          sp.clipName,
          sp.elapsed,
          sx,
          sy,
          VIEWPORT_SPACE.PAM_BASE_SCALE_Y,
          1.0 - sp.elapsed / sp.duration,
          null,
          VIEWPORT_SPACE.PAM_ANISOTROPIC_X,
          null,
          0,
          null,
          { _isOneShotSplat: true }
        );
      if (!drew) {
        ctx.save();
        ctx.globalAlpha = Math.max(0, 1 - sp.elapsed / sp.duration);
        ctx.fillStyle = "#bef264";
        ctx.beginPath();
        ctx.arc(sx - camX, sy, 14 * (1 + sp.elapsed * 2), 0, Math.PI * 2);
        ctx.fill();
        ctx.restore();
      }
    }
  }

  _drawCollectables(ctx, camX) {
    const board = this.board;
    for (const item of board.collectables) {
      if (item.isDead) continue;
      const sx = item.screenX;
      const sy = item.screenY;
      const alpha = item.computeVisualAlpha();

      if (item.kind === "plantfood") {
        const pfPam = board._getPam("popanim", "POPANIM_EFFECTS_PLANTFOOD_PICKUP");
        const drewPf =
          pfPam &&
          board._drawPamRig(
            ctx,
            pfPam,
            firstExistingClip(pfPam, ["idle", "animation"]) || "idle",
            item.animClock,
            sx,
            sy,
            1.0,
            alpha,
            null,
            1.0,
            null,
            0,
            null,
            { _forceLoopClip: true }
          );
        if (!drewPf) {
          const pfImg = this.getUiImage("/api/asset/ui/IMAGE_UI_HUD_INGAME_PLANTFOOD_BUTTON.png");
          ctx.save();
          ctx.globalAlpha = alpha;
          if (pfImg && pfImg._loadedOk) {
            ctx.drawImage(pfImg, sx - camX - 26, sy - 28, 53, 56);
          } else {
            ctx.fillStyle = "#22c55e";
            ctx.beginPath();
            ctx.arc(sx - camX, sy, 20, 0, Math.PI * 2);
            ctx.fill();
          }
          ctx.restore();
        }
        continue;
      }

      if (item.kind === "sun_bomb") {
        const bombPam = board._getPam("popanim", "POPANIM_EFFECTS_SUN_BOMB");
        const clip = item.isArmedSunBomb ? "animation" : "normalSunIdle";
        const drewBomb =
          bombPam &&
          board._drawPamRig(
            ctx,
            bombPam,
            firstExistingClip(bombPam, [clip, "animation"]) || "animation",
            item.animClock,
            sx,
            sy,
            item.visualScale,
            alpha,
            null,
            1.0,
            null,
            0,
            null,
            { _forceLoopClip: true }
          );
        if (drewBomb) continue;
      }

      const sunPam = board._getPam("popanim", "POPANIM_EFFECTS_SUN");
      const drewSun =
        sunPam &&
        board._drawPamRig(
          ctx,
          sunPam,
          firstExistingClip(sunPam, ["animation", "idle"]) || "animation",
          item.animClock,
          sx,
          sy,
          item.visualScale,
          alpha,
          null,
          1.0,
          null,
          0,
          null,
          { _forceLoopClip: true }
        );
      if (!drewSun) {
        const r = 24 * item.visualScale;
        ctx.save();
        ctx.globalAlpha = alpha;
        const g = ctx.createRadialGradient(sx - camX, sy, 4, sx - camX, sy, r * 1.3);
        g.addColorStop(0, item.isArmedSunBomb ? "#f3e8ff" : "#fef08a");
        g.addColorStop(0.65, item.isArmedSunBomb ? "#9333ea" : "#facc15");
        g.addColorStop(1, "rgba(250, 204, 21, 0)");
        ctx.fillStyle = g;
        ctx.beginPath();
        ctx.arc(sx - camX, sy, r * 1.3, 0, Math.PI * 2);
        ctx.fill();
        ctx.restore();
      }
    }
  }

  _drawInteractiveCrosshairAndGhost(ctx, camX) {
    const board = this.board;
    const hover = board.hoverCell;
    if (!hover || !hover.inBounds) return;

    const canPlantPhase = board.battlePhase === "playing" || board.battlePhase === "last_stand_setup";
    const isPlantingAim =
      board.mode === "battle" &&
      canPlantPhase &&
      board.selectedPacketIndex >= 0 &&
      board.canPlantAt(hover.col, hover.row, board.seedPackets[board.selectedPacketIndex]?.id);
    const isPfAim =
      board.mode === "battle" &&
      board.battlePhase === "playing" &&
      board.activeTool === "pf" &&
      board.canApplyPlantFoodAt(hover.col, hover.row);
    const isShovelAim =
      board.mode === "battle" && canPlantPhase && board.activeTool === "shovel";
    const isSetupBrush = board.mode === "setup";

    if (!isPlantingAim && !isPfAim && !isShovelAim && !isSetupBrush) return;

    const cellW = VIEWPORT_SPACE.CELL_W;
    const cellH = VIEWPORT_SPACE.CELL_H;
    const cellX = VIEWPORT_SPACE.LAWN_X + hover.col * cellW - camX;
    const cellY = VIEWPORT_SPACE.LAWN_Y + hover.row * cellH;

    ctx.save();
    if (isPlantingAim || isPfAim) {
      ctx.fillStyle = "rgba(255, 255, 210, 0.15)";
      ctx.fillRect(VIEWPORT_SPACE.LAWN_X - camX, cellY, 9 * cellW, cellH);
      ctx.fillRect(cellX, VIEWPORT_SPACE.LAWN_Y, cellW, 5 * cellH);
      ctx.strokeStyle = "#fef08a";
      ctx.lineWidth = 2.2;
      ctx.strokeRect(cellX + 1, cellY + 1, cellW - 2, cellH - 2);
    } else {
      ctx.strokeStyle = isShovelAim ? "#f87171" : "rgba(148, 226, 213, 0.75)";
      ctx.lineWidth = 2;
      ctx.strokeRect(cellX + 1, cellY + 1, cellW - 2, cellH - 2);
    }

    let ghostPlantId = null;
    if (isPlantingAim) {
      ghostPlantId = board.seedPackets[board.selectedPacketIndex]?.id;
    } else if (isSetupBrush && board.callbacks && typeof board.callbacks.getActiveBrush === "function") {
      const br = board.callbacks.getActiveBrush();
      if (br && br.kind === "plant" && br.id) ghostPlantId = br.id;
    }

    if (ghostPlantId) {
      const rec = board.findPlantCatalogRecord(ghostPlantId);
      const pamDoc = board._getPam("plant", ghostPlantId);
      const pos = gridToScreenPlantPos(hover.col, hover.row);
      if (pamDoc && board._isPamAtlasReady(pamDoc)) {
        const clipName = resolvePreviewIdleClip(pamDoc, rec);
        const anchor = rec && rec.artCenter ? [rec.artCenter.x * 2, rec.artCenter.y * 2] : null;
        board._drawPamRig(
          ctx,
          pamDoc,
          clipName,
          board.time,
          pos.x,
          pos.y,
          VIEWPORT_SPACE.PAM_BASE_SCALE_Y,
          0.52,
          buildPlantLayerFilter({ equippedCostume: board.getEquippedPlantCostume(ghostPlantId) }, pamDoc),
          VIEWPORT_SPACE.PAM_ANISOTROPIC_X,
          anchor,
          0,
          null,
          { _forceLoopClip: true }
        );
      }
    }
    ctx.restore();
  }

  _drawHeldBattleCursor(ctx) {
    const board = this.board;
    if (!board.pointerPos || board.chooserAlmanacOpen) return;
    const { x, y } = board.pointerPos;

    // 1. Held Plant Food: pure green leaf sprite IMAGE_UI_HUD_INGAME_PLANTFOOD_BUTTON.png
    if (board.activeTool === "pf") {
      const pfImg = this.getUiImage("/api/asset/ui/IMAGE_UI_HUD_INGAME_PLANTFOOD_BUTTON.png");
      if (pfImg && pfImg._loadedOk) {
        ctx.drawImage(pfImg, x - 26.5, y - 28, 53, 56);
      }
      return;
    }

    // 2. Held Shovel: authentic IMAGE_UI_HUD_INGAME_SHOVEL_ICON.png (133x76)
    if (board.activeTool === "shovel") {
      const shIcon = this.getUiImage("/api/asset/ui/IMAGE_UI_HUD_INGAME_SHOVEL_ICON.png");
      if (shIcon && shIcon._loadedOk) {
        ctx.drawImage(shIcon, x - 24, y - 48, 102, 58);
      }
      return;
    }

    // 3. Held Seed Packet plant cursor preview (slot-46 preview clip, 0 offset on HotPotato!)
    if (board.selectedPacketIndex >= 0) {
      const pkt = board.seedPackets[board.selectedPacketIndex];
      if (!pkt) return;
      const rec = pkt.catalogRecord;
      const pamDoc = board._getPam("plant", pkt.id);
      if (pamDoc && board._isPamAtlasReady(pamDoc)) {
        const clipName = resolvePreviewIdleClip(pamDoc, rec);
        const anchor = rec && rec.artCenter ? [rec.artCenter.x * 2, rec.artCenter.y * 2] : null;
        const prevOff = board._renderOffsetX;
        board._renderOffsetX = 0;
        board._drawPamRig(
          ctx,
          pamDoc,
          clipName,
          board.time,
          x,
          y + 22,
          VIEWPORT_SPACE.PAM_BASE_SCALE_Y * 0.92,
          0.88,
          buildPlantLayerFilter({ equippedCostume: board.getEquippedPlantCostume(pkt.id), tier: pkt.tier }, pamDoc),
          VIEWPORT_SPACE.PAM_ANISOTROPIC_X,
          anchor,
          0,
          null,
          { _forceLoopClip: true }
        );
        board._renderOffsetX = prevOff;
      }
    }
  }

  _drawEntityHpBar(ctx, centerX, topY, currentHp, maxHp, fillColor) {
    const w = 48;
    const h = 5;
    const ratio = Math.max(0, Math.min(1, currentHp / Math.max(1, maxHp)));
    ctx.save();
    ctx.fillStyle = "rgba(15, 23, 42, 0.8)";
    ctx.fillRect(centerX - w * 0.5, topY, w, h);
    ctx.fillStyle = fillColor;
    ctx.fillRect(centerX - w * 0.5 + 1, topY + 1, (w - 2) * ratio, h - 2);
    ctx.restore();
  }
}
