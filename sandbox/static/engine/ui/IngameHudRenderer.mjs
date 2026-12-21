/**
 * IngameHudRenderer.mjs
 * 100% Authentic PvZ2 / ECLISE Solstice 1.0.2 In-Game HUD & Level Objective Overlays.
 *
 * Grounded directly in PACKAGES/UI_LAYOUT.json (1.28x 600p -> 768p scale) and libPVZ2.so:
 *   - UISunBank: 3-slice IMAGE_UI_HUD_INGAME_BACKGROUND_3SLICE (122x42) at (45, 10) + overhanging IMAGE_UI_HUD_INGAME_SUN (70x71)
 *   - UITopBar Chooser Controls: StartGameButton ("LET'S ROCK!"), ReloadLayoutButton ("RELOAD"), AlmanacButton, ViewBoardOrZombiesButton
 *   - Top-Right Controls: UIFastForwardButton (1204, 10, 70x70) & UIPauseButton (1284, 10, 70x70)
 *   - Left SeedBankNew (119x76 SeedPackets) / ConveyorSeedBank
 *   - Bottom-Left UIPlantfood: PLANTFOOD_BANK + PLANTFOOD_BUTTON + FILLING_SLOT + FILLED_SLOT
 *   - Bottom-Right UIShovel: SHOVEL_BUTTON / RECYCLE_SHOVEL_BUTTON
 *   - Top-Right WaveProgressMeter + Boss HP bar + ArrangeChallengeUI 3-slice counter pills
 *   - Authentic OBB 9-slice DialogPanel for Pre-Battle Objectives Modal & Victory/Defeat screens
 */
import {
  SeedPacket,
  drawOutlinedPvzText,
  drawPvzDialogPanel,
  drawPvzNineSlice,
  drawPvzStoneButton,
  drawPvzThreeSliceH,
} from "./SeedPacket.mjs";

export class IngameHudRenderer {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    rttiChain: [
      "WaveProgressMeter",
      "SunBank",
      "PlantfoodUI",
      "ShovelUI",
      "StartGameButton",
      "ReloadLayoutButton",
      "ViewBoardOrZombiesButton",
      "ChallengeUI",
    ],
  });

  constructor(board) {
    this.board = board;
  }

  render(ctx, renderer) {
    const board = this.board;
    ctx.save();

    // 1. UISunBank (Top-Left, hidden only in pure Conveyor levels)
    if (board.seedMode !== "conveyor") {
      this._drawSunBank(ctx, renderer);
    }

    // 2. Top-Bar Chooser / Last Stand Stone Buttons & ViewZombies Eyeball Button
    this._drawTopBarButtons(ctx, renderer);

    // 3. Left Vertical SeedBankNew or ConveyorSeedBank
    this._drawSeedBankColumn(ctx, renderer);

    // 4. Bottom-Left UIPlantfood (hidden during SeedChooser or when locked/banned by noPlantfood)
    if (board.battlePhase !== "chooser" && board._plantFoodUnlocked && board.maxPlantFood > 0) {
      this._drawPlantFoodBank(ctx, renderer);
    }

    // 5. Bottom-Right UIShovel (shown during active battle & Last Stand setup)
    if (board.battlePhase !== "chooser") {
      this._drawShovelButton(ctx, renderer);
    }

    // 6. Top-Right WaveProgressMeter & Active Boss HP Bar (shown outside SeedChooser)
    if (board.battlePhase !== "chooser") {
      this._drawWaveProgressMeter(ctx, renderer);
    }

    // 7. ArrangeChallengeUI 3-slice Objective Counter Pills
    if (board.battlePhase !== "chooser") {
      this._drawObjectiveTracker(ctx, renderer);
    }

    // 8. Last Stand Bottom-Center Start Battle Button
    if (board.battlePhase === "last_stand_setup") {
      drawPvzStoneButton(ctx, renderer, 568, 694, 230, 62, "LET'S ROCK!", {
        variant: "purple",
        fontSize: 22,
      });
    }

    // 9. Pre-Battle Objectives Modal (Authentic PvZ2 Dialog)
    if (board.battlePhase === "objectives_modal") {
      this._drawObjectivesModal(ctx, renderer);
    }

    // 10. Ready... Set... Plant! / Huge Wave / Victory / Defeat Overlays
    this._drawCenterBanners(ctx, renderer);

    ctx.restore();
  }

  _drawSunBank(ctx, renderer) {
    const board = this.board;
    const flash = board.sunFlashTimer > 0;
    const pillX = 45;
    const pillY = 14;
    const pillW = 122;
    const pillH = 42;

    ctx.save();
    const bg3 = renderer.getUiImage("/api/asset/ui/IMAGE_UI_HUD_INGAME_BACKGROUND_3SLICE.png");
    if (!drawPvzThreeSliceH(ctx, bg3, pillX, pillY, pillW, pillH, 24)) {
      ctx.fillStyle = "rgba(20, 18, 14, 0.85)";
      ctx.beginPath();
      ctx.roundRect(pillX, pillY, pillW, pillH, 18);
      ctx.fill();
    }

    if (flash) {
      ctx.save();
      ctx.beginPath();
      ctx.roundRect(pillX + 2, pillY + 2, pillW - 4, pillH - 4, 16);
      ctx.fillStyle = "rgba(220, 38, 38, 0.55)";
      ctx.fill();
      ctx.restore();
    }

    // Overhanging sun emblem: Scale(-25, -9) -> (-32, -11.5) relative to pill -> (13, 2)
    const sunIcon = renderer.getUiImage("/api/asset/ui/IMAGE_UI_HUD_INGAME_SUN.png");
    if (sunIcon && sunIcon._loadedOk) {
      ctx.drawImage(sunIcon, 13, 0, 70, 71);
    }

    drawOutlinedPvzText(
      ctx,
      board.infSun ? "∞" : String(Math.floor(board.sun)),
      pillX + 74,
      pillY + 30,
      {
        font: '700 25px "BrianneTod", system-ui, sans-serif',
        fill: flash ? "#fecaca" : "#ffffff",
        stroke: "#090d16",
        lineWidth: 3.8,
        align: "center",
      }
    );
    ctx.restore();
  }

  _drawTopBarButtons(ctx, renderer) {
    const board = this.board;

    // UIStartGameButton ("LET'S ROCK!") & UIReloadLayoutButton ("RELOAD") in UITopBar
    if (board.battlePhase === "chooser" || board.battlePhase === "last_stand_setup") {
      const rockReady = board.battlePhase === "last_stand_setup" || board.seedPackets.length > 0;
      drawPvzStoneButton(ctx, renderer, 180, 7, 179, 62, "LET'S ROCK!", {
        variant: "purple",
        disabled: !rockReady,
        fontSize: 20,
      });

      if (board.battlePhase === "chooser") {
        const hasRemovable = board.seedPackets.some((p) => !p.locked);
        const canRecallLast =
          !hasRemovable &&
          Array.isArray(board.seedBankModule?.lastUsedLoadout) &&
          board.seedBankModule.lastUsedLoadout.length > 0;
        drawPvzStoneButton(
          ctx,
          renderer,
          368,
          7,
          179,
          62,
          hasRemovable ? "CLEAR" : "RELOAD",
          {
            variant: "brown",
            disabled: !hasRemovable && !canRecallLast,
            iconId: "IMAGE_UI_CHOOSER_SEED_CHOOSER_RECALL_BUTTON_ICON",
            iconSize: 34,
            fontSize: 18,
          }
        );
      }
    }

    // UIAlmanac HUD button (1122, 8, 72, 70)
    const almSprite = board.chooserAlmanacOpen
      ? "IMAGE_UI_HUD_ALMANACBUTTON_BUTTONS_HUD_ALMANAC_SELECTED"
      : "IMAGE_UI_HUD_ALMANACBUTTON_BUTTONS_HUD_ALMANAC_NORMAL";
    const almImg = renderer.getUiImage(`/api/asset/ui/${almSprite}.png`);
    if (almImg && almImg._loadedOk) {
      ctx.drawImage(almImg, 1122, 8, 72, 70);
    } else {
      drawPvzStoneButton(ctx, renderer, 1122, 12, 72, 56, "📖", { variant: "brown", fontSize: 20 });
    }

    // UIFastForwardButton (1204, 10, 70, 70)
    const speedImg = renderer.getUiImage(
      `/api/asset/ui/${board.speed > 1.2 ? "IMAGE_UI_HUD_INGAME_2X_SELECTED" : "IMAGE_UI_HUD_INGAME_2X"}.png`
    );
    if (speedImg && speedImg._loadedOk) {
      ctx.drawImage(speedImg, 1204, 10, 70, 70);
    }

    // UIPauseButton (1284, 10, 70, 70)
    const pauseImg = renderer.getUiImage("/api/asset/ui/IMAGE_UI_HUD_INGAME_PAUSE_BUTTON.png");
    if (pauseImg && pauseImg._loadedOk) {
      ctx.drawImage(pauseImg, 1284, 10, 70, 70);
    }

    // UIViewBoardOrZombies (1284, 88, 70, 70) — directly below Pause button during SeedChooser!
    if (board.battlePhase === "chooser") {
      const vzBg = renderer.getUiImage("/api/asset/ui/IMAGE_UI_HUD_INGAME_VIEWZOMBIES_BUTTON.png");
      const eyeSclera = renderer.getUiImage("/api/asset/ui/IMAGE_UI_EYEBALL_ICON_EYEBALL_ICON_105X104.png");
      const eyePupil = renderer.getUiImage("/api/asset/ui/IMAGE_UI_EYEBALL_ICON_EYEBALL_ICON_13X13.png");
      if (vzBg && vzBg._loadedOk) {
        ctx.drawImage(vzBg, 1284, 88, 70, 70);
      } else {
        drawPvzStoneButton(ctx, renderer, 1284, 88, 70, 70, "", { variant: "brown" });
      }
      if (eyeSclera && eyeSclera._loadedOk) {
        ctx.drawImage(eyeSclera, 1284 + 12, 88 + 12, 46, 46);
      }
      if (eyePupil && eyePupil._loadedOk) {
        const lookShift = board.chooserViewingLawn ? 6 : -4;
        ctx.drawImage(eyePupil, 1284 + 29 + lookShift, 88 + 29, 12, 12);
      }
      if (board.chooserViewingLawn) {
        drawPvzStoneButton(ctx, renderer, 1106, 694, 246, 58, "BACK TO CHOOSER", {
          variant: "purple",
          fontSize: 18,
        });
      }
    }
  }

  _drawSeedBankColumn(ctx, renderer) {
    const board = this.board;
    const startX = 10;
    const startY = 76;

    if (board.seedMode === "conveyor") {
      SeedPacket.drawConveyorColumn(ctx, renderer, board, 8, 74, 616);
      const packets = board.seedPackets || [];
      for (let i = 0; i < packets.length; i++) {
        const pkt = packets[i];
        if (!pkt) continue;
        SeedPacket.drawPacket(ctx, renderer, board, pkt, 14, 84 + i * 62, {
          scale: 0.92,
          tier: pkt.tier,
          isConveyor: true,
          isSelected: board.selectedPacketIndex === i,
        });
      }
      return;
    }

    const totalSlots = Math.max(board.maxSeedSlots || 8, board.seedPackets.length);
    const pktScale = totalSlots <= 8 ? 0.96 : 0.88;
    const stepY = totalSlots <= 8 ? 74 : Math.floor(608 / totalSlots);

    for (let i = 0; i < totalSlots; i++) {
      const py = startY + i * stepY;
      const pkt = board.seedPackets[i];
      if (!pkt) {
        SeedPacket.drawEmptySlot(ctx, renderer, startX, py, pktScale);
        continue;
      }
      const isChooserOrSetup =
        board.battlePhase === "chooser" || board.battlePhase === "last_stand_setup";
      const canAfford = isChooserOrSetup || board.infSun || board.sun >= pkt.cost;
      SeedPacket.drawPacket(ctx, renderer, board, pkt, startX, py, {
        scale: pktScale,
        tier: pkt.tier,
        cost: pkt.cost,
        cooldownRem: isChooserOrSetup ? 0 : pkt.cooldownRem,
        cooldownTotal: pkt.cooldown,
        canAfford,
        isSelected: board.selectedPacketIndex === i,
        isLocked: pkt.locked && board.battlePhase === "chooser",
        readyFlashTimer: pkt.readyFlashTimer || 0,
      });
    }
  }

  _drawPlantFoodBank(ctx, renderer) {
    const board = this.board;
    // UI_LAYOUT.json UIPlantfood: BottomLeft offset {x: 150, y: 2.34} -> (192, 678)
    const bx = 192;
    const by = 678;
    const bw = 206;
    const bh = 86;

    const bankImg = renderer.getUiImage("/api/asset/ui/IMAGE_UI_HUD_INGAME_PLANTFOOD_BANK.png");
    if (bankImg && bankImg._loadedOk) {
      ctx.drawImage(bankImg, bx, by, bw, bh);
    }

    const isArmed = board.activeTool === "pf";
    const btnId = isArmed
      ? "IMAGE_UI_HUD_INGAME_PLANTFOOD_BUTTON_DOWN"
      : "IMAGE_UI_HUD_INGAME_PLANTFOOD_BUTTON";
    const btnImg = renderer.getUiImage(`/api/asset/ui/${btnId}.png`);
    if (btnImg && btnImg._loadedOk) {
      ctx.drawImage(btnImg, bx + (isArmed ? 7 : 11), by + (isArmed ? 11 : 15), isArmed ? 60 : 53, isArmed ? 63 : 56);
    }

    const emptySlotImg = renderer.getUiImage("/api/asset/ui/IMAGE_UI_HUD_INGAME_PLANTFOOD_BANK_FILLING_SLOT.png");
    const filledSlotImg = renderer.getUiImage("/api/asset/ui/IMAGE_UI_HUD_INGAME_PLANTFOOD_BANK_FILLED_SLOT.png");
    const maxSlots = Math.min(5, board.maxPlantFood || 3);
    const slotStep = maxSlots >= 5 ? 24 : 28;

    for (let s = 0; s < maxSlots; s++) {
      const sx = bx + 74 + s * slotStep;
      const sy = by + 28;
      if (emptySlotImg && emptySlotImg._loadedOk) {
        ctx.drawImage(emptySlotImg, sx, sy, 28, 28);
      }
      if (s < board.plantFood && filledSlotImg && filledSlotImg._loadedOk) {
        ctx.drawImage(filledSlotImg, sx + 2, sy + 2, 24, 24);
      }
    }
  }

  _drawShovelButton(ctx, renderer) {
    const board = this.board;
    const refundRatio = board.challengeModule ? board.challengeModule.computeShovelRefundRatio() : 0;
    const useRecycle = refundRatio > 0;
    const shovelId = useRecycle
      ? board.activeTool === "shovel"
        ? "IMAGE_UI_HUD_INGAME_RECYCLE_SHOVEL_BUTTON_DOWN"
        : "IMAGE_UI_HUD_INGAME_RECYCLE_SHOVEL_BUTTON"
      : board.activeTool === "shovel"
        ? "IMAGE_UI_HUD_INGAME_SHOVEL_BUTTON_DOWN"
        : "IMAGE_UI_HUD_INGAME_SHOVEL_BUTTON";

    const shImg = renderer.getUiImage(`/api/asset/ui/${shovelId}.png`);
    const shX = 1256;
    const shY = 682;
    if (shImg && shImg._loadedOk) {
      ctx.drawImage(shImg, shX, shY, 79, 79);
    }
    if (refundRatio > 0) {
      drawOutlinedPvzText(ctx, `${Math.round(refundRatio * 100)}%`, shX + 40, shY + 74, {
        font: '700 14px "BrianneTod", system-ui, sans-serif',
        fill: "#fef08a",
        align: "center",
      });
    }
  }

  _drawWaveProgressMeter(ctx, renderer) {
    const board = this.board;
    const waves = board.runtimeWaves || [];
    if (waves.length === 0) return;

    const activeBoss = board.zombies.find((z) => !z.isDead && !z.isDying && z.isBoss);
    const barW = activeBoss ? 292 : 273;
    const barH = 33;
    const barX = 1108 - barW;
    const barY = 22;
    const frac =
      board.currentWaveIdx < 0
        ? 0
        : Math.max(0, Math.min(1, (board.currentWaveIdx + 1) / waves.length));

    const frameImg = renderer.getUiImage(
      `/api/asset/ui/${activeBoss ? "IMAGE_UI_HUD_INGAME_ZOMBOSS_PROGRESS_METER" : "IMAGE_UI_HUD_INGAME_PROGRESS_METER"}.png`
    );
    const fillImg = renderer.getUiImage("/api/asset/ui/IMAGE_UI_HUD_INGAME_PROGRESS_METER_FILL.png");

    // Fill grows right-to-left (WaveProgressMeter @ 0x108f370)
    const fillW = Math.round((barW - 22) * frac);
    if (fillW > 0) {
      if (fillImg && fillImg._loadedOk) {
        ctx.drawImage(fillImg, barX + barW - 11 - fillW, barY + 8, fillW, 17);
      } else {
        ctx.fillStyle = "#84cc16";
        ctx.fillRect(barX + barW - 11 - fillW, barY + 8, fillW, 17);
      }
    }

    if (frameImg && frameImg._loadedOk) {
      ctx.drawImage(frameImg, barX, barY, barW, barH);
    }

    const poleImg = renderer.getUiImage("/api/asset/ui/IMAGE_UI_HUD_INGAME_PROGRESS_METER_FLAG_POLE.png");
    const flagImg = renderer.getUiImage("/api/asset/ui/IMAGE_UI_HUD_INGAME_PROGRESS_METER_FLAG_DEFAULT.png");
    const flagCount = Number(board.state?.waveManager?.flagWaveInterval) || 0;
    for (let wIdx = 0; wIdx < waves.length; wIdx++) {
      const isFlag =
        waves[wIdx]?.isFlag ||
        wIdx === waves.length - 1 ||
        (flagCount > 0 && (wIdx + 1) % flagCount === 0);
      if (!isFlag) continue;
      const wFrac = (wIdx + 1) / waves.length;
      const fx = barX + barW - 14 - Math.round((barW - 26) * wFrac);
      const reached = board.currentWaveIdx >= wIdx;
      const liftY = reached ? -10 : 0;
      if (poleImg && poleImg._loadedOk) ctx.drawImage(poleImg, fx - 6, barY - 12, 22, 30);
      if (flagImg && flagImg._loadedOk) ctx.drawImage(flagImg, fx - 4, barY - 12 + liftY, 22, 18);
    }

    const headImg = renderer.getUiImage(
      `/api/asset/ui/${activeBoss ? "IMAGE_UI_HUD_INGAME_PROGRESS_METER_ZOMBOSS_HEAD" : "IMAGE_UI_HUD_INGAME_PROGRESS_METER_ZOMBIEHEAD"}.png`
    );
    const headX = barX + barW - 14 - fillW;
    if (headImg && headImg._loadedOk) {
      ctx.drawImage(headImg, headX - 18, barY - 6, 38, 42);
    }

    // Active Boss HP Bar using 3-slice HUD background
    if (activeBoss) {
      const hpRatio = Math.max(0, Math.min(1, activeBoss.hp / Math.max(1, activeBoss.maxHp)));
      const bg3 = renderer.getUiImage("/api/asset/ui/IMAGE_UI_HUD_INGAME_BACKGROUND_3SLICE.png");
      drawPvzThreeSliceH(ctx, bg3, barX, barY + 38, barW, 24, 14);
      ctx.fillStyle = "#dc2626";
      ctx.beginPath();
      ctx.roundRect(barX + 6, barY + 43, Math.max(6, (barW - 12) * hpRatio), 14, 7);
      ctx.fill();
      drawOutlinedPvzText(
        ctx,
        `${activeBoss.name || activeBoss.id}: ${Math.ceil(activeBoss.hp)} / ${activeBoss.maxHp}`,
        barX + barW * 0.5,
        barY + 54,
        {
          font: '700 12px "BrianneTod", system-ui, sans-serif',
          fill: "#ffffff",
          align: "center",
        }
      );
    }
  }

  _drawObjectiveTracker(ctx, renderer) {
    const cm = this.board.challengeModule;
    if (!cm || cm.activeRules.length === 0) return;

    const bg3 = renderer.getUiImage("/api/asset/ui/IMAGE_UI_HUD_INGAME_BACKGROUND_3SLICE.png");
    const okImg = renderer.getUiImage("/api/asset/ui/IMAGE_UI_HUD_INGAME_CHALLENGE_SUCCESS.png");
    const failImg = renderer.getUiImage("/api/asset/ui/IMAGE_UI_HUD_INGAME_CHALLENGE_FAILED.png");

    // Authentic ArrangeChallengeUI 3-slice counter pills (UI_LAYOUT.json UIChallenge*Counter)
    const startX = this.board.battlePhase === "last_stand_setup" ? 378 : 196;
    const pillW = 204;
    const pillH = 36;
    const rules = cm.activeRules.slice(0, 3);

    for (let i = 0; i < rules.length; i++) {
      const r = rules[i];
      const px = startX + (i % 2) * (pillW + 14);
      const py = 14 + Math.floor(i / 2) * 40;

      drawPvzThreeSliceH(ctx, bg3, px + 14, py, pillW - 14, pillH, 18);

      const ic = renderer.getUiImage(`/api/asset/ui/${r.icon}.png`);
      if (ic && ic._loadedOk) {
        ctx.drawImage(ic, px, py - 1, 37, 37);
      }

      drawOutlinedPvzText(ctx, r.progress || r.label.slice(0, 18), px + 114, py + 24, {
        font: '700 15px "BrianneTod", system-ui, sans-serif',
        fill: r.status === "failed" ? "#fca5a5" : r.status === "success" ? "#bbf7d0" : "#ffffff",
        align: "center",
      });

      if (r.status === "success" && okImg && okImg._loadedOk) {
        ctx.drawImage(okImg, px + pillW - 22, py + 4, 25, 26);
      } else if (r.status === "failed" && failImg && failImg._loadedOk) {
        ctx.drawImage(failImg, px + pillW - 22, py + 4, 25, 26);
      }
    }
  }

  _drawObjectivesModal(ctx, renderer) {
    const cm = this.board.challengeModule;
    const rules = (cm && cm.activeRules) || [];
    const mx = 374;
    const my = 144;
    const mw = 618;
    const mh = 420;

    ctx.save();
    ctx.fillStyle = "rgba(0, 0, 0, 0.56)";
    ctx.fillRect(0, 0, ctx.canvas ? ctx.canvas.width : 1388, ctx.canvas ? ctx.canvas.height : 768);

    // Authentic 9-slice PvZ2 Dialog Frame + Cream Inner Parchment Well
    drawPvzDialogPanel(ctx, renderer, mx, my, mw, mh);

    drawOutlinedPvzText(ctx, "SURVIVE AND PROTECT YOUR BRAINS!", mx + mw * 0.5, my + 58, {
      font: '700 24px "BrianneTod", "HouseOfTerror", system-ui, sans-serif',
      fill: "#fef08a",
      stroke: "#291d12",
      lineWidth: 4,
      align: "center",
    });

    const innerImg = renderer.getUiImage("/api/asset/ui/IMAGE_UI_DIALOG_ASSET_INNER_BKGD.png");
    const wellX = mx + 34;
    const wellY = my + 78;
    const wellW = mw - 68;
    const wellH = mh - 168;
    if (!drawPvzNineSlice(ctx, innerImg, wellX, wellY, wellW, wellH, 20, 20, 20, 20)) {
      ctx.fillStyle = "#f8f0df";
      ctx.fillRect(wellX, wellY, wellW, wellH);
    }

    const seg1 = renderer.getUiImage("/api/asset/ui/IMAGE_UI_ALMANAC_ALMANAC_STAT_SEGMENT_FRAME_1.png");
    const seg2 = renderer.getUiImage("/api/asset/ui/IMAGE_UI_ALMANAC_ALMANAC_STAT_SEGMENT_FRAME_2.png");
    for (let i = 0; i < Math.min(5, rules.length); i++) {
      const r = rules[i];
      const ry = wellY + 14 + i * 46;
      drawPvzNineSlice(ctx, i % 2 === 0 ? seg1 : seg2, wellX + 14, ry, wellW - 28, 40, 16, 16, 16, 16);

      const ic = renderer.getUiImage(`/api/asset/ui/${r.icon}.png`);
      if (ic && ic._loadedOk) {
        ctx.drawImage(ic, wellX + 24, ry + 2, 36, 36);
      }
      ctx.fillStyle = "#3b2816";
      ctx.font = '700 15px "BrianneTod", system-ui, sans-serif';
      ctx.textAlign = "left";
      ctx.fillText(r.label, wellX + 68, ry + 26);
    }

    drawPvzStoneButton(ctx, renderer, mx + mw * 0.5 - 104, my + mh - 78, 208, 56, "CONTINUE", {
      variant: "purple",
      fontSize: 21,
    });
    ctx.restore();
  }

  _drawCenterBanners(ctx, renderer) {
    const board = this.board;

    if (board.readyTimer > 0) {
      const label =
        board.readyTimer > 1.15
          ? "READY..."
          : board.readyTimer > 0.55
            ? "SET..."
            : "PLANT!";
      drawOutlinedPvzText(ctx, label, 730, 388, {
        font: '700 68px "HouseOfTerror", "BrianneTod", system-ui, sans-serif',
        fill: "#ef4444",
        stroke: "#fef9c3",
        lineWidth: 6,
        align: "center",
      });
    } else if (board.hugeWaveBannerTimer > 0) {
      drawOutlinedPvzText(
        ctx,
        board.hugeWaveBannerText || "A HUGE WAVE OF ZOMBIES IS APPROACHING!",
        730,
        388,
        {
          font: '700 42px "HouseOfTerror", "BrianneTod", system-ui, sans-serif',
          fill: "#ef4444",
          stroke: "#090d16",
          lineWidth: 6,
          align: "center",
        }
      );
    }

    if (board.challengeFailedReason) {
      const dx = 393;
      const dy = 258;
      const dw = 580;
      const dh = 200;
      drawPvzDialogPanel(ctx, renderer, dx, dy, dw, dh);
      const innerImg = renderer.getUiImage("/api/asset/ui/IMAGE_UI_DIALOG_ASSET_INNER_BKGD.png");
      drawPvzNineSlice(ctx, innerImg, dx + 28, dy + 72, dw - 56, 94, 20, 20, 20, 20);
      drawOutlinedPvzText(ctx, "THE ZOMBIES ATE YOUR BRAINS!", dx + dw * 0.5, dy + 54, {
        font: '700 28px "HouseOfTerror", "BrianneTod", system-ui, sans-serif',
        fill: "#ef4444",
        stroke: "#1c120b",
        lineWidth: 4.5,
        align: "center",
      });
      ctx.fillStyle = "#5c1a12";
      ctx.font = '700 18px "BrianneTod", system-ui, sans-serif';
      ctx.textAlign = "center";
      ctx.fillText(board.challengeFailedReason, dx + dw * 0.5, dy + 126);
    } else if (board.challengeModule && board.challengeModule.victoryAchieved) {
      const dx = 413;
      const dy = 264;
      const dw = 540;
      const dh = 190;
      drawPvzDialogPanel(ctx, renderer, dx, dy, dw, dh);
      const innerImg = renderer.getUiImage("/api/asset/ui/IMAGE_UI_DIALOG_ASSET_INNER_BKGD.png");
      drawPvzNineSlice(ctx, innerImg, dx + 28, dy + 72, dw - 56, 86, 20, 20, 20, 20);
      drawOutlinedPvzText(ctx, "LEVEL COMPLETE!", dx + dw * 0.5, dy + 54, {
        font: '700 30px "BrianneTod", "HouseOfTerror", system-ui, sans-serif',
        fill: "#fef08a",
        stroke: "#1f2e12",
        lineWidth: 4.5,
        align: "center",
      });
      ctx.fillStyle = "#2b4218";
      ctx.font = '700 18px "BrianneTod", system-ui, sans-serif';
      ctx.textAlign = "center";
      ctx.fillText("All zombie waves and level objectives cleared!", dx + dw * 0.5, dy + 122);
    }
  }
}
