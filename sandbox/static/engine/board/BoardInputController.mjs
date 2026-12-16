/**
 * BoardInputController.mjs
 * Pure ES6 pointer/mouse/wheel controller for #simCanvas across Setup Mode, Pre-Battle Objectives Modal,
 * Seed Chooser (including UITopBar StartGameButton, ReloadLayoutButton, AlmanacButton, ViewBoardOrZombiesButton),
 * Suburban Almanac, Last Stand Setup, and Battle Mode (including pf_refresh, manual_mowers_1,
 * SunBomb clicks, CoconutCannon/MagnifyingGrass/EscapeRoot tap activation, and God-Sandbox brushes).
 */
import { VIEWPORT_SPACE, screenToGridCell } from "../core/BoardCoordinates.mjs";

export class BoardInputController {
  constructor(board) {
    this.board = board;
    this.isPointerDown = false;
    this.lastPaintedCellKey = "";

    if (board.canvas && typeof board.canvas.addEventListener === "function") {
      this._bindCanvasEvents(board.canvas);
    }
  }

  _canvasPointFromEvent(ev) {
    const canvas = this.board.canvas;
    const rect = canvas.getBoundingClientRect();
    const scaleX = (canvas.width || VIEWPORT_SPACE.VIEWPORT_WIDTH) / Math.max(1, rect.width);
    const scaleY = (canvas.height || VIEWPORT_SPACE.VIEWPORT_HEIGHT) / Math.max(1, rect.height);
    return {
      x: (ev.clientX - rect.left) * scaleX,
      y: (ev.clientY - rect.top) * scaleY,
    };
  }

  _bindCanvasEvents(canvas) {
    canvas.addEventListener(
      "wheel",
      (ev) => {
        if (this.board.chooserAlmanacOpen) {
          ev.preventDefault();
          this.board.almanacUi.handleWheel(ev.deltaY);
          return;
        }
        if (this.board.mode === "battle" && this.board.battlePhase === "chooser" && !this.board.chooserViewingLawn) {
          ev.preventDefault();
          this.board.seedChooserUi.handleWheel(ev.deltaY);
        }
      },
      { passive: false }
    );

    canvas.addEventListener("pointermove", (ev) => {
      const pt = this._canvasPointFromEvent(ev);
      this.board.pointerPos = pt;
      const cell = screenToGridCell(pt.x + this.board.cameraX, pt.y);
      this.board.hoverCell = cell;

      if (this.board.callbacks && typeof this.board.callbacks.onHoverCoord === "function") {
        this.board.callbacks.onHoverCoord(
          cell.inBounds ? `Ô: C${cell.col + 1}, H${cell.row + 1}` : "Ô: —"
        );
      }

      if (this.isPointerDown && this.board.mode === "battle" && this.board.battlePhase === "playing") {
        // Drag-collect only safe Sun/PF orbs (never armed Sun Bombs!)
        this._tryCollectAtPoint(pt.x + this.board.cameraX, pt.y, false);
      }

      if (this.isPointerDown && this.board.mode === "setup" && cell.inBounds) {
        const key = `${cell.col}:${cell.row}`;
        if (key !== this.lastPaintedCellKey) {
          this.lastPaintedCellKey = key;
          if (
            this.board.callbacks &&
            typeof this.board.callbacks.isPickingGravestone === "function" &&
            this.board.callbacks.isPickingGravestone()
          ) {
            this.board.callbacks.onSetupGravestonePick?.(cell.col, cell.row);
          } else {
            this.board.callbacks?.onSetupCellPaint?.(cell.col, cell.row);
          }
        }
      }
    });

    canvas.addEventListener("pointerdown", (ev) => {
      if (typeof window !== "undefined" && window.PvZ2Audio) {
        window.PvZ2Audio.unlock();
      }
      if (ev.button === 2) {
        this.board.selectedPacketIndex = -1;
        this.board.activeTool = "";
        this.board.pendingSwapEscapeRoot = null;
        return;
      }

      this.isPointerDown = true;
      const pt = this._canvasPointFromEvent(ev);
      this.board.pointerPos = pt;
      const cell = screenToGridCell(pt.x + this.board.cameraX, pt.y);
      this.board.hoverCell = cell;

      // 1. Fullscreen Suburban Almanac
      if (this.board.chooserAlmanacOpen) {
        this.board.almanacUi.handleClick(pt);
        return;
      }

      // 2. Setup Mode editor callbacks
      if (this.board.mode === "setup") {
        if (cell.inBounds) {
          this.lastPaintedCellKey = `${cell.col}:${cell.row}`;
          if (
            this.board.callbacks &&
            typeof this.board.callbacks.isPickingGravestone === "function" &&
            this.board.callbacks.isPickingGravestone()
          ) {
            this.board.callbacks.onSetupGravestonePick?.(cell.col, cell.row);
          } else {
            this.board.callbacks?.onSetupCellDown?.(cell.col, cell.row);
          }
        }
        return;
      }

      // 3. Battle Mode: Pre-Battle Objectives Modal
      if (this.board.battlePhase === "objectives_modal") {
        this.board._playSfx("Play_UI_Button_Click_Release");
        this.board.dismissObjectivesModal();
        return;
      }

      // 4. Shared Top-Bar HUD Controls (Almanac, 2x Fast-Forward, Pause, StartGame, ReloadLayout, ViewZombies)
      if (this._handleTopBarHudClick(pt)) {
        return;
      }

      // 5. Battle Mode: Seed Chooser Phase
      if (this.board.battlePhase === "chooser") {
        this.board.seedChooserUi.handleClick(pt);
        return;
      }

      // 6. Battle Mode: Last Stand Setup / Active Gameplay
      this._handleBattleClick(pt, cell);
    });

    canvas.addEventListener("pointerup", () => {
      this.isPointerDown = false;
      this.lastPaintedCellKey = "";
    });

    canvas.addEventListener("contextmenu", (ev) => {
      ev.preventDefault();
      this.board.selectedPacketIndex = -1;
      this.board.activeTool = "";
      this.board.pendingSwapEscapeRoot = null;
    });
  }

  _handleTopBarHudClick(pt) {
    const board = this.board;

    // UIAlmanac button (1122, 8, 72, 70)
    if (pt.x >= 1120 && pt.x <= 1196 && pt.y >= 6 && pt.y <= 80) {
      board.openAlmanac("plants", board.chooserInspectedId || "peashooter");
      board._playSfx("Play_UI_Menu_Almanac_Open_Release");
      return true;
    }

    // UIFastForwardButton (1204, 10, 70, 70)
    if (pt.x >= 1202 && pt.x <= 1276 && pt.y >= 8 && pt.y <= 82) {
      board.speed = board.speed > 1.2 ? 1 : 2;
      board._playSfx("Play_UI_Button_Click_Release");
      return true;
    }

    // UIPauseButton (1284, 10, 70, 70)
    if (pt.x >= 1282 && pt.x <= 1356 && pt.y >= 8 && pt.y <= 82) {
      board.paused = !board.paused;
      board._playSfx("Play_UI_Button_Click_Release");
      return true;
    }

    // UIStartGameButton ("LET'S ROCK!" in UITopBar: 180, 7, 179, 62)
    if (
      (board.battlePhase === "chooser" || board.battlePhase === "last_stand_setup") &&
      pt.x >= 180 &&
      pt.x <= 359 &&
      pt.y >= 7 &&
      pt.y <= 69
    ) {
      if (board.battlePhase === "last_stand_setup" || board.seedPackets.length > 0) {
        board._playSfx("Play_UI_Menu_Button_LetsRock_Release");
        board.startBattleFromChooser();
      } else {
        board._playSfx("Play_Buzzer");
      }
      return true;
    }

    // UIReloadLayoutButton ("CLEAR / RELOAD" in UITopBar: 368, 7, 179, 62)
    if (board.battlePhase === "chooser" && pt.x >= 368 && pt.x <= 547 && pt.y >= 7 && pt.y <= 69) {
      const hasRemovable = board.seedPackets.some((p) => !p.locked);
      if (hasRemovable) {
        board.seedPackets = board.seedPackets.filter((p) => p.locked);
        board._playSfx("Play_UI_Menu_Recall_Release");
      } else if (
        Array.isArray(board.seedBankModule?.lastUsedLoadout) &&
        board.seedBankModule.lastUsedLoadout.length > 0
      ) {
        for (const item of board.seedBankModule.lastUsedLoadout) {
          const pid = typeof item === "string" ? item : item?.id;
          const ptier = typeof item === "object" && item?.tier ? item.tier : board.seedChooserUi.getPlantTier(pid);
          if (pid && !board.seedPackets.some((p) => p.id === pid)) {
            board.seedBankModule.addSeedPacket(pid, ptier);
          }
        }
        board._playSfx("Play_UI_Menu_Recall_Release");
      } else {
        board._playSfx("Play_Buzzer");
      }
      return true;
    }

    // UIViewBoardOrZombies Eyeball Button (1284, 88, 70, 70)
    if (board.battlePhase === "chooser" && pt.x >= 1282 && pt.x <= 1356 && pt.y >= 88 && pt.y <= 160) {
      board.chooserViewingLawn = !board.chooserViewingLawn;
      board.cameraTargetX = board.chooserViewingLawn ? 0 : board.introStreetCamX;
      board._playSfx(
        board.chooserViewingLawn ? "Play_UI_Game_SeedChooser_Away" : "Play_UI_Game_SeedChooser_Arrive"
      );
      return true;
    }

    return false;
  }

  _tryCollectAtPoint(worldScreenX, screenY, isDirectClick = true) {
    let hit = false;
    for (const item of this.board.collectables) {
      if (item.isDead || item.collected) continue;
      if (!isDirectClick && item.isArmedSunBomb) continue;
      if (Math.hypot(item.screenX - worldScreenX, item.screenY - screenY) <= 42) {
        if (item.collect(this.board, { fromUserClick: isDirectClick })) {
          hit = true;
        }
      }
    }
    return hit;
  }

  _handleBattleClick(pt, cell) {
    const board = this.board;

    // 0. Last Stand bottom-center "LET'S ROCK!" stone button (568, 694, 230, 62)
    if (
      board.battlePhase === "last_stand_setup" &&
      pt.x >= 568 &&
      pt.x <= 798 &&
      pt.y >= 694 &&
      pt.y <= 756
    ) {
      board._playSfx("Play_UI_Menu_Button_LetsRock_Release");
      board.startBattleFromChooser();
      return;
    }

    // 1. Collect Sun / SunBomb / PlantFood orbs first
    if (this._tryCollectAtPoint(pt.x + board.cameraX, pt.y, true)) {
      return;
    }

    // 2. Seed Packet column click (supports pf_refresh instant packet recharge!)
    if (pt.x >= 8 && pt.x <= 136 && pt.y >= 74) {
      const totalSlots = Math.max(board.maxSeedSlots || 8, board.seedPackets.length);
      const stepY =
        board.seedMode === "conveyor"
          ? 62
          : totalSlots <= 8
            ? 74
            : Math.floor(608 / totalSlots);
      const baseTop = board.seedMode === "conveyor" ? 84 : 76;
      const idx = Math.floor((pt.y - baseTop) / stepY);
      const pkt = board.seedPackets[idx];
      if (pkt) {
        if (
          board.activeTool === "pf" &&
          pkt.cooldownRem > 0 &&
          (board.accountUpgrades?.pf_refresh !== false || board.godSandbox)
        ) {
          if (board.seedBankModule.refreshPacketWithPlantFood(idx)) {
            if (!board.infSun && board.plantFood > 0) board.plantFood--;
            board.activeTool = "";
          }
          return;
        }

        const canAfford = board.infSun || board.sun >= pkt.cost;
        const ready = board.battlePhase === "last_stand_setup" || pkt.cooldownRem <= 0;
        if (ready && canAfford) {
          board.activeTool = "";
          board.pendingSwapEscapeRoot = null;
          board.selectedPacketIndex = board.selectedPacketIndex === idx ? -1 : idx;
          board._playSfx(board.selectedPacketIndex >= 0 ? "Play_SeedLift" : "Play_Drop");
        } else {
          if (!canAfford) board.sunFlashTimer = 0.45;
          board._playSfx("Play_Buzzer");
        }
        return;
      }
    }

    // 3. UIPlantfood HUD button (192, 678, 206, 86)
    if (
      board._plantFoodUnlocked &&
      board.maxPlantFood > 0 &&
      pt.x >= 192 &&
      pt.x <= 398 &&
      pt.y >= 678 &&
      pt.y <= 764
    ) {
      if (board.plantFood > 0 || board.infSun) {
        board.selectedPacketIndex = -1;
        board.pendingSwapEscapeRoot = null;
        board.activeTool = board.activeTool === "pf" ? "" : "pf";
        board._playSfx("Play_FoodArm");
      } else {
        board._playSfx("Play_Buzzer");
      }
      return;
    }

    // 4. UIShovel HUD button (1256, 682, 79, 79)
    if (pt.x >= 1252 && pt.x <= 1340 && pt.y >= 678 && pt.y <= 764) {
      board.selectedPacketIndex = -1;
      board.pendingSwapEscapeRoot = null;
      board.activeTool = board.activeTool === "shovel" ? "" : "shovel";
      board._playSfx(board.activeTool === "shovel" ? "Play_Shovel" : "Play_Drop");
      return;
    }

    // 5. Manual Lawn Mower launch (accountUpgrades.manual_mowers_1)
    if (
      board.battlePhase === "playing" &&
      (board.accountUpgrades?.manual_mowers_1 !== false || board.godSandbox) &&
      !board.challengeModule.manualMowerUsed
    ) {
      for (const mower of board.mowers) {
        if (!mower || mower.active || mower.used) continue;
        const my = VIEWPORT_SPACE.LAWN_Y + (mower.row + VIEWPORT_SPACE.GROUND_CELL_RATIO_Y) * VIEWPORT_SPACE.CELL_H;
        if (Math.hypot(pt.x + board.cameraX - mower.x, pt.y - (my - 20)) <= 36) {
          mower.trigger(board, { manualLaunch: true });
          return;
        }
      }
    }

    if (!cell.inBounds) return;

    // 6. Apply active tool (Plant Food / Shovel / Selected Seed Packet / Plant Tap Activation / God-Sandbox Brush)
    if (board.activeTool === "pf") {
      if (board.triggerPlantFoodAt(cell.col, cell.row)) {
        if (!board.infSun && board.plantFood > 0) board.plantFood--;
        board.activeTool = "";
      }
      return;
    }

    if (board.activeTool === "shovel") {
      if (board.digUpPlantAt(cell.col, cell.row)) {
        board.activeTool = "";
      }
      return;
    }

    if (board.selectedPacketIndex >= 0) {
      const pkt = board.seedPackets[board.selectedPacketIndex];
      if (pkt && board.canPlantAt(cell.col, cell.row, pkt.id)) {
        board.placePlant(pkt.id, cell.col, cell.row, pkt.tier);
        if (!board.infSun && pkt.cost > 0) {
          board.sun = Math.max(0, board.sun - pkt.cost);
          board.sunUsedTotal += pkt.cost;
          board.challengeModule.notifySunSpent(pkt.cost);
        }
        if (pkt.isConveyor) {
          board.seedPackets.splice(board.selectedPacketIndex, 1);
        } else if (board.battlePhase !== "last_stand_setup") {
          pkt.cooldownRem = pkt.cooldown;
        }
        board.selectedPacketIndex = -1;
      } else {
        board._playSfx("Play_Buzzer");
      }
      return;
    }

    // 7. Armed Escape Root swap or interactive tap-to-fire plants (CoconutCannon, MagnifyingGrass)
    if (board.pendingSwapEscapeRoot && !board.pendingSwapEscapeRoot.isDead) {
      const root = board.pendingSwapEscapeRoot;
      board.pendingSwapEscapeRoot = null;
      if (root.framework && root.framework.onTapActivate(board, cell.col, cell.row)) {
        return;
      }
    }

    const clickedPlant = board.getPrimaryPlantAt(cell.col, cell.row);
    if (clickedPlant && board.battlePhase === "playing") {
      if (clickedPlant.id === "escaperoot" && !clickedPlant.isUnarmedMine) {
        board.pendingSwapEscapeRoot = clickedPlant;
        board._playSfx("Play_SeedLift");
        return;
      }
      if (clickedPlant.framework && clickedPlant.framework.onTapActivate(board, cell.col, cell.row)) {
        return;
      }
    }

    // 8. God-Sandbox direct brush placement during battle
    if (board.callbacks && typeof board.callbacks.getActiveBrush === "function") {
      const br = board.callbacks.getActiveBrush();
      if (br && br.id) {
        if (br.kind === "plant") {
          const tier = Number.isFinite(Number(br.level)) ? (Number(br.level) % 3) + 1 : 1;
          board.placePlant(br.id, cell.col, cell.row, tier);
        } else if (br.kind === "zombie") {
          board.spawnZombieById(br.id, cell.row, 232 + cell.col * 64);
        } else if (br.kind === "griditem" || br.kind === "grid") {
          board.spawnGridItem(br.id, cell.col, cell.row);
        } else if (br.kind === "dino") {
          board.spawnDinosaur(br.id, cell.row, Boolean(br.charmed));
        } else if (br.kind === "eraser") {
          board.digUpPlantAt(cell.col, cell.row);
        }
      }
    }
  }
}
