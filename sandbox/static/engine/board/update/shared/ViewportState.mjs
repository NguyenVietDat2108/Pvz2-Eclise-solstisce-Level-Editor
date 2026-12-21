/**
 * ViewportState.mjs
 * Reactive viewport metrics & shared board geometry constants.
 * Replaces closure-captured `let { LAWN_X, ... } = window.PvZ2ApkShared` mutations.
 */

export const DEFAULT_VIEWPORT = Object.freeze({
  COLS: 9,
  ROWS: 5,
  PLANT_CELL_Y: 0.72,
  ZOMBIE_CELL_Y: 0.78,
  PAM_SCALE: 0.75,
  SEED_PKT_H: 70,
  CONV_RECT: { x: 0, y: 0, w: 0, h: 0 },
  HUD_PF_RECT: { x: 0, y: 0, w: 0, h: 0 },
  HUD_COIN_RECT: { x: 0, y: 0, w: 0, h: 0 },
  HUD_SUN_HIT: { x: 0, y: 0, w: 0, h: 0 },
  LAWN_X: 255,
  LAWN_Y: 105,
  CELL_W: 80,
  CELL_H: 98,
  LOSE_LINE_X: 175,
  BOARD_TO_PX: 1,
});

export const sharedViewport = { ...DEFAULT_VIEWPORT };

let _viewportListenerBound = false;

export function clamp(v, lo, hi) {
  const g = typeof window !== 'undefined' ? window : globalThis;
  if (g && g.PvZ2ApkShared && typeof g.PvZ2ApkShared.clamp === 'function') {
    return g.PvZ2ApkShared.clamp(v, lo, hi);
  }
  return Math.max(lo, Math.min(hi, v));
}

export function syncSharedViewport(globalObj = typeof window !== 'undefined' ? window : globalThis) {
  const shared = globalObj && globalObj.PvZ2ApkShared;
  if (!shared) return sharedViewport;

  if (shared.COLS !== undefined) sharedViewport.COLS = shared.COLS;
  if (shared.ROWS !== undefined) sharedViewport.ROWS = shared.ROWS;
  if (shared.PLANT_CELL_Y !== undefined) sharedViewport.PLANT_CELL_Y = shared.PLANT_CELL_Y;
  if (shared.ZOMBIE_CELL_Y !== undefined) sharedViewport.ZOMBIE_CELL_Y = shared.ZOMBIE_CELL_Y;
  if (shared.PAM_SCALE !== undefined) sharedViewport.PAM_SCALE = shared.PAM_SCALE;
  if (shared.SEED_PKT_H !== undefined) sharedViewport.SEED_PKT_H = shared.SEED_PKT_H;
  if (shared.CONV_RECT !== undefined) sharedViewport.CONV_RECT = shared.CONV_RECT;
  if (shared.HUD_PF_RECT !== undefined) sharedViewport.HUD_PF_RECT = shared.HUD_PF_RECT;
  if (shared.HUD_COIN_RECT !== undefined) sharedViewport.HUD_COIN_RECT = shared.HUD_COIN_RECT;
  if (shared.HUD_SUN_HIT !== undefined) sharedViewport.HUD_SUN_HIT = shared.HUD_SUN_HIT;
  if (shared.LAWN_X !== undefined) sharedViewport.LAWN_X = shared.LAWN_X;
  if (shared.LAWN_Y !== undefined) sharedViewport.LAWN_Y = shared.LAWN_Y;
  if (shared.CELL_W !== undefined) sharedViewport.CELL_W = shared.CELL_W;
  if (shared.CELL_H !== undefined) sharedViewport.CELL_H = shared.CELL_H;
  if (shared.LOSE_LINE_X !== undefined) sharedViewport.LOSE_LINE_X = shared.LOSE_LINE_X;
  if (shared.BOARD_TO_PX !== undefined) sharedViewport.BOARD_TO_PX = shared.BOARD_TO_PX;

  if (!_viewportListenerBound && typeof shared.onViewportChange === 'function') {
    _viewportListenerBound = true;
    shared.onViewportChange((vp) => {
      sharedViewport.LAWN_X = vp.LAWN_X;
      sharedViewport.LAWN_Y = vp.LAWN_Y;
      sharedViewport.CELL_W = vp.CELL_W;
      sharedViewport.CELL_H = vp.CELL_H;
      sharedViewport.LOSE_LINE_X = vp.LOSE_LINE_X;
      sharedViewport.BOARD_TO_PX = vp.BOARD_TO_SCREEN_X;
    });
  }
  return sharedViewport;
}

export function resetViewportForTests(overrides = {}) {
  Object.assign(sharedViewport, DEFAULT_VIEWPORT, overrides);
  _viewportListenerBound = false;
  return sharedViewport;
}
