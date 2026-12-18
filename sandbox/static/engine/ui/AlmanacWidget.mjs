/**
 * AlmanacWidget.mjs
 * 100% Authentic PvZ2 / ECLISE Solstice 1.0.2 Suburban Almanac (Plants & Zombies).
 *
 * Directly grounded in libPVZ2.so AlmanacWidget::Draw (0x833318), AlmanacObjectChooser (0x82d424),
 * PVZ2UIAlmanacObjectDisplayer (0x911c2c), PVZ2UIAlmanacInfoDisplayer (0x9183b4),
 * PVZ2UIAlmanacStatBlock (0x914ea4), PACKAGES/PLANTALMANACDATA.json, and PACKAGES/LAWNSTRINGS-EN-US.json:
 *   - Top Ribbon Tabs: IMAGE_UI_ALMANAC_TABS_{PLANTS,ZOMBIES}_ACTIVE/_DOWN + IMAGE_UI_STORE_TABICONS_{PLANTS,ZOMBIES} + CLOSE_TAB
 *   - Column 1 (AlmanacObjectChooser): 9-slice SEEDPACKET9SLICE_BKGD with 4-col native 119x76 SeedPackets + 124x80
 *       IMAGE_UI_ALMANAC_PLANT-SELECT-PKT golden brackets (or 4-col 112x157 PACKETS_ZOMBIES_READY + 92x137 zombie cards + PACKETS_ZOMBIES_SELECTED)
 *   - Column 2 (PVZ2UIAlmanacObjectDisplayer): 9-slice IMAGE_UI_CARDS_ALMANAC_{PLANT,ZOMBIE}_CARD (sl=28, st=152, sr=28, sb=22),
 *       native 276x273 painted CARD_PLANT_BG_<WORLD> stage + live 60FPS calibrated PopAnim + Costume toggle + Clip selector + Tier I/II/III switcher
 *   - Column 3 (PVZ2UIAlmanacInfoDisplayer): 9-slice ALMANAC_STAT_BACKGROUND with 2x3 alternating ALMANAC_STAT_SEGMENT_FRAME_1/2 +
 *       42x42 OBB stat icons + 5-segment FUELBAR + cream INNER_BKGD lore well rendering formatted {KEYWORD}/{STAT}, Plant Food box, and italic {FLAVOR}
 */
import {
  buildPlantLayerFilter,
  buildZombieLayerFilter,
  firstExistingClip,
  resolvePreviewIdleClip,
} from "../anim/PopAnimRigController.mjs";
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

const ALMANAC_WORLDS = Object.freeze([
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

function parsePvzRichText(rawText) {
  const src = String(rawText || "").replace(/\r\n/g, "\n");
  let flavor = "";
  const bodyWithoutFlavor = src.replace(/\{FLAVOR\}([\s\S]*?)(\{\/[^}]*\}|$)/gi, (_m, inner) => {
    flavor = String(inner || "")
      .replace(/\{[^}]+\}|\[[^\]]+\]/g, "")
      .trim();
    return "";
  });

  const cleanBody = bodyWithoutFlavor
    .replace(/\{KEYWORD\}|\{STAT\}|\{\/[^}]*\}|\[[^\]]+\]/g, "")
    .replace(/\n{3,}/g, "\n\n")
    .trim();

  return { body: cleanBody, flavor };
}

function cleanPlainPvzText(rawText) {
  return String(rawText || "")
    .replace(/\{[^}]+\}|\[[^\]]+\]/g, "")
    .replace(/\r\n/g, "\n")
    .trim();
}

export class AlmanacWidget {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    rttiChain: ["AlmanacWidget", "UIWidget", "Sexy::Widget", "Sexy::RtObject"],
  });

  constructor(board) {
    this.board = board;
    this.worldFilter = "all";
    this.scrollRowOffset = 0;
    this.inspectedTier = 1;
    this.previewClipMode = "idle"; // "idle" | "action" | "special"
  }

  getCatalogList() {
    const board = this.board;
    const isZombie = board.almanacCategory === "zombies";
    const rawList = isZombie
      ? (board.catalog.zombies || []).filter(
          (z) => z && z.id && !z.hideInViewers && !/_template|dummy/i.test(z.id)
        )
      : board.seedBankModule.chooserPool.length > 0
        ? board.seedBankModule.chooserPool
        : (board.catalog.plants || []).filter((p) => p && p.id && !p.hideInViewers);

    if (this.worldFilter === "all") return rawList;
    return rawList.filter((item) => {
      const w = String(item.homeWorld || item.almanacBackdrop || "").toLowerCase();
      if (this.worldFilter === "west") return w.includes("west") || w.includes("cowboy");
      if (this.worldFilter === "rift") return w.includes("rift") || w.includes("warp");
      return w.includes(this.worldFilter);
    });
  }

  handleWheel(deltaY) {
    const isZombie = this.board.almanacCategory === "zombies";
    const cols = 4;
    const visRows = isZombie ? 4 : 7;
    const list = this.getCatalogList();
    const totalRows = Math.max(1, Math.ceil(list.length / cols));
    const maxRow = Math.max(0, totalRows - visRows);
    this.scrollRowOffset = Math.max(0, Math.min(maxRow, this.scrollRowOffset + (deltaY > 0 ? 1 : -1)));
  }

  render(ctx, renderer) {
    const board = this.board;
    const isZombie = board.almanacCategory === "zombies";

    ctx.save();

    // 1. Warm Stone Top Header Bar + Authentic PvZ2 Almanac Ribbon Tabs & Close Tab
    const texImg = renderer.getUiImage("/api/asset/ui/IMAGE_UI_DIALOG_ASSET_DIALOGTEXTURE.png");
    ctx.fillStyle = "#5c5446";
    ctx.fillRect(0, 0, 1366, 78);
    if (texImg && texImg._loadedOk) {
      ctx.save();
      ctx.globalAlpha = 0.25;
      for (let tx = 0; tx < 1366; tx += 170) {
        ctx.drawImage(texImg, tx, 0, 170, 78);
      }
      ctx.restore();
    }

    // Main Almanac Dialog Panel (6, 72, 1354, 690)
    drawPvzDialogPanel(ctx, renderer, 6, 72, 1354, 690);

    // Top Ribbon Tabs drawn overlapping top border just like PvZ2 AlmanacWidget!
    const plantsRibbon = renderer.getUiImage(
      `/api/asset/ui/${!isZombie ? "IMAGE_UI_ALMANAC_TABS_PLANTS_ACTIVE" : "IMAGE_UI_ALMANAC_TABS_PLANTS_DOWN"}.png`
    );
    const plantsIcon = renderer.getUiImage("/api/asset/ui/IMAGE_UI_STORE_TABICONS_PLANTS.png");
    const zombiesRibbon = renderer.getUiImage(
      `/api/asset/ui/${isZombie ? "IMAGE_UI_ALMANAC_TABS_ZOMBIES_ACTIVE" : "IMAGE_UI_ALMANAC_TABS_ZOMBIES_DOWN"}.png`
    );
    const zombiesIcon = renderer.getUiImage("/api/asset/ui/IMAGE_UI_STORE_TABICONS_ZOMBIES.png");
    const closeTabImg = renderer.getUiImage("/api/asset/ui/IMAGE_UI_ALMANAC_TABS_CLOSE_TAB.png");

    if (plantsRibbon && plantsRibbon._loadedOk) {
      ctx.drawImage(plantsRibbon, 28, 0, 80, !isZombie ? 92 : 74);
    }
    if (plantsIcon && plantsIcon._loadedOk) {
      ctx.drawImage(plantsIcon, 41, !isZombie ? 12 : 8, 54, 54);
    }

    if (zombiesRibbon && zombiesRibbon._loadedOk) {
      ctx.drawImage(zombiesRibbon, 118, 0, 80, isZombie ? 92 : 74);
    }
    if (zombiesIcon && zombiesIcon._loadedOk) {
      ctx.drawImage(zombiesIcon, 131, isZombie ? 12 : 8, 54, 54);
    }

    // World Filter Strip in Top Header
    const seg2 = renderer.getUiImage("/api/asset/ui/IMAGE_UI_ALMANAC_ALMANAC_STAT_SEGMENT_FRAME_2.png");
    let fx = 216;
    for (const wf of ALMANAC_WORLDS) {
      const pw = 76;
      const active = this.worldFilter === wf.key;
      if (active) {
        drawPvzStoneButton(ctx, renderer, fx, 21, pw, 32, wf.label, {
          variant: "purple",
          fontSize: 13,
        });
      } else {
        if (!drawPvzNineSlice(ctx, seg2, fx, 23, pw, 28, 12, 12, 12, 12)) {
          ctx.fillStyle = "#cfc6a9";
          ctx.fillRect(fx, 23, pw, 28);
        }
        ctx.fillStyle = "#3f311f";
        ctx.font = '700 12.5px "BrianneTod", system-ui, sans-serif';
        ctx.textAlign = "center";
        ctx.fillText(wf.label, fx + pw * 0.5, 42);
      }
      fx += pw + 5;
    }

    // Authentic Close Tab (1284, 7, 68, 62)
    if (closeTabImg && closeTabImg._loadedOk) {
      ctx.drawImage(closeTabImg, 1284, 7, 68, 62);
    } else {
      drawPvzStoneButton(ctx, renderer, 1284, 12, 68, 52, "X", { variant: "brown", fontSize: 22 });
    }

    // 2. Column 1 — Left AlmanacObjectChooser (28, 96, 534, 642)
    const wellX = 28;
    const wellY = 96;
    const wellW = 534;
    const wellH = 642;
    const wellImg = renderer.getUiImage("/api/asset/ui/IMAGE_UI_CHOOSER_SEEDPACKET9SLICE_BKGD.png");
    if (!drawPvzNineSlice(ctx, wellImg, wellX, wellY, wellW, wellH, 12, 12, 12, 12)) {
      ctx.fillStyle = "#32323b";
      ctx.fillRect(wellX, wellY, wellW, wellH);
    }

    const list = this.getCatalogList();
    if (!isZombie) {
      this._drawPlantCardGrid(ctx, renderer, list, wellX, wellY, wellW, wellH);
    } else {
      this._drawZombieCardGrid(ctx, renderer, list, wellX, wellY, wellW, wellH);
    }

    // 3. Column 2 (PVZ2UIAlmanacObjectDisplayer) & Column 3 (PVZ2UIAlmanacInfoDisplayer)
    if (!isZombie) {
      const rec =
        board.findPlantCatalogRecord(board.chooserInspectedId || "peashooter") || list[0];
      if (rec) {
        this._drawPlantObjectDisplayer(ctx, renderer, rec, 574, 94, 312, 644);
        this._drawPlantInfoDisplayer(ctx, renderer, rec, 898, 96, 438, 642);
      }
    } else {
      const rec =
        board.findZombieCatalogRecord(board.chooserInspectedId || "tutorial") || list[0];
      if (rec) {
        this._drawZombieObjectDisplayer(ctx, renderer, rec, 574, 94, 312, 644);
        this._drawZombieInfoDisplayer(ctx, renderer, rec, 898, 96, 438, 642);
      }
    }

    ctx.restore();
  }

  _drawWellScrollbar(ctx, renderer, wellX, wellY, wellW, wellH, totalRows, visRows, isZombie) {
    const trackX = wellX + wellW - 18;
    const trackY = wellY + 14;
    const trackH = wellH - 28;
    const trackId = isZombie
      ? "IMAGE_UI_CARDS_CARD_ZOMBIE_SCROLLBAR"
      : "IMAGE_UI_CARDS_CARD_PLANT_SCROLLBAR";
    const trackImg = renderer.getUiImage(`/api/asset/ui/${trackId}.png`);
    const sliderImg = renderer.getUiImage("/api/asset/ui/IMAGE_UI_CARDS_SCROLL_SLIDER.png");
    if (trackImg && trackImg._loadedOk) {
      ctx.drawImage(trackImg, trackX + 4, trackY, 8, trackH);
    }
    if (totalRows > visRows) {
      const maxOff = Math.max(1, totalRows - visRows);
      const thumbH = 56;
      const thumbY = trackY + (this.scrollRowOffset / maxOff) * (trackH - thumbH);
      if (sliderImg && sliderImg._loadedOk) {
        ctx.drawImage(sliderImg, trackX - 1, thumbY, 18, thumbH);
      }
    }
  }

  _drawPlantCardGrid(ctx, renderer, list, wellX, wellY, wellW, wellH) {
    const board = this.board;
    const cols = 4;
    const visRows = 7;
    const totalRows = Math.max(1, Math.ceil(list.length / cols));
    const maxOff = Math.max(0, totalRows - visRows);
    if (this.scrollRowOffset > maxOff) this.scrollRowOffset = maxOff;

    const startX = wellX + 10;
    const startY = wellY + 14;
    const stepX = 124;
    const stepY = 88;

    const slice = list.slice(this.scrollRowOffset * cols, (this.scrollRowOffset + visRows) * cols);
    for (let i = 0; i < slice.length; i++) {
      const rec = slice[i];
      const c = i % cols;
      const r = Math.floor(i / cols);
      const px = startX + c * stepX;
      const py = startY + r * stepY;
      const profile = resolvePlantTierProfile(rec, this.inspectedTier);
      const isSelected = String(board.chooserInspectedId || "").toLowerCase() === String(rec.id).toLowerCase();

      SeedPacket.drawPacket(ctx, renderer, board, rec, px, py, {
        scale: 1.0,
        tier: this.inspectedTier,
        cost: profile.cost,
        canAfford: true,
        isAlmanacSelected: isSelected,
      });
    }

    this._drawWellScrollbar(ctx, renderer, wellX, wellY, wellW, wellH, totalRows, visRows, false);
  }

  _getZombiePacketFrameCanvas(spriteImg, isSelectedSprite = false) {
    if (!spriteImg || !spriteImg._loadedOk) return null;
    const iw = Number(spriteImg.naturalWidth || spriteImg.width || 0);
    const ih = Number(spriteImg.naturalHeight || spriteImg.height || 0);
    if (!(iw > 16 && ih > 16)) return null;
    if (typeof document === "undefined" || typeof document.createElement !== "function") return null;
    if (!this._zombiePacketFrameCache) this._zombiePacketFrameCache = new Map();
    const key = `${spriteImg.src || (isSelectedSprite ? "sel" : "ready")}:${iw}x${ih}:${isSelectedSprite ? 1 : 0}`;
    const cached = this._zombiePacketFrameCache.get(key);
    if (cached) return cached;
    const cvs = document.createElement("canvas");
    cvs.width = iw;
    cvs.height = ih;
    const octx = cvs.getContext && cvs.getContext("2d");
    if (!octx) return null;
    octx.clearRect(0, 0, iw, ih);
    octx.drawImage(spriteImg, 0, 0, iw, ih);
    const refW = isSelectedSprite ? 110 : 112;
    const refH = isSelectedSprite ? 154 : 157;
    octx.save();
    octx.globalCompositeOperation = "destination-out";
    octx.fillStyle = "#000000";
    octx.beginPath();
    const winX = iw * (9 / refW);
    const winY = ih * (9 / refH);
    const winW = iw * (92 / refW);
    const winH = ih * (136 / refH);
    if (typeof octx.roundRect === "function") {
      octx.roundRect(winX, winY, winW, winH, Math.max(1.5, iw * (2 / refW)));
    } else {
      octx.rect(winX, winY, winW, winH);
    }
    octx.fill();
    octx.restore();
    cvs._isHollowZombiePacketFrame = true;
    this._zombiePacketFrameCache.set(key, cvs);
    return cvs;
  }

  _drawZombieCardGrid(ctx, renderer, list, wellX, wellY, wellW, wellH) {
    const board = this.board;
    const cols = 4;
    const visRows = 4;
    const totalRows = Math.max(1, Math.ceil(list.length / cols));
    const maxOff = Math.max(0, totalRows - visRows);
    if (this.scrollRowOffset > maxOff) this.scrollRowOffset = maxOff;

    const readyBg = renderer.getUiImage("/api/asset/ui/IMAGE_UI_ALMANAC_PACKETS_ZOMBIES_READY.png");
    const selFrame = renderer.getUiImage("/api/asset/ui/IMAGE_UI_ALMANAC_PACKETS_ZOMBIES_SELECTED.png");
    const readyHollow = this._getZombiePacketFrameCanvas(readyBg, false);
    const selHollow = this._getZombiePacketFrameCanvas(selFrame, true);

    const startX = wellX + 12;
    const startY = wellY + 10;
    const stepX = 124;
    const stepY = 156;
    const plateW = 106;
    const plateH = 149;

    const slice = list.slice(this.scrollRowOffset * cols, (this.scrollRowOffset + visRows) * cols);
    for (let i = 0; i < slice.length; i++) {
      const rec = slice[i];
      const c = i % cols;
      const r = Math.floor(i / cols);
      const cx = startX + c * stepX;
      const cy = startY + r * stepY;
      const isSelected = String(board.chooserInspectedId || "").toLowerCase() === String(rec.id).toLowerCase();
      const selW = plateW * (110 / 112);
      const selH = plateH * (154 / 157);

      // Layer 1: Dark packet backplate
      if (readyBg && readyBg._loadedOk) {
        ctx.drawImage(readyBg, cx, cy, plateW, plateH);
      } else {
        ctx.fillStyle = isSelected ? "#121a23" : "#2f4048";
        ctx.fillRect(cx, cy, plateW, plateH);
      }
      if (isSelected && selFrame && selFrame._loadedOk) {
        ctx.drawImage(selFrame, cx, cy, selW, selH);
      }

      // Layer 2: Clipped zombie portrait strictly inside the inner window
      const portX = cx + plateW * (9 / 112);
      const portY = cy + plateH * (9 / 157);
      const portW = plateW * (92 / 112);
      const portH = plateH * (136 / 157);

      const upperId = String(rec.id).toUpperCase();
      const upperType = String(rec.typeName || rec.id).toUpperCase();
      let portImg = renderer.getUiImage(`/api/asset/ui/IMAGE_UI_ALMANAC_PACKETS_ZOMBIES_${upperId}.png`);
      if (!portImg || !portImg._loadedOk) {
        portImg = renderer.getUiImage(`/api/asset/ui/IMAGE_UI_ALMANAC_PACKETS_ZOMBIES_${upperType}.png`);
      }
      if (!portImg || !portImg._loadedOk) {
        portImg = renderer.getUiImage(`/api/asset/zombie/${encodeURIComponent(rec.id)}.png?v=208`);
      }

      if (portImg && portImg._loadedOk) {
        ctx.save();
        ctx.beginPath();
        ctx.rect(portX - 1, portY - 1, portW + 2, portH + 2);
        ctx.clip();
        const nw = portImg.naturalWidth || portW;
        const nh = portImg.naturalHeight || portH;
        const fit = Math.min((portW + 2) / nw, (portH + 2) / nh);
        const dw = nw * fit;
        const dh = nh * fit;
        ctx.drawImage(portImg, portX + (portW - dw) * 0.5, portY + portH - dh, dw, dh);
        ctx.restore();
      } else {
        const pamDoc = board._getPam("zombie", rec.id);
        if (pamDoc && board._isPamAtlasReady(pamDoc)) {
          ctx.save();
          ctx.beginPath();
          ctx.rect(portX - 1, portY - 1, portW + 2, portH + 2);
          ctx.clip();
          const clip =
            firstExistingClip(pamDoc, ["idle", "idle1", "roll", "bull idle", "walk"]) ||
            Object.keys(pamDoc.clips)[0];
          const filterFn = buildZombieLayerFilter(null, pamDoc, { forceIntactAlmanac: true });
          const prevOff = board._renderOffsetX;
          board._renderOffsetX = 0;
          board._drawPamRig(
            ctx,
            pamDoc,
            clip,
            board.time,
            portX + portW * 0.52,
            portY + portH * 0.86,
            0.54,
            1.0,
            filterFn,
            1.0,
            rec.artCenter ? [rec.artCenter.x * 2, rec.artCenter.y * 2] : [180, 250],
            0,
            null,
            { _forceLoopClip: true }
          );
          board._renderOffsetX = prevOff;
          ctx.restore();
        }
      }

      // Layer 3: Hollow grey / selected metallic frame ON TOP of the zombie portrait
      const topFrame = (isSelected && selHollow) ? selHollow : readyHollow;
      const topW = (topFrame === selHollow && selHollow) ? selW : plateW;
      const topH = (topFrame === selHollow && selHollow) ? selH : plateH;
      if (topFrame) {
        ctx.drawImage(topFrame, cx, cy, topW, topH);
      }
      if (isSelected) {
        ctx.save();
        ctx.strokeStyle = "#fef08a";
        ctx.lineWidth = 2.2;
        ctx.beginPath();
        if (typeof ctx.roundRect === "function") ctx.roundRect(cx + 1, cy + 1, selW - 2, selH - 2, 5);
        else ctx.rect(cx + 1, cy + 1, selW - 2, selH - 2);
        ctx.stroke();
        ctx.restore();
      }
    }

    this._drawWellScrollbar(ctx, renderer, wellX, wellY, wellW, wellH, totalRows, visRows, true);
  }

  _drawPlantObjectDisplayer(ctx, renderer, rec, x, y, w, h) {
    const board = this.board;
    const t1 = resolvePlantTierProfile(rec, 1);
    const t2 = resolvePlantTierProfile(rec, 2);
    const t3 = resolvePlantTierProfile(rec, 3);
    const cur = this.inspectedTier === 3 ? t3 : this.inspectedTier === 2 ? t2 : t1;

    // 1. 9-sliced IMAGE_UI_CARDS_ALMANAC_PLANT_CARD (83x442, green collar 0..147, cream body 148..420)
    const cardImg = renderer.getUiImage("/api/asset/ui/IMAGE_UI_CARDS_ALMANAC_PLANT_CARD.png");
    if (!drawPvzNineSlice(ctx, cardImg, x, y, w, h, 28, 152, 28, 22)) {
      ctx.fillStyle = "#f2ebcf";
      ctx.fillRect(x, y, w, h);
    }

    // Plant Name in top green header collar
    drawOutlinedPvzText(ctx, rec.name || rec.id, x + w * 0.5, y + 42, {
      font: '700 24px "BrianneTod", system-ui, sans-serif',
      fill: "#ffffff",
      stroke: "#1c380e",
      lineWidth: 4,
      align: "center",
    });

    // 2. Native 1:1 276x273 Painted World Stage at Scale(51)=65px from card top (0x911c2c!)
    const stageX = x + 18;
    const stageY = y + 66;
    const stageW = 276;
    const stageH = 273;

    ctx.save();
    ctx.beginPath();
    ctx.roundRect(stageX, stageY, stageW, stageH, 8);
    ctx.clip();

    const bgId = resolveCardStageBackdropId(rec);
    const stageBg = renderer.getUiImage(`/api/asset/ui/${bgId}.png`);
    if (stageBg && stageBg._loadedOk) {
      ctx.drawImage(stageBg, stageX, stageY, stageW, stageH);
    } else {
      ctx.fillStyle = "#76a94b";
      ctx.fillRect(stageX, stageY, stageW, stageH);
    }

    ctx.restore();

    const stageBorder = renderer.getUiImage("/api/asset/ui/IMAGE_UI_CARDS_BACKGROUNDS_BORDER.png");
    drawPvzNineSlice(ctx, stageBorder, stageX, stageY, stageW, stageH, 5, 5, 5, 5);

    // Sun Cost Banner on top-left of stage
    const costPlate = renderer.getUiImage("/api/asset/ui/IMAGE_UI_CARDS_PLANT_SUN_COST_BKGD.png");
    const sunMini = renderer.getUiImage("/api/asset/ui/IMAGE_UI_HUD_INGAME_SUN.png");
    if (costPlate && costPlate._loadedOk) ctx.drawImage(costPlate, stageX + 6, stageY + 6, 102, 44);
    if (sunMini && sunMini._loadedOk) ctx.drawImage(sunMini, stageX + 8, stageY + 8, 36, 36);
    drawOutlinedPvzText(ctx, String(cur.cost), stageX + 74, stageY + 36, {
      font: '700 22px "BrianneTod", system-ui, sans-serif',
      fill: "#ffffff",
      stroke: "#1c2b08",
      lineWidth: 3.5,
      align: "center",
    });

    // Costume Indicator button on top-right of stage
    const costumes = board.getPlantCostumeOptions(rec.id);
    if (costumes.length > 0) {
      const cosImg = renderer.getUiImage("/api/asset/ui/IMAGE_UI_COSTUME_INDICATOR.png");
      if (cosImg && cosImg._loadedOk) {
        ctx.drawImage(cosImg, stageX + stageW - 48, stageY + 6, 42, 41);
      }
    }

    // Plant + Costume rig rendered on the topmost layer (clipped only at stage floor)
    const pamDoc = board._getPam("plant", rec.id);
    if (pamDoc && board._isPamAtlasReady(pamDoc)) {
      let clipName = resolvePreviewIdleClip(pamDoc, rec);
      if (this.previewClipMode === "action") {
        clipName = firstExistingClip(pamDoc, ["attack", "shooting", "bite", "size_up", "up"]) || clipName;
      } else if (this.previewClipMode === "special") {
        clipName =
          firstExistingClip(pamDoc, ["plantfood", "plantfood_loop", "plantfood_stage3", "special"]) ||
          clipName;
      } else if (rec.id === "sunshroom") {
        clipName = `idle_stage${cur.sunshroomMaxStage}`;
      }
      const filterFn = buildPlantLayerFilter(
        { equippedCostume: board.getEquippedPlantCostume(rec.id), tier: this.inspectedTier },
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
        stageY + stageH * 0.8,
        1.05,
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

    // 3. Animation Clip Selector Buttons (SM_PURPLE_BTN)
    const clipY = y + 350;
    const clips = [
      { k: "idle", lbl: "IDLE" },
      { k: "action", lbl: "ATTACK" },
      { k: "special", lbl: "PLANT FOOD" },
    ];
    for (let i = 0; i < 3; i++) {
      drawPvzStoneButton(ctx, renderer, x + 18 + i * 95, clipY, 86, 34, clips[i].lbl, {
        variant: "small",
        pressed: this.previewClipMode === clips[i].k,
        fontSize: 12,
      });
    }

    // 4. Solstice Tier I / II / III Emblems + GREENBUYBUTTON "SWITCH TIER"
    const seg1 = renderer.getUiImage("/api/asset/ui/IMAGE_UI_ALMANAC_ALMANAC_STAT_SEGMENT_FRAME_1.png");
    const seg2 = renderer.getUiImage("/api/asset/ui/IMAGE_UI_ALMANAC_ALMANAC_STAT_SEGMENT_FRAME_2.png");
    const tierY = y + 396;
    for (let t = 1; t <= 3; t++) {
      const tx = x + 18 + (t - 1) * 48;
      const isCur = this.inspectedTier === t;
      drawPvzNineSlice(ctx, isCur ? seg1 : seg2, tx, tierY, 42, 42, 12, 12, 12, 12);
      if (isCur) {
        ctx.strokeStyle = "#65a30d";
        ctx.lineWidth = 2.4;
        ctx.strokeRect(tx + 1, tierY + 1, 40, 40);
      }
      const tabImg = renderer.getUiImage(`/api/asset/ui/${TIER_TAB_SPRITES[t]}.png`);
      if (tabImg && tabImg._loadedOk) {
        ctx.drawImage(tabImg, tx + 3, tierY + 3, 36, 36);
      }
    }
    drawPvzStoneButton(ctx, renderer, x + 166, tierY + 1, 128, 40, "SWITCH TIER", {
      variant: "buy",
      fontSize: 15,
    });

    // 5. Solstice Multi-Tier Comparison Matrix on Cream Parchment Well
    const compY = y + 450;
    drawPvzNineSlice(ctx, seg1, x + 18, compY, w - 36, 146, 16, 16, 16, 16);
    ctx.fillStyle = "#5c482c";
    ctx.font = '700 12px "BrianneTod", system-ui, sans-serif';
    ctx.textAlign = "left";
    ctx.fillText("SOLSTICE TIER SCALING (T1 / T2 / T3)", x + 30, compY + 22);

    const compRows = [
      ["Sun Cost:", `${t1.cost}  /  ${t2.cost}  /  ${t3.cost}`],
      ["Recharge:", `${t1.cooldown}s  /  ${t2.cooldown}s  /  ${t3.cooldown}s`],
      ["Toughness:", `${t1.hp}  /  ${t2.hp}  /  ${t3.hp} HP`],
      [
        rec.id === "sunshroom" ? "Sun Stages:" : "Damage:",
        rec.id === "sunshroom"
          ? "25→50  /  25→75  /  25 fast"
          : `${t1.actionDamage}  /  ${t2.actionDamage}  /  ${t3.actionDamage}`,
      ],
    ];
    for (let r = 0; r < compRows.length; r++) {
      const ry = compY + 46 + r * 26;
      ctx.fillStyle = "#4a3720";
      ctx.font = '700 13px "BrianneTod", system-ui, sans-serif';
      ctx.textAlign = "left";
      ctx.fillText(compRows[r][0], x + 30, ry);
      ctx.fillStyle = "#9a2c12";
      ctx.textAlign = "right";
      ctx.fillText(compRows[r][1], x + w - 30, ry);
    }

    // Native ES6 Binary Class Indicator
    ctx.fillStyle = "#57432a";
    ctx.font = "700 11.5px Consolas, monospace";
    ctx.textAlign = "center";
    ctx.fillText(`engine/plants/${rec.plantFramework}.mjs`, x + w * 0.5, y + h - 22);
  }

  _drawPlantInfoDisplayer(ctx, renderer, rec, x, y, w, h) {
    const t1 = resolvePlantTierProfile(rec, 1);
    const t2 = resolvePlantTierProfile(rec, 2);
    const t3 = resolvePlantTierProfile(rec, 3);
    const cur = this.inspectedTier === 3 ? t3 : this.inspectedTier === 2 ? t2 : t1;

    // 1. Outer 9-slice IMAGE_UI_ALMANAC_ALMANAC_STAT_BACKGROUND (128x128, cream parchment)
    const statBg = renderer.getUiImage("/api/asset/ui/IMAGE_UI_ALMANAC_ALMANAC_STAT_BACKGROUND.png");
    if (!drawPvzNineSlice(ctx, statBg, x, y, w, h, 32, 32, 32, 32)) {
      ctx.fillStyle = "#ede5c4";
      ctx.fillRect(x, y, w, h);
    }

    // 2. Top 2x3 PVZ2UIAlmanacStatBlock Grid (alternating STAT_SEGMENT_FRAME_1 & FRAME_2)
    const seg1 = renderer.getUiImage("/api/asset/ui/IMAGE_UI_ALMANAC_ALMANAC_STAT_SEGMENT_FRAME_1.png");
    const seg2 = renderer.getUiImage("/api/asset/ui/IMAGE_UI_ALMANAC_ALMANAC_STAT_SEGMENT_FRAME_2.png");
    const rawEntries = Array.isArray(rec.almanacEntries) ? rec.almanacEntries : [];

    const cells = [
      {
        icon: "IMAGE_UI_ALMANAC_ALMANAC_STAT_ICON_SUNCOST",
        label: "SUN COST",
        value: `${cur.cost} (Init ${cur.startingCooldown}s)`,
        fuel: 0,
      },
      {
        icon: "IMAGE_UI_ALMANAC_PLANTS_RECHARGE_ICON",
        label: "RECHARGE",
        value: `${cur.cooldown}s`,
        fuel: parseStatFuelSegments(rawEntries.find((e) => /recharge/i.test(e.type || e.name))?.rawValue),
      },
      {
        icon: "IMAGE_UI_ALMANAC_PLANTS_TOUGHNESS_ICON",
        label: "TOUGHNESS",
        value: `${cur.hp} HP`,
        fuel: parseStatFuelSegments(rawEntries.find((e) => /armor|tough/i.test(e.type || e.name))?.rawValue),
      },
      {
        icon:
          rec.id === "sunshroom" || rec.id.includes("sunflower")
            ? "IMAGE_UI_ALMANAC_ALMANAC_STAT_ICON_SUNPRODUCTION"
            : "IMAGE_UI_ALMANAC_PLANTS_DAMAGE_ICON",
        label: rec.id === "sunshroom" ? "SUN PRODUCTION" : "DAMAGE",
        value:
          rec.id === "sunshroom"
            ? this.inspectedTier === 2
              ? "25 / 50 / 75"
              : this.inspectedTier === 1
                ? "25 / 50"
                : "25 Fast"
            : cur.actionDamage > 0
              ? `${cur.actionDamage} (${cur.fireCooldownMin.toFixed(2)}s)`
              : cleanPlainPvzText(rawEntries.find((e) => /damage/i.test(e.type || e.name))?.value || "Utility"),
        fuel: parseStatFuelSegments(rawEntries.find((e) => /damage/i.test(e.type || e.name))?.rawValue),
      },
    ];

    // Fill slots 5 & 6 from real PLANTALMANACDATA entries (Range / Area / Arming / Special / Plant Food)
    const extraEntries = rawEntries.filter(
      (e) => !/suncost|recharge|armor|tough|damage/i.test(`${e.type || ""} ${e.name || ""}`)
    );
    for (let k = 0; k < 2; k++) {
      const ex = extraEntries[k];
      if (ex) {
        cells.push({
          icon: resolveStatIconSpriteId(ex.type, ex.name),
          label: cleanPlainPvzText(ex.label || ex.name).toUpperCase().slice(0, 16),
          value: cleanPlainPvzText(ex.value || ex.rawValue).slice(0, 20),
          fuel: parseStatFuelSegments(ex.rawValue),
        });
      } else if (k === 0) {
        cells.push({
          icon: "IMAGE_UI_ALMANAC_ALMANAC_STAT_ICON_PLANTFOOD",
          label: "PLANT FOOD",
          value: cur.actionDamagePf > 0 ? `PF Dmg: ${cur.actionDamagePf}` : `Dur: ${cur.plantFoodDuration}s`,
          fuel: 0,
        });
      } else {
        cells.push({
          icon: "IMAGE_UI_ALMANAC_ALMANAC_STAT_ICON_SPECIAL",
          label: "WORLD",
          value: String(rec.homeWorld || "modern").toUpperCase(),
          fuel: 0,
        });
      }
    }

    for (let i = 0; i < 6; i++) {
      const col = i % 2;
      const row = Math.floor(i / 2);
      const cx = x + 14 + col * 208;
      const cy = y + 14 + row * 63;
      const cw = 202;
      const ch = 58;

      drawPvzNineSlice(ctx, (col + row) % 2 === 0 ? seg1 : seg2, cx, cy, cw, ch, 16, 16, 16, 16);
      const ic = renderer.getUiImage(`/api/asset/ui/${cells[i].icon}.png`);
      if (ic && ic._loadedOk) {
        ctx.drawImage(ic, cx + 6, cy + 9, 40, 40);
      }

      ctx.fillStyle = "#5c482c";
      ctx.font = '700 10.5px "BrianneTod", system-ui, sans-serif';
      ctx.textAlign = "left";
      ctx.fillText(cells[i].label, cx + 50, cy + 19);

      ctx.fillStyle = "#9a2c12";
      ctx.font = '700 14px "BrianneTod", system-ui, sans-serif';
      ctx.fillText(cells[i].value, cx + 50, cy + 37);

      if (cells[i].fuel > 0) {
        drawAlmanacFuelBar(ctx, renderer, cx + 50, cy + 43, cells[i].fuel, false, 0.8);
      }
    }

    // 3. Bottom Cream Parchment Lore & Plant Food Well (IMAGE_UI_DIALOG_ASSET_INNER_BKGD)
    const lx = x + 14;
    const ly = y + 208;
    const lw = w - 28;
    const lh = h - 222;
    const innerImg = renderer.getUiImage("/api/asset/ui/IMAGE_UI_DIALOG_ASSET_INNER_BKGD.png");
    if (!drawPvzNineSlice(ctx, innerImg, lx, ly, lw, lh, 20, 20, 20, 20)) {
      ctx.fillStyle = "#f8f0df";
      ctx.fillRect(lx, ly, lw, lh);
    }

    const strings = this.board.catalog.strings || {};
    const upper = String(rec.id).toUpperCase();
    const headerText = cleanPlainPvzText(
      rec.descriptionHeader || strings[`${upper}_DESCRIPTION_HEADER`] || rec.tooltip || ""
    );
    const rawDesc = rec.description || strings[`${upper}_DESCRIPTION`] || "";
    const pfDesc = cleanPlainPvzText(rec.plantFoodDescription || "");
    const { body, flavor } = parsePvzRichText(rawDesc);

    this._drawParchmentLoreContent(ctx, renderer, lx + 16, ly + 24, lw - 32, ly + lh - 14, {
      headerText,
      bodyText: body,
      pfText: pfDesc,
      flavorText: flavor,
    });
  }

  _drawZombieObjectDisplayer(ctx, renderer, rec, x, y, w, h) {
    const board = this.board;

    // 1. 9-sliced IMAGE_UI_CARDS_ALMANAC_ZOMBIE_CARD (83x442, purple collar)
    const cardImg = renderer.getUiImage("/api/asset/ui/IMAGE_UI_CARDS_ALMANAC_ZOMBIE_CARD.png");
    if (!drawPvzNineSlice(ctx, cardImg, x, y, w, h, 28, 152, 28, 22)) {
      ctx.fillStyle = "#f2ebcf";
      ctx.fillRect(x, y, w, h);
    }

    drawOutlinedPvzText(ctx, rec.name || rec.id, x + w * 0.5, y + 42, {
      font: '700 23px "BrianneTod", system-ui, sans-serif',
      fill: "#ffffff",
      stroke: "#2d1447",
      lineWidth: 4,
      align: "center",
    });

    // 2. Native 1:1 276x273 Painted World Stage
    const stageX = x + 18;
    const stageY = y + 66;
    const stageW = 276;
    const stageH = 273;

    ctx.save();
    ctx.beginPath();
    ctx.roundRect(stageX, stageY, stageW, stageH, 8);
    ctx.clip();

    const bgId = resolveCardStageBackdropId(rec);
    const stageBg = renderer.getUiImage(`/api/asset/ui/${bgId}.png`);
    if (stageBg && stageBg._loadedOk) {
      ctx.drawImage(stageBg, stageX, stageY, stageW, stageH);
    } else {
      ctx.fillStyle = "#4c546e";
      ctx.fillRect(stageX, stageY, stageW, stageH);
    }

    const pamDoc = board._getPam("zombie", rec.id);
    if (pamDoc && board._isPamAtlasReady(pamDoc)) {
      let clip =
        firstExistingClip(pamDoc, ["idle", "idle1", "roll", "bull idle", "walk"]) ||
        Object.keys(pamDoc.clips)[0];
      if (this.previewClipMode === "action") {
        clip = firstExistingClip(pamDoc, ["walk", "walk1", "fly"]) || clip;
      } else if (this.previewClipMode === "special") {
        clip = firstExistingClip(pamDoc, ["eat", "eat1", "attack", "smash_left", "power"]) || clip;
      }
      const filterFn = buildZombieLayerFilter(null, pamDoc, { forceIntactAlmanac: true });
      const rawProps = rec.obb?.props?.objdata || {};
      const almScale = Math.min(1.3, Number(rawProps.AlmanacScale || 1.0) * 0.94);
      const prevOff = board._renderOffsetX;
      board._renderOffsetX = 0;
      board._drawPamRig(
        ctx,
        pamDoc,
        clip,
        board.time,
        stageX + stageW * 0.52,
        stageY + stageH * 0.83,
        almScale,
        1.0,
        filterFn,
        1.0,
        rec.artCenter ? [rec.artCenter.x * 2, rec.artCenter.y * 2] : [180, 250],
        0,
        null,
        { _forceLoopClip: true }
      );
      board._renderOffsetX = prevOff;
    }
    ctx.restore();

    const stageBorder = renderer.getUiImage("/api/asset/ui/IMAGE_UI_CARDS_BACKGROUNDS_BORDER.png");
    drawPvzNineSlice(ctx, stageBorder, stageX, stageY, stageW, stageH, 5, 5, 5, 5);

    // 3. Animation Clip Buttons
    const clipY = y + 350;
    const clips = [
      { k: "idle", lbl: "IDLE" },
      { k: "action", lbl: "WALK" },
      { k: "special", lbl: "ATTACK" },
    ];
    for (let i = 0; i < 3; i++) {
      drawPvzStoneButton(ctx, renderer, x + 18 + i * 95, clipY, 86, 34, clips[i].lbl, {
        variant: "small",
        pressed: this.previewClipMode === clips[i].k,
        fontSize: 12,
      });
    }

    // 4. Zombie Combat Breakdown on Cream Parchment
    const seg1 = renderer.getUiImage("/api/asset/ui/IMAGE_UI_ALMANAC_ALMANAC_STAT_SEGMENT_FRAME_1.png");
    let armorHp = 0;
    const armorMap = board.catalog.armorMap || {};
    for (const ar of rec.armors || []) {
      const aid = typeof ar === "string" ? ar : ar?.id;
      const spec = aid && armorMap[aid];
      if (spec && !(spec.flags || []).includes("passdamage")) {
        armorHp += Number(spec.hp || spec.baseHealth || 0);
      }
    }

    const compY = y + 402;
    drawPvzNineSlice(ctx, seg1, x + 18, compY, w - 36, 188, 16, 16, 16, 16);
    ctx.fillStyle = "#4b2e59";
    ctx.font = '700 12px "BrianneTod", system-ui, sans-serif';
    ctx.textAlign = "left";
    ctx.fillText("ZOMBIE COMBAT PARAMETERS", x + 30, compY + 24);

    const rows = [
      ["Body Health:", `${rec.hp} HP`],
      ["Armor Shield:", armorHp > 0 ? `+${armorHp} HP` : "None"],
      ["Total Effective:", `${Number(rec.hp || 0) + armorHp} HP`],
      ["Walk Speed:", `${rec.speed} tiles/s`],
      ["Eat DPS:", `${rec.eatDps ?? 100} dmg/s`],
    ];
    for (let r = 0; r < rows.length; r++) {
      const ry = compY + 52 + r * 27;
      ctx.fillStyle = "#4a3720";
      ctx.font = '700 13px "BrianneTod", system-ui, sans-serif';
      ctx.textAlign = "left";
      ctx.fillText(rows[r][0], x + 30, ry);
      ctx.fillStyle = "#6b21a8";
      ctx.textAlign = "right";
      ctx.fillText(rows[r][1], x + w - 30, ry);
    }

    ctx.fillStyle = "#57432a";
    ctx.font = "700 11.5px Consolas, monospace";
    ctx.textAlign = "center";
    ctx.fillText(`engine/zombies/${rec.zombieClass}.mjs`, x + w * 0.5, y + h - 22);
  }

  _drawZombieInfoDisplayer(ctx, renderer, rec, x, y, w, h) {
    const statBg = renderer.getUiImage("/api/asset/ui/IMAGE_UI_ALMANAC_ALMANAC_STAT_BACKGROUND.png");
    if (!drawPvzNineSlice(ctx, statBg, x, y, w, h, 32, 32, 32, 32)) {
      ctx.fillStyle = "#ede5c4";
      ctx.fillRect(x, y, w, h);
    }

    const seg1 = renderer.getUiImage("/api/asset/ui/IMAGE_UI_ALMANAC_ALMANAC_STAT_SEGMENT_FRAME_1.png");
    const seg2 = renderer.getUiImage("/api/asset/ui/IMAGE_UI_ALMANAC_ALMANAC_STAT_SEGMENT_FRAME_2.png");

    let armorHp = 0;
    const armorMap = this.board.catalog.armorMap || {};
    for (const ar of rec.armors || []) {
      const aid = typeof ar === "string" ? ar : ar?.id;
      const spec = aid && armorMap[aid];
      if (spec && !(spec.flags || []).includes("passdamage")) {
        armorHp += Number(spec.hp || spec.baseHealth || 0);
      }
    }

    const zStats = Array.isArray(rec.zombieStats) ? rec.zombieStats : [];
    const toughEntry = zStats.find((s) => /tough/i.test(s.type));
    const speedEntry = zStats.find((s) => /speed/i.test(s.type));

    const cells = [
      {
        icon: "IMAGE_UI_ALMANAC_ZOMBIES_ZOMBIETOUGHNESS_ICON",
        label: "TOUGHNESS",
        value: cleanPlainPvzText(toughEntry?.value) || `${Number(rec.hp || 0) + armorHp} HP`,
        fuel: parseStatFuelSegments(toughEntry?.rawValue),
      },
      {
        icon: "IMAGE_UI_ALMANAC_ZOMBIES_ZOMBIESPEED_ICON",
        label: "SPEED",
        value: cleanPlainPvzText(speedEntry?.value) || `${rec.speed} tiles/s`,
        fuel: parseStatFuelSegments(speedEntry?.rawValue),
      },
      {
        icon: "IMAGE_UI_ALMANAC_PLANTS_DAMAGE_ICON",
        label: "BITE DAMAGE",
        value: `${rec.eatDps ?? 100} DPS`,
        fuel: 0,
      },
      {
        icon: "IMAGE_UI_ALMANAC_ALMANAC_STAT_ICON_SPECIAL",
        label: "HOME WORLD",
        value: String(rec.homeWorld || "modern").toUpperCase(),
        fuel: 0,
      },
    ];

    for (let i = 0; i < 4; i++) {
      const col = i % 2;
      const row = Math.floor(i / 2);
      const cx = x + 14 + col * 208;
      const cy = y + 14 + row * 66;
      const cw = 202;
      const ch = 60;

      drawPvzNineSlice(ctx, (col + row) % 2 === 0 ? seg1 : seg2, cx, cy, cw, ch, 16, 16, 16, 16);
      const ic = renderer.getUiImage(`/api/asset/ui/${cells[i].icon}.png`);
      if (ic && ic._loadedOk) {
        ctx.drawImage(ic, cx + 6, cy + 10, 40, 40);
      }
      ctx.fillStyle = "#5c482c";
      ctx.font = '700 10.5px "BrianneTod", system-ui, sans-serif';
      ctx.textAlign = "left";
      ctx.fillText(cells[i].label, cx + 50, cy + 20);

      ctx.fillStyle = "#6b21a8";
      ctx.font = '700 14px "BrianneTod", system-ui, sans-serif';
      ctx.fillText(cells[i].value, cx + 50, cy + 38);

      if (cells[i].fuel > 0) {
        drawAlmanacFuelBar(ctx, renderer, cx + 50, cy + 44, cells[i].fuel, true, 0.8);
      }
    }

    const lx = x + 14;
    const ly = y + 154;
    const lw = w - 28;
    const lh = h - 168;
    const innerImg = renderer.getUiImage("/api/asset/ui/IMAGE_UI_DIALOG_ASSET_INNER_BKGD.png");
    if (!drawPvzNineSlice(ctx, innerImg, lx, ly, lw, lh, 20, 20, 20, 20)) {
      ctx.fillStyle = "#f8f0df";
      ctx.fillRect(lx, ly, lw, lh);
    }

    const strings = this.board.catalog.strings || {};
    const upper = String(rec.id).toUpperCase();
    const headerText = cleanPlainPvzText(
      rec.descriptionHeader || strings[`ZOMBIE_${upper}_DESCRIPTION_HEADER`] || ""
    );
    const rawDesc =
      rec.description ||
      strings[`ZOMBIE_${upper}_DESCRIPTION`] ||
      strings[`${upper}_DESCRIPTION`] ||
      `Binary runtime class: engine/zombies/${rec.zombieClass}.mjs | AnimRig: ${rec.animRigClass} | PopAnim: ${rec.popAnim}`;
    const { body, flavor } = parsePvzRichText(rawDesc);

    this._drawParchmentLoreContent(ctx, renderer, lx + 16, ly + 24, lw - 32, ly + lh - 14, {
      headerText,
      bodyText: body,
      pfText: "",
      flavorText: flavor,
    });
  }

  _drawParchmentLoreContent(
    ctx,
    renderer,
    x,
    startY,
    maxWidth,
    maxY,
    { headerText = "", bodyText = "", pfText = "", flavorText = "" } = {}
  ) {
    ctx.save();
    ctx.textAlign = "left";
    let curY = startY;

    const drawWrappedBlock = (text, font, color, lineHeight, afterGap = 8) => {
      if (!text || curY > maxY) return;
      ctx.font = font;
      ctx.fillStyle = color;
      const paragraphs = String(text).split(/\n+/);
      for (const para of paragraphs) {
        const words = para.trim().split(/\s+/).filter(Boolean);
        if (words.length === 0) continue;
        let line = "";
        for (const word of words) {
          const test = line ? `${line} ${word}` : word;
          if (ctx.measureText(test).width > maxWidth && line) {
            ctx.fillText(line, x, curY);
            line = word;
            curY += lineHeight;
            if (curY > maxY) return;
          } else {
            line = test;
          }
        }
        if (line && curY <= maxY) {
          ctx.fillText(line, x, curY);
          curY += lineHeight + 3;
        }
      }
      curY += afterGap;
    };

    if (headerText) {
      drawWrappedBlock(headerText, "700 14.5px system-ui, sans-serif", "#2c1e11", 20, 6);
    }

    if (pfText && curY + 46 <= maxY) {
      ctx.save();
      ctx.fillStyle = "rgba(101, 163, 13, 0.14)";
      ctx.strokeStyle = "rgba(101, 163, 13, 0.45)";
      ctx.lineWidth = 1.2;
      const boxY = curY - 14;
      ctx.font = "600 13px system-ui, sans-serif";
      const words = `Plant Food: ${pfText}`.split(/\s+/);
      const lines = [];
      let line = "";
      for (const w of words) {
        const t = line ? `${line} ${w}` : w;
        if (ctx.measureText(t).width > maxWidth - 46 && line) {
          lines.push(line);
          line = w;
        } else {
          line = t;
        }
      }
      if (line) lines.push(line);
      const boxH = Math.max(38, lines.length * 18 + 14);
      ctx.beginPath();
      ctx.roundRect(x - 4, boxY, maxWidth + 8, boxH, 8);
      ctx.fill();
      ctx.stroke();

      const pfIc = renderer.getUiImage("/api/asset/ui/IMAGE_UI_ALMANAC_ALMANAC_STAT_ICON_PLANTFOOD.png");
      if (pfIc && pfIc._loadedOk) {
        ctx.drawImage(pfIc, x + 2, boxY + 4, 30, 30);
      }
      ctx.fillStyle = "#166534";
      for (let i = 0; i < lines.length; i++) {
        ctx.fillText(lines[i], x + 38, boxY + 21 + i * 18);
      }
      ctx.restore();
      curY = boxY + boxH + 22;
    }

    if (bodyText) {
      drawWrappedBlock(bodyText, "500 13.5px system-ui, sans-serif", "#3f2e1d", 19, 8);
    }

    if (flavorText && curY <= maxY) {
      drawWrappedBlock(flavorText, "italic 500 13px Georgia, serif", "#785332", 18, 0);
    }

    ctx.restore();
  }

  handleClick(pt) {
    const board = this.board;

    // 1. Top-Right Close Tab (1284, 7, 68, 62)
    if (pt.x >= 1278 && pt.x <= 1360 && pt.y >= 2 && pt.y <= 74) {
      board.chooserAlmanacOpen = false;
      board._playSfx("Play_UI_Menu_Almanac_Close_Release");
      return true;
    }

    // 2. Top Ribbon Tabs: Plants (28..108, 0..88) & Zombies (118..198, 0..88)
    if (pt.y >= 0 && pt.y <= 88) {
      if (pt.x >= 24 && pt.x <= 112) {
        board.almanacCategory = "plants";
        this.scrollRowOffset = 0;
        if (!board.findPlantCatalogRecord(board.chooserInspectedId)) {
          board.chooserInspectedId = "peashooter";
        }
        board._playSfx("Play_UI_Button_Click_Release");
        return true;
      }
      if (pt.x >= 114 && pt.x <= 204) {
        board.almanacCategory = "zombies";
        this.scrollRowOffset = 0;
        if (!board.findZombieCatalogRecord(board.chooserInspectedId)) {
          board.chooserInspectedId = "tutorial";
        }
        board._playSfx("Play_UI_Button_Click_Release");
        return true;
      }
    }

    // 3. World Filter Strip in Top Header (x = 216.., y = 18..54)
    if (pt.y >= 18 && pt.y <= 54) {
      let fx = 216;
      for (const wf of ALMANAC_WORLDS) {
        if (pt.x >= fx && pt.x <= fx + 76) {
          this.worldFilter = wf.key;
          this.scrollRowOffset = 0;
          board._playSfx("Play_UI_Button_Click_Release");
          return true;
        }
        fx += 81;
      }
    }

    const isZombie = board.almanacCategory === "zombies";
    const list = this.getCatalogList();

    // 4. Column 1 — Left AlmanacObjectChooser Grid clicks (28, 96, 534, 642)
    const wellX = 28;
    const wellY = 96;
    if (!isZombie) {
      const relX = pt.x - (wellX + 10);
      const relY = pt.y - (wellY + 14);
      if (relX >= 0 && relY >= 0 && relX < 4 * 124 && relY < 7 * 88) {
        const c = Math.floor(relX / 124);
        const r = Math.floor(relY / 88);
        const item = list[(this.scrollRowOffset + r) * 4 + c];
        if (item) {
          board.chooserInspectedId = item.id;
          board._playSfx("Play_SeedLift");
        }
        return true;
      }
    } else {
      const relX = pt.x - (wellX + 12);
      const relY = pt.y - (wellY + 10);
      if (relX >= 0 && relY >= 0 && relX < 4 * 124 && relY < 4 * 156) {
        const c = Math.floor(relX / 124);
        const r = Math.floor(relY / 156);
        const item = list[(this.scrollRowOffset + r) * 4 + c];
        if (item) {
          board.chooserInspectedId = item.id;
          board._playSfx("Play_UI_Button_Click_Release");
        }
        return true;
      }
    }

    // 5. Column 2 — Middle PVZ2UIAlmanacObjectDisplayer interactions (x=574, y=94, w=312, h=644)
    const cardX = 574;
    const cardY = 94;
    const stageX = cardX + 18;
    const stageY = cardY + 66;
    const stageW = 276;

    // Costume toggle button on top-right of stage
    if (
      !isZombie &&
      pt.x >= stageX + stageW - 52 &&
      pt.x <= stageX + stageW &&
      pt.y >= stageY &&
      pt.y <= stageY + 50
    ) {
      board.cyclePlantCostume(board.chooserInspectedId || "peashooter");
      board._playSfx("Play_UI_Button_Click_Release");
      return true;
    }

    // Clip preview buttons (clipY = cardY + 350)
    const clipY = cardY + 350;
    if (pt.y >= clipY && pt.y <= clipY + 36) {
      const modes = ["idle", "action", "special"];
      for (let i = 0; i < 3; i++) {
        const bx = cardX + 18 + i * 95;
        if (pt.x >= bx && pt.x <= bx + 86) {
          this.previewClipMode = modes[i];
          board._playSfx("Play_UI_Button_Click_Release");
          return true;
        }
      }
    }

    // Solstice Tier emblems & Switch Tier button (tierY = cardY + 396)
    const tierY = cardY + 396;
    if (!isZombie && pt.y >= tierY && pt.y <= tierY + 44) {
      for (let t = 1; t <= 3; t++) {
        const tx = cardX + 18 + (t - 1) * 48;
        if (pt.x >= tx && pt.x <= tx + 42) {
          this.inspectedTier = t;
          board.seedChooserUi?.setPlantTier(board.chooserInspectedId || "peashooter", t);
          board._playSfx("Play_UI_Button_Click_Release");
          return true;
        }
      }
      if (pt.x >= cardX + 166 && pt.x <= cardX + 294) {
        const nextT = this.inspectedTier >= 3 ? 1 : this.inspectedTier + 1;
        this.inspectedTier = nextT;
        board.seedChooserUi?.setPlantTier(board.chooserInspectedId || "peashooter", nextT);
        board._playSfx("Play_UI_Button_Click_Release");
        return true;
      }
    }

    return true;
  }
}
