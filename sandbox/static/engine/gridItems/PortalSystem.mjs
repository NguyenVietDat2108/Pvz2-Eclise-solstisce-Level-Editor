/**
 * PortalSystem.mjs
 * Zombie portals on the lawn: SpawnModernPortalsWaveAction places them (SpawnGridItemsWaveAction::vfunc_13 0xd03278),
 * GridItemZombiePortal runs them.
 */
import { syncSharedViewport } from "../core/ViewportState.mjs";
import { startPlantRelocation } from "../plants/PlantAbilitiesSystem.mjs";
import { isGridBackedPlant } from "../plants/PlantGridBacking.mjs";
import { nativeShuffle } from "../core/NativeRandom.mjs";
import { removePlantDirect } from "../plants/NativePlantRemoval.mjs";
import { nativePlantHeightEnum } from "../plants/NativePlantTargeting.mjs";
import { spawnNativeGridWaveEffect,removeNativeGridWaveClasses } from "./NativeGridWaveEffect.mjs";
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

// d028f4 primary = one authored tuple. If no primary candidate survives,
// d034cc..d03574 asks props slot17 d02974 for +/-1 column,row offsets
// (constructor d02380), excluding the original, then shuffles candidates.
function pickPortalCell(sim,col,row,{randomPlacement,displacePlants}) {
  if(!Number.isInteger(col)||!Number.isInteger(row))return null;
  const {COLS,ROWS}=syncSharedViewport(),valid=(c,r)=>c>=0&&c<COLS&&r>=0&&r<ROWS;
  if(!valid(col,row))return null; // invalid forced coordinate is unsafe
  if(!randomPlacement)return {col,row};
  let cells=[];
  if(gridItemCellOk(sim,col,row,false)||(displacePlants&&gridItemCellOk(sim,col,row,true)))cells=[{col,row}];
  if(!cells.length){
    for(let dx=-1;dx<=1;dx++)for(let dy=-1;dy<=1;dy++){
      if(!(dx||dy)||!valid(col+dx,row+dy))continue;
      if(gridItemCellOk(sim,col+dx,row+dy,displacePlants))cells.push({col:col+dx,row:row+dy});
    }
    nativeShuffle(sim,cells);
  }
  const cell=cells[0];
  if(!cell||!gridItemCellOk(sim,cell.col,cell.row,displacePlants,false))return null;
  return cell;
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
      const f=Math.fround,distance=f(Math.sqrt(f(f((c-col)**2)+f((r-row)**2))));
      const score=f(f(distance*(r===row?f(.8):1))*(c<=col?f(.95):1));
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
      const f=Math.fround,apexBu=Math.min(f(f(f(cell.distance*100)*.25)+75),200);
      startPlantRelocation(sim, plant, cell.col, cell.row, { forceArc: true, dur: PLANT_THROW_SECONDS, apexBu });
    } else {
      // 1336a24 -> 1336b30 -> 1273244: direct group death, not a bite.
      if(nativePlantHeightEnum(sim,plant)>=0)removePlantDirect(sim,plant,{flags:2**39});
    }
  }
}

export function openPortalFromWave(sim, fields) {
  const meta = getPortalMeta(sim, fields.portalType);
  if (!meta) return null;
  preloadPortalArt(sim, meta);
  removeNativeGridWaveClasses(sim,fields.destroyClasses,fields.effectAnim,fields.effectClip);
  const cell = pickPortalCell(sim, fields.col, fields.row, fields);
  let portal=null;
  if(cell){
    if(fields.displacePlants)throwPlantsOut(sim,cell.col,cell.row);
    portal=sim.spawnGridItem(meta.id,cell.col,cell.row);
    // SpawnModernPortalsWaveAction::vfunc_18 (0xd048b0) copies the action's +0xe8/+0xec/+0xf0 to the portal's
    // +0x164/+0x168/+0x16c (built as -1, 0x7e26cc): the spawn count and the list range
    if (portal) {
      portal.m_spawnCountOverride = Number(fields.spawnCount ?? -1);
      portal.m_listStartOverride = Number(fields.listStart ?? -1);
      portal.m_listEndOverride = Number(fields.listEnd ?? -1);
    }
    spawnNativeGridWaveEffect(sim,portal,fields.effectAnim,fields.effectClip);
  }
  // d03694..d0371c global grave sound after processing nonempty item vector.
  sim._playSfx?.("Play_UI_Grave_Spawn");
  if(fields.shakeScreen)sim._shakeBoard?.(5,-6,0);
  return portal;

}

export function stepPortals(sim) {
  for (const g of sim.gridItems.filter((item) => item && item.gridClass === "GridItemZombiePortal")) g.updateObject(sim);
}

// sub_119f680: ZombiesDeadWinCon also waits for the grid items that still send zombies (portals and tents)
export function hasActiveZombieSpawner(sim) {
  return sim.gridItems.some((g) => g && !g._removedFromBoard && typeof g.isActiveZombieSpawnerGridItem === "function" && g.isActiveZombieSpawnerGridItem());
}
