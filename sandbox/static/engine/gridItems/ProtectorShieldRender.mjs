/**
 * ProtectorShieldRender.mjs
 * Wall of the ZombieFutureProtector force field: libPVZ2 GridItemProtectorShield slices (sub_10d3050 0x10d3050) and
 * their nine moving ribs (sub_10d3394 0x10d3394).
 */
import { EASING_CURVE, evalEasingCurve } from "../core/EasingCurves.mjs";
import {
  getProtectorShieldLeft,
  getProtectorShieldOpenFraction,
  getProtectorShieldRows,
  getProtectorShieldSlices,
  SHIELD_STATE,
} from "./ProtectorShieldSystem.mjs";

const RIB_COUNT = 9;
const RIB_PERIOD = 5.0;
const RIB_SPACING = 0.5555556;
const RIB_TRAVEL_X_BU = 80.0;
const RIB_TRAVEL_Y_BU = 145.0;
const HIT_SHAKE_ART_PX = 5.0;
const HIT_SHAKE_PERIOD = 0.1;
const HIT_SHAKE_SECONDS = 0.25;
const ART_PX_PER_BU = 768.0 / 600.0;
const TILE_BU = 21.0 / ART_PX_PER_BU; // corner, side and bottom corner images are 21 px wide in the 768 art
const IMAGE_ROOT = "/api/asset/ui/IMAGE_EFFECTS_ZOMBIE_PROTECTOR_ENERGY_SHIELD_ENERGY_SHIELD_BOX_";

function getWallImages(board) {
  const corner = board._getImg(`${IMAGE_ROOT}CORNER.png`);
  const side = board._getImg(`${IMAGE_ROOT}SIDE.png`);
  const bottomCorner = board._getImg(`${IMAGE_ROOT}BOTTOM_CORNER.png`);
  return corner && side && bottomCorner ? { corner, side, bottomCorner } : null;
}

// Rib positions in board units relative to the wall, far ribs first
function getWallRibs(now, openFraction, lastHitTime) {
  const sinceHit = lastHitTime < Number.MAX_VALUE ? (now - lastHitTime) / HIT_SHAKE_SECONDS : 1.0;
  const shake = 1.0 - evalEasingCurve(EASING_CURVE.EASE_IN, sinceHit);
  const ribs = [];
  for (let i = 0; i < RIB_COUNT; i++) {
    const u = evalEasingCurve(EASING_CURVE.EASE_OUT, ((i * RIB_SPACING + now) % RIB_PERIOD) / RIB_PERIOD);
    const near = evalEasingCurve(EASING_CURVE.EASE_OUT, u);
    const wave = Math.sin((2.0 * Math.PI * (now + i * 0.05)) / HIT_SHAKE_PERIOD);
    ribs.push({
      u,
      x: (RIB_TRAVEL_X_BU * (1.0 - near) + (shake * HIT_SHAKE_ART_PX * wave) / ART_PX_PER_BU) * openFraction,
      y: -RIB_TRAVEL_Y_BU * (1.0 - u) * openFraction,
      alpha: 0.1 + 0.9 * near,
    });
  }
  return ribs.sort((a, b) => a.u - b.u);
}

// ctx works in board units here
function drawSlice(ctx, images, ribs, left, slice) {
  for (const rib of ribs) {
    let y = slice.top;
    let bottom = slice.bottom;
    ctx.globalAlpha = rib.alpha;
    if (slice.topCorner) {
      ctx.drawImage(images.corner, left + rib.x, y + rib.y, TILE_BU, TILE_BU);
      y += TILE_BU;
    }
    if (slice.bottomCorner) bottom -= TILE_BU;
    if (bottom > y) ctx.drawImage(images.side, left + rib.x, y + rib.y, TILE_BU, bottom - y);
    if (slice.bottomCorner) ctx.drawImage(images.bottomCorner, left + rib.x, bottom + rib.y, TILE_BU, TILE_BU);
  }
}

function withBoardUnits(board, ctx, draw) {
  const originX = board._boardToScreenX(0);
  const originY = board._boardToScreenY(0);
  ctx.save();
  ctx.transform(board._boardToScreenX(1) - originX, 0, 0, board._boardToScreenY(1) - originY, originX, originY);
  draw();
  ctx.restore();
}

// layer "back" goes behind everything of the row, layer "front" over its zombies (sub_628444 0x628444)
export function drawProtectorShields(board, ctx, row, layer) {
  const shields = (board.protectorShields || []).filter((sh) => sh.m_shieldState !== SHIELD_STATE.OFF && sh.m_rows.includes(row));
  if (!shields.length) return;
  const images = getWallImages(board);
  if (!images) return;
  const now = Number(board.time || 0);
  withBoardUnits(board, ctx, () => {
    for (const sh of shields) {
      const slices = getProtectorShieldSlices(row, row === sh.m_rows[0], row === sh.m_rows[sh.m_rows.length - 1]);
      const ribs = getWallRibs(now, getProtectorShieldOpenFraction(sh, now), sh.m_lastHitTime);
      drawSlice(ctx, images, ribs, getProtectorShieldLeft(sh), slices[layer]);
    }
  });
}

function getPlacedShieldWall(board, gridId, col, row) {
  const isSegment = String(gridId).toLowerCase() === "protectorshieldsegment";
  const size = isSegment ? 1.0 : 3.0; // GridItemProtectorShield::vfunc_61 (0x10d2060) default size 3 x 3
  return {
    left: 232.0 + col * 64.0 - (size * 64.0) / 2.0,
    rows: getProtectorShieldRows(row, size, Number(board.ROWS || 5)),
  };
}

// A placed protectorshield / protectorshieldsegment stays off in the game; the editor shows the wall it stands for
export function drawPlacedProtectorShield(board, ctx, gridId, col, row) {
  const images = getWallImages(board);
  if (!images) return;
  const { left, rows } = getPlacedShieldWall(board, gridId, col, row);
  const ribs = getWallRibs(Number(board.animTime || 0), 1.0, Number.MAX_VALUE);
  withBoardUnits(board, ctx, () => {
    rows.forEach((r, i) => {
      const slices = getProtectorShieldSlices(r, i === 0, i === rows.length - 1);
      drawSlice(ctx, images, ribs, left, slices.back);
      drawSlice(ctx, images, ribs, left, slices.front);
    });
  });
}

export function drawProtectorShieldPortrait(board, ctx, gridId, width, height) {
  const images = getWallImages(board);
  if (!images) return false;
  const { rows } = getPlacedShieldWall(board, gridId, 0, 1);
  const top = getProtectorShieldSlices(rows[0], true, false).back.top - RIB_TRAVEL_Y_BU;
  const bottom = getProtectorShieldSlices(rows[rows.length - 1], false, true).front.bottom;
  const wallW = RIB_TRAVEL_X_BU + TILE_BU;
  const scale = Math.min(width / wallW, height / (bottom - top));
  const ribs = getWallRibs(0, 1.0, Number.MAX_VALUE);
  ctx.save();
  ctx.translate((width - wallW * scale) / 2.0, (height - (bottom - top) * scale) / 2.0);
  ctx.scale(scale, scale);
  ctx.translate(0, -top);
  rows.forEach((r, i) => {
    const slices = getProtectorShieldSlices(r, i === 0, i === rows.length - 1);
    drawSlice(ctx, images, ribs, 0, slices.back);
    drawSlice(ctx, images, ribs, 0, slices.front);
  });
  ctx.restore();
  return true;
}
