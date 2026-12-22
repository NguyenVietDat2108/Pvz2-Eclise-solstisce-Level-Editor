/**
 * DeepWater.mjs
 * The sea beside the pirate deck: libPVZ2 BoardRegionDeepWater, laid out by PirateStage sub_11dd8d8 (0x11dd8d8) on columns 5-8 of
 * every row without a plank and of the two rows above and below the lawn.
 */
import { clamp, syncSharedViewport } from "../core/ViewportState.mjs";
import { isStagePiratePlankGap } from "../gridItems/GridItemSystem.mjs";

const SPLASH_PAM = "POPANIM_EFFECTS_WATER_SPLASH";
const SPLASH_CLIPS = ["water_splash_01", "water_splash_02"];
const FIRST_COL = 5;
const END_COL = 9;
const ROWS_OUTSIDE_LAWN = 2;
const SPLASH_MARGIN_LEFT_BU = 40.0;
const SPLASH_MARGIN_RIGHT_BU = 101.0;
const SPLASH_OFFSET_BU = [95.0, 90.0];

// Board sub_aada00 (0xaada00): is this board point inside a deep water region?
export function isInDeepWater(board, x, y) {
  const { ROWS } = syncSharedViewport();
  const col = Math.floor((x - 200.0) / 64.0);
  const row = Math.floor((y - 160.0) / 76.0);
  return col >= FIRST_COL && col < END_COL &&
    row >= -ROWS_OUTSIDE_LAWN && row < ROWS + ROWS_OUTSIDE_LAWN &&
    isStagePiratePlankGap(board, col, row);
}

// Board::DoPitOfDoomEffects (0xaadbb0) -> BoardRegionDeepWater vfunc_14 (0x11ded0c). Returns false where there is no water
export function splashIntoDeepWater(board, x, y) {
  if (!isInDeepWater(board, x, y)) return false;
  const { CELL_H, CELL_W, LAWN_X, LAWN_Y, PAM_SCALE } = syncSharedViewport();
  const splashX = clamp(x, 200.0 + FIRST_COL * 64.0 + SPLASH_MARGIN_LEFT_BU, 200.0 + END_COL * 64.0 - SPLASH_MARGIN_RIGHT_BU);
  const pam = board._getPam("popanim", SPLASH_PAM);
  const clip = SPLASH_CLIPS[Math.random() < 0.5 ? 0 : 1];
  board.splats.push({
    pam: SPLASH_PAM,
    clip,
    ground: true,
    pamAnchor: SPLASH_OFFSET_BU,
    x: LAWN_X + ((splashX - 200.0) / 64.0) * CELL_W,
    y: LAWN_Y + ((y - 160.0) / 76.0) * CELL_H,
    scale: CELL_H / 152.0 / PAM_SCALE,
    elapsed: 0,
    dur: window.SolsticeAnimRig.getClipDuration(pam, clip, 1.0, { oneShot: true }),
  });
  board._playSfx("Play_Zombie_Splash");
  return true;
}
