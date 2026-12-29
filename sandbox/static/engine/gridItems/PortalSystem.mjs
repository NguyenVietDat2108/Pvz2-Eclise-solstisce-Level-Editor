/**
 * PortalSystem.mjs
 * Zombie portals on the lawn: SpawnModernPortalsWaveAction places them (SpawnGridItemsWaveAction::vfunc_13 0xd03278),
 * GridItemZombiePortal runs them.
 */
import { syncSharedViewport } from "../core/ViewportState.mjs";
import { startPlantRelocation } from "../plants/PlantAbilitiesSystem.mjs";
import { isGridBackedPlant } from "../plants/PlantGridBacking.mjs";
import { gridItemCellOk } from "./GridItemSystem.mjs";

const PORTAL_TYPE_PREFIX = "zombieportal_"; // SpawnModernPortalsWaveAction::vfunc_16
const PLANT_THROW_SECONDS = 1.0; // sub_1336828

export function getPortalMeta(sim, portalType) {
  const byId = sim._h2_ensureGridIndex().byId;
  const type = String(portalType || "").toLowerCase();
  // Levels saved by older editor versions hold the full grid item name
  const meta = byId.get(PORTAL_TYPE_PREFIX + type) || byId.get(type);
  return meta && meta.isPortal ? meta : null;
}

export function getPortalTypeForWorld(sim, world) {
  const own = getPortalMeta(sim, world);
  const meta = own || Array.from(sim._h2_ensureGridIndex().byId.values()).find((m) => m.isPortal && m.portalWorld === world);
  return meta ? meta.lowId.slice(PORTAL_TYPE_PREFIX.length) : "modern";
}

export function preloadPortalArt(sim, meta) {
  sim._getPam("popanim", meta.popAnim);
  for (const entry of meta.props.ZombieTypesToSpawn || []) sim._getPam("zombie", entry.ZombieTypeName);
}

// Portal props v17 d028f4 builds exactly one tuple (Column,Row).
// Base d03278 filters that same candidate, first no plants, then optional
// displacement; d035e8 rechecks, but never searches neighboring cells.
function pickPortalCell(sim,col,row,{randomPlacement,displacePlants}) {
  if(!Number.isInteger(col)||!Number.isInteger(row))return null;
  const {COLS,ROWS}=syncSharedViewport();
  if(col<0||col>=COLS||row<0||row>=ROWS)return null;
  if(!randomPlacement)return {col,row};
  const accepted=gridItemCellOk(sim,col,row,false)||(displacePlants&&gridItemCellOk(sim,col,row,true));
  if(!accepted||!gridItemCellOk(sim,col,row,displacePlants,false))return null;
  return {col,row};
}

function canPlantStandAt(sim, plant, col, row) {
  return !(sim.mold && sim.mold[row] && sim.mold[row][col]) && sim.canPlacePlant(plant.id, col, row, plant.tier);
}

// sub_9bbfc0 (0x9bbfc0): nearest cell without plants that takes one of the moved plants; the same row (x0.8) and columns
// to the left (x0.95) are preferred
function findPlantLandingCell(sim, plants, col, row) {
  const { COLS, ROWS } = syncSharedViewport();
  let best = null;
  let bestScore = Infinity;
  for (let c = 0; c < COLS; c++) {
    for (let r = 0; r < ROWS; r++) {
      if ((c === col && r === row) || sim.plants.some((p) => p && p.hp > 0 && p.col === c && p.row === r && !isGridBackedPlant(p))) continue;
      if (!plants.some((p) => canPlantStandAt(sim, p, c, r))) continue;
      const distance = Math.hypot(c - col, r - row);
      const score = distance * (r === row ? 0.8 : 1.0) * (c <= col ? 0.95 : 1.0);
      if (score < bestScore) {
        bestScore = score;
        best = { col: c, row: r, distance };
      }
    }
  }
  return best;
}

// sub_1336828: the plants fly to another cell, or die when no cell takes them
export function throwPlantsOut(sim, col, row) {
  // Native PlantGroup contains only Plant weakrefs (0x1336828 +0x88).
  // A GridItemLilyPad remains in its original cell, even with no landing cell.
  const plants = sim.plants.filter((p) => p && p.hp > 0 && p.col === col && p.row === row && !p._relocation && !isGridBackedPlant(p));
  if (!plants.length) return;
  const cell = findPlantLandingCell(sim, plants, col, row);
  for (const plant of plants) {
    if (cell) {
      const apexBu = Math.min(cell.distance * 100.0 * 0.25 + 75.0, 200.0);
      startPlantRelocation(sim, plant, cell.col, cell.row, { forceArc: true, dur: PLANT_THROW_SECONDS, apexBu });
    } else {
      sim._damagePlantFromEat(null, plant, 999999);
    }
  }
}

export function openPortalFromWave(sim, fields) {
  const meta = getPortalMeta(sim, fields.portalType);
  if (!meta) return null;
  preloadPortalArt(sim, meta);
  const cell = pickPortalCell(sim, fields.col, fields.row, fields);
  if (!cell) return null;
  if (fields.displacePlants) throwPlantsOut(sim, cell.col, cell.row);
  if(fields.spawnSound)sim._playSfx(fields.spawnSound,cell.col);
  return sim.spawnGridItem(meta.id, cell.col, cell.row);
}

export function stepPortals(sim) {
  for (const g of sim.gridItems.filter((item) => item && item.gridClass === "GridItemZombiePortal")) g.updateObject(sim);
}

// sub_119f680: ZombiesDeadWinCon also waits for the grid items that still send zombies (portals and tents)
export function hasActiveZombieSpawner(sim) {
  return sim.gridItems.some((g) => g && !g._removedFromBoard && typeof g.isActiveZombieSpawnerGridItem === "function" && g.isActiveZombieSpawnerGridItem());
}
