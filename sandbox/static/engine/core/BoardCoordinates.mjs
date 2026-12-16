/**
 * BoardCoordinates.mjs
 * Exact 4-Space Coordinate Pipeline derived from libPVZ2.so:
 *   1. 600p Board Space (RealObject::m_position = {x, y, z}):
 *        BOARD_LAWN_X = 200.0, BOARD_LAWN_Y = 160.0, BOARD_CELL_W = 64.0, BOARD_CELL_H = 76.0
 *        Ground baseline: boardOriginX(col) = 232.0 + col * 64.0, boardOriginY(row) = 222.0 + row * 76.0
 *        Plant::GetDrawPosition (0xe442dc): plantPivotBoardY(row) = 212.0 + row * 76.0
 *   2. 768p Art Pixel Space (SexyAppBase::Scale @ 0x6d0dc0 = 768 / 600 = 1.28)
 *   3. 1200p PopAnim Space (solstice-pam/2 matrices: 2.0 PAM units per 600p Board Unit)
 *   4. 1366x768 Widescreen Viewport Screen Space:
 *        LAWN_X = 457.0, LAWN_Y = 101.0, CELL_W = 98.6, CELL_H = 115.8, PAM_SCALE = 0.78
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
  ZOMBIE_HOUSE_BREACH_X: 150.0,
  PAM_UNITS_PER_BOARD_UNIT: 2.0,
  SEXY_ART_SCALE: 1.28,
});

export const VIEWPORT_SPACE = Object.freeze({
  VIEWPORT_WIDTH: 1366,
  VIEWPORT_HEIGHT: 768,
  LAWN_X: 457.0,
  LAWN_Y: 101.0,
  CELL_W: 98.6,
  CELL_H: 115.8,
  GRID_COLS: 9,
  GRID_ROWS: 5,
  PAM_SCALE: 0.78,
  GROUND_CELL_RATIO_Y: 62.0 / 76.0,
  PLANT_CELL_RATIO_Y: 52.0 / 76.0,
  BOARD_TO_SCREEN_X: 98.6 / 64.0,
  BOARD_TO_SCREEN_Y: 115.8 / 76.0,
  PAM_BASE_SCALE_Y: (115.8 / 152.0) / 0.78,
  PAM_ANISOTROPIC_X: (98.6 / 64.0) / (115.8 / 76.0),
});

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
