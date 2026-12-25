/**
 * SeedChooser.mjs
 * 100% Authentic PvZ2 / ECLISE Solstice 1.0.2 SeedChooser, PVZ2UISeedChooserPreviewDisplay,
 * and PVZ2UISeedChooserUpgradeDisplayer.
 *
 * Directly grounded in libPVZ2.so SeedChooser::Draw (0x972f70), PVZ2UISeedChooserPreviewDisplay (0x910174),
 * PVZ2UISeedChooserUpgradeDisplayer (0x912404), and PACKAGES/UI_LAYOUT.json:
 *   - Smooth horizontal slide transition when ViewBoardOrZombiesButton toggles lawn inspection
 *   - Authentic OBB 9-slice dialog frame (DIALOGBORDER + DIALOGTEXTURE + DIALOG_CENTER)
 *   - 4-column x 6-row native 1:1 119x76 SeedPacket tray on 9-slice SEEDPACKET9SLICE_BKGD + top/bottom gradients + scrollbar
 *   - Picked packets render IMAGE_UI_PACKETS_SELECTED dark recess while inspected card renders hollow IMAGE_UI_PACKETS_SELECT ring
 *   - Right PVZ2UISeedChooserPreviewDisplay on 9-sliced IMAGE_UI_CARDS_CHOOSER_CHOOSER_PLANT_CARD (sl=18, st=72, sr=18, sb=18):
 *       title in lime-green header, 276px painted CARD_PLANT_BG_<WORLD> stage + live 60FPS PopAnim + PLANT_SUN_COST_BKGD + COSTUME_INDICATOR,
 *       Solstice Tier I/II/III native emblems + GREENBUYBUTTON "SWITCH TIER" (1 -> 2 -> 3 -> 1), and cream parchment stat blocks
 */
import { buildPlantLayerFilter, resolvePreviewIdleClip } from "../anim/PopAnimRigController.mjs";
import { resolvePlantTierProfile } from "../plants/PlantTierProfile.mjs";
import {
  SeedPacket,
  TIER_TAB_SPRITES,
  drawAlmanacFuelBar,
  drawOutlinedPvzText,
  drawPvzDialogPanel,
  drawPvzNineSlice,
  drawPvzStoneButton,
  parseStatFuelSegments,
  resolveCardStageBackdropId,
  resolveStatIconSpriteId,
} from "./SeedPacket.mjs";

const WORLD_FILTERS = Object.freeze([
  { key: "all", label: "All" },
  { key: "modern", label: "Modern" },
  { key: "egypt", label: "Egypt" },
  { key: "pirate", label: "Pirate" },
  { key: "west", label: "West" },
  { key: "future", label: "Future" },
  { key: "dark", label: "Dark" },
  { key: "beach", label: "Beach" },
  { key: "iceage", label: "IceAge" },
  { key: "lostcity", label: "LostCity" },
  { key: "eighties", label: "80s" },
  { key: "dino", label: "Dino" },
  { key: "rift", label: "Rift" },
]);

export class SeedChooser {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    rttiChain: ["SeedChooser", "UIWidget", "Sexy::Widget", "Sexy::RtObject"],
  });

  constructor(board) {
    this.board = board;
    this.worldFilter = "all";
    this.scrollRowOffset = 0;
    this.gridCols = 4;
    this.visibleRows = 6;
    this.tierByPlantId = new Map();
    this.slideProgress = 0; // 0 = onscreen at x=136, 1 = slid offscreen left when viewing lawn
  }

  getPlantTier(plantId) {
    const key = String(plantId || "").toLowerCase();
    return this.tierByPlantId.get(key) || this.board.chooserTier || 1;
  }

  setPlantTier(plantId, nextTier) {
    const t = Math.max(1, Math.min(3, Number(nextTier) || 1));
    const key = String(plantId || "").toLowerCase();
    this.tierByPlantId.set(key, t);
    this.board.chooserTier = t;

    const existing = this.board.seedPackets.find((p) => String(p.id).toLowerCase() === key);
    if (existing && existing.catalogRecord) {
      const profile = resolvePlantTierProfile(existing.catalogRecord, t);
      existing.tier = profile.tier;
      existing.cost = existing.isConveyor ? 0 : profile.cost;
      existing.cooldown = profile.cooldown;
      existing.startingCooldown = profile.startingCooldown;
      existing.cooldownRem = profile.startingCooldown;
    }
  }

  cyclePlantTier(plantId) {
    const cur = this.getPlantTier(plantId);
    const next = cur >= 3 ? 1 : cur + 1;
    this.setPlantTier(plantId, next);
    return next;
  }

  getFilteredPool() {
    const pool = this.board.seedBankModule.chooserPool || [];
    if (this.worldFilter === "all") return pool;
    return pool.filter((p) => {
      const w = String(p.homeWorld || p.almanacBackdrop || "").toLowerCase();
      if (this.worldFilter === "west") return w.includes("west") || w.includes("cowboy");
      if (this.worldFilter === "rift") return w.includes("rift") || w.includes("warp");
      return w.includes(this.worldFilter);
    });
  }

  stepFlyingCards(dt) {
    const targetSlide = this.board.chooserViewingLawn ? 1 : 0;
    const speed = 5.5;
    if (this.slideProgress < targetSlide) {
      this.slideProgress = Math.min(targetSlide, this.slideProgress + dt * speed);
    } else if (this.slideProgress > targetSlide) {
      this.slideProgress = Math.max(targetSlide, this.slideProgress - dt * speed);
    }

    const list = this.board.flyingChooserCards;
    for (let i = list.length - 1; i >= 0; i--) {
      const fc = list[i];
      fc.elapsed += dt;
      if (fc.elapsed >= fc.duration) {
        list.splice(i, 1);
      }
    }
  }

  handleWheel(deltaY) {
    const pool = this.getFilteredPool();
    const totalRows = Math.max(1, Math.ceil(pool.length / this.gridCols));
    const maxRowOffset = Math.max(0, totalRows - this.visibleRows);
    const step = deltaY > 0 ? 1 : -1;
    this.scrollRowOffset = Math.max(0, Math.min(maxRowOffset, this.scrollRowOffset + step));
  }

  _currentPanelX() {
    const u = this.slideProgress;
    const ease = u < 0.5 ? 2 * u * u : 1 - Math.pow(-2 * u + 2, 2) / 2;
    return Math.round(136 - ease * 1040);
  }

  render(ctx, renderer) {
    const board = this.board;
    if (this.slideProgress >= 0.995 && board.chooserViewingLawn) {
      return;
    }

    const panelX = this._currentPanelX();
    const panelY = 76;
    const panelW = 876;
    const panelH = 598;

    ctx.save();

    // 1. Authentic OBB 9-Slice Dialog Frame (DIALOGBORDER + DIALOGTEXTURE + DIALOG_CENTER)
    drawPvzDialogPanel(ctx, renderer, panelX, panelY, panelW, panelH);

    // 2. World Filter Strip along top of Chooser inner parchment
    const filterY = panelY + 18;
    let fx = panelX + 22;
    const seg1 = renderer.getUiImage("/api/asset/ui/IMAGE_UI_ALMANAC_ALMANAC_STAT_SEGMENT_FRAME_1.png");
    const seg2 = renderer.getUiImage("/api/asset/ui/IMAGE_UI_ALMANAC_ALMANAC_STAT_SEGMENT_FRAME_2.png");
    for (const wf of WORLD_FILTERS) {
      const pillW = 61;
      const active = this.worldFilter === wf.key;
      if (active) {
        drawPvzStoneButton(ctx, renderer, fx, filterY - 1, pillW, 28, wf.label, {
          variant: "purple",
          fontSize: 12,
        });
      } else {
        if (!drawPvzNineSlice(ctx, seg2, fx, filterY, pillW, 26, 12, 12, 12, 12)) {
          ctx.fillStyle = "#cfc6a9";
          ctx.fillRect(fx, filterY, pillW, 26);
        }
        ctx.fillStyle = "#3f311f";
        ctx.font = '700 11.5px "BrianneTod", system-ui, sans-serif';
        ctx.textAlign = "center";
        ctx.fillText(wf.label, fx + pillW * 0.5, filterY + 17);
      }
      fx += pillW + 3;
    }

    // 3. Left Recessed Packet Grid Well (9-slice IMAGE_UI_CHOOSER_SEEDPACKET9SLICE_BKGD)
    const wellX = panelX + 22;
    const wellY = panelY + 50;
    const wellW = 524;
    const wellH = 526;
    const wellImg = renderer.getUiImage("/api/asset/ui/IMAGE_UI_CHOOSER_SEEDPACKET9SLICE_BKGD.png");
    if (!drawPvzNineSlice(ctx, wellImg, wellX, wellY, wellW, wellH, 12, 12, 12, 12)) {
      ctx.fillStyle = "#32323b";
      ctx.fillRect(wellX, wellY, wellW, wellH);
    }

    // 4-column x 6-row Grid of 100% Native 1:1 119x76 SeedPackets
    const gridX = wellX + 10;
    const gridY = wellY + 12;
    const cellStepX = 124;
    const cellStepY = 84;

    const filtered = this.getFilteredPool();
    const totalRows = Math.max(1, Math.ceil(filtered.length / this.gridCols));
    const maxRowOff = Math.max(0, totalRows - this.visibleRows);
    if (this.scrollRowOffset > maxRowOff) this.scrollRowOffset = maxRowOff;

    const startIndex = this.scrollRowOffset * this.gridCols;
    const visibleSlice = filtered.slice(startIndex, startIndex + this.gridCols * this.visibleRows);

    for (let i = 0; i < visibleSlice.length; i++) {
      const rec = visibleSlice[i];
      const c = i % this.gridCols;
      const r = Math.floor(i / this.gridCols);
      const px = gridX + c * cellStepX;
      const py = gridY + r * cellStepY;
      const tier = this.getPlantTier(rec.id);
      const profile = resolvePlantTierProfile(rec, tier);
      const alreadyPicked = board.seedPackets.some((p) => p.id === rec.id);
      const isInspected = String(board.chooserInspectedId || "").toLowerCase() === String(rec.id).toLowerCase();

      SeedPacket.drawPacket(ctx, renderer, board, rec, px, py, {
        scale: 1.0,
        tier,
        cost: profile.cost,
        canAfford: true,
        isPickedInChooser: alreadyPicked,
        isSelected: isInspected,
      });
    }

    // Authentic Top/Bottom Chooser Scroll Gradients
    if (this.scrollRowOffset > 0) {
      const gradTop = renderer.getUiImage("/api/asset/ui/IMAGE_UI_CHOOSER_SEED_CHOOSER_GRADIENT_TOP.png");
      if (gradTop && gradTop._loadedOk) {
        ctx.drawImage(gradTop, wellX + 6, wellY + 4, wellW - 28, 22);
      }
    }
    if (this.scrollRowOffset < maxRowOff) {
      const gradBot = renderer.getUiImage("/api/asset/ui/IMAGE_UI_CHOOSER_SEED_CHOOSER_GRADIENT_BOTTOM.png");
      if (gradBot && gradBot._loadedOk) {
        ctx.drawImage(gradBot, wellX + 6, wellY + wellH - 26, wellW - 28, 22);
      }
    }

    // Authentic Scrollbar Track + Slider
    const trackX = wellX + wellW - 18;
    const trackY = wellY + 14;
    const trackH = wellH - 28;
    const trackImg = renderer.getUiImage("/api/asset/ui/IMAGE_UI_DIALOG_ASSET_SCROLLBAR.png");
    const sliderImg = renderer.getUiImage("/api/asset/ui/IMAGE_UI_CARDS_SCROLL_SLIDER.png");
    if (trackImg && trackImg._loadedOk) {
      ctx.drawImage(trackImg, trackX + 5, trackY, 6, trackH);
    }
    if (totalRows > this.visibleRows) {
      const thumbH = 54;
      const thumbY = trackY + (this.scrollRowOffset / Math.max(1, maxRowOff)) * (trackH - thumbH);
      if (sliderImg && sliderImg._loadedOk) {
        ctx.drawImage(sliderImg, trackX - 1, thumbY, 18, thumbH);
      }
    }

    // 4. Right PVZ2UISeedChooserPreviewDisplay on 9-sliced CHOOSER_PLANT_CARD
    this._drawPreviewCard(ctx, renderer, panelX + 554, panelY + 48, 300, 528, seg1, seg2);

    // 5. Flying SeedPacket trajectories between Chooser and Left SeedBank
    for (const fc of board.flyingChooserCards) {
      const u = Math.min(1, fc.elapsed / Math.max(0.05, fc.duration));
      const ease = 1 - Math.pow(1 - u, 3);
      const fxPos = fc.fromX + (fc.toX - fc.fromX) * ease;
      const fyPos = fc.fromY + (fc.toY - fc.fromY) * ease - Math.sin(u * Math.PI) * 26;
      SeedPacket.drawPacket(ctx, renderer, board, fc.record, fxPos, fyPos, {
        scale: 0.96,
        tier: fc.tier,
        cost: fc.cost,
      });
    }

    ctx.restore();
  }

  _drawPreviewCard(ctx, renderer, x, y, w, h, seg1, seg2) {
    const board = this.board;
    const rec =
      board.findPlantCatalogRecord(board.chooserInspectedId || "peashooter") ||
      board.seedBankModule.chooserPool[0];
    if (!rec) return;

    const activeTier = this.getPlantTier(rec.id);
    const profile = resolvePlantTierProfile(rec, activeTier);

    ctx.save();

    // 1. 9-slice IMAGE_UI_CARDS_CHOOSER_CHOOSER_PLANT_CARD (51x203, header 0..68, cream body 69..185)
    const cardImg = renderer.getUiImage("/api/asset/ui/IMAGE_UI_CARDS_CHOOSER_CHOOSER_PLANT_CARD.png");
    if (!drawPvzNineSlice(ctx, cardImg, x, y, w, h, 18, 72, 18, 18)) {
      ctx.fillStyle = "#f2ebcf";
      ctx.fillRect(x, y, w, h);
    }

    // Plant Name centered in the lime-green card header collar
    drawOutlinedPvzText(ctx, rec.name || rec.id, x + w * 0.5, y + 41, {
      font: '700 22px "BrianneTod", system-ui, sans-serif',
      fill: "#ffffff",
      stroke: "#1c380e",
      lineWidth: 4,
      align: "center",
    });

    // 2. Painted World Stage Backdrop (276px native width: IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_<WORLD>)
    const stageX = x + 12;
    const stageY = y + 66;
    const stageW = 276;
    const stageH = 206;

    ctx.save();
    ctx.beginPath();
    ctx.roundRect(stageX, stageY, stageW, stageH, 8);
    ctx.clip();

    const bgId = resolveCardStageBackdropId(rec);
    const stageBg = renderer.getUiImage(`/api/asset/ui/${bgId}.png`);
    if (stageBg && stageBg._loadedOk) {
      // Crop vertically from bottom of 276x273 stage so ground plane aligns 1:1
      const sh = stageBg.naturalHeight || 273;
      const sy = Math.max(0, sh - stageH);
      ctx.drawImage(stageBg, 0, sy, 276, Math.min(sh, stageH), stageX, stageY, stageW, stageH);
    } else {
      ctx.fillStyle = "#76a94b";
      ctx.fillRect(stageX, stageY, stageW, stageH);
    }

    ctx.restore();

    const stageBorder = renderer.getUiImage("/api/asset/ui/IMAGE_UI_CARDS_BACKGROUNDS_BORDER.png");
    drawPvzNineSlice(ctx, stageBorder, stageX, stageY, stageW, stageH, 5, 5, 5, 5);

    // Top-left Sun Cost plate on stage (IMAGE_UI_CARDS_PLANT_SUN_COST_BKGD + IMAGE_UI_HUD_INGAME_SUN)
    const costPlate = renderer.getUiImage("/api/asset/ui/IMAGE_UI_CARDS_PLANT_SUN_COST_BKGD.png");
    const sunMini = renderer.getUiImage("/api/asset/ui/IMAGE_UI_HUD_INGAME_SUN.png");
    if (costPlate && costPlate._loadedOk) {
      ctx.drawImage(costPlate, stageX + 6, stageY + 6, 94, 40);
    }
    if (sunMini && sunMini._loadedOk) {
      ctx.drawImage(sunMini, stageX + 8, stageY + 7, 34, 34);
    }
    drawOutlinedPvzText(ctx, String(profile.cost), stageX + 68, stageY + 33, {
      font: '700 20px "BrianneTod", system-ui, sans-serif',
      fill: "#ffffff",
      stroke: "#1c2b08",
      lineWidth: 3.4,
      align: "center",
    });

    // Top-right Costume Indicator button on stage (IMAGE_UI_COSTUME_INDICATOR)
    const costumes = board.getPlantCostumeOptions(rec.id);
    if (costumes.length > 0) {
      const cosImg = renderer.getUiImage("/api/asset/ui/IMAGE_UI_COSTUME_INDICATOR.png");
      if (cosImg && cosImg._loadedOk) {
        ctx.drawImage(cosImg, stageX + stageW - 46, stageY + 6, 40, 39);
      }
    }

    // Live 60FPS Core-Body Calibrated PopAnim Rig + Costume on topmost layer (clipped only at stage floor)
    const pamDoc = board._getPam("plant", rec.id);
    if (pamDoc && board._isPamAtlasReady(pamDoc)) {
      let clipName = resolvePreviewIdleClip(pamDoc, rec);
      if (rec.id === "sunshroom") {
        clipName = `idle_stage${profile.sunshroomMaxStage}`;
      }
      const filterFn = buildPlantLayerFilter(
        { equippedCostume: board.getEquippedPlantCostume(rec.id), tier: activeTier },
        pamDoc
      );
      ctx.save();
      ctx.beginPath();
      ctx.rect(stageX - 44, -64, stageW + 88, stageY + stageH + 64);
      ctx.clip();
      const prevOff = board._renderOffsetX;
      board._renderOffsetX = 0;
      board._drawPamRig(
        ctx,
        pamDoc,
        clipName,
        board.time,
        stageX + stageW * 0.5,
        stageY + stageH * 0.78,
        0.96,
        1.0,
        filterFn,
        1.0,
        rec.artCenter ? [rec.artCenter.x * 2, rec.artCenter.y * 2] : null,
        0,
        null,
        { _forceLoopClip: true }
      );
      board._renderOffsetX = prevOff;
      ctx.restore();
    }

    // 3. Solstice Tier I / II / III Emblems + GREENBUYBUTTON "SWITCH TIER"
    const tierY = stageY + stageH + 8;
    for (let t = 1; t <= 3; t++) {
      const tx = x + 14 + (t - 1) * 44;
      const isCur = activeTier === t;
      drawPvzNineSlice(ctx, isCur ? seg1 : seg2, tx, tierY, 40, 38, 12, 12, 12, 12);
      if (isCur) {
        ctx.strokeStyle = "#65a30d";
        ctx.lineWidth = 2.2;
        ctx.strokeRect(tx + 1, tierY + 1, 38, 36);
      }
      const tabImg = renderer.getUiImage(`/api/asset/ui/${TIER_TAB_SPRITES[t]}.png`);
      if (tabImg && tabImg._loadedOk) {
        ctx.drawImage(tabImg, tx + 3, tierY + 2, 34, 34);
      }
    }

    drawPvzStoneButton(ctx, renderer, x + 150, tierY, 136, 38, "SWITCH TIER", {
      variant: "buy",
      fontSize: 15,
    });

    // 4. 2x2 Cream Parchment Stat Blocks (ALMANAC_STAT_SEGMENT_FRAME_1 / 2)
    const statsY = tierY + 46;
    const rawEntries = Array.isArray(rec.almanacEntries) ? rec.almanacEntries : [];
    const statCells = [
      {
        icon: "IMAGE_UI_ALMANAC_PLANTS_RECHARGE_ICON",
        label: "RECHARGE",
        val: `${profile.cooldown}s`,
        fuel: 0,
      },
      {
        icon: "IMAGE_UI_ALMANAC_PLANTS_TOUGHNESS_ICON",
        label: "TOUGHNESS",
        val: `${profile.hp}`,
        fuel: parseStatFuelSegments(rawEntries.find((e) => /armor|tough/i.test(e.type || e.name))?.rawValue),
      },
      {
        icon:
          rec.id === "sunshroom" || rec.id.includes("sunflower")
            ? "IMAGE_UI_ALMANAC_ALMANAC_STAT_ICON_SUNPRODUCTION"
            : "IMAGE_UI_ALMANAC_PLANTS_DAMAGE_ICON",
        label: rec.id === "sunshroom" ? "SUN OUTPUT" : "DAMAGE",
        val:
          rec.id === "sunshroom"
            ? activeTier === 1
              ? "25→50"
              : activeTier === 2
                ? "25→75"
                : "25 fast"
            : profile.actionDamage > 0
              ? `${profile.actionDamage}`
              : "Special",
        fuel: parseStatFuelSegments(rawEntries.find((e) => /damage/i.test(e.type || e.name))?.rawValue),
      },
      {
        icon: resolveStatIconSpriteId(rawEntries[2]?.type || "plantfood", rawEntries[2]?.name || "plantfood"),
        label: "START / PF",
        val: `Init ${profile.startingCooldown}s`,
        fuel: 0,
      },
    ];

    for (let i = 0; i < 4; i++) {
      const col = i % 2;
      const row = Math.floor(i / 2);
      const cx = x + 13 + col * 140;
      const cy = statsY + row * 71;
      const cw = 134;
      const ch = 65;

      drawPvzNineSlice(ctx, (col + row) % 2 === 0 ? seg1 : seg2, cx, cy, cw, ch, 16, 16, 16, 16);
      const ic = renderer.getUiImage(`/api/asset/ui/${statCells[i].icon}.png`);
      if (ic && ic._loadedOk) {
        ctx.drawImage(ic, cx + 6, cy + 12, 36, 36);
      }

      ctx.fillStyle = "#5c482c";
      ctx.font = '700 10px "BrianneTod", system-ui, sans-serif';
      ctx.textAlign = "left";
      ctx.fillText(statCells[i].label, cx + 45, cy + 21);

      ctx.fillStyle = "#9a2c12";
      ctx.font = '700 15px "BrianneTod", system-ui, sans-serif';
      ctx.fillText(statCells[i].val, cx + 45, cy + 40);

      if (statCells[i].fuel > 0) {
        drawAlmanacFuelBar(ctx, renderer, cx + 45, cy + 47, statCells[i].fuel, false, 0.78);
      }
    }

    // 5. Pick / Remove Carved Stone Action Button
    const isPicked = board.seedPackets.some((p) => p.id === rec.id);
    drawPvzStoneButton(
      ctx,
      renderer,
      x + 20,
      y + 475,
      260,
      42,
      isPicked ? "REMOVE FROM SLOTS" : "SELECT PLANT",
      {
        variant: isPicked ? "brown" : "purple",
        fontSize: 16,
      }
    );

    ctx.restore();
  }

  handleClick(pt) {
    const board = this.board;
    if (board.chooserViewingLawn) {
      if (pt.x >= 1106 && pt.x <= 1352 && pt.y >= 694 && pt.y <= 752) {
        board.chooserViewingLawn = false;
        board.cameraTargetX = board.introChooserCamX ?? 364;
        board._playSfx("Play_UI_Game_SeedChooser_Arrive");
        return true;
      }
      return false;
    }

    const panelX = this._currentPanelX();
    const panelY = 76;

    // 1. Click Left SeedBank tray slot to remove picked plant
    if (pt.x >= 8 && pt.x <= 130 && pt.y >= 76) {
      const totalSlots = Math.max(board.maxSeedSlots || 8, board.seedPackets.length);
      const stepY = totalSlots <= 8 ? 74 : Math.floor(608 / totalSlots);
      const idx = Math.floor((pt.y - 76) / stepY);
      const pkt = board.seedPackets[idx];
      if (pkt && board.seedBankModule.removeSeedPacketAt(idx)) {
        board.flyingChooserCards.push({
          record: pkt.catalogRecord,
          tier: pkt.tier,
          cost: pkt.cost,
          fromX: 10,
          fromY: 76 + idx * stepY,
          toX: panelX + 200,
          toY: panelY + 220,
          elapsed: 0,
          duration: 0.24,
        });
        board._playSfx("Play_SeedLift_Remove");
      }
      return true;
    }

    // 2. World Filter Strip
    const filterY = panelY + 18;
    if (pt.y >= filterY - 2 && pt.y <= filterY + 28) {
      let fx = panelX + 22;
      for (const wf of WORLD_FILTERS) {
        if (pt.x >= fx && pt.x <= fx + 61) {
          this.worldFilter = wf.key;
          this.scrollRowOffset = 0;
          board._playSfx("Play_UI_Button_Click_Release");
          return true;
        }
        fx += 64;
      }
    }

    // 3. Right Preview Card interactions (Costume Indicator, Tier I/II/III emblems, Switch Tier, Select/Remove)
    const cardX = panelX + 554;
    const cardY = panelY + 48;
    const stageX = cardX + 12;
    const stageY = cardY + 66;
    const stageW = 276;
    const stageH = 206;

    // Costume button on top-right of painted stage
    if (
      pt.x >= stageX + stageW - 50 &&
      pt.x <= stageX + stageW &&
      pt.y >= stageY &&
      pt.y <= stageY + 48
    ) {
      board.cyclePlantCostume(board.chooserInspectedId || "peashooter");
      board._playSfx("Play_UI_Button_Click_Release");
      return true;
    }

    // Tier emblems & Switch Tier button
    const tierY = stageY + stageH + 8;
    if (pt.y >= tierY && pt.y <= tierY + 40) {
      for (let t = 1; t <= 3; t++) {
        const tx = cardX + 14 + (t - 1) * 44;
        if (pt.x >= tx && pt.x <= tx + 40) {
          this.setPlantTier(board.chooserInspectedId || "peashooter", t);
          board._playSfx("Play_UI_Button_Click_Release");
          return true;
        }
      }
      if (pt.x >= cardX + 150 && pt.x <= cardX + 286) {
        this.cyclePlantTier(board.chooserInspectedId || "peashooter");
        board._playSfx("Play_UI_Button_Click_Release");
        return true;
      }
    }

    // Bottom Select / Remove button
    if (pt.x >= cardX + 20 && pt.x <= cardX + 280 && pt.y >= cardY + 475 && pt.y <= cardY + 517) {
      this._togglePlantSelection(board.chooserInspectedId || "peashooter", cardX + 20, cardY + 475);
      return true;
    }

    // 4. Left 4x6 Packet Grid clicks
    const wellX = panelX + 22;
    const wellY = panelY + 50;
    const gridX = wellX + 10;
    const gridY = wellY + 12;
    const relX = pt.x - gridX;
    const relY = pt.y - gridY;
    if (relX >= 0 && relY >= 0 && relX < this.gridCols * 124 && relY < this.visibleRows * 84) {
      const c = Math.floor(relX / 124);
      const r = Math.floor(relY / 84);
      const filtered = this.getFilteredPool();
      const idx = this.scrollRowOffset * this.gridCols + r * this.gridCols + c;
      const rec = filtered[idx];
      if (rec) {
        board.chooserInspectedId = rec.id;
        this._togglePlantSelection(rec.id, gridX + c * 124, gridY + r * 84);
        return true;
      }
    }

    return false;
  }

  _togglePlantSelection(plantId, cardScreenX, cardScreenY) {
    const board = this.board;
    const totalSlots = Math.max(board.maxSeedSlots || 8, board.seedPackets.length);
    const stepY = totalSlots <= 8 ? 74 : Math.floor(608 / totalSlots);
    const existingIdx = board.seedPackets.findIndex((p) => p.id === plantId);

    if (existingIdx >= 0) {
      const removed = board.seedPackets[existingIdx];
      if (board.seedBankModule.removeSeedPacketAt(existingIdx)) {
        board.flyingChooserCards.push({
          record: removed.catalogRecord,
          tier: removed.tier,
          cost: removed.cost,
          fromX: 10,
          fromY: 76 + existingIdx * stepY,
          toX: cardScreenX,
          toY: cardScreenY,
          elapsed: 0,
          duration: 0.22,
        });
        board._playSfx("Play_SeedLift_Remove");
      }
      return;
    }

    const tier = this.getPlantTier(plantId);
    const slotIdx = board.seedPackets.length;
    if (board.seedBankModule.addSeedPacket(plantId, tier)) {
      const added = board.seedPackets[board.seedPackets.length - 1];
      board.flyingChooserCards.push({
        record: added.catalogRecord,
        tier: added.tier,
        cost: added.cost,
        fromX: cardScreenX,
        fromY: cardScreenY,
        toX: 10,
        toY: 76 + slotIdx * stepY,
        elapsed: 0,
        duration: 0.22,
      });
      board._playSfx("Play_SeedLift");
    } else {
      board._playSfx("Play_Buzzer");
    }
  }
}
