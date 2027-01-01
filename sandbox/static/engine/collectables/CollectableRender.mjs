/**
 * CollectableRender.mjs
 * Draws coins, gems, sprouts, money bags and the reward of a won level (libPVZ2 Collectable draw 0x652144).
 * The PopAnims are centred on half their size and loop from the moment the collectable was made; collectables have no shadow.
 */
import { DESIGN_WIDTH } from "../core/BoardCoordinates.mjs";
import { EASING_CURVE, evalEasingCurve } from "../core/EasingCurves.mjs";
import { syncSharedViewport } from "../core/ViewportState.mjs";
import { PRIZE_SPAWN_PAM } from "./RewardBag.mjs";

// UI pictures are made for a 1024 x 768 screen, 1.28 px per board unit
const UI_PX_PER_BOARD_UNIT = 1.28;

// Flag 0x200: a reward darkens and lights up again every 0.8 s, down to 30 %
const REWARD_PULSE_SECONDS = 0.8;
const REWARD_PULSE_DEPTH = 0.7;

const LOOP = Object.freeze({ _forceLoopClip: true, _noRigBlend: true });
const ONCE = Object.freeze({ _isOneShotSplat: true, _noRigBlend: true });

const silhouettes = new WeakMap();

function silhouetteOf(img) {
  let canvas = silhouettes.get(img);
  if (!canvas) {
    canvas = document.createElement("canvas");
    canvas.width = img.width;
    canvas.height = img.height;
    const ctx = canvas.getContext("2d");
    ctx.drawImage(img, 0, 0);
    ctx.globalCompositeOperation = "source-in";
    ctx.fillStyle = "#000";
    ctx.fillRect(0, 0, img.width, img.height);
    silhouettes.set(img, canvas);
  }
  return canvas;
}

function drawCentredPam(board, ctx, pamId, clip, elapsed, x, y, scale, alpha, playback) {
  const { CELL_W, CELL_H, PAM_SCALE } = syncSharedViewport();
  const pam = board._getPam("popanim", pamId);
  if (!pam || !pam.size) return;
  const filter = window.SolsticeAnimRig.buildEffectRigLayerFilter(null, pam);
  const anchor = [pam.size[0] / 2, pam.size[1] / 2];
  board._drawPamRig(
    ctx, pam, clip, elapsed, x, y, (scale * CELL_H) / 152 / PAM_SCALE, alpha, filter, CELL_W / 64 / (CELL_H / 76), anchor, 0, null, playback
  );
}

function drawBagImage(board, ctx, imageId, x, y, scale, darken = 0) {
  const { CELL_W, CELL_H } = syncSharedViewport();
  const img = board._getImg(`/api/asset/ui/${imageId}.png`);
  if (!img || !(img.width > 1) || scale <= 0) return;
  const w = ((img.width / UI_PX_PER_BOARD_UNIT) * CELL_W * scale) / 64;
  const h = ((img.height / UI_PX_PER_BOARD_UNIT) * CELL_H * scale) / 76;
  ctx.drawImage(img, x - w / 2, y - h / 2, w, h);
  if (darken > 0) {
    ctx.save();
    ctx.globalAlpha *= darken;
    ctx.drawImage(silhouetteOf(img), x - w / 2, y - h / 2, w, h);
    ctx.restore();
  }
}

function drawItem(board, ctx, item) {
  if (item.standaloneImage) {
    drawBagImage(board, ctx, item.standaloneImage, item.x, item.y, item.scale);
    return;
  }
  const clip = item.animation ? item.animation.toLowerCase() : "animation";
  drawCentredPam(board, ctx, item.popAnim, clip, item.age, item.x, item.y, item.scale, item.alpha, LOOP);
}

/** Collectables lying or falling on the lawn. */
export function drawLawnItems(board, ctx) {
  for (const item of board.groundCoins) {
    if (!(item.delay > 0)) drawItem(board, ctx, item);
  }
}

/** Collected ones on their way to the bank; they are drawn over the HUD. */
export function drawFlyingItems(board, ctx) {
  for (const item of board.flyingCoins ?? []) drawItem(board, ctx, item);
  // user-confirmed 2027-01-01: a collected Plant Food leaf flies into its bank over the seed packets
  for (const item of board.pfDrops ?? []) {
    if (item.collecting) drawPlantfood(board, ctx, item);
  }
}

export function hasFlyingItems(board) {
  return Boolean(board.flyingCoins?.length || board.pfDrops?.some((item) => item.collecting));
}

export function drawRewardBag(board, ctx) {
  const bag = board.endLevelBag;
  if (bag.collected && bag.fancyCollect) {
    board._renderFancyRewardShowcase(ctx, DESIGN_WIDTH, ctx.canvas.height, bag);
    return;
  }
  const pulse = bag.collected
    ? 0
    : REWARD_PULSE_DEPTH * evalEasingCurve(EASING_CURVE.TRIANGLE, (bag.elapsed % REWARD_PULSE_SECONDS) / REWARD_PULSE_SECONDS);
  drawBagImage(board, ctx, bag.spec.standaloneImage, bag.x, bag.y, bag.motion.scale, pulse);
  const spawnPam = board._getPam("popanim", PRIZE_SPAWN_PAM);
  const seconds = spawnPam ? window.SolsticeAnimRig.getClipDuration(spawnPam, "animation", 0, { oneShot: true }) : 0;
  if (bag.elapsed < seconds) {
    drawCentredPam(board, ctx, PRIZE_SPAWN_PAM, "animation", bag.elapsed, bag.spawnX, bag.spawnY, 1, 1, ONCE);
  }
}


// Same native centered effect path as every other Collectable. No
// synthetic shadow, decorative gradient or emerge scaling.
function drawPlantfood(board,ctx,item){
  drawCentredPam(board,ctx,item.popAnim,item.animation||"idle",item.age,item.x,item.y,(item.scale??1)*(item._nativeVisualScale??1),item.alpha??1,LOOP);
}

/** Plant Food leaves lying on the lawn; collected ones are drawn by drawFlyingItems. */
export function drawPlantfoodPickups(board,ctx){
  for(const item of board.pfDrops??[]){
    if(!item.collecting)drawPlantfood(board,ctx,item);
  }
}
