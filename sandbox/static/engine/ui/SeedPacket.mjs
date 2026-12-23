/**
 * SeedPacket.mjs
 * 100% Authentic PvZ2 / ECLISE Solstice 1.0.2 SeedPacket & Shared OBB 9-Slice/3-Slice UI Primitives.
 *
 * Directly grounded in libPVZ2.so SeedPacket::vfunc_13 (0x1227300), sub_12252fc, SeedChooser (0x972f70),
 * AlmanacWidget (0x833318), PVZ2UIAlmanacStatBlock (0x914ea4), and PROPERTIES/RESOURCES.json:
 *   - 119x76 world packet plate: IMAGE_UI_PACKETS_<WORLD> (or IMAGE_UI_PACKETS_SELECTED dark recess when picked)
 *   - 103x71 plant portrait: IMAGE_UI_PACKETS_<TYPE_UPPER> (plus exact _2/_3 tier variants in UI_SeedPackets_768)
 *   - 37x37 Solstice Tier I/II/III emblem: IMAGE_UI_PACKETS_LEVEL_TAB_{BRONZE,SILVER,GOLD} (native emblem, zero fake text)
 *   - Selection overlays: hollow IMAGE_UI_PACKETS_SELECT (118x76) in Chooser/SeedBank, IMAGE_UI_ALMANAC_PLANT-SELECT-PKT (124x80) in Almanac
 *   - 9-slice & 3-slice OBB dialog/card/button renderers (zero CSS dark-navy rounded-box guesses)
 */
import { buildPlantLayerFilter, resolvePreviewIdleClip } from "../anim/PopAnimRigController.mjs";

const WORLD_TO_PACKET_SPRITE = Object.freeze({
  modern: "IMAGE_UI_PACKETS_MODERN",
  tutorial: "IMAGE_UI_PACKETS_MODERN",
  frontlawn: "IMAGE_UI_PACKETS_MODERN",
  egypt: "IMAGE_UI_PACKETS_EGYPT",
  pirate: "IMAGE_UI_PACKETS_PIRATE",
  west: "IMAGE_UI_PACKETS_COWBOY",
  cowboy: "IMAGE_UI_PACKETS_COWBOY",
  future: "IMAGE_UI_PACKETS_FUTURE",
  dark: "IMAGE_UI_PACKETS_DARK",
  beach: "IMAGE_UI_PACKETS_BEACH",
  iceage: "IMAGE_UI_PACKETS_ICEAGE",
  lostcity: "IMAGE_UI_PACKETS_LOSTCITY",
  eighties: "IMAGE_UI_PACKETS_EIGHTIES",
  dino: "IMAGE_UI_PACKETS_DINO",
  rift1a: "IMAGE_UI_PACKETS_RIFT1A",
  rift1b: "IMAGE_UI_PACKETS_RIFT1B",
  rift2: "IMAGE_UI_PACKETS_RIFT2",
  rift3: "IMAGE_UI_PACKETS_RIFT3",
  rift4: "IMAGE_UI_PACKETS_RIFT3",
  rift5: "IMAGE_UI_PACKETS_RIFT5",
  rift6: "IMAGE_UI_PACKETS_RIFT6",
  warp: "IMAGE_UI_PACKETS_RIFT1A",
  boost: "IMAGE_UI_PACKETS_BOOST",
  premium: "IMAGE_UI_PACKETS_READY_PREMIUM",
  homeless: "IMAGE_UI_PACKETS_HOMELESS",
});

const WORLD_TO_CARD_STAGE_SPRITE = Object.freeze({
  modern: "IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_MODERN",
  tutorial: "IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_MODERN",
  frontlawn: "IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_MODERN",
  egypt: "IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_EGYPT",
  egyptnight: "IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_EGYPT_NIGHT",
  pirate: "IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_PIRATE",
  west: "IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_COWBOY",
  cowboy: "IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_COWBOY",
  cowboynight: "IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_COWBOY_NIGHT",
  future: "IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_FUTURE",
  dark: "IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_DARK",
  darkday: "IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_DARK_DAY",
  beach: "IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_BEACH",
  beachwater: "IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_BEACH_WATER",
  iceage: "IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_ICEAGE",
  lostcity: "IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_LOSTCITY",
  lostcitynight: "IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_LOSTCITY_NIGHT",
  eighties: "IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_EIGHTIES",
  dino: "IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_DINO",
  dinonight: "IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_DINO_NIGHT",
  rift1a: "IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_WARP",
  rift1b: "IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_WARP",
  rift2: "IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_WARP",
  rift3: "IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_WARP",
  rift4: "IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_WARP",
  rift5: "IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_WARP",
  rift6: "IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_WARP",
  warp: "IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_WARP",
  boost: "IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_BOOST",
});

// Exact tier-specific packet portraits verified from UI_SeedPackets_768 in RESOURCES.json
const TIER_VARIANT_PACKET_SPRITES = new Set([
  "IMAGE_UI_PACKETS_BLOOMERANG_2",
  "IMAGE_UI_PACKETS_BLOOMERANG_3",
]);

export const TIER_TAB_SPRITES = Object.freeze({
  1: "IMAGE_UI_PACKETS_LEVEL_TAB_BRONZE",
  2: "IMAGE_UI_PACKETS_LEVEL_TAB_SILVER",
  3: "IMAGE_UI_PACKETS_LEVEL_TAB_GOLD",
});

export function resolvePacketFrameSpriteId(recordOrWorld) {
  if (typeof recordOrWorld === "string") {
    const clean = recordOrWorld.toLowerCase().replace(/[^a-z0-9]/g, "");
    if (!clean) return "IMAGE_UI_PACKETS_HOMELESS";
    return WORLD_TO_PACKET_SPRITE[clean] || "IMAGE_UI_PACKETS_MODERN";
  }
  const rec = recordOrWorld || {};
  const rawWorld = String(rec.homeWorld || rec.almanacBackdrop || rec.world || "")
    .toLowerCase()
    .replace(/[^a-z0-9]/g, "");
  if (!rawWorld) {
    return rec.premium ? "IMAGE_UI_PACKETS_READY_PREMIUM" : "IMAGE_UI_PACKETS_HOMELESS";
  }
  if (WORLD_TO_PACKET_SPRITE[rawWorld]) {
    return WORLD_TO_PACKET_SPRITE[rawWorld];
  }
  return rec.premium ? "IMAGE_UI_PACKETS_READY_PREMIUM" : "IMAGE_UI_PACKETS_HOMELESS";
}

export function resolveCardStageBackdropId(record) {
  const rec = record || {};
  const bd = String(rec.almanacBackdrop || rec.homeWorld || "modern")
    .toLowerCase()
    .replace(/[^a-z0-9]/g, "");
  if (bd === "beach" && /lilypad|tanglekelp|seashroom|beach_snorkel|beach_surfer|beach_octopus|beach_fisherman/i.test(rec.id || "")) {
    return "IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_BEACH_WATER";
  }
  return WORLD_TO_CARD_STAGE_SPRITE[bd] || "IMAGE_UI_CARDS_BACKGROUNDS_CARD_PLANT_BG_MODERN";
}

export function resolvePacketPortraitSpriteCandidates(plantOrRecord, tier = 1) {
  const rec = typeof plantOrRecord === "object" && plantOrRecord ? plantOrRecord : null;
  const rawTypeName = String((rec && (rec.typeName || rec.id)) || plantOrRecord || "peashooter")
    .toUpperCase()
    .replace(/[^A-Z0-9_]/g, "");
  const noUnderscore = rawTypeName.replace(/_/g, "");
  const list = [];
  if (tier >= 2) {
    const tierCand = `IMAGE_UI_PACKETS_${rawTypeName}_${tier}`;
    if (TIER_VARIANT_PACKET_SPRITES.has(tierCand)) {
      list.push(tierCand);
    }
  }
  list.push(`IMAGE_UI_PACKETS_${rawTypeName}`);
  if (noUnderscore !== rawTypeName) {
    list.push(`IMAGE_UI_PACKETS_${noUnderscore}`);
  }
  return list;
}

export function resolveStatIconSpriteId(statType, statName = "") {
  const st = String(statType || "").toLowerCase();
  const sn = String(statName || "").toLowerCase();
  if (st === "zombiespeed" || sn === "speed") return "IMAGE_UI_ALMANAC_ZOMBIES_ZOMBIESPEED_ICON";
  if (st === "zombietoughness") return "IMAGE_UI_ALMANAC_ZOMBIES_ZOMBIETOUGHNESS_ICON";
  if (sn.includes("sunproduction") || st === "sunprod") return "IMAGE_UI_ALMANAC_ALMANAC_STAT_ICON_SUNPRODUCTION";
  if (st === "suncost" || sn === "cost") return "IMAGE_UI_ALMANAC_ALMANAC_STAT_ICON_SUNCOST";
  if (st === "recharge" || sn.includes("cooldown")) return "IMAGE_UI_ALMANAC_PLANTS_RECHARGE_ICON";
  if (st === "armor" || st === "toughness" || sn.includes("hitpoints") || sn.includes("health")) {
    return "IMAGE_UI_ALMANAC_PLANTS_TOUGHNESS_ICON";
  }
  if (st === "damage" || sn.includes("damage")) return "IMAGE_UI_ALMANAC_PLANTS_DAMAGE_ICON";
  if (st === "range" || sn.includes("range")) return "IMAGE_UI_ALMANAC_PLANTS_RANGE_ICON";
  if (st === "area" || sn.includes("area") || sn.includes("radius")) return "IMAGE_UI_ALMANAC_PLANTS_POWERAREA_ICON";
  if (sn.includes("arming")) return "IMAGE_UI_ALMANAC_ALMANAC_STAT_ICON_ARMINGTIME";
  if (st.includes("family")) return "IMAGE_UI_ALMANAC_ALMANAC_STAT_ICON_FAMILY";
  if (st.includes("plantfood") || sn.includes("plantfood") || sn.includes("zengarden")) {
    return "IMAGE_UI_ALMANAC_ALMANAC_STAT_ICON_PLANTFOOD";
  }
  if (sn.includes("pierce")) return "IMAGE_UI_ALMANAC_ALMANAC_PIERCE";
  return "IMAGE_UI_ALMANAC_ALMANAC_STAT_ICON_SPECIAL";
}

export function parseStatFuelSegments(statValue = "") {
  const m = /(\d+)$/.exec(String(statValue || "").trim());
  if (!m) return 0;
  // PvZ2 stat values use 0..5 -> 1..5 fuel segments
  return Math.max(1, Math.min(5, Number(m[1]) + 1));
}

export function drawAlmanacFuelBar(ctx, renderer, x, y, filledCount, isZombie = false, scale = 1.0) {
  if (!filledCount || filledCount <= 0) return;
  const emptyId = isZombie
    ? "IMAGE_UI_ALMANAC_ZOMBIES_ZOMBIE_FUELBAR"
    : "IMAGE_UI_ALMANAC_PLANTS_PLANT_FUELBAR";
  const emptyImg = renderer.getUiImage(`/api/asset/ui/${emptyId}.png`);
  const fillImg = renderer.getUiImage("/api/asset/ui/IMAGE_UI_ALMANAC_GENERAL_FUELBAR_FILL.png");
  const segW = Math.round(14 * scale);
  const segH = Math.round(11 * scale);
  const stepX = segW + Math.round(2 * scale);

  for (let i = 0; i < 5; i++) {
    const sx = x + i * stepX;
    if (emptyImg && emptyImg._loadedOk) {
      ctx.drawImage(emptyImg, sx, y, segW, segH);
    }
    if (i < filledCount && fillImg && fillImg._loadedOk) {
      ctx.drawImage(fillImg, sx, y, segW, segH);
    }
  }
}

export function drawOutlinedPvzText(
  ctx,
  text,
  x,
  y,
  {
    font = '700 18px "BrianneTod", system-ui, sans-serif',
    fill = "#ffffff",
    stroke = "#090d16",
    lineWidth = 3.5,
    align = "right",
  } = {}
) {
  ctx.save();
  ctx.font = font;
  ctx.textAlign = align;
  ctx.lineJoin = "round";
  ctx.miterLimit = 2;
  if (lineWidth > 0 && stroke && stroke !== "none") {
    ctx.strokeStyle = stroke;
    ctx.lineWidth = lineWidth;
    ctx.strokeText(text, x, y);
  }
  ctx.fillStyle = fill;
  ctx.fillText(text, x, y);
  ctx.restore();
}

/**
 * Authentic Sexy::Graphics::DrawImageBox 9-slice renderer.
 * Preserves corners & header/border thickness 1:1 while stretching only the center slice.
 */
export function drawPvzNineSlice(ctx, img, x, y, w, h, sl, st, sr = sl, sb = st) {
  if (!img || !img._loadedOk) return false;
  const iw = img.naturalWidth || img.width;
  const ih = img.naturalHeight || img.height;
  if (iw <= 1 || ih <= 1 || w <= 0 || h <= 0) return false;

  const sL = Math.min(sl, Math.floor(iw * 0.48));
  const sR = Math.min(sr, Math.floor(iw * 0.48));
  const sT = Math.min(st, Math.floor(ih * 0.85));
  const sB = Math.min(sb, ih - sT - 1);
  const sMidW = Math.max(1, iw - sL - sR);
  const sMidH = Math.max(1, ih - sT - sB);

  const dL = Math.min(sL, Math.floor(w * 0.48));
  const dR = Math.min(sR, Math.floor(w * 0.48));
  const dT = Math.min(sT, Math.floor(h * 0.82));
  const dB = Math.min(sB, Math.max(0, h - dT));
  const dMidW = Math.max(0, w - dL - dR);
  const dMidH = Math.max(0, h - dT - dB);

  // Top row
  if (dL > 0 && dT > 0) ctx.drawImage(img, 0, 0, sL, sT, x, y, dL, dT);
  if (dMidW > 0 && dT > 0) ctx.drawImage(img, sL, 0, sMidW, sT, x + dL, y, dMidW, dT);
  if (dR > 0 && dT > 0) ctx.drawImage(img, iw - sR, 0, sR, sT, x + w - dR, y, dR, dT);

  // Middle row
  if (dMidH > 0) {
    if (dL > 0) ctx.drawImage(img, 0, sT, sL, sMidH, x, y + dT, dL, dMidH);
    if (dMidW > 0) ctx.drawImage(img, sL, sT, sMidW, sMidH, x + dL, y + dT, dMidW, dMidH);
    if (dR > 0) ctx.drawImage(img, iw - sR, sT, sR, sMidH, x + w - dR, y + dT, dR, dMidH);
  }

  // Bottom row
  if (dB > 0) {
    if (dL > 0) ctx.drawImage(img, 0, ih - sB, sL, sB, x, y + h - dB, dL, dB);
    if (dMidW > 0) ctx.drawImage(img, sL, ih - sB, sMidW, sB, x + dL, y + h - dB, dMidW, dB);
    if (dR > 0) ctx.drawImage(img, iw - sR, ih - sB, sR, sB, x + w - dR, y + h - dB, dR, dB);
  }
  return true;
}

/**
 * Authentic horizontal 3-slice renderer (SunBank pill, stone buttons, banners).
 */
export function drawPvzThreeSliceH(ctx, img, x, y, w, h, capW = 28) {
  if (!img || !img._loadedOk) return false;
  const iw = img.naturalWidth || img.width;
  const ih = img.naturalHeight || img.height;
  if (iw <= 1 || ih <= 1 || w <= 0 || h <= 0) return false;

  const sCap = Math.min(capW, Math.floor(iw * 0.45));
  const sMid = Math.max(1, iw - sCap * 2);
  const scaleY = h / ih;
  const dCap = Math.min(Math.round(sCap * scaleY), Math.floor(w * 0.48));
  const dMid = Math.max(0, w - dCap * 2);

  if (dCap > 0) ctx.drawImage(img, 0, 0, sCap, ih, x, y, dCap, h);
  if (dMid > 0) ctx.drawImage(img, sCap, 0, sMid, ih, x + dCap, y, dMid, h);
  if (dCap > 0) ctx.drawImage(img, iw - sCap, 0, sCap, ih, x + w - dCap, y, dCap, h);
  return true;
}

/**
 * Authentic PvZ2 Dialog Frame (libPVZ2.so SeedChooser::sub_973234 & AlmanacWidget::vfunc_38 @ 0x833318):
 * Tiled IMAGE_UI_DIALOG_ASSET_DIALOGTEXTURE over IMAGE_UI_DIALOG_ASSET_DIALOG_CENTER,
 * framed by 9-slice IMAGE_UI_DIALOG_ASSET_DIALOGBORDER (158x158, 52px corners).
 */
export function drawPvzDialogPanel(ctx, renderer, x, y, w, h) {
  const centerImg = renderer.getUiImage("/api/asset/ui/IMAGE_UI_DIALOG_ASSET_DIALOG_CENTER.png");
  const texImg = renderer.getUiImage("/api/asset/ui/IMAGE_UI_DIALOG_ASSET_DIALOGTEXTURE.png");
  const borderImg = renderer.getUiImage("/api/asset/ui/IMAGE_UI_DIALOG_ASSET_DIALOGBORDER.png");

  const insetX = 18;
  const insetY = 14;
  const innerW = Math.max(4, w - 36);
  const innerH = Math.max(4, h - 28);

  ctx.save();
  ctx.beginPath();
  ctx.roundRect(x + insetX, y + insetY, innerW, innerH, 12);
  ctx.clip();

  if (centerImg && centerImg._loadedOk) {
    ctx.drawImage(centerImg, x + insetX, y + insetY, innerW, innerH);
  } else {
    ctx.fillStyle = "#d7cfae";
    ctx.fillRect(x + insetX, y + insetY, innerW, innerH);
  }

  if (texImg && texImg._loadedOk) {
    const tw = texImg.naturalWidth || 170;
    const th = texImg.naturalHeight || 170;
    for (let ty = y + insetY; ty < y + insetY + innerH; ty += th) {
      for (let tx = x + insetX; tx < x + insetX + innerW; tx += tw) {
        ctx.drawImage(texImg, tx, ty, tw, th);
      }
    }
  }
  ctx.restore();

  if (!drawPvzNineSlice(ctx, borderImg, x, y, w, h, 52, 52, 52, 52)) {
    ctx.save();
    ctx.strokeStyle = "#6e737b";
    ctx.lineWidth = 6;
    ctx.beginPath();
    ctx.roundRect(x + 4, y + 4, w - 8, h - 8, 16);
    ctx.stroke();
    ctx.restore();
  }
}

/**
 * Authentic PvZ2 Carved Stone Button (IMAGE_UI_GENERIC_PURPLEBUTTON / GREENBUTTON / BROWNBUTTON / GREENBUYBUTTON / SM_PURPLE_BTN).
 */
export function drawPvzStoneButton(
  ctx,
  renderer,
  x,
  y,
  w,
  h,
  label,
  {
    variant = "purple", // "purple" (sage-green stone in Solstice!) | "green" | "brown" | "buy" | "small"
    pressed = false,
    disabled = false,
    iconId = "",
    iconSize = 26,
    fontSize = 18,
    textFill = "#ffffff",
  } = {}
) {
  let spriteId = "IMAGE_UI_GENERIC_PURPLEBUTTON";
  if (variant === "green") {
    spriteId = pressed ? "IMAGE_UI_GENERIC_GREENBUTTON_DOWN" : "IMAGE_UI_GENERIC_GREENBUTTON";
  } else if (variant === "brown") {
    spriteId = pressed ? "IMAGE_UI_GENERIC_BROWNBUTTON_DOWN" : "IMAGE_UI_GENERIC_BROWNBUTTON";
  } else if (variant === "buy") {
    spriteId = pressed ? "IMAGE_UI_GENERIC_GREENBUYBUTTON_DOWN" : "IMAGE_UI_GENERIC_GREENBUYBUTTON";
  } else if (variant === "small") {
    spriteId = pressed ? "IMAGE_UI_GENERIC_SM_PURPLE_BTN_DOWN" : "IMAGE_UI_GENERIC_SM_PURPLE_BTN_NORMAL";
  } else {
    spriteId = pressed ? "IMAGE_UI_GENERIC_PURPLEBUTTON_DOWN" : "IMAGE_UI_GENERIC_PURPLEBUTTON";
  }

  const btnImg = renderer.getUiImage(`/api/asset/ui/${spriteId}.png`);
  ctx.save();
  if (disabled) {
    ctx.globalAlpha *= 0.52;
  }
  if (!drawPvzThreeSliceH(ctx, btnImg, x, y, w, h, variant === "small" ? 22 : 30)) {
    ctx.fillStyle = variant === "purple" || variant === "buy" ? "#6d8c59" : "#6e7b85";
    ctx.beginPath();
    ctx.roundRect(x, y, w, h, 10);
    ctx.fill();
  }

  let textCenterX = x + w * 0.5;
  if (iconId) {
    const ic = renderer.getUiImage(`/api/asset/ui/${iconId}.png`);
    if (ic && ic._loadedOk) {
      const ix = label ? x + 12 : x + (w - iconSize) * 0.5;
      const iy = y + (h - iconSize) * 0.5 - 1;
      ctx.drawImage(ic, ix, iy, iconSize, iconSize);
      if (label) {
        textCenterX = x + 12 + iconSize + (w - 18 - iconSize) * 0.5;
      }
    }
  }

  if (label) {
    drawOutlinedPvzText(ctx, label, textCenterX, y + h * 0.5 + fontSize * 0.34 - (pressed ? 0 : 1), {
      font: `700 ${fontSize}px "BrianneTod", "HouseOfTerror", system-ui, sans-serif`,
      fill: disabled ? "#cbd5e1" : textFill,
      stroke: "#182215",
      lineWidth: 3.4,
      align: "center",
    });
  }
  ctx.restore();
}

export class SeedPacket {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    rttiChain: ["SeedPacket", "UIWidget", "Sexy::Widget", "Sexy::RtObject"],
  });

  static PACKET_W = 119;
  static PACKET_H = 76;

  static drawEmptySlot(ctx, renderer, x, y, scale = 1.0) {
    const w = Math.round(SeedPacket.PACKET_W * scale);
    const h = Math.round(SeedPacket.PACKET_H * scale);
    const emptyImg = renderer.getUiImage("/api/asset/ui/IMAGE_UI_PACKETS_EMPTY_PACKET.png");
    if (emptyImg && emptyImg._loadedOk) {
      ctx.drawImage(emptyImg, x, y, w, h);
    } else {
      ctx.save();
      ctx.fillStyle = "rgba(68, 92, 76, 0.85)";
      ctx.strokeStyle = "#75b796";
      ctx.lineWidth = 1.5;
      ctx.strokeRect(x, y, w, h);
      ctx.restore();
    }
  }

  static drawPacket(
    ctx,
    renderer,
    board,
    packetOrRecord,
    x,
    y,
    {
      scale = 1.0,
      tier = 1,
      cost = null,
      cooldownRem = 0,
      cooldownTotal = 0,
      canAfford = true,
      isSelected = false,
      isAlmanacSelected = false,
      isPickedInChooser = false,
      isDimmed = false,
      isLocked = false,
      isConveyor = false,
      readyFlashTimer = 0,
      showTierBadge = true,
      showCost = true,
    } = {}
  ) {
    const rec = packetOrRecord?.catalogRecord || packetOrRecord || {};
    const plantId = rec.id || packetOrRecord?.id || "peashooter";
    const resolvedTier = Math.max(1, Math.min(3, Number(packetOrRecord?.tier ?? tier) || 1));
    const resolvedCost =
      cost !== null && cost !== undefined
        ? Number(cost)
        : Number(packetOrRecord?.cost ?? rec.cost ?? 100);

    const w = Math.round(SeedPacket.PACKET_W * scale);
    const h = Math.round(SeedPacket.PACKET_H * scale);

    ctx.save();
    if (isDimmed) {
      ctx.globalAlpha *= 0.46;
    }

    // 1. World packet plate (119x76) — or IMAGE_UI_PACKETS_SELECTED dark recess if already picked into SeedBank
    const frameId = isPickedInChooser ? "IMAGE_UI_PACKETS_SELECTED" : resolvePacketFrameSpriteId(rec);
    const frameImg = renderer.getUiImage(`/api/asset/ui/${frameId}.png`);
    if (frameImg && frameImg._loadedOk) {
      ctx.drawImage(frameImg, x, y, w, h);
    } else {
      ctx.fillStyle = "#52634b";
      ctx.fillRect(x, y, w, h);
    }

    // 2. Clipped 103x71 Plant Portrait (exact OBB packet sprite -> /api/asset/plant/<id>.png -> PopAnim fallback)
    ctx.save();
    if (isPickedInChooser) {
      ctx.globalAlpha *= 0.38;
    }
    ctx.beginPath();
    ctx.rect(x + Math.round(4 * scale), y + Math.round(3 * scale), Math.round(111 * scale), Math.round(70 * scale));
    ctx.clip();

    let drewPortrait = false;
    const candidates = resolvePacketPortraitSpriteCandidates(rec.id ? rec : plantId, resolvedTier);
    for (const spriteId of candidates) {
      const pImg = renderer.getUiImage(`/api/asset/ui/${spriteId}.png`);
      if (pImg && pImg._loadedOk) {
        ctx.drawImage(
          pImg,
          x + Math.round(8 * scale),
          y + Math.round(2.5 * scale),
          Math.round(103 * scale),
          Math.round(71 * scale)
        );
        drewPortrait = true;
        break;
      }
    }

    if (!drewPortrait) {
      const plantPng = renderer.getUiImage(`/api/asset/plant/${encodeURIComponent(plantId)}.png?v=208`);
      if (plantPng && plantPng._loadedOk) {
        const pw = plantPng.naturalWidth || 103;
        const ph = plantPng.naturalHeight || 71;
        if (pw === 103 && ph === 71) {
          ctx.drawImage(
            plantPng,
            x + Math.round(8 * scale),
            y + Math.round(2.5 * scale),
            Math.round(103 * scale),
            Math.round(71 * scale)
          );
        } else {
          ctx.drawImage(
            plantPng,
            x + Math.round(16 * scale),
            y + Math.round(4 * scale),
            Math.round(68 * scale),
            Math.round(68 * scale)
          );
        }
        drewPortrait = true;
      }
    }

    if (!drewPortrait && board) {
      const pamDoc = board._getPam("plant", plantId);
      if (pamDoc && board._isPamAtlasReady(pamDoc)) {
        const clipName = resolvePreviewIdleClip(pamDoc, rec);
        const filterFn = buildPlantLayerFilter(
          { equippedCostume: board.getEquippedPlantCostume(plantId) },
          pamDoc
        );
        const prevOff = board._renderOffsetX;
        board._renderOffsetX = 0;
        board._drawPamRig(
          ctx,
          pamDoc,
          clipName,
          board.time,
          x + w * 0.43,
          y + h * 0.78,
          0.48 * scale,
          1.0,
          filterFn,
          1.0,
          rec.artCenter ? [rec.artCenter.x * 2, rec.artCenter.y * 2] : null,
          0,
          null,
          { _forceLoopClip: true }
        );
        board._renderOffsetX = prevOff;
      }
    }
    ctx.restore();

    // 3. Genuine Solstice Tier I / II / III corner emblem (37x37 native shield/crest/emerald, NO fake text over it!)
    if (showTierBadge && !isPickedInChooser) {
      const tabId = TIER_TAB_SPRITES[resolvedTier] || TIER_TAB_SPRITES[1];
      const tabImg = renderer.getUiImage(`/api/asset/ui/${tabId}.png`);
      const badgeSize = Math.round(25 * scale);
      if (tabImg && tabImg._loadedOk) {
        ctx.drawImage(tabImg, x + w - badgeSize - Math.round(2 * scale), y + Math.round(2 * scale), badgeSize, badgeSize);
      }
    }

    // 4. Sun Cost readout (bottom-right, BrianneTod outlined; omitted on Imitater/0-cost non-imitatable or Conveyor)
    if (showCost && !isConveyor && !isPickedInChooser && !(rec.cannotBeImitated && resolvedCost === 0)) {
      drawOutlinedPvzText(
        ctx,
        String(Math.round(resolvedCost)),
        x + w - Math.round(6 * scale),
        y + h - Math.round(7 * scale),
        {
          font: `700 ${Math.max(11, Math.round(18 * scale))}px "BrianneTod", system-ui, sans-serif`,
          fill: canAfford ? "#ffffff" : "#ff6b6b",
          stroke: "#090d16",
          lineWidth: 3.6 * scale,
          align: "right",
        }
      );
    }

    // 5. Insufficient sun 50% darkening (libPVZ2.so sub_12252fc) & vertical cooldown curtain
    if (!canAfford && cooldownRem <= 0 && !isConveyor && !isPickedInChooser) {
      ctx.fillStyle = "rgba(0, 0, 0, 0.42)";
      ctx.fillRect(x + Math.round(2 * scale), y + Math.round(2 * scale), w - Math.round(4 * scale), h - Math.round(4 * scale));
    }

    if (cooldownRem > 0 && cooldownTotal > 0) {
      // Recharging packet: the WHOLE packet is greyed out (desaturated + dimmed), and the
      // not-yet-recharged top part is darker still. It must never stay bright/full colour.
      const frac = Math.max(0, Math.min(1, cooldownRem / cooldownTotal));
      const innerX = x + Math.round(2 * scale);
      const innerY = y + Math.round(2 * scale);
      const innerW = w - Math.round(4 * scale);
      const innerH = h - Math.round(4 * scale);
      ctx.save();
      ctx.beginPath();
      ctx.rect(x, y, w, h);
      ctx.clip();
      // a) desaturate everything already drawn inside the packet (frame + portrait + cost)
      ctx.globalCompositeOperation = "saturation";
      ctx.fillStyle = "#808080";
      ctx.fillRect(x, y, w, h);
      ctx.globalCompositeOperation = "source-atop";
      ctx.fillStyle = "rgba(40, 40, 40, 0.38)";
      ctx.fillRect(x, y, w, h);
      ctx.restore();
      // b) darker curtain over the part that is still recharging (shrinks top -> bottom)
      const wipeH = innerH * frac;
      ctx.fillStyle = "rgba(0, 0, 0, 0.45)";
      ctx.fillRect(innerX, innerY, innerW, wipeH);
    }

    // 6. Recharge ready sheen flash (additive white border glow — NEVER opaque IMAGE_UI_PACKETS_READY over portrait!)
    if (readyFlashTimer > 0) {
      ctx.save();
      ctx.globalAlpha *= Math.min(0.65, readyFlashTimer * 1.6);
      ctx.fillStyle = "#fef9c3";
      ctx.fillRect(x + 2, y + 2, w - 4, h - 4);
      ctx.restore();
    }

    // 7. Hollow Selection Ring: IMAGE_UI_PACKETS_SELECT (118x76) or Almanac brackets IMAGE_UI_ALMANAC_PLANT-SELECT-PKT (124x80)
    if (isAlmanacSelected) {
      const almSel = renderer.getUiImage("/api/asset/ui/IMAGE_UI_ALMANAC_PLANT-SELECT-PKT.png");
      if (almSel && almSel._loadedOk) {
        const padX = Math.round(3 * scale);
        const padY = Math.round(2 * scale);
        ctx.drawImage(almSel, x - padX, y - padY, w + padX * 2, h + padY * 2);
      } else {
        ctx.strokeStyle = "#f59e0b";
        ctx.lineWidth = 3;
        ctx.strokeRect(x - 1, y - 1, w + 2, h + 2);
      }
    } else if (isSelected) {
      const selImg = renderer.getUiImage("/api/asset/ui/IMAGE_UI_PACKETS_SELECT.png");
      if (selImg && selImg._loadedOk) {
        const pad = Math.round(3 * scale);
        ctx.drawImage(selImg, x - pad, y - pad, w + pad * 2, h + pad * 2);
      } else {
        ctx.strokeStyle = "#f0abfc";
        ctx.lineWidth = 3;
        ctx.strokeRect(x - 1, y - 1, w + 2, h + 2);
      }
    }

    // 8. Locked preset badge (IMAGE_UI_PACKETS_LOCK_SMALL)
    if (isLocked) {
      const lockImg = renderer.getUiImage("/api/asset/ui/IMAGE_UI_PACKETS_LOCK_SMALL.png");
      if (lockImg && lockImg._loadedOk) {
        ctx.drawImage(lockImg, x + Math.round(5 * scale), y + h - Math.round(27 * scale), Math.round(19 * scale), Math.round(25 * scale));
      }
    }

    ctx.restore();
  }

  static drawConveyorColumn(ctx, renderer, board, x = 8, y = 68, height = 620) {
    const sideImg = renderer.getUiImage("/api/asset/ui/IMAGE_UI_CONVEYOR_CONVEYOR_SIDE.png");
    const beltImg = renderer.getUiImage("/api/asset/ui/IMAGE_UI_CONVEYOR_CONVEYOR_BELT.png");
    const topImg = renderer.getUiImage("/api/asset/ui/IMAGE_UI_CONVEYOR_CONVEYOR_TOP.png");
    const beltW = 127;

    ctx.save();
    ctx.fillStyle = "#1b2028";
    ctx.fillRect(x + 4, y + 4, beltW - 8, height - 8);

    if (beltImg && beltImg._loadedOk) {
      const scrollOffset = board.battlePhase === "playing" && !board.paused ? (board.time * 38) % 18 : 0;
      ctx.save();
      ctx.beginPath();
      ctx.rect(x + 6, y + 8, beltW - 12, height - 14);
      ctx.clip();
      for (let ty = y - 18; ty < y + height + 18; ty += 18) {
        ctx.drawImage(beltImg, x, ty - scrollOffset, beltW, 18);
      }
      ctx.restore();
    }

    if (sideImg && sideImg._loadedOk) {
      ctx.drawImage(sideImg, x, y, 13, height);
      ctx.drawImage(sideImg, x + beltW - 13, y, 13, height);
    }
    if (topImg && topImg._loadedOk) {
      ctx.drawImage(topImg, x, y, beltW, 10);
    }
    ctx.restore();
  }
}
