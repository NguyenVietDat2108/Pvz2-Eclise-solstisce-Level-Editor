/**
 * BoardCoordinates.mjs
 * Exact 4-Space Isotropic Coordinate Pipeline derived from libPVZ2.so & libSnowie.so:
 *   1. 600p Board Space (RealObject::m_position = {x, y, z}, Board::Board @ 0xa99d24, rodata 0x1bcbeb0):
 *        BOARD_LAWN_X = 200.0, BOARD_LAWN_Y = 160.0, BOARD_CELL_W = 64.0, BOARD_CELL_H = 76.0 (576 x 380 BU)
 *        Ground baseline (Zombie::vfunc_27 @ 0xc4e098): boardOriginX(col) = 232.0 + col * 64.0, boardOriginY(row) = 222.0 + row * 76.0
 *        Plant::GetDrawPosition (0xe442dc): plantPivotBoardY(row) = 212.0 + row * 76.0 (52.0 / 76.0)
 *        LawnMower parkedX (0xc68cc8): 168.0 BU (col -0.5); Default lose line (0x1436a70): 200 + (-80) = 120 BU; House doorway: 0.0 BU
 *   2. 768p Art Pixel Space (SexyAppBase::Scale @ 0x6d0dc0 / 0x6d0dd4 = 768 / 600 = 1.28):
 *        3-piece StageModule::vfunc_26 (0x823e78) composite = 1975 x 768 (278 + 1024 + 673) with painted 9x5 lawn top-left at (534, 204.8) px
 *   3. 1200p PopAnim Space (solstice-pam/2 matrices: 2.0 PAM units per 600p Board Unit)
 *   4. 1366x768 Widescreen Viewport Screen Space (obb_assets._build_lawn_rect & StageModule::vfunc_26 @ 0x823e78,
 *      and libSnowie UseLawnZoom hooks sub_80548 @ 0x80548, sub_807e8 @ 0x807e8, sub_af864 @ 0xaf864):
 *        - Default (UseLawnZoom = false, zoom = 1.20361328125):
 *            LAWN_X = 457.0, LAWN_Y = 101.0, CELL_W = 98.6, CELL_H = 117.088, STAGE_DRAW_X = -185.73, STAGE_DRAW_Y = -145.499
 *        - Solstice Zoom-Out (UseLawnZoom = true, zoom = 1.15, mX = +317 in 768p, 1.472 px/BU):
 *            LAWN_X = 510.0, LAWN_Y = 131.72, CELL_W = 94.208, CELL_H = 111.872, STAGE_DRAW_X = -104.10, STAGE_DRAW_Y = -103.80
 */

export const BOARD_SPACE = Object.freeze({
  LAWN_X: 200.0,
  LAWN_Y: 160.0,
  CELL_W: 64.0,
  CELL_H: 76.0,
  GRID_COLS: 9,
  GRID_ROWS: 5,
  CELL_ORIGIN_OFFSET_X: 32.0,
  GROUND_BASELINE_OFFSET_Y: 62.0,
  PLANT_DRAW_OFFSET_Y: 52.0,
  MOWER_PARKED_BOARD_X: 168.0,
  ZOMBIE_HOUSE_BREACH_X: 150.0,
  ZOMBIE_LOSE_LINE_BOARD_X: 120.0,
  ZOMBIE_DOORWAY_BOARD_X: 0.0,
  PAM_UNITS_PER_BOARD_UNIT: 2.0,
  SEXY_ART_SCALE: 1.28,
  STAGE_MID_OFFSET_X_768: 278.5,
  STAGE_COMPOSITE_LAWN_X_768: 534.0,
  STAGE_COMPOSITE_LAWN_Y_768: 204.8,
  CAMERA_PIVOT_X_768: 993.0,
  CAMERA_PIVOT_Y_768: 692.0,
  SNOWIE_ZOOM_OUT_MX_768: 317.0,
});

// The canvas is the 20:9 phone's battle view (1636 design px wide) less 60 px on the left, past the stage art, where
// the phone shows nothing of the stage (2026-12-25, user: narrow that side). HUD and dialogs keep their 1366x768 design
// coordinates and are drawn ORIGIN_X to the right, centred on the canvas. In zoom-out the composite starts later, so
// the margin stops at its left edge.
export const DESIGN_WIDTH = 1366;
export const WIDE_VIEW_MARGIN_X = 105;
// Where the board stands in battle, from the user's recordings (S-14 and 7-10, 2026-12-24): the screen's right edge is
// at board x about 807. Camera -75 puts it there and leaves 6 px of stage art past the left edge for the screen shake
// (4.5 px at most). The editor's setup view stays at camera 0.
export const BATTLE_CAM_X = -75;
// The left cluster (sun, seed bank, chooser) stands in the corner, where the committed 16:9 layout had it (user,
// 2026-12-25); the coin / pause side keeps the phone's distance from the screen's edge
export const HUD_SHIFT_LEFT = -102;
export const HUD_SHIFT_RIGHT = 42;

export function computeViewportGeometry(useLawnZoom = false) {
  const isZoomOut = Boolean(useLawnZoom);
  const pamScale = 0.78;
  let zoom;
  let lawnX;
  let lawnY;
  let cellW;
  let cellH;
  let stageDrawX;
  let stageDrawY;

  if (!isZoomOut) {
    // Exact calibrated 1366x768 widescreen baseline (obb_assets._build_lawn_rect & StageModule::vfunc_26 @ 0x823e78):
    // StageModule::vfunc_26 (0x823e78) draws the middle piece at art (0, 0), the space board objects are drawn in
    // (GridItemRailcart::vfunc_27 @ 0xd3d184: board units * 1.28), so the painted lawn's corner is board (200, 160) *
    // 1.28 on that piece; the composite pastes the middle piece at x = 278. Both axes have one scale (2026-12-25, matched
    // against the user's NWW-4 screenshot: the art sat 2 px right / 3 px high of the cells, rows were 1.3 px short)
    lawnX = 457.0;
    lawnY = 101.0;
    cellW = 98.6;
    zoom = (cellW / BOARD_SPACE.CELL_W) / BOARD_SPACE.SEXY_ART_SCALE;
    cellH = Math.round(BOARD_SPACE.CELL_H * BOARD_SPACE.SEXY_ART_SCALE * zoom * 1000) / 1000;
    stageDrawX = Math.round((lawnX - BOARD_SPACE.STAGE_COMPOSITE_LAWN_X_768 * zoom) * 1000) / 1000;
    stageDrawY = Math.round((lawnY - BOARD_SPACE.STAGE_COMPOSITE_LAWN_Y_768 * zoom) * 1000) / 1000;
  } else {
    zoom = 1.15;
    const bpxZoom = BOARD_SPACE.SEXY_ART_SCALE * zoom;
    cellW = Math.round(BOARD_SPACE.CELL_W * bpxZoom * 1000) / 1000;
    cellH = Math.round(BOARD_SPACE.CELL_H * bpxZoom * 1000) / 1000;
    const lawnArtX = BOARD_SPACE.LAWN_X * BOARD_SPACE.SEXY_ART_SCALE + BOARD_SPACE.SNOWIE_ZOOM_OUT_MX_768;
    const lawnArtY = BOARD_SPACE.STAGE_COMPOSITE_LAWN_Y_768;
    lawnX = Math.round((BOARD_SPACE.CAMERA_PIVOT_X_768 + zoom * (lawnArtX - BOARD_SPACE.CAMERA_PIVOT_X_768)) * 1000) / 1000;
    lawnY = Math.round((BOARD_SPACE.CAMERA_PIVOT_Y_768 + zoom * (lawnArtY - BOARD_SPACE.CAMERA_PIVOT_Y_768)) * 1000) / 1000;
    stageDrawX = Math.round((lawnX - BOARD_SPACE.STAGE_COMPOSITE_LAWN_X_768 * zoom) * 1000) / 1000;
    stageDrawY = Math.round((lawnY - BOARD_SPACE.STAGE_COMPOSITE_LAWN_Y_768 * zoom) * 1000) / 1000;
  }

  const bpxX = cellW / BOARD_SPACE.CELL_W;
  const bpxY = cellH / BOARD_SPACE.CELL_H;
  const loseLineX = Math.round((lawnX + ((BOARD_SPACE.ZOMBIE_LOSE_LINE_BOARD_X - BOARD_SPACE.LAWN_X) / BOARD_SPACE.CELL_W) * cellW) * 1000) / 1000;
  const doorwayWalkX = Math.round((lawnX + ((BOARD_SPACE.ZOMBIE_DOORWAY_BOARD_X - BOARD_SPACE.LAWN_X) / BOARD_SPACE.CELL_W) * cellW) * 1000) / 1000;
  const mowerParkedX = Math.round((lawnX + ((BOARD_SPACE.MOWER_PARKED_BOARD_X - BOARD_SPACE.LAWN_X) / BOARD_SPACE.CELL_W) * cellW) * 1000) / 1000;
  return Object.freeze({
    USE_LAWN_ZOOM: isZoomOut,
    STAGE_ZOOM: zoom,
    ORIGIN_X: Math.min(WIDE_VIEW_MARGIN_X, Math.floor(-stageDrawX)),
    VIEWPORT_WIDTH: DESIGN_WIDTH + 2 * WIDE_VIEW_MARGIN_X,
    VIEWPORT_HEIGHT: 768,
    LAWN_X: lawnX,
    LAWN_Y: lawnY,
    CELL_W: cellW,
    CELL_H: cellH,
    STAGE_DRAW_X: stageDrawX,
    STAGE_DRAW_Y: stageDrawY,
    LOSE_LINE_X: loseLineX,
    DOORWAY_WALK_X: doorwayWalkX,
    MOWER_PARKED_X: mowerParkedX,
    GRID_COLS: 9,
    GRID_ROWS: 5,
    PAM_SCALE: pamScale,
    GROUND_CELL_RATIO_Y: 62.0 / 76.0,
    PLANT_CELL_RATIO_Y: 52.0 / 76.0,
    BOARD_TO_SCREEN_X: bpxX,
    BOARD_TO_SCREEN_Y: bpxY,
    PAM_BASE_SCALE_Y: (cellH / 152.0) / pamScale,
    PAM_ANISOTROPIC_X: bpxX / bpxY,
  });
}

function _readStoredUseLawnZoom() {
  try {
    if (typeof localStorage !== "undefined" && localStorage) {
      const v = localStorage.getItem("UseLawnZoom");
      return v === "1" || v === "true";
    }
  } catch (_e) {
    // Headless / sandboxed storage fallback
  }
  return false;
}

let _activeViewport = computeViewportGeometry(_readStoredUseLawnZoom());
const _viewportListeners = new Set();

export function getViewportUseLawnZoom() {
  return _activeViewport.USE_LAWN_ZOOM;
}

export function setViewportUseLawnZoom(useLawnZoom, persist = true) {
  const nextBool = Boolean(useLawnZoom);
  if (persist) {
    try {
      if (typeof localStorage !== "undefined" && localStorage) {
        localStorage.setItem("UseLawnZoom", nextBool ? "1" : "0");
      }
    } catch (_e) {
      // Ignore storage write errors
    }
  }
  if (nextBool === _activeViewport.USE_LAWN_ZOOM) {
    return _activeViewport;
  }
  const prev = _activeViewport;
  _activeViewport = computeViewportGeometry(nextBool);
  for (const fn of _viewportListeners) {
    try {
      fn(_activeViewport, prev);
    } catch (_err) {
      // Keep notifying remaining listeners
    }
  }
  return _activeViewport;
}

export function onViewportSpaceChange(listener) {
  if (typeof listener === "function") {
    _viewportListeners.add(listener);
  }
  return () => _viewportListeners.delete(listener);
}

export const VIEWPORT_SPACE = Object.freeze({
  get USE_LAWN_ZOOM() { return _activeViewport.USE_LAWN_ZOOM; },
  get STAGE_ZOOM() { return _activeViewport.STAGE_ZOOM; },
  get VIEWPORT_WIDTH() { return _activeViewport.VIEWPORT_WIDTH; },
  get ORIGIN_X() { return _activeViewport.ORIGIN_X; },
  get VIEWPORT_HEIGHT() { return _activeViewport.VIEWPORT_HEIGHT; },
  get LAWN_X() { return _activeViewport.LAWN_X; },
  get LAWN_Y() { return _activeViewport.LAWN_Y; },
  get CELL_W() { return _activeViewport.CELL_W; },
  get CELL_H() { return _activeViewport.CELL_H; },
  get STAGE_DRAW_X() { return _activeViewport.STAGE_DRAW_X; },
  get STAGE_DRAW_Y() { return _activeViewport.STAGE_DRAW_Y; },
  get LOSE_LINE_X() { return _activeViewport.LOSE_LINE_X; },
  get DOORWAY_WALK_X() { return _activeViewport.DOORWAY_WALK_X; },
  get MOWER_PARKED_X() { return _activeViewport.MOWER_PARKED_X; },
  get GRID_COLS() { return _activeViewport.GRID_COLS; },
  get GRID_ROWS() { return _activeViewport.GRID_ROWS; },
  get PAM_SCALE() { return _activeViewport.PAM_SCALE; },
  get GROUND_CELL_RATIO_Y() { return _activeViewport.GROUND_CELL_RATIO_Y; },
  get PLANT_CELL_RATIO_Y() { return _activeViewport.PLANT_CELL_RATIO_Y; },
  get BOARD_TO_SCREEN_X() { return _activeViewport.BOARD_TO_SCREEN_X; },
  get BOARD_TO_SCREEN_Y() { return _activeViewport.BOARD_TO_SCREEN_Y; },
  get PAM_BASE_SCALE_Y() { return _activeViewport.PAM_BASE_SCALE_Y; },
  get PAM_ANISOTROPIC_X() { return _activeViewport.PAM_ANISOTROPIC_X; },
});

/**
 * Pre-battle camera positions, as screen px to the right of the battle view (libPVZ2).
 * The board rests at screenW - k * screenH (sub_940ce0; k = 1.33, or 1.48 past a 2.0 aspect, sub_93ead0).
 * sub_aa09e0 anchors the pans: [0x46c] = -zoom * stageLeftW, [0x474] = S(235) + stageMidW - screenW,
 * [0x478] = stageMidW + stageRightW - screenW. StandardLevelIntro (sub_9e6604, states of sub_9e6298) goes
 * from -[0x46c] to -[0x478] (stage right edge), then to -[0x474] (seed chooser) and back to the battle view.
 * The sandbox battle view (STAGE_DRAW_X) is the engine's at 1366x768. libSnowie's UseLawnZoom anchors are
 * not ported, so zoom-out keeps the values the sandbox already used.
 */
export function computeIntroCamera(stageArtWidth = 1975) {
  const vp = _activeViewport;
  const z = vp.STAGE_ZOOM;
  const screenH = 768;
  // k is 1.48 past a 2.0 aspect (sub_93ead0): the seed-chooser pan stops 138 px earlier on this wide view
  const k = vp.VIEWPORT_WIDTH / screenH > 2.0 ? 1.48 : 1.33;
  const rest = Math.trunc(1366 - 1.33 * screenH);
  // startX and chooserX are measured from the battle view (the board's rest), so they move with it: the chooser
  // recording of 2026-12-24 has the tide marker where camera BATTLE_CAM_X + chooser offset puts it. The street anchor
  // below is the stage's right edge and stays
  const battle = vp.USE_LAWN_ZOOM ? 0 : BATTLE_CAM_X;
  const startX = vp.USE_LAWN_ZOOM ? 0 : battle + Math.round(z * (rest - Math.trunc(z * 278)));
  const chooserX = battle + Math.round(z * (Math.trunc(235 * 1.28) + 1024 - k * screenH));
  // the stage's right edge at the screen's right edge
  const streetX = Math.round(vp.STAGE_DRAW_X + stageArtWidth * z - (vp.VIEWPORT_WIDTH - vp.ORIGIN_X));
  return { startX, streetX, chooserX };
}

export function gridToBoardX(column) {
  return BOARD_SPACE.LAWN_X + column * BOARD_SPACE.CELL_W + BOARD_SPACE.CELL_ORIGIN_OFFSET_X;
}

export function gridToBoardY(row) {
  return BOARD_SPACE.LAWN_Y + row * BOARD_SPACE.CELL_H + BOARD_SPACE.GROUND_BASELINE_OFFSET_Y;
}

export function plantDrawBoardY(row) {
  return BOARD_SPACE.LAWN_Y + row * BOARD_SPACE.CELL_H + BOARD_SPACE.PLANT_DRAW_OFFSET_Y;
}

export function boardToColumn(boardX) {
  return Math.floor((boardX - BOARD_SPACE.LAWN_X) / BOARD_SPACE.CELL_W);
}

export function boardToRow(boardY) {
  return Math.floor((boardY - BOARD_SPACE.LAWN_Y) / BOARD_SPACE.CELL_H);
}

export function boardToScreenX(boardX, lawnScreenX = VIEWPORT_SPACE.LAWN_X) {
  return lawnScreenX + ((boardX - BOARD_SPACE.LAWN_X) / BOARD_SPACE.CELL_W) * VIEWPORT_SPACE.CELL_W;
}

export function boardToScreenY(boardY, lawnScreenY = VIEWPORT_SPACE.LAWN_Y) {
  return lawnScreenY + ((boardY - BOARD_SPACE.LAWN_Y) / BOARD_SPACE.CELL_H) * VIEWPORT_SPACE.CELL_H;
}

export function screenToBoardX(screenX, lawnScreenX = VIEWPORT_SPACE.LAWN_X) {
  return BOARD_SPACE.LAWN_X + ((screenX - lawnScreenX) / VIEWPORT_SPACE.CELL_W) * BOARD_SPACE.CELL_W;
}

export function screenToBoardY(screenY, lawnScreenY = VIEWPORT_SPACE.LAWN_Y) {
  return BOARD_SPACE.LAWN_Y + ((screenY - lawnScreenY) / VIEWPORT_SPACE.CELL_H) * BOARD_SPACE.CELL_H;
}

export function gridToScreenGroundPos(column, row, lawnScreenX = VIEWPORT_SPACE.LAWN_X) {
  return {
    x: lawnScreenX + (column + 0.5) * VIEWPORT_SPACE.CELL_W,
    y: VIEWPORT_SPACE.LAWN_Y + (row + VIEWPORT_SPACE.GROUND_CELL_RATIO_Y) * VIEWPORT_SPACE.CELL_H,
  };
}

export function gridToScreenPlantPos(column, row, lawnScreenX = VIEWPORT_SPACE.LAWN_X) {
  return {
    x: lawnScreenX + (column + 0.5) * VIEWPORT_SPACE.CELL_W,
    y: VIEWPORT_SPACE.LAWN_Y + (row + VIEWPORT_SPACE.PLANT_CELL_RATIO_Y) * VIEWPORT_SPACE.CELL_H,
  };
}

export function screenToGridCell(screenX, screenY, lawnScreenX = VIEWPORT_SPACE.LAWN_X) {
  const col = Math.floor((screenX - lawnScreenX) / VIEWPORT_SPACE.CELL_W);
  const row = Math.floor((screenY - VIEWPORT_SPACE.LAWN_Y) / VIEWPORT_SPACE.CELL_H);
  const inBounds =
    col >= 0 &&
    col < BOARD_SPACE.GRID_COLS &&
    row >= 0 &&
    row < BOARD_SPACE.GRID_ROWS;
  return { col, row, inBounds };
}

/**
 * Strict integer 600p Board-Space AABB overlap test (libPVZ2.so @ 0x86f68c).
 */
export function boxesOverlap600p(rectA, rectB) {
  if (!rectA || !rectB) return false;
  return (
    rectA.mX + rectA.mWidth > rectB.mX &&
    rectA.mX < rectB.mX + rectB.mWidth &&
    rectA.mY + rectA.mHeight > rectB.mY &&
    rectA.mY < rectB.mY + rectB.mHeight
  );
}

/**
 * Plant::GetHitRect (Plant::vfunc_20 @ 0x1276dac): base {51, 64} + HitRectAdjust.
 */
export function computePlantHitRect600p(boardX, boardY, hitRectAdjust = null) {
  const adjX = Number(hitRectAdjust?.mX || 0);
  const adjY = Number(hitRectAdjust?.mY || 0);
  const adjW = Number(hitRectAdjust?.mWidth || 0);
  const adjH = Number(hitRectAdjust?.mHeight || 0);
  return {
    mX: Math.trunc(boardX - 25 + adjX),
    mY: Math.trunc(boardY - 64 + adjY + 10),
    mWidth: 51 + adjW,
    mHeight: 64 + adjH,
  };
}

/**
 * Zombie::GetHitRect (Zombie::vfunc_20 @ 0xc4d9ac) & Zombie::GetAttackRect (vfunc_88 @ 0xc4de78).
 */
export function computeZombieBox600p(
  boardX,
  boardY,
  boardZ,
  rawRect,
  facingRight = false,
  shrinkScale = 1.0,
  extraOffsetX = 0,
  extraLiftY = 0
) {
  const rectX = Number(rawRect?.mX ?? 0);
  const rectY = Number(rawRect?.mY ?? 0);
  const rawW = Math.trunc(Number(rawRect?.mWidth ?? 36));
  const rawH = Math.trunc(Number(rawRect?.mHeight ?? 95));
  const facingSign = facingRight ? -1.0 : 1.0;
  const halfW = rawW >= 0 ? rawW >> 1 : (rawW + 1) >> 1;

  let mX = Math.trunc(boardX - halfW + facingSign * (rectX + extraOffsetX));
  let mY = Math.trunc(boardY - boardZ - rawH + rectY + extraLiftY);
  let mWidth = rawW;
  let mHeight = rawH;

  if (shrinkScale > 0 && shrinkScale < 0.999) {
    const scaledH = Math.trunc(rawH * shrinkScale);
    mY += rawH - scaledH;
    mHeight = scaledH;
  }

  return { mX, mY, mWidth, mHeight };
}
