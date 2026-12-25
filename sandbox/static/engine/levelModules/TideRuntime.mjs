/**
 * TideRuntime.mjs
 * The sea level of tide levels, as libPVZ2.so TideModule keeps it.
 *
 * TideModule (+0x18) holds the level as a float: the number of water columns counted from the lawn's right edge.
 * BoardRegionTideWater covers x >= boardRight - level * 64 BU (sub_80c594 @ 0x80c594), so the board's existing
 * `tideCol` (first wet column, counted from the left) is always COLS - level, and is fractional while the sea moves.
 *
 * - TideModule::vfunc_17 (0x80a304): level = TideProperties.StartingWaveLocation (+0x7c, default 2.0).
 * - TidalChangeWaveAction::vfunc_13 (0x7c0388): target = ChangeType absolute (0) ? ChangeAmount
 *   : current level + ChangeAmount (relative, 1, the ctor default), then sub_80ca5c(target, 4.0f).
 * - sub_80ca5c (0x80ca5c): target is clamped to [0, board columns]; sub_80a334 plays Play_Amb_Beach_Tide_Increase
 *   when the sea rises and Play_Amb_Beach_Tide_Decrease when it falls (nothing when it stays); with a duration it
 *   stores start level, target, start time and end time and sets the moving flag (+0x2c).
 * - sub_80cbb8 (0x80cbb8), every frame while moving: u = (now - start) / (end - start);
 *   level = start + ease(u) * (target - start) with ease = sub_7ca638(3) = 2u - u^2; once now reaches the end
 *   (or the span is under 0.001 s) the level snaps to the target and the flag clears. The water region, the zombies
 *   wading and the plants it drowns all follow this moving level, not only the picture.
 */

import { getGridMeta, getPlantMeta } from "../core/UpdateCaches.mjs";
import { syncSharedViewport } from "../core/ViewportState.mjs";

export const TIDE_CHANGE_DURATION = 4.0;

// BoardRegionTideWater::vfunc_17 (0x80d06c): grid items of these classes are washed away (vfunc_57) by the sea
const TIDE_WASHED_GRID_CLASSES = ["GridItemSap", "GridItemLava", "GridItemBombegranateSeeds", "GridItemOil"];

function tideCols(board) {
  return Math.max(1, Number(board && board.COLS) || 9);
}

// sub_7ca638(3) @ 0x7ca6ec
export function tideEase(u) {
  return u + u - u * u;
}

export function getTideLevel(board) {
  if (!board) return 0;
  if (typeof board.tideLevel === "number" && Number.isFinite(board.tideLevel)) return board.tideLevel;
  const cols = tideCols(board);
  const tc = Number(board.tideCol);
  if (!Number.isFinite(tc) || tc > cols) return 0;
  return Math.max(0, cols - tc);
}

function applyTideLevel(board, level) {
  const cols = tideCols(board);
  board.tideLevel = level;
  board.tideCol = cols - level;
}

// TideModule::vfunc_17 (0x80a304): level start
export function initTide(board, startingWaveLocation) {
  if (!board) return;
  board._tideMove = null;
  if (typeof startingWaveLocation !== "number" || !Number.isFinite(startingWaveLocation)) {
    board.tideLevel = undefined;
    return;
  }
  const cols = tideCols(board);
  applyTideLevel(board, Math.min(Math.max(startingWaveLocation, 0), cols));
}

// sub_80ca5c (0x80ca5c)
export function setTideLevel(board, newLevel, duration = TIDE_CHANGE_DURATION) {
  if (!board) return 0;
  const cols = tideCols(board);
  const cur = getTideLevel(board);
  const target = Math.min(Math.max(Number(newLevel) || 0, 0), cols);
  const delta = target - cur;
  if (typeof board._playSfx === "function") {
    if (delta < 0) board._playSfx("Play_Amb_Beach_Tide_Decrease");
    else if (delta > 0) board._playSfx("Play_Amb_Beach_Tide_Increase");
  }
  if (duration > 0) {
    const now = Number(board._tideClock) || 0;
    board._tideMove = { start: cur, target, startTime: now, endTime: now + duration };
    applyTideLevel(board, cur);
  } else {
    board._tideMove = null;
    applyTideLevel(board, target);
  }
  return target;
}

// TidalChangeWaveAction::vfunc_13 (0x7c0388)
export function applyTidalChange(board, tidalChange) {
  const tc = tidalChange || {};
  const relative = String(tc.ChangeType ?? "relative").toLowerCase() !== "absolute";
  const amt = Number(tc.ChangeAmount ?? 0) || 0;
  const target = relative ? getTideLevel(board) + amt : amt;
  return setTideLevel(board, target, TIDE_CHANGE_DURATION);
}

function cellHasLilyPadGridItem(board, col, row) {
  // sub_80cf74 (0x80cf74): GridItemLilyPad at the cell
  return (board.gridItems || []).some((g) => {
    if (!g || g.col !== col || g.row !== row || (typeof g.hp === "number" && g.hp <= 0)) return false;
    const gm = getGridMeta(board, g);
    const chain = (gm && gm.classChain) || [];
    return String(g.id || "").toLowerCase() === "lilypad" || Boolean(gm && gm.isLilyPad) ||
      (gm && gm.gridClass === "GridItemLilyPad") || chain.includes("GridItemLilyPad");
  });
}

// BoardRegionTideWater::vfunc_14 (0x80d550), the tide water's answer to Board::DoPitOfDoomEffects (0xaadbb0) and to the
// rising sea: the sinking effect with its origin at (x - 95, y - 110) board units, plus Play_Plant_Water_Splash.
// The big WATER_SPLASH foam is the pirate deep water's (DeepWater.mjs), never the tide's.
export function sinkIntoTideWater(board, boardX, boardY) {
  if (!board || !Array.isArray(board.splats)) return;
  const { CELL_H, CELL_W, LAWN_X, LAWN_Y, PAM_SCALE } = syncSharedViewport();
  if (typeof board._getPam === "function") board._getPam("popanim", "POPANIM_EFFECTS_PLANT_DROWNING");
  board.splats.push({
    pam: "POPANIM_EFFECTS_PLANT_DROWNING",
    clip: "animation",
    x: LAWN_X + ((boardX - 200.0) / 64.0) * CELL_W,
    y: LAWN_Y + ((boardY - 160.0) / 76.0) * CELL_H,
    pamAnchor: [95.0, 110.0],
    scale: CELL_H / 152.0 / PAM_SCALE,
    elapsed: 0,
    dur: 0.85,
  });
  if (typeof board._playSfx === "function") board._playSfx("Play_Plant_Water_Splash", Math.floor((boardX - 200.0) / 64.0));
}

// BoardRegionTideWater::vfunc_17 (0x80d06c): what the sea does to things it now covers
// - grid items GridItemSap / Lava / BombegranateSeeds / Oil are washed away;
// - a plant standing on a GridItemLilyPad stays, except a Tangle Kelp, which is removed;
// - any other plant drowns (vfunc_14 @ 0x80d550: POPANIM_EFFECTS_PLANT_DROWNING + Play_Plant_Water_Splash, then
//   sub_1273244) unless it floats (lily pads, plants on a lily pad, CanLiveOnWaves) or is being moved (+0x148).
export function floodTideRegion(board) {
  if (!board) return;
  const cols = tideCols(board);
  const tc = Number(board.tideCol);
  if (!Number.isFinite(tc) || tc >= cols) return;
  const inSea = (col) => Number(col) + 0.5 >= tc;

  if (Array.isArray(board.gridItems)) {
    for (let i = board.gridItems.length - 1; i >= 0; i--) {
      const g = board.gridItems[i];
      if (!g || !inSea(g.col)) continue;
      const gm = getGridMeta(board, g);
      const chain = (gm && gm.classChain) || [];
      const cls = (gm && gm.gridClass) || "";
      if (TIDE_WASHED_GRID_CLASSES.some((c) => c === cls || chain.includes(c))) board.gridItems.splice(i, 1);
    }
  }

  if (!Array.isArray(board.plants)) return;
  const victims = [];
  for (const p of board.plants) {
    if (!p || !(Number(p.hp) > 0) || p.isDead || !inSea(p.col)) continue;
    if (p.relocating || p._relocation || p.isPad || p.isMint || p._isPreviewGhost) continue;
    // sub_1271eac (0x1271eac): the sea leaves a plant alone while its vfunc_87 is true (Hot Potato, Power Plant, a
    // Squash that is not sitting idle, ...)
    if (p.m_framework && typeof p.m_framework.isPlantUntargetableLow === "function" && p.m_framework.isPlantUntargetableLow(board)) continue;
    const onPadPlant = board.plants.some((op) => op && op !== p && op.isPad && op.hp > 0 && op.col === p.col && op.row === p.row);
    if (onPadPlant) continue;
    const isKelp = String(p.id || "").toLowerCase() === "tanglekelp" ||
      (Array.isArray(p.frameworkChain) && p.frameworkChain.includes("PlantTangleKelp"));
    if (cellHasLilyPadGridItem(board, p.col, p.row)) {
      if (isKelp) victims.push({ p, splash: false });
      continue;
    }
    const pm = getPlantMeta(board, p);
    const floats = Boolean((pm && pm.props && pm.props.CanLiveOnWaves) || (pm && pm.canLiveOnWaves) || p.canLiveOnWaves || isKelp);
    if (floats) continue;
    victims.push({ p, splash: true });
  }
  for (const v of victims) {
    const p = v.p;
    if (!board.plants.includes(p)) continue;
    if (v.splash) sinkIntoTideWater(board, 232.0 + p.col * 64.0, 222.0 + p.row * 76.0);
    p._diesForGood = true; // BoardRegionTideWater::vfunc_17 (0x80d06c) dies with flag 0x20
    if (typeof board._damagePlantFromEat === "function") {
      board._damagePlantFromEat(null, p, 999999);
    } else {
      const idx = board.plants.indexOf(p);
      if (idx !== -1) board.plants.splice(idx, 1);
    }
  }
}

// sub_80cbb8 (0x80cbb8)
export function stepTide(board, dt) {
  if (!board) return;
  board._tideClock = (Number(board._tideClock) || 0) + Math.max(0, Number(dt) || 0);
  const mv = board._tideMove;
  // the board update (0xab2ae0) runs BoardRegionTideWater::vfunc_17 every frame, not only while the sea moves, so a
  // plant that loses its lily pad drowns at once
  if (!mv) {
    floodTideRegion(board);
    return;
  }
  const now = board._tideClock;
  const span = mv.endTime - mv.startTime;
  let level;
  if (now >= mv.endTime || Math.abs(span) < 0.001) {
    level = mv.target;
    board._tideMove = null;
  } else {
    const u = (now - mv.startTime) / span;
    if (u <= 0) level = mv.start;
    else if (u >= 1) level = mv.target;
    else level = mv.start + tideEase(u) * (mv.target - mv.start);
  }
  applyTideLevel(board, level);
  floodTideRegion(board);
}
