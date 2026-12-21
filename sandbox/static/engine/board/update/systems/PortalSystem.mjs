/**
 * PortalSystem.mjs
 * Modern Day Portals — Weighted zombie selection and active portal spawn stepping.
 * Extracted cleanly from monolithic BoardUpdate.mjs into standalone ES6 module.
 */

import { syncSharedViewport, clamp } from "../shared/ViewportState.mjs";
import { sampleRangeVal } from "../math/RtidHelpers.mjs";

export function pickWeightedZombieFromPortal(sim, portalMeta, portalState) {
  const statePool = portalState && Array.isArray(portalState.zombieTypesToSpawn) ? portalState.zombieTypesToSpawn : [];
  const list = statePool.length
    ? statePool
    : ((portalMeta && portalMeta.props && Array.isArray(portalMeta.props.ZombieTypesToSpawn)) ? portalMeta.props.ZombieTypesToSpawn : []);
  if (!list.length) {
    const firstZ = sim.catalog && Array.isArray(sim.catalog.zombies) && sim.catalog.zombies[0];
    return firstZ ? firstZ.id : "";
  }
  // GRIDITEMPROPS.json GridItemZombiePortalProps ZombieSpawnMethod: support NonRandomInOrder, NonRandomShuffled, NonRandom
  const rawMethod = (portalState && portalState.spawnMethod) || (portalMeta && portalMeta.props && portalMeta.props.ZombieSpawnMethod) || "";
  const method = String(rawMethod).toLowerCase();
  if (method === "nonrandominorder") {
    const idx = Math.min(list.length - 1, Math.max(0, (portalState.spawned || 1) - 1));
    const item = list[idx];
    return (item && (item.ZombieTypeName || item.TypeName || item.id)) || "";
  }
  if (method === "nonrandomshuffled") {
    if (portalState) {
      if (!Array.isArray(portalState._shuffledBag) || portalState._shuffledBag.length === 0) {
        const bag = list.map((it) => (it && (it.ZombieTypeName || it.TypeName || it.id)) || "").filter(Boolean);
        for (let bi = bag.length - 1; bi > 0; bi--) {
          const bj = Math.floor(Math.random() * (bi + 1));
          const tmpB = bag[bi];
          bag[bi] = bag[bj];
          bag[bj] = tmpB;
        }
        portalState._shuffledBag = bag;
      }
      if (portalState._shuffledBag.length > 0) {
        return portalState._shuffledBag.shift() || "";
      }
    }
  }
  if (method === "nonrandom" || method === "nonrandomloop") {
    const idx = Math.max(0, (portalState.spawned || 1) - 1) % list.length;
    const item = list[idx];
    return (item && (item.ZombieTypeName || item.TypeName || item.id)) || "";
  }
  let totalW = 0;
  for (const item of list) {
    totalW += Math.max(1, Number(item && (item.Weight ?? item.weight)) || 1);
  }
  let roll = Math.random() * totalW;
  for (const item of list) {
    roll -= Math.max(1, Number(item && (item.Weight ?? item.weight)) || 1);
    if (roll <= 0) return (item && (item.ZombieTypeName || item.TypeName || item.id)) || "";
  }
  const last = list[list.length - 1];
  return (last && (last.ZombieTypeName || last.TypeName || last.id)) || "";
}

export function stepPortals(sim, dt, caches) {
  const { BOARD_TO_PX, CELL_W, LAWN_X } = syncSharedViewport();
  for (let i = sim.activePortals.length - 1; i >= 0; i--) {
    const pt = sim.activePortals[i];
    pt.elapsed = (pt.elapsed || 0) + dt;
    pt._spawnAnimElapsed = (typeof pt._spawnAnimElapsed === "number" ? pt._spawnAnimElapsed : pt.elapsed) + dt;
    pt.spawnTimer = (typeof pt.spawnTimer === "number" ? pt.spawnTimer : 1.25) - dt;
    pt.spawned = pt.spawned || pt.spawnedCount || 0;
    const pKey = String(pt.portalGridId || pt.portalType || "").toLowerCase();
    const pMeta = caches.gridMetaMap.get(pKey) ||
      caches.portalsByWorld.get(String(pt.portalType || "").toLowerCase()) ||
      Array.from(caches.portalsByWorld.values())[0] ||
      null;
    // Link activePortal to a damageable 600-HP GridItemZombiePortal (GRIDITEMPROPS.json ZombiePortalHitpoints) unless already closed
    if (!pt._gridPortalChecked && !pt._portalClosing && pMeta && pMeta.id && typeof sim.spawnGridItem === "function") {
      pt._gridPortalChecked = true;
      let existingGi = sim.gridItems.find((g) => g && g.col === pt.col && g.row === pt.row && String(g.id || "").toLowerCase() === String(pMeta.id).toLowerCase());
      if (!existingGi) {
        existingGi = sim.spawnGridItem(pMeta.id, pt.col, pt.row);
      }
      pt._gridRef = existingGi || null;
    }
    if (pt._gridRef && !pt._portalClosing && (pt._gridRef.hp <= 0 || !sim.gridItems.includes(pt._gridRef))) {
      pt._portalClosing = true;
      pt._closeElapsed = 0;
    }
    const maxSpawns = Math.max(1, Number(pt.maxSpawns ?? (pMeta && pMeta.props && pMeta.props.ZombiesToSpawn) ?? 3));
    if (!pt._portalClosing && pt.spawnTimer <= 0 && pt.spawned < maxSpawns) {
      // GRIDITEMPROPS.json GridItemZombiePortalProps TimeBetweenSpawns: preserve exact OBB spawn cadence (e.g. Pirate 10..12s, Amber 2s)
      const intervalSec = typeof pt.timeBetweenSpawns === "number"
        ? pt.timeBetweenSpawns
        : (pMeta && pMeta.props && pMeta.props.TimeBetweenSpawns !== undefined
          ? sampleRangeVal(pMeta.props.TimeBetweenSpawns, 3.2)
          : 3.2);
      pt.spawnTimer = Math.max(0.25, intervalSec);
      pt.spawned++;
      pt._spawnAnimElapsed = 0;
      const zid = pickWeightedZombieFromPortal(sim, pMeta, pt);
      if (zid) {
        const offPx = Number((pMeta && pMeta.props && pMeta.props.ZombieSpawnPointOffset) || 0) * BOARD_TO_PX;
        const z = sim.spawnZombie(zid, pt.row, LAWN_X + (pt.col + 0.5) * CELL_W + clamp(offPx * 0.25, -24, 24));
        if (z) z.riseTimer = 0.45;
      }
    }
    const totalDur = pt.dur || pt.life || 12.5;
    if (pt._portalClosing) {
      pt._closeElapsed = (pt._closeElapsed || 0) + dt;
      if (pt._closeElapsed >= (60.0 / 30.0)) {
        if (pt._gridRef) {
          const giIdx = sim.gridItems.indexOf(pt._gridRef);
          if (giIdx !== -1) sim.gridItems.splice(giIdx, 1);
        }
        sim.activePortals.splice(i, 1);
      }
    } else if (pt.elapsed >= totalDur) {
      pt._portalClosing = true;
      pt._closeElapsed = 0;
      if (typeof sim._playSfx === "function") {
        sim._playSfx("Play_UI_Modern_Portal_End", pt.col);
      }
    }
  }
}
