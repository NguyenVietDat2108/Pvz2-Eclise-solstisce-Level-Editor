/**
 * ProtectorShieldSystem.mjs
 * The force field of ZombieFutureProtector: libPVZ2 GridItemProtectorShield (0x10d1b58..0x10d3b68) and its
 * GridItemProtectorShieldSegment children (0x96e034..0x96ea34).
 * A shield record lives in board.protectorShields. Its segments are real grid items, so plants aim at them, projectiles
 * hit them, Escape Root reacts to them and SpawnZombiesFromGridItemSpawner waves can use them.
 */
import { EASING_CURVE, evalEasingCurve } from "../core/EasingCurves.mjs";

export const SHIELD_STATE = Object.freeze({ OFF: 0, OPENING: 1, OPEN: 2, CLOSING: 3 });

const TRANSITION_SECONDS = 0.5; // 0x10d21c0
const CELL_W_BU = 64.0;
const CELL_H_BU = 76.0;
const BOARD_LEFT_BU = 200.0;
const BOARD_TOP_BU = 160.0;
const ROW_GROUND_BU = 222.0;
const SEGMENT_HP = 1000.0; // vfunc_61 0x96e5d8; never drops, the damage goes to the shield
const SEGMENT_HIT_LEFT_BU = -32.0; // vfunc_20 0x96e814
const SEGMENT_HIT_WIDTH_BU = 32.0;
export const SEGMENT_HIT_TOP_BU = 215.0;

function boardNow(board) {
  return Number((board && board.time) || 0);
}

function shieldColumn(sh) {
  return Math.floor((sh.m_posX - BOARD_LEFT_BU) / CELL_W_BU);
}

function shieldRow(sh) {
  return Math.floor((sh.m_posY - BOARD_TOP_BU) / CELL_H_BU);
}

function playShieldSfx(board, sh, propName) {
  const gm = board && board.gridMap && typeof board.gridMap.get === "function" ? board.gridMap.get("protectorshield") : null;
  const props = (gm && gm.obb && gm.obb.props && (gm.obb.props.objdata || gm.obb.props)) || (gm && gm.props) || {};
  const event = props[propName];
  if (event && typeof board._playSfx === "function") board._playSfx(event, (sh.m_posX - BOARD_LEFT_BU) / CELL_W_BU);
}

// Share of the full size: opening grows on curve 3, closing shrinks on curve 2, 0.5 s each (sub_10d2300, sub_10d2514)
export function getProtectorShieldOpenFraction(sh, now) {
  const t = (now - Number(sh.m_stateStartTime || 0)) / TRANSITION_SECONDS;
  switch (sh.m_shieldState) {
    case SHIELD_STATE.OPENING: return evalEasingCurve(EASING_CURVE.EASE_OUT, t);
    case SHIELD_STATE.OPEN: return 1.0;
    case SHIELD_STATE.CLOSING: return 1.0 - evalEasingCurve(EASING_CURVE.EASE_IN, t);
    default: return 0.0;
  }
}

// Left edge of the shield rectangle; it keeps its place while the shield opens (sub_10d2300 0x10d24b0)
export function getProtectorShieldLeft(sh) {
  return Math.trunc(sh.m_posX) - Math.trunc(Math.trunc(sh.m_shieldSizeX * CELL_W_BU) / 2);
}

// Rows covered around the shield row, clamped to the board (sub_10d29cc 0x10d2a24)
export function getProtectorShieldRows(row, sizeY, rowCount) {
  const half = Math.ceil((sizeY - 1.0) * 0.5);
  const rows = [];
  for (let r = Math.max(0, row - half); r <= Math.min(rowCount - 1, row + half); r++) rows.push(r);
  return rows;
}

// The two wall slices of a covered row (sub_10d3050): the upper one is layered behind the row, the lower one in front
export function getProtectorShieldSlices(row, isFirstRow, isLastRow) {
  const top = BOARD_TOP_BU + row * CELL_H_BU;
  const ground = ROW_GROUND_BU + row * CELL_H_BU;
  return {
    back: { top: isFirstRow ? top - 8.0 : top, bottom: ground, topCorner: isFirstRow, bottomCorner: false },
    front: { top: ground, bottom: top + CELL_H_BU + (isLastRow ? 8.0 : 0.0), topCorner: false, bottomCorner: isLastRow },
  };
}

// libPVZ2 10b035c, 628308: RealObject position -> floor grid coordinate.
 // ProtectorShieldSegment v24 (5b0658) occupies exactly 1×1 grid cell.
export function protectorSegmentGridCell(seg){
  const px=Number(seg?.m_posX??seg?.pos?.x),py=Number(seg?.m_posY??seg?.pos?.y),f=Math.fround;
  if(!Number.isFinite(px)||!Number.isFinite(py))return null;
  return {col:Math.floor(f(f(f(px)-200)*0.015625)),row:Math.floor(f(f(f(py)-160)/76))};
}

function placeSegments(board, sh) {
  const open = getProtectorShieldOpenFraction(sh, boardNow(board));
  for (const seg of sh.m_segments) {
    const x = sh.m_posX + open * seg.m_segOffsetX * CELL_W_BU;
    const y = sh.m_posY + open * seg.m_segOffsetY * CELL_H_BU;
    seg.m_posX = x;
    seg.m_posY = y;
    const cell=protectorSegmentGridCell(seg);
    seg.col=seg.m_gridCol=cell.col;
    seg.row=seg.m_gridRow=cell.row;
    seg.worldX = board._boardToScreenX(x + SEGMENT_HIT_LEFT_BU + SEGMENT_HIT_WIDTH_BU * 0.5);
  }
}

function removeSegments(board, sh) {
  if (Array.isArray(board.gridItems)) {
    board.gridItems = board.gridItems.filter((g) => !sh.m_segments.includes(g));
  }
  sh.m_segments = [];
}

// sub_10d29cc: one protectorshieldsegment grid item per covered row
function createSegments(board, sh) {
  removeSegments(board, sh);
  const col = shieldColumn(sh);
  const row = shieldRow(sh);
  const segCol = Math.trunc(col - (sh.m_shieldSizeX - 1.0) * 0.5);
  sh.m_rows = getProtectorShieldRows(row, sh.m_shieldSizeY, Number(board.ROWS || 5));
  for (const r of sh.m_rows) {
    const seg = board.spawnGridItem("protectorshieldsegment", col, row, { hp: SEGMENT_HP, keepExisting: true });
    if (!seg) continue;
    seg.destructible = true;
    seg.spawnElapsed = 10;
    seg.m_segOffsetX = segCol - col;
    seg.m_segOffsetY = r - row;
    Object.defineProperty(seg, "m_parentShield", { value: sh, configurable: true, enumerable: false });
    // vfunc_35 0x96e664: a segment hands every hit to its shield
    Object.defineProperty(seg, "hp", {
      configurable: true,
      enumerable: true,
      get: () => SEGMENT_HP,
      set: (next) => {
        const damage = SEGMENT_HP - Number(next);
        if (damage > 0) hitProtectorShield(board, sh, damage);
      },
    });
    sh.m_segments.push(seg);
  }
  placeSegments(board, sh);
}

function setShieldState(board, sh, state) {
  sh.m_shieldState = state;
  sh.m_stateStartTime = boardNow(board);
}

// sub_b4700c: ShieldHP below 0 means the shield cannot be broken
export function createProtectorShield(board, { owner, x, y, sizeX, sizeY, hp }) {
  const sh = {
    m_posX: x,
    m_posY: y,
    m_shieldSizeX: sizeX,
    m_shieldSizeY: sizeY,
    m_shieldHp: hp,
    m_shieldState: SHIELD_STATE.OFF,
    m_stateStartTime: 0.0,
    m_lastHitTime: Number.MAX_VALUE,
    m_rows: [],
    m_segments: [],
  };
  Object.defineProperty(sh, "m_ownerProtector", { value: owner, configurable: true, writable: true, enumerable: false });
  if (!Array.isArray(board.protectorShields)) board.protectorShields = [];
  board.protectorShields.push(sh);
  return sh;
}

// sub_10d27b4
export function openProtectorShield(board, sh) {
  if (sh.m_shieldState === SHIELD_STATE.OPENING || sh.m_shieldState === SHIELD_STATE.OPEN) return;
  playShieldSfx(board, sh, "SoundOnActivate");
  setShieldState(board, sh, SHIELD_STATE.OPENING);
  createSegments(board, sh);
}

// sub_10d2ca8
export function closeProtectorShield(board, sh) {
  if (sh.m_shieldState === SHIELD_STATE.OFF || sh.m_shieldState === SHIELD_STATE.CLOSING) return;
  playShieldSfx(board, sh, "SoundOnDeactivate");
  setShieldState(board, sh, SHIELD_STATE.CLOSING);
}

// sub_10d2e6c: every hit shakes the wall; an unbreakable shield takes no damage and stays silent
export function hitProtectorShield(board, sh, damage) {
  sh.m_lastHitTime = boardNow(board);
  if (sh.m_shieldHp < 0) return;
  playShieldSfx(board, sh, "SoundOnHit");
  sh.m_shieldHp -= damage;
  if (sh.m_shieldHp <= 0) closeProtectorShield(board, sh);
}

// GridItemProtectorShield::vfunc_13 0x10d2d5c
export function moveProtectorShield(board, sh, x, y) {
  sh.m_posX = x;
  sh.m_posY = y;
  placeSegments(board, sh);
}

// GridItemProtectorShield::vfunc_29 0x10d2130
export function stepProtectorShields(board) {
  const shields = board.protectorShields;
  if (!Array.isArray(shields) || !shields.length) return;
  const now = boardNow(board);
  for (const sh of shields.slice()) {
    const owner = sh.m_ownerProtector;
    if (owner && Array.isArray(board.zombies) && !board.zombies.includes(owner)) closeProtectorShield(board, sh);
    if (sh.m_shieldState !== SHIELD_STATE.OPENING && sh.m_shieldState !== SHIELD_STATE.CLOSING) continue;
    placeSegments(board, sh);
    if (now - sh.m_stateStartTime < TRANSITION_SECONDS) continue;
    if (sh.m_shieldState === SHIELD_STATE.OPENING) {
      sh.m_shieldState = SHIELD_STATE.OPEN;
      placeSegments(board, sh);
      continue;
    }
    sh.m_shieldState = SHIELD_STATE.OFF;
    removeSegments(board, sh);
    shields.splice(shields.indexOf(sh), 1);
    if (owner && typeof owner.cppOnShieldClosed === "function") owner.cppOnShieldClosed(board);
  }
}
