/**
 * PirateStageRender.mjs
 * Pirate Seas deck side: libPVZ2 PirateStage::vfunc_26 (0x11de204) foam and breakers with their timers (sub_11dc4c0, sub_11dccc4),
 * and the planks and plank shadows of GridItemPlank (vfunc_27 0x1391220, vfunc_28 0x1391378).
 */
import { syncSharedViewport } from "../core/ViewportState.mjs";

const PX_PER_BU = 768.0 / 600.0;
const STAGE_PLANK_COL = 5; // sub_11dd8d8 puts the plank item of a row on column 5
const FOAM_PAM = "POPANIM_EFFECTS_WATER_FOAM";
const BREAKER_PAM = "POPANIM_EFFECTS_WATER_BREAKER";
const FOAMS = [
  { clip: "water_foam_right", x: 490.0, y: 220.0 },
  { clip: "water_foam_left", x: 580.0, y: 300.0 },
];
const BREAKERS = [
  { clip: "water_breaker_right", x: 490.0, spanY: 600.0, firstDelay: 1.0 },
  { clip: "water_breaker_left", x: 565.0, spanY: 550.0, firstDelay: 0.618034 },
];
const BREAKER_TOP_BU = 100.0;
const DEFAULT_BREAKER_INTERVAL = 5.0;
const PLANK_IMAGES = ["IMAGE_BACKGROUNDS_PIRATE_PLANK_02", "IMAGE_BACKGROUNDS_PIRATE_PLANK"]; // [even row, odd row]
const PLANK_BODY_OFFSET = { x: 52.0, y: 68.0 };
const PLANK_SHADOW_OFFSET = { x: 42.0, y: 90.0 };

export const PIRATE_STAGE_IMAGE_URLS = PLANK_IMAGES.flatMap((id) => [`/api/asset/ui/${id}.png`, `/api/asset/ui/${id}_SHADOW.png`]);

function toScreen(x, y) {
  const { CELL_H, CELL_W, LAWN_X, LAWN_Y } = syncSharedViewport();
  return { x: LAWN_X + ((x - 200.0) / 64.0) * CELL_W, y: LAWN_Y + ((y - 160.0) / 76.0) * CELL_H };
}

function drawWaterRig(board, ctx, pamId, clip, seconds, x, y, loop) {
  const pam = board._getPam("popanim", pamId);
  if (!pam) return;
  const { CELL_H, CELL_W, PAM_SCALE } = syncSharedViewport();
  const at = toScreen(x, y);
  board._drawPamRig(
    ctx,
    pam,
    clip,
    seconds,
    at.x,
    at.y,
    CELL_H / 152.0 / PAM_SCALE,
    1.0,
    window.SolsticeAnimRig.buildEffectRigLayerFilter(null, pam),
    CELL_W / 64.0 / (CELL_H / 76.0),
    [0.0, 0.0],
    0,
    null,
    loop ? { _forceLoopClip: true, _noRigBlend: true } : { _isOneShotSplat: true, _noRigBlend: true },
  );
}

function startBreakers(board, now, interval) {
  board._pirateBreakers = BREAKERS.map((spec) => ({ spec, nextAt: now + interval * spec.firstDelay, startedAt: -Infinity, y: 0.0 }));
}

function drawBreakers(board, ctx, now) {
  const pam = board._getPam("popanim", BREAKER_PAM);
  if (!pam) return;
  const interval = Number(board.stageInfo?.moduleObb?.BreakerInterval ?? DEFAULT_BREAKER_INTERVAL);
  if (!board._pirateBreakers || now < board._pirateBreakersSeenAt) startBreakers(board, now, interval);
  board._pirateBreakersSeenAt = now;
  for (const breaker of board._pirateBreakers) {
    const { spec } = breaker;
    if (now > breaker.nextAt) {
      breaker.startedAt = now;
      breaker.nextAt = now + interval;
      breaker.y = BREAKER_TOP_BU + Math.random() * spec.spanY;
    }
    const seconds = now - breaker.startedAt;
    if (seconds < window.SolsticeAnimRig.getClipDuration(pam, spec.clip, 0, { oneShot: true })) {
      drawWaterRig(board, ctx, BREAKER_PAM, spec.clip, seconds, spec.x, breaker.y, false);
    }
  }
}

function drawSea(board, ctx) {
  const now = Number(board.animTime || 0);
  for (const foam of FOAMS) drawWaterRig(board, ctx, FOAM_PAM, foam.clip, now, foam.x, foam.y, true);
  drawBreakers(board, ctx, now);
}

function drawPlankImage(board, ctx, cell, suffix, offset) {
  const img = board._getImg(`/api/asset/ui/${PLANK_IMAGES[cell.row & 1]}${suffix}.png`);
  if (!img) return;
  const { CELL_H, CELL_W } = syncSharedViewport();
  const at = toScreen(cell.col * 64.0 + 232.0 - offset.x, cell.row * 76.0 + 222.0 - offset.y);
  ctx.drawImage(
    img,
    at.x,
    at.y,
    (img.naturalWidth / PX_PER_BU / 64.0) * CELL_W,
    (img.naturalHeight / PX_PER_BU / 76.0) * CELL_H,
  );
}

// Every shadow (ground order 124000 + row * 16000) lies under every plank (220000 + row * 16000)
function drawPlanks(board, ctx, stageRows) {
  const cells = stageRows.map((row) => ({ col: STAGE_PLANK_COL, row }));
  for (const item of board.gridItems || []) {
    if (item.gridClass === "GridItemPlank" && !cells.some((c) => c.col === item.col && c.row === item.row)) cells.push(item);
  }
  cells.sort((a, b) => a.row - b.row);
  for (const cell of cells) drawPlankImage(board, ctx, cell, "_SHADOW", PLANK_SHADOW_OFFSET);
  for (const cell of cells) drawPlankImage(board, ctx, cell, "", PLANK_BODY_OFFSET);
}

export function drawPirateStage(board, ctx) {
  const isPirateStage = board._h5_hasStageClass("PirateStageProperties");
  if (isPirateStage) drawSea(board, ctx);
  drawPlanks(board, ctx, isPirateStage ? board.plankRows || [] : []);
}
