/* Objective workshop: reads and writes the editor state.  No DOM here, so it can be tested on its own. */
import { KIND, KINDS, KIND_BY_CLASS, FLAT, FLAT_FLAG, draftToFields, fieldsToDraft } from "./kinds.js";

import { records } from "../custom_defs.mjs";
export const low = (v) => String(v ?? "").trim().toLowerCase();
export const rtidAlias = (v) => {
  const m = /^RTID\(([^@)]*)@?([^)]*)\)$/.exec(String(v ?? "").trim());
  return m ? m[1] : String(v ?? "").trim();
};
const clone = (v) => (v === undefined ? undefined : JSON.parse(JSON.stringify(v)));
const num = (v, d = 0) => (Number.isFinite(Number(v)) && v !== null && v !== "" ? Number(v) : d);

// ------------------------------------------------------------------ objectives of the level
function flatFields(ch, kindId) {
  const f = {};
  for (const [raw, view] of Object.entries(FLAT[kindId] || {})) if (ch[view] !== null && ch[view] !== undefined) f[raw] = clone(ch[view]);
  return f;
}

export function flatTaken(ch, kindId) {
  if (FLAT_FLAG[kindId]) return Boolean(ch[FLAT_FLAG[kindId]]);
  if (!FLAT[kindId]) return false;
  return Object.keys(flatFields(ch, kindId)).length > 0;
}

/** [{key, kind, draft, where: "flat" | "extra", index, fields, objclass, alias}] in the order the editor stores them */
export function listObjectives(state) {
  const ch = (state && state.challenges) || {};
  const out = [];
  for (const k of KINDS) {
    if (!FLAT[k.id] && !FLAT_FLAG[k.id]) continue;
    if (!flatTaken(ch, k.id)) continue;
    const fields = flatFields(ch, k.id);
    out.push({ key: `flat:${k.id}`, kind: k.id, where: "flat", fields, objclass: k.cls, draft: fieldsToDraft(k.id, fields) });
  }
  (Array.isArray(ch.extraObjectives) ? ch.extraObjectives : []).forEach((x, index) => {
    if (!x) return;
    const k = KIND_BY_CLASS[x.objclass];
    out.push({
      key: `extra:${index}`, kind: k && x.fields ? k.id : null, where: "extra", index, fields: x.fields || null, objclass: x.objclass, alias: x.alias || "",
      draft: k && x.fields ? fieldsToDraft(k.id, x.fields) : null,
    });
  });
  return out;
}

/** the mod's own scoring block; without LevelScoringModuleProperties the game never adds a point */
export function ensureScoring(ch) {
  if (ch.levelScoring) return false;
  ch.levelScoring = true;
  ch.levelScoringRules = "NoMultiplier";
  ch.levelScoringMultiplier = 0;
  ch.levelScoringBonuses = [];
  ch.levelScoringPlantfood = 0;
  return true;
}
function dropScoringIfUnused(ch) {
  const fromFile = ch._refs && ch._refs.levelScoring;
  if (!ch.levelScoring || fromFile || listObjectives({ challenges: ch }).some((o) => o.kind === "score")) return;
  ch.levelScoring = false;
  for (const k of ["levelScoringRules", "levelScoringMultiplier", "levelScoringBonuses", "levelScoringPlantfood"]) ch[k] = null;
}

function writeFlat(ch, draft) {
  const id = draft.kind;
  if (FLAT_FLAG[id]) {
    ch[FLAT_FLAG[id]] = true;
    return;
  }
  const f = draftToFields(draft);
  for (const [raw, view] of Object.entries(FLAT[id])) ch[view] = f[raw] === undefined ? null : f[raw];
}
function clearFlat(ch, kindId) {
  if (FLAT_FLAG[kindId]) ch[FLAT_FLAG[kindId]] = false;
  else for (const view of Object.values(FLAT[kindId])) ch[view] = null;
}
const cleanFields = (f) => Object.fromEntries(Object.entries(f).filter(([, v]) => v !== null && v !== undefined));

function challengesOf(state) {
  if (!state.challenges) state.challenges = {};
  if (!Array.isArray(state.challenges.extraObjectives)) state.challenges.extraObjectives = [];
  return state.challenges;
}

export function addObjective(state, draft) {
  const ch = challengesOf(state);
  let key;
  if ((FLAT[draft.kind] || FLAT_FLAG[draft.kind]) && !flatTaken(ch, draft.kind)) {
    writeFlat(ch, draft);
    key = `flat:${draft.kind}`;
  } else {
    ch.extraObjectives.push({ objclass: KIND[draft.kind].cls, fields: cleanFields(draftToFields(draft)) });
    key = `extra:${ch.extraObjectives.length - 1}`;
  }
  if (draft.kind === "score") ensureScoring(ch);
  return key;
}

export function updateObjective(state, entry, draft) {
  const ch = challengesOf(state);
  if (entry.kind !== draft.kind) {
    removeObjective(state, entry);
    return addObjective(state, draft);
  }
  if (entry.where === "flat") writeFlat(ch, draft);
  else {
    const item = ch.extraObjectives[entry.index];
    const next = Object.assign({}, item.fields, draftToFields(draft));
    item.fields = cleanFields(next);
  }
  if (draft.kind === "score") ensureScoring(ch);
  return entry.key;
}

export function removeObjective(state, entry) {
  const ch = challengesOf(state);
  if (entry.where === "flat") clearFlat(ch, entry.kind);
  else ch.extraObjectives.splice(entry.index, 1);
  dropScoringIfUnused(ch);
}

// ------------------------------------------------------------------ names
export function makeIndex(state, catalog) {
  const zombies = new Map(), byType = new Map(), grids = new Map(), plants = new Map();
  for (const z of (catalog && catalog.zombies) || []) {
    zombies.set(low(z.id), z);
    const t = low(z.typeName || z.id);
    if (!byType.has(t) || low(z.id) === t) byType.set(t, z);
  }
  for (const g of (catalog && catalog.gridItems) || []) grids.set(low(g.id), g);
  // zombies and grid items the level declares itself
  const own = records(state && state.source && state.source.objects, catalog);
  for (const z of own.zombies) {
    zombies.set(low(z.id), z);
    if (!byType.has(low(z.typeName))) byType.set(low(z.typeName), z);
  }
  for (const g of own.grids) grids.set(low(g.id), g);
  for (const p of (catalog && catalog.plants) || []) plants.set(low(p.id), p);
  return { zombies, byType, grids, plants };
}
/** the name the game compares (ZombieType.TypeName) for a zombie alias */
export const typeNameOf = (idx, id) => {
  const z = idx.zombies.get(low(rtidAlias(id)));
  return (z && z.typeName) || rtidAlias(id);
};

// ------------------------------------------------------------------ what the level sends out
const RAIN = { ParachuteRainZombieSpawnerProps: "future_imp", SpiderRainZombieSpawnerProps: "future_imp", BassRainZombieSpawnerProps: null, ZombieRainSpawnerProps: "future_imp" };

/** zombies and objects per wave.  `loose` = kinds of spawning whose number the level file does not fix */
export function levelStats(state, catalog, idx = makeIndex(state, catalog)) {
  const byType = new Map(), waves = [], grid = new Map(), gridSpawned = new Map(), loose = new Set();
  const addZ = (wave, id, n) => {
    const t = typeNameOf(idx, id);
    byType.set(low(t), (byType.get(low(t)) || 0) + n);
    wave.count += n;
    wave.types.set(low(t), (wave.types.get(low(t)) || 0) + n);
    const alias=low(rtidAlias(id));
    wave.aliases.set(alias,(wave.aliases.get(alias)||0)+n);
  };
  const addG = (map, id, n) => map.set(low(rtidAlias(id)), (map.get(low(rtidAlias(id))) || 0) + n);
  for (const w of (state && state.waves) || []) {
    const wave = { count: 0, types: new Map(), aliases: new Map() };
    waves.push(wave);
    for (const a of (w && w.actions) || []) {
      if (!a) continue;
      const cls = String(a.objclass || "");
      const f = a.fields || {};
      if (cls !== "SpawnGravestonesWaveActionProps" && !/RainZombieSpawnerProps$/.test(cls)) for (const z of a.zombies || []) if (z && z.id) addZ(wave, z.id, Math.max(1, num(z.count, 1)));
      if (/RainZombieSpawnerProps$/.test(cls)) { const id=f.SpiderZombieName||f.ZombieName||RAIN[cls]; if(id)addZ(wave,id,Math.max(0,num(f.SpiderCount??f.ZombieCount,1)));else loose.add("rain"); }
      else if (cls === "RaidingPartyZombieSpawnerProps") addZ(wave, "swashbuckler", Math.max(0, num(f.SwashbucklerCount, 0)));
      else if (cls === "BeachStageEventZombieSpawnerProps") addZ(wave, f.ZombieName || "beach", Math.max(0, num(f.ZombieCount, 1)));
      else if (cls === "SpawnGravestonesWaveActionProps" || cls === "SpawnGridItemsWaveActionProps") {
        for (const g of f.GravestonePool || []) if (g && g.Type) addG(gridSpawned, g.Type, Math.max(0, num(g.Count, 1)));
      } else if (cls === "SpawnModernPortalsWaveActionProps") loose.add("portal");
      if (f.DynamicPlantfood !== undefined || f.DynamicZombies !== undefined) loose.add("dynamic");
    }
  }
  for (const g of (state && state.lawn && state.lawn.gridItems) || []) if (g && g.id) addG(grid, g.id, 1);
  const esc = state && state.waveConfig && state.waveConfig.escalation;
  if (esc && esc.enabled) loose.add("escalation");
  const total = waves.reduce((n, w) => n + w.count, 0);
  return { byType, waves, total, maxWave: Math.max(0, ...waves.map((w) => w.count)), grid, gridSpawned, loose, idx };
}

/** how many of the wanted zombies / objects the level is sure to send */
export function supplyFor(stats, draft) {
  if (draft.kind === "defeat") {
    let n = 0;
    for (const t of new Set(draft.targets.map(low))) n += stats.byType.get(t) || 0;
    return draft.exclude ? stats.total - n : n;
  }
  if (draft.kind === "destroy") {
    const want = low(draft.targets[0]);
    let n = 0;
    for (const m of [stats.grid, stats.gridSpawned]) for (const [k, v] of m) if (k.includes(want)) n += v;
    return n;
  }
  return null;
}

/** spreads n zombies over the waves from `from` on, one entry per wave, rows left to the game.  A level without waves
 *  gets some; more waves are added when one would have to hold over 8 extra zombies */
export function addZombiesToWaves(state, id, n, { from = 0, oneWave = false } = {}) {
  if (!Array.isArray(state.waves)) state.waves = [];
  const target = oneWave ? from + 1 : state.waves.length ? Math.max(state.waves.length, Math.min(20, Math.ceil(n / 8))) : Math.min(10, Math.max(1, Math.ceil(n / 3)));
  while (state.waves.length < target) state.waves.push({ actions: [] });
  const slots = oneWave ? [state.waves[from]] : state.waves.slice(from);
  const per = slots.map(() => 0);
  for (let i = 0; i < n; i++) per[Math.floor((i * slots.length) / n)]++;
  slots.forEach((w, i) => {
    if (!per[i]) return;
    if (!Array.isArray(w.actions)) w.actions = [];
    let act = w.actions.find((a) => a && a.objclass === "SpawnZombiesJitteredWaveActionProps");
    if (!act) {
      act = { objclass: "SpawnZombiesJitteredWaveActionProps", fields: {}, zombies: [] };
      w.actions.push(act);
    }
    if (!Array.isArray(act.zombies)) act.zombies = [];
    act.zombies.push({ id, row: null, count: per[i] });
  });
  return n;
}

/** a wave of its own with n zombies at the end of the level */
export function addCrowdWave(state, id, n) {
  if (!Array.isArray(state.waves)) state.waves = [];
  const from = state.waves.length;
  state.waves.push({ actions: [] });
  return addZombiesToWaves(state, id, n, { from, oneWave: true });
}
/** the plainest zombie the catalog knows */
export function basicZombie(idx) {
  for (const id of ["tutorial", "mummy", "modern", "pirate", "cowboy"]) if (idx.zombies.has(id)) return idx.zombies.get(id).id;
  const first = idx.zombies.values().next().value;
  return first ? first.id : "tutorial";
}

/** a wave event that raises objects from the ground on the given cells */
export function gridSpawnAction(gridId, count, cells) {
  return {
    objclass: "SpawnGravestonesWaveActionProps",
    fields: {
      GravestonePool: [{ Count: count, Type: `RTID(${gridId}@GridItemTypes)` }],
      SpawnPositionsPool: cells.map(([col, row]) => ({ mX: col, mY: row })),
      SpawnEffectAnimID: "POPANIM_EFFECTS_TOMBSTONE_DARK_SPAWN_EFFECT",
      SpawnSoundID: "Play_Zomb_Egypt_TombRaiser_Grave_Rise",
    },
  };
}
export function cellsOf(c0, c1, r0 = 0, r1 = 4) {
  const out = [];
  for (let c = c0; c <= c1; c++) for (let r = r0; r <= r1; r++) out.push([c, r]);
  return out;
}
export function freeCells(state, cells) {
  const lawn = (state && state.lawn) || {};
  const busy = new Set([...(lawn.gridItems || []), ...(lawn.plants || [])].filter(Boolean).map((g) => `${g.col}:${g.row}`));
  return cells.filter(([c, r]) => !busy.has(`${c}:${r}`));
}
/** objects placed before the level starts, spread over the free cells */
export function placeGridItems(state, gridId, n, cells, exact = false) {
  if (!state.lawn) state.lawn = {};
  if (!Array.isArray(state.lawn.gridItems)) state.lawn.gridItems = [];
  // exact: the cells the user picked, a plant may stand on them too
  const taken = new Set(state.lawn.gridItems.filter(Boolean).map((g) => `${g.col}:${g.row}:${low(g.id)}`));
  const free = exact ? cells.filter(([c, r]) => !taken.has(`${c}:${r}:${low(gridId)}`)) : freeCells(state, cells);
  const put = Math.min(n, free.length);
  for (let i = 0; i < put; i++) {
    const [col, row] = free[Math.floor((i * free.length) / put)];
    state.lawn.gridItems.push({ col, row, id: gridId });
  }
  return put;
}

// ------------------------------------------------------------------ goals that live on the lawn
export const emptyMold = () => Array.from({ length: 5 }, () => Array(9).fill(0));
export const moldCells = (mold) => {
  const out = [];
  (Array.isArray(mold) ? mold : []).forEach((row, r) => (Array.isArray(row) ? row : []).forEach((v, c) => { if (Number(v) > 0) out.push([c, r]); }));
  return out;
};
export function writeMold(state, cells) {
  if (!state.lawn) state.lawn = {};
  if (!cells.length) {
    state.lawn.mold = null;
    return;
  }
  const m = emptyMold();
  for (const [c, r] of cells) if (m[r] && c >= 0 && c < 9) m[r][c] = 1;
  state.lawn.mold = m;
}
/** plants: [{col, row, id, level}], need = how many have to survive.  Entries that were there keep their other data */
export function writeProtected(state, plants, need) {
  if (!state.challenges) state.challenges = {};
  const ch = state.challenges;
  const old = Array.isArray(ch.protectPlants) ? ch.protectPlants : [];
  ch.protectPlants = plants.map((p) => {
    const same = old.find((o) => o && o.col === p.col && o.row === p.row && o.id === p.id);
    return same || { col: p.col, row: p.row, id: p.id, level: p.level ?? null };
  });
  ch.protectPlantCount = plants.length ? Math.max(1, Math.min(plants.length, num(need, plants.length))) : null;
}
export { clone, num };
