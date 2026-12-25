/* Objective workshop: changes that touch the whole open level at once.  Works on the editor's own state, keeps everything
 * it does not understand, and never leaves a wave that had zombies empty.  Pure data, no DOM. */
import { listObjectives, low, num, rtidAlias, typeNameOf, updateObjective } from "./level.js";
import { costOf, stageOf, zombiesOf } from "./maker.js";

/* actions whose `zombies` list is not a list of zombies that walk in */
const NOT_ZOMBIES = /^(SpawnGravestonesWaveActionProps|SpawnGridItemsWaveActionProps|SpiderRain|ParachuteRain|ZombieRain|SpawnModernPortals)/;
const zombieActions = (w) => ((w && w.actions) || []).filter((a) => a && Array.isArray(a.zombies) && a.zombies.length && !NOT_ZOMBIES.test(String(a.objclass || "")));
const count = (z) => Math.max(1, num(z && z.count, 1));
const sum = (list) => list.reduce((a, b) => a + b, 0);
export const costIn = (idx, id) => { const z = idx.zombies.get(low(id)) || idx.byType.get(low(id)); return z ? costOf(z) : 1; };

/** [{count, power, flag, types: [{id, count}]}] for the chart */
export function waveChart(state, idx) {
  const every = num(state && state.waveConfig && state.waveConfig.flagInterval, 0);
  return ((state && state.waves) || []).map((w, i, all) => {
    const types = new Map();
    for (const a of zombieActions(w)) for (const z of a.zombies) if (z && z.id) types.set(z.id, (types.get(z.id) || 0) + count(z));
    const list = [...types].map(([id, n]) => ({ id, count: n }));
    return { count: sum(list.map((t) => t.count)), power: sum(list.map((t) => t.count * costIn(idx, t.id))), flag: every > 0 ? (i + 1) % every === 0 : i === all.length - 1, types: list, other: ((w && w.actions) || []).filter((a) => a && a.objclass && a.objclass !== "SpawnZombiesJitteredWaveActionProps").length };
  });
}

/** average strength of a wave, 0 when the level spawns from points, vases or bosses and the file does not tell */
export function levelPower(state, idx) {
  const esc = state && state.waveConfig && state.waveConfig.escalation;
  if (esc && esc.enabled) return 0;
  const chart = waveChart(state, idx).filter((w) => w.count);
  if (chart.length < 3) return 0;
  return Math.round((sum(chart.map((w) => w.power)) / chart.length) * 10) / 10;
}
/* one object of the level file can be used by several waves: do the work once and give every wave the same answer */
function eachAction(state, fn) {
  const done = new Map();
  for (const w of (state && state.waves) || []) {
    for (const a of zombieActions(w)) {
      const key = a._ref && a._ref.obj !== undefined && a._ref.obj !== null ? a._ref.obj : null;
      if (key !== null && done.has(key)) {
        const as = done.get(key);
        a.zombies = a.zombies.map((z, i) => (as[i] ? { ...z, id: as[i].id, count: as[i].count } : null)).filter((z) => z && z.count > 0);
        continue;
      }
      const all = fn(a, w) || a.zombies;
      if (key !== null) done.set(key, all.map((z) => ({ id: z.id, count: z.count === 0 ? 0 : count(z) })));
      a.zombies = all.filter((z) => z.count !== 0);
    }
  }
}

/** more or fewer zombies: f = 0.8 means a fifth less.  Rounding carries over, so small waves still add up */
export function scaleWaves(state, f, idx) {
  let before = 0, after = 0, carry = 0;
  eachAction(state, (a) => {
    const now = a.zombies.map((z) => count(z));
    const goal = now.map((n) => n * f);
    const t = sum(now);
    const want = t * f + carry;
    const n = Math.max(1, Math.round(want));
    carry = Math.max(-2, Math.min(2, want - n));
    before += t;
    after += n;
    const cost = a.zombies.map((z) => costIn(idx, z.id));
    for (let left = n - t; left > 0; left--) {
      let at = 0;
      for (let i = 1; i < now.length; i++) { const d = goal[i] - now[i] - (goal[at] - now[at]); if (d > 0.001 || (Math.abs(d) <= 0.001 && cost[i] < cost[at])) at = i; }
      now[at]++;
    }
    for (let left = t - n; left > 0; left--) {
      let at = -1;
      for (let i = 0; i < now.length; i++) { if (!now[i]) continue; const d = at < 0 ? 1 : goal[at] - now[at] - (goal[i] - now[i]); if (d > 0.001 || (Math.abs(d) <= 0.001 && cost[i] > cost[at])) at = i; }
      now[at]--;
    }
    return a.zombies.map((z, i) => ({ ...z, count: now[i] }));
  });
  return { before, after };
}

/** swaps zombies everywhere: map = Map(low(id) -> new id).  Objectives that count the old one follow */
export function swapZombies(state, map, idx, nameOf = (id) => id) {
  let n = 0;
  eachAction(state, (a) => a.zombies.map((z) => {
    const to = z && map.get(low(z.id));
    if (!to) return z;
    n += count(z);
    return { ...z, id: to };
  }));
  const types = new Map([...map].map(([from, to]) => [low(typeNameOf(idx, from)), [typeNameOf(idx, to), nameOf(from), nameOf(to)]]));
  for (const o of listObjectives(state)) {
    if (o.kind !== "defeat" || !o.draft || !o.draft.targets.some((t) => types.has(low(t)))) continue;
    let text = o.draft.text || "";
    for (const t of o.draft.targets) {
      const hit = types.get(low(t));
      if (hit && hit[1]) text = text.split(hit[1]).join(hit[2]);
    }
    updateObjective(state, o, { ...o.draft, text, targets: [...new Set(o.draft.targets.map((t) => (types.has(low(t)) ? types.get(low(t))[0] : t)))] });
  }
  return n;
}

/* ------------------------------------------------------------------ another world */
const roleOf = (id) => {
  const t = low(id);
  if (/_flag/.test(t)) return "flag";
  if (/gargantuar/.test(t)) return "giant";
  const m = /_armor(\d)/.exec(t);
  if (m) return `armor${m[1]}`;
  if (/imp(_|$)/.test(t)) return "imp";
  return "";
};
/** old id -> new id for every zombie of the level that is not from `world` already */
export function worldMap(state, world, idx, zGroup, catalog) {
  const mine = zombiesOf(world, idx, zGroup);
  const st = stageOf(catalog, world.stage) || {};
  const basic = mine.find((z) => low(z.typeName || z.id) === low(rtidAlias(st.basicZombieTypeName) || st.basicZombieTypeName)) || mine.find((z) => !roleOf(z.id)) || mine[0];
  const map = new Map(), used = new Set([low(basic && basic.id)]);
  const near = (list, cost) => list.slice().sort((a, b) => Math.abs(costOf(a) - cost) - Math.abs(costOf(b) - cost))[0];
  const ids = [...new Set(waveChart(state, idx).flatMap((w) => w.types.map((t) => t.id)))].sort((a, b) => costIn(idx, a) - costIn(idx, b));
  for (const id of ids) {
    if (!basic || zGroup(id) === world.g) continue;
    const role = roleOf(id), cost = costIn(idx, id);
    let to = null;
    if (role && role !== "flag") to = mine.find((z) => roleOf(z.id) === role) || near(mine.filter((z) => /^armor/.test(role) ? /^armor/.test(roleOf(z.id)) : true), cost);
    else if (role === "flag" || cost <= 1.2) to = basic;
    else {
      const free = mine.filter((z) => !roleOf(z.id) && !used.has(low(z.id)));
      to = near(free.length ? free : mine.filter((z) => !roleOf(z.id)), cost);
    }
    if (!to) continue;
    used.add(low(to.id));
    if (low(to.id) !== low(id)) map.set(low(id), to.id);
  }
  return map;
}
function deepSwap(v, from, to) {
  if (typeof v === "string") return v.includes(from) ? v.split(from).join(to) : v;
  if (Array.isArray(v)) return v.map((x) => deepSwap(x, from, to));
  if (v && typeof v === "object") return Object.fromEntries(Object.entries(v).map(([k, x]) => [k, k === "_ref" ? x : deepSwap(x, from, to)]));
  return v;
}
const GRAVE = /^gravestone_(tutorial|egypt|dark|cowboy|future|lostcity)$/;
/** stage, mowers, planks and gravestones of `world`; zombies too when a map is given */
export function moveWorld(state, world, { map = null, idx, nameOf, stage = world.stage, mower = world.mower }) {
  if (!state.meta) state.meta = {};
  if (!state.lawn) state.lawn = {};
  const n = map ? swapZombies(state, map, idx, nameOf) : 0;
  state.meta.stage = stage;
  if (state.meta.mowers) state.meta.mowers = mower;
  if (world.planks) state.lawn.plankRows = [0, 1, 2, 3, 4];
  else if (state.lawn.plankRows) state.lawn.plankRows = null;
  let graves = 0;
  if (world.grave) {
    const old = new Set((state.lawn.gridItems || []).filter((g) => g && GRAVE.test(low(g.id))).map((g) => low(g.id)));
    for (const w of state.waves || []) for (const a of w.actions || []) for (const m of JSON.stringify((a && a.fields) || {}).matchAll(/gravestone_(?:tutorial|egypt|dark|cowboy|future|lostcity)\b/g)) old.add(m[0]);
    old.delete(world.grave);
    for (const from of old) {
      for (const g of state.lawn.gridItems || []) if (g && low(g.id) === from) { g.id = world.grave; graves++; }
      for (const w of state.waves || []) for (const a of w.actions || []) if (a && a.fields && JSON.stringify(a.fields).includes(from)) a.fields = deepSwap(a.fields, from, world.grave);
      for (const o of listObjectives(state)) if (o.kind === "destroy" && o.draft && o.draft.targets.some((t) => low(t) === from)) updateObjective(state, o, { ...o.draft, targets: o.draft.targets.map((t) => (low(t) === from ? world.grave : t)) });
    }
  }
  return { zombies: n, graves };
}
/** events that only make sense in one world */
export const worldEvents = (state) => ((state && state.waves) || []).some((w) => ((w && w.actions) || []).some((a) => a && /^(TidalChange|BeachStage|FrostWind|RaidingParty|Plank|DinoWave|SpawnModernPortals|ParachuteRain)/.test(String(a.objclass || ""))));

/* ------------------------------------------------------------------ waves and Plant Food */
/** one more wave at the end, a bit stronger than the last ordinary one */
export function addLastWave(state, idx) {
  if (!Array.isArray(state.waves)) state.waves = [];
  const chart = waveChart(state, idx);
  const plain = [...chart].reverse().find((w) => w.count && !w.flag) || [...chart].reverse().find((w) => w.count);
  const zombies = plain ? plain.types.map((t) => ({ id: t.id, row: null, count: Math.max(t.count, Math.round(t.count * 1.15)) })) : [];
  state.waves.push({ actions: zombies.length ? [{ objclass: "SpawnZombiesJitteredWaveActionProps", fields: {}, zombies }] : [] });
  fixCount(state);
}
export function dropLastWave(state) {
  if ((state.waves || []).length) state.waves.pop();
  fixCount(state);
}
function fixCount(state) {
  if (state.waveConfig && num(state.waveConfig.waveCount) > 0) state.waveConfig.waveCount = state.waves.length;
}
export const foodWaves = (state) => ((state && state.waves) || []).filter((w) => ((w && w.actions) || []).some((a) => a && a.fields && num(a.fields.AdditionalPlantfood) > 0)).length;
/** a Plant Food carrier every `n` waves, 0 = none.  Only the plain amount is touched */
export function setFood(state, n) {
  const seen = new Set();
  (state.waves || []).forEach((w, i) => {
    const acts = zombieActions(w).filter((a) => /^SpawnZombies|^Storm|^Hamster/.test(String(a.objclass || "")));
    acts.forEach((a, j) => {
      const key = a._ref && a._ref.obj;
      if (key !== undefined && key !== null && seen.has(key)) return;
      if (key !== undefined && key !== null) seen.add(key);
      if (!a.fields) a.fields = {};
      if (n && j === 0 && (i + 1) % n === 0) a.fields.AdditionalPlantfood = 1;
      else if (a.fields.AdditionalPlantfood !== undefined) delete a.fields.AdditionalPlantfood;
    });
  });
}
/** waves that use the same object of the level file must keep the same list */
function shareOut(state, act) {
  const key = act._ref && act._ref.obj;
  if (key === undefined || key === null) return;
  for (const w of state.waves || []) for (const a of w.actions || []) if (a && a !== act && a._ref && a._ref.obj === key) a.zombies = act.zombies.map((z) => ({ ...z }));
}
/** +1 / -1 of one kind in one wave */
export function bumpWave(state, i, id, d) {
  const w = (state.waves || [])[i];
  if (!w) return;
  if (!Array.isArray(w.actions)) w.actions = [];
  const acts = zombieActions(w);
  const act = acts.find((a) => a.zombies.some((z) => z && low(z.id) === low(id)));
  if (act) {
    const z = [...act.zombies].reverse().find((x) => x && low(x.id) === low(id));
    if (count(z) + d > 0) z.count = count(z) + d;
    else act.zombies = act.zombies.filter((x) => x !== z);
    shareOut(state, act);
  } else if (d > 0) {
    const plain = w.actions.find((a) => a && a.objclass === "SpawnZombiesJitteredWaveActionProps" && Array.isArray(a.zombies));
    if (plain) { plain.zombies.push({ id, row: null, count: d }); shareOut(state, plain); }
    else w.actions.push({ objclass: "SpawnZombiesJitteredWaveActionProps", fields: {}, zombies: [{ id, row: null, count: d }] });
  }
}
