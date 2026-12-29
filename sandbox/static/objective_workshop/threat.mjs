/* Objective workshop: a level file (the game's own JSON) read into waves of zombies, with how dangerous and how tough
 * each one is, plus what is on the lawn.  Pure data: no DOM, no fetch.  difficulty.mjs, designer.mjs and the
 * calibration script all read levels through this one file, so their numbers compare. */
import { KEYWORDS } from "./difficulty_data.mjs";

export const low = (v) => String(v ?? "").trim().toLowerCase();
export const num = (v, d = 0) => (v === "" || v === null || v === undefined || !Number.isFinite(Number(v)) ? d : Number(v));
export function rtid(v) {
  const m = /^RTID\(([^@()]*)@([^()]*)\)$/.exec(String(v ?? "").trim());
  return m ? { alias: m[1], domain: m[2] } : { alias: String(v ?? "").trim(), domain: "" };
}
/* "@." and "@CurrentLevel" both point inside the level file */
const isHere = (domain) => domain === "" || domain === "." || domain === "CurrentLevel";
const list = (v) => (Array.isArray(v) ? v : v && typeof v === "object" ? Object.values(v) : []);

/* ELM's lane multipliers: an ambush is worth 1.13 per tile it starts inside the lawn, rising from a grave 1.44 */
const AMBUSH_PER_TILE = 1.13;
const NECROMANCY = 1.44;
/* hazards that come with a wave, in threat points (basic zombies): design estimates, shown to the user */
export const HAZARD = { raptor: 2.5, stego: 2, ptero: 3, tyranno: 3.5, ankylo: 2, wind: 1.2, tide: 1, grave: 0.4 };

/* world basics and their armoured cousins: everything else is a "special" with a name of its own */
const PLAIN = /^(tutorial|mummy|pirate|cowboy|future|dark|beach|beach_fem|iceage|lostcity|eighties|eighties_8bit|dino|modern|feastivus|spring|summer_basic|foodfight|valentines|stpatrick|halloween|birthday|lunar)$/;
const SUFFIX = /(_armor\d+|_flag|_veteran|_template\d*|_weak|_noflag|_nochill|_\dblock|_new|_land|_nocone)+$/;
export const rootName = (id) => low(id).replace(/^w\d+_|^iz_/, "").replace(SUFFIX, "") || low(id);
export const familyOf = (id, cls, isGarg, armorHp) => {
  if (isGarg || /gargantuar/i.test(cls || "")) return "gargantuar";
  const root = rootName(id);
  if (PLAIN.test(root)) return armorHp >= 1000 ? "armor" : "basic";
  if (/Imp$/.test(cls || "") || /(^|_)imp$/.test(root)) return "imp";
  return root;
};

export function worldOfStage(stage) {
  const s = low(stage);
  const found = [["egypt", /egypt/], ["pirate", /pirate/], ["cowboy", /west|cowboy/], ["future", /future/], ["dark", /dark/], ["beach", /beach/], ["iceage", /iceage|frost/], ["lostcity", /lostcity|lost/], ["eighties", /eighties|neon/], ["dino", /dino|jurassic/], ["modern", /modern/]].find(([, re]) => re.test(s));
  return found ? found[0] : "frontlawn";
}

/** catalog = /api/catalog's catalog, elm = elm_codenames.json */
export function makeContext({ catalog, elm }) {
  const zombies = new Map();
  for (const z of list(catalog.zombies)) {
    for (const a of [z.id, ...list(z.aliases)]) if (a && !zombies.has(low(a))) zombies.set(low(a), z);
  }
  const armor = new Map(Object.entries(catalog.armorMap || {}).map(([k, v]) => [low(k), v]));
  const modules = new Map();
  for (const m of list(catalog.levelModules).concat(list(catalog.mowers), list(catalog.sunDroppers))) {
    for (const a of [m.id, ...list(m.aliases)]) if (a && !modules.has(low(a))) modules.set(low(a), m);
  }
  const grid = new Map(list(catalog.gridItems).map((g) => [low(g.id), g]));
  // behaviour words of the game's level generator (LEVELGEN.json), shared by every zombie of the same class
  const classWords = new Map();
  for (const [id, words] of Object.entries(KEYWORDS)) {
    const z = zombies.get(low(id));
    if (!z || !z.zombieClass) continue;
    const set = classWords.get(z.zombieClass) || new Set();
    for (const w of words) if (!/^(standard|special|basic|armor\d|armormisc)$/.test(w)) set.add(w);
    classWords.set(z.zombieClass, set);
  }
  return { zombies, armor, modules, grid, classWords, elm: (elm && elm.zombieCosts) || {} };
}

/* bucket 1290 HP = 4 basics of 190 HP in the mod's own prices, so points grow with HP ^ (log 4 / log 6.79) */
export const toughness = (hp, than) => (Math.max(1, hp) / Math.max(1, than)) ** 0.72;
/* spawner shells and bosses carry fake or phase health: HP says nothing about them */
const TOUGHEST = 12000;

const isHarmless = (props) => {
  const art = props.ArtCenter || {};
  const hidden = num(art.x) >= 5000 || num(art.y) >= 5000;
  return props.CanTriggerZombieWin === false && (props.CanSurrender === true || hidden);
};
const armorHpOf = (entries) => entries.reduce((sum, a) => sum + (/passdamage/i.test(String(a.flags || "")) ? 0 : num(a.hp)), 0);

/** everything about one zombie codename: level-local types first, then the game's own */
export function zombieInfo(ctx, model, alias) {
  const key = low(alias);
  const known = model.info.get(key);
  if (known) return known;
  const local = model.localTypes.get(key);
  const type = local ? local.objdata || {} : null;
  const base = ctx.zombies.get(key) || (type ? ctx.zombies.get(low(type.TypeName)) : null) || null;
  let props = (base && base.obb && base.obb.props && base.obb.props.objdata) || {};
  let body = base ? num(base.hp, 190) : 190;
  let armorHp = base ? armorHpOf(list(base.armors)) : 0;
  let wp = base ? num(base.wavePointCost) : 0;
  let speed = base ? num(base.speed, 0.185) : 0.185;
  let weight = base ? num(base.weight, 4000) : 4000;
  let cls = (base && base.zombieClass) || "";
  if (type) {
    cls = type.ZombieClass || cls;
    const ref = rtid(type.Properties);
    const own = isHere(ref.domain) ? model.byAlias.get(ref.alias) : null;
    if (own) {
      props = own.objdata || {};
      body = num(props.Hitpoints, body);
      wp = num(props.WavePointCost, wp);
      speed = num(props.Speed, speed);
      weight = num(props.Weight, weight);
      if (Array.isArray(props.ZombieArmorProps)) {
        armorHp = 0;
        for (const r of props.ZombieArmorProps) {
          const a = rtid(r);
          const sheet = isHere(a.domain) ? (model.byAlias.get(a.alias) || {}).objdata : null;
          if (sheet) armorHp += /passdamage/i.test(String(sheet.ArmorFlags || "")) ? 0 : num(sheet.BaseHealth);
          else armorHp += armorHpOf([ctx.armor.get(low(a.alias)) || {}]);
        }
      }
    }
  }
  const harmless = isHarmless(props) || /SolarSageEnlightened/.test(cls);
  let points = ctx.elm[alias] ?? ctx.elm[key];
  if (points === undefined) points = wp > 0 && wp < 100000 ? wp / 100 : type && ctx.elm[type.TypeName] !== undefined ? ctx.elm[type.TypeName] : (body + armorHp) / 190;
  // A level's own zombie often keeps the number of the zombie it was copied from: armour added to it has to show.
  const stockHp = base ? num(base.hp, 190) + armorHpOf(list(base.armors)) : 190, hpNow = body + armorHp;
  if (type && hpNow > stockHp && num(points) <= (ctx.elm[base && base.id] ?? num(base && base.wavePointCost) / 100)) points = num(points) * toughness(hpNow, stockHp);
  // and nobody is worth less than 60% of a plain zombie as tough (the same line pricing.mjs draws); scripted bodies stay out
  if (hpNow <= TOUGHEST) points = Math.max(num(points), 0.6 * toughness(hpNow, 190));
  const isGarg = Boolean(base && base.isGarg) || /gargantuar/i.test(cls);
  const info = {
    id: alias, cls, harmless, isGarg, speed, body, armorHp, cost: wp > 0 ? wp : 100, weight,
    hp: body + armorHp,
    points: harmless ? 0 : Math.max(0, num(points)),
    family: harmless ? "trigger" : familyOf(alias, cls, isGarg, armorHp),
    words: [...(ctx.classWords.get(cls) || [])],
    name: (base && base.name) || alias,
    known: Boolean(base || type),
  };
  model.info.set(key, info);
  return info;
}

/* ------------------------------------------------------------------ reading a level */
// Engine column contracts: storm/hamster include ColumnEnd; ground, rain and beach exclude it.
// We estimate danger, not HP or win probability. Moving nearer the house only changes points.
const bound = (v, lo, hi) => Math.max(lo, Math.min(hi, v));
export const depthFactor = (col) => AMBUSH_PER_TILE ** (8 - bound(col, 0, 8));
export function landingProfile(kind, fields = {}) {
  const storm = kind === "storm", ground = kind === "ground";
  const lo = bound(Math.round(num(fields.ColumnStart, ground ? 2 : 5)), 0, 8);
  const end = Math.round(num(fields.ColumnEnd, ground ? 9 : 8));
  // An empty range in the native rain/ground modulo path is not a fixed landing.
  if (!storm && kind !== "beach" && end <= lo) return { columns: [], factor: 1 };
  const hi = storm ? bound(end, lo, 8) : Math.max(lo, Math.min(9, end) - 1);
  const columns = Array.from({ length: hi - lo + 1 }, (_, i) => lo + i);
  return { columns, factor: columns.reduce((a, c) => a + depthFactor(c), 0) / columns.length };
}

/** the on-lawn and off-lawn objects, modules, seed bank, goals */
function readLawn(ctx, model, mods) {
  const lawn = { graves: 0, gravesPreplaced: [], gridColumns: new Map(), craters: 0, sliders: 0, gold: 0, traps: 0, planks: null, railCols: 0, tide: null, power: 0, plants: 0, iced: 0, mold: 0, protect: 0, mowers: false, startPf: 0, sunDropper: false, conveyor: false, lastStand: null, preset: [], include: [], exclude: [], gridTypes: new Set(), initialZombies: [] };
  const gridKind = (t) => {
    const local = model.localGrid.get(low(t));
    const g = ctx.grid.get(low(t));
    return String((local && local.objdata && local.objdata.GridItemClass) || (g && g.gridClass) || t);
  };
  for (const m of mods) {
    const od = m.data || {};
    const c = m.cls || "";
    if (c === "InitialGridItemProperties") {
      for (const p of list(od.InitialGridItemPlacements)) {
        const t = low(p.TypeName);
        lawn.gridTypes.add(t);
        const x = num(p.GridX), y = num(p.GridY);
        if (x < 0 || x > 8 || y < 0 || y > 4) continue;
        const columns = lawn.gridColumns.get(t) || [];
        columns.push(x);
        lawn.gridColumns.set(t, columns);
        const k = gridKind(p.TypeName);
        if (/Gravestone/i.test(k)) { lawn.graves++; lawn.gravesPreplaced.push([x, y]); }
        else if (/Crater|WhiteCrater/i.test(k)) lawn.craters++;
        else if (/Slider/i.test(k)) lawn.sliders++;
        else if (/GoldTile/i.test(k) || t === "goldtile") lawn.gold++;
        else if (/Trap|Spreader|Potion/i.test(k)) lawn.traps++;
      }
    } else if (c === "GravestoneProperties") {
      for (const p of list(od.ForceSpawnData)) if (p.TypeName) lawn.gridTypes.add(low(p.TypeName));
      lawn.graves += list(od.ForceSpawnData).filter((p) => p.TypeName).length;
    } else if (c === "PiratePlankProperties") lawn.planks = list(od.PlankRows).map(Number);
    else if (c === "RailcartProperties") lawn.railCols = new Set(list(od.Rails).map((r) => num(r.Column))).size;
    else if (c === "TideProperties") lawn.tide = num(od.StartingWaveLocation, 2);
    else if (c === "PowerTileProperties") lawn.power = list(od.LinkedTiles).length;
    else if (c === "InitialPlantProperties") {
      const ps = list(od.InitialPlantPlacements);
      lawn.iced += ps.filter((p) => low(p.Condition) === "icecubed").length;
      lawn.plants += ps.filter((p) => low(p.Condition) !== "icecubed").length;
    } else if (c === "InitialZombieProperties") {
      for (const p of list(od.InitialZombiePlacements)) lawn.initialZombies.push({ id: rtid(p.TypeName).alias, col: num(p.GridX, 8), row: num(p.GridY) + 1, iced: low(p.Condition) === "icecubed" });
    } else if (c === "ProtectThePlantChallengeProperties") {
      lawn.protect = list(od.Plants).length;
      lawn.protectAt = list(od.Plants).map((p) => ({ id: p.PlantType, col: Number(p.GridX), row: Number(p.GridY) }));
    }
    else if (/MoldColony/.test(c)) lawn.mold += 1;
    else if (c === "BoardGridMapProps") lawn.mold += list(od.Values).reduce((a, row) => a + list(row).filter((v) => num(v) > 0).length, 0);
    else if (c === "LawnMowerProperties") lawn.mowers = true;
    else if (c === "LevelMutatorStartingPlantfoodProps") lawn.startPf = num(od.StartingPlantfoodOverride);
    else if (c === "SunDropperProperties") lawn.sunDropper = true;
    else if (c === "ConveyorSeedBankProperties") lawn.conveyor = true;
    else if (c === "LastStandMinigameProperties") lawn.lastStand = { sun: num(od.StartingSun), pf: num(od.StartingPlantfood) };
    else if (c === "SeedBankProperties") {
      lawn.preset = list(od.PresetPlantList);
      lawn.include = list(od.PlantIncludeList);
      lawn.exclude = list(od.PlantExcludeList);
    }
  }
  return lawn;
}

/** the goals of a level: [{kind, value}] */
function readChallenges(model, mods) {
  const out = [];
  const seen = new Set();
  const take = (o) => {
    if (!o || seen.has(o)) return;
    seen.add(o);
    const c = String(o.objclass || ""), od = o.objdata || {};
    const add = (kind, value) => out.push({ kind, value: num(value, 0) });
    if (/PlantsLost/.test(c)) add("plantsLost", od.MaximumPlantsLost);
    else if (/ZombieDistance/.test(c)) add("distance", od.TargetDistance);
    else if (/SimultaneousPlants/.test(c)) add("maxPlants", od.MaximumPlants);
    else if (/SunUsed/.test(c)) add("maxSun", od.MaximumSun);
    else if (/SpendSunHoldout/.test(c)) add("holdout", od.HoldoutSeconds);
    else if (/SunProduced/.test(c)) add("sunProduced", od.TargetSun);
    else if (/KillZombiesInTime/.test(c)) add("killInTime", od.ZombiesToKill);
    else if (/SaveMowers/.test(c)) add("saveMowers");
    else if (/LevelTimer/.test(c)) add("timer", od.TimeLimit);
    else if (/PlantFoodNonuse/.test(c)) add("noPlantfood");
    else if (/ProtectThePlant/.test(c)) add("protect", list(od.Plants).length);
    else if (/DefeatZombiesOfType/.test(c)) add("defeat", od.NumZombiesToKill);
    else if (/DestroyGridItems/.test(c)) add("destroy", od.GridItemsToDestroy);
    else if (/MoldColony/.test(c)) add("mold");
  };
  for (const m of mods) {
    take(model.byAlias.get(m.alias));
    if (m.cls === "StarChallengeModuleProperties") {
      for (const group of list(m.data.Challenges)) for (const r of list(group)) take(model.byAlias.get(rtid(r).alias));
    }
  }
  return out;
}

/** what the escalation module sends per wave, as expected counts of each pool type */
function readEscalation(ctx, model, esc, size, extraFlags = []) {
  const pool = list(esc.ZombiePool).map((r) => rtid(r).alias).filter(Boolean);
  if (!pool.length) return null;
  // constructor defaults of LevelEscalationModuleProperties (libPVZ2 0xa34c88)
  const flagCount = num(esc.FlagCount, 1), per = num(esc.WavesPerFlag, 1);
  const total = Math.max(0, flagCount * per);
  const types = pool.map((id) => zombieInfo(ctx, model, id));
  let spend = num(esc.StartingPoints, 600);
  const waves = [];
  for (let i = 0; i < total; i++) {
    const flag = i === size - 1 || (per > 0 && i % per === per - 1) || extraFlags.includes(i);
    const budget = flag ? Math.trunc(spend * 2.5) : spend;
    // weighted picks among the types that fit, until the budget is gone: type t is expected budget * w_t / sum(w * cost) times
    const fit = types.filter((t) => t.cost <= budget && t.weight > 0);
    const c = fit.reduce((a, t) => a + t.weight * t.cost, 0);
    waves.push({ picks: c && budget > 0 ? fit.map((t) => ({ info: t, count: (budget * t.weight) / c })) : [], pf: 0 });
    spend = Math.min(num(esc.MaxPoints, 9000), spend + num(esc.PointIncrementPerWave, 10));
  }
  let pf = num(esc.PlantfoodToSpawnCount, 1);
  for (let w = per - 2; pf > 0 && w < total && per > 0; w += per, pf--) if (w >= 0) waves[w].pf++;
  return { waves, total, per, types };
}

/** level = the parsed level file ({objects, version}) */
export function readLevel(ctx, level) {
  const objects = list(level && level.objects);
  const byAlias = new Map();
  for (const o of objects) for (const a of list(o.aliases)) byAlias.set(a, o);
  const def = (objects.find((o) => /(^|\b)LevelDefinition$/.test(String(o.objclass || ""))) || {}).objdata || {};
  const model = {
    byAlias, info: new Map(), localTypes: new Map(), localGrid: new Map(),
    name: def.Name || "", stage: rtid(def.StageModule).alias, world: worldOfStage(rtid(def.StageModule).alias),
    startingSun: num(def.StartingSun, 50), zombieLevel: num(def.ZombieLevel, 1),
    noBoosts: Boolean(def.DisablePlantBoosts), noBuyPf: Boolean(def.SuppressPlantfoodPurchase),
  };
  for (const o of objects) {
    const map = o.objclass === "ZombieType" ? model.localTypes : o.objclass === "GridItemType" ? model.localGrid : null;
    if (map) for (const a of list(o.aliases)) map.set(low(a), o);
  }
  const mods = list(def.Modules).map((r) => {
    const { alias, domain } = rtid(r);
    const local = isHere(domain) ? byAlias.get(alias) : null;
    const shared = local ? null : ctx.modules.get(low(alias));
    const data = local ? local.objdata || {} : (shared && shared.obb && shared.obb.objdata) || {};
    return { alias, cls: (local && local.objclass) || (shared && shared.objclass) || "", data };
  });
  model.modules = mods.map((m) => m.cls);
  model.lawn = readLawn(ctx, model, mods);
  model.initial = model.lawn.initialZombies.map((z) => ({ ...z, info: zombieInfo(ctx, model, z.id) }));
  model.challenges = readChallenges(model, mods);

  const wm = (objects.find((o) => o.objclass === "WaveManagerProperties") || {}).objdata || {};
  const listed = list(wm.Waves);
  const escObj = mods.find((m) => m.cls === "LevelEscalationModuleProperties");
  const count = num(wm.WaveCount);
  const runs = count > 0 ? Math.min(count, listed.length) : listed.length;
  const escTotal = escObj ? num(escObj.data.FlagCount, 1) * num(escObj.data.WavesPerFlag, 1) : 0;
  const size = listed.length < escTotal && list(escObj.data.ZombiePool).length ? escTotal : runs;
  const extraFlags = list(wm.AdditionalFlagWaves).map(Number);
  const esc = escObj ? readEscalation(ctx, model, escObj.data, Math.max(listed.length, escTotal), extraFlags) : null;
  const interval = esc ? esc.per : num(wm.FlagWaveInterval, 10);
  model.settings = {
    interval, waves: size,
    minPct: num(wm.MinNextWaveHealthPercentage, 0.24), maxPct: num(wm.MaxNextWaveHealthPercentage, 0.32),
    firstWaveSecs: wm.ZombieCountdownFirstWaveSecs === undefined ? null : num(wm.ZombieCountdownFirstWaveSecs),
    suppressFlagZombie: Boolean(wm.SuppressFlagZombie),
  };

  const gridTypes = new Set(model.lawn.gridTypes);
  for (const o of objects) if (o.objclass === "SpawnGravestonesWaveActionProps") for (const g of list((o.objdata || {}).GravestonePool)) gridTypes.add(low(rtid(g.Type).alias));

  model.waves = [];
  for (let i = 0; i < size; i++) {
    const wave = { index: i, flag: i === size - 1 || (interval > 0 && i % interval === interval - 1) || extraFlags.includes(i), spawns: [], hazards: [], pf: 0, events: [] };
    for (const r of list(listed[i])) {
      const ref = rtid(r);
      const act = isHere(ref.domain) ? byAlias.get(ref.alias) : null;
      if (act) readAction(ctx, model, wave, act, gridTypes);
    }
    if (esc && i < esc.total) {
      const e = esc.waves[i];
      for (const { info, count } of e.picks) wave.spawns.push({ info, count, via: "escalation", factor: 1, points: info.points * count, hp: info.harmless ? 0 : info.hp * count, row: 0, family: info.family });
      wave.pf += e.pf;
    }
    model.waves.push(wave);
  }
  model.escalation = esc;
  return model;
}

function readAction(ctx, model, wave, act, gridTypes) {
  const c = String(act.objclass || ""), od = act.objdata || {};
  const add = (alias, count, via, factor = 1, row = 0, columns = []) => {
    if (!alias || count <= 0) return;
    const info = zombieInfo(ctx, model, alias);
    wave.spawns.push({ info, count, via, factor, columns, points: info.points * count * factor, hp: info.harmless ? 0 : info.hp * count, row, family: info.family });
  };
  const listed = (via, factor, columns = []) => {
    for (const z of list(od.Zombies)) add(rtid(typeof z === "string" ? z : z.Type).alias, 1, via, factor, num(z && z.Row), columns);
  };
  wave.pf += num(od.AdditionalPlantfood) || num(list(od.DynamicPlantfood)[0]);
  if (c === "SpawnZombiesJitteredWaveActionProps") listed("walk", 1);
  else if (c === "SpawnZombiesFromGroundSpawnerProps" || c === "StormZombieSpawnerProps" || c === "HamsterZombieSpawnerProps") {
    const via = c === "SpawnZombiesFromGroundSpawnerProps" ? "ground" : "storm";
    const { columns, factor } = landingProfile(via, od);
    listed(via, factor, columns);
  } else if (/RainZombieSpawner|ZombieRainSpawnerProps|RainSpawnerProps/.test(c)) {
    const { columns, factor } = landingProfile("rain", od);
    add(od.SpiderZombieName || od.ZombieName || "future_imp", num(od.SpiderCount ?? od.ZombieCount, 1), "rain", factor, 0, columns);
  } else if (c === "BeachStageEventZombieSpawnerProps") {
    const { columns, factor } = landingProfile("beach", od);
    add(od.ZombieName || "beach", num(od.ZombieCount, 1), "beach", factor, 0, columns);
  }
  else if (c === "RaidingPartyZombieSpawnerProps") add("swashbuckler", num(od.SwashbucklerCount), "raid", AMBUSH_PER_TILE ** 3);
  else if (c === "SpawnZombiesFromGridItemSpawnerProps") {
    const types = list(od.GridTypes).map((g) => low(rtid(g).alias));
    const there = types.filter((t) => gridTypes.has(t));
    // an action that only fires from objects the level never has does nothing
    if (!there.length && od.SuppressActionIfNoGridItemsFound) return;
    // Prefer authored positions; with only a future/random grave pool the landing is unknown.
    const cells = there.flatMap((id) => model.lawn.gridColumns.get(id) || []);
    const factor = cells.length ? cells.reduce((sum, x) => sum + depthFactor(x), 0) / cells.length :
      there.some((t) => /gravestone|tombstone/.test(t)) ? NECROMANCY : 1;
    listed("grid", factor, [...new Set(cells)].sort((a,b) => a-b));
  } else if (c === "SpawnModernPortalsWaveActionProps") {
    const g = ctx.grid.get(low(`zombieportal_${od.PortalType}`));
    const spawns = list(g && g.obb && g.obb.props && g.obb.props.objdata && g.obb.props.objdata.ZombieTypesToSpawn);
    for (const s of spawns) add(s.ZombieTypeName, 1, "portal", depthFactor(num(od.PortalColumn, 6)), 0, [num(od.PortalColumn, 6)]);
    wave.events.push("portal");
  } else if (c === "DinoWaveActionProps") {
    const d = low(od.DinoType);
    wave.hazards.push({ kind: d, points: HAZARD[d] || 2 });
    wave.events.push("dino");
  } else if (c === "FrostWindWaveActionProps") {
    wave.hazards.push({ kind: "wind", points: HAZARD.wind * list(od.Winds).length });
    wave.events.push("wind");
  } else if (c === "TidalChangeWaveActionProps") {
    wave.hazards.push({ kind: "tide", points: HAZARD.tide });
    wave.events.push("tide");
  } else if (c === "SpawnGravestonesWaveActionProps") {
    const n = list(od.GravestonePool).reduce((a, g) => a + num(g.Count), 0);
    wave.hazards.push({ kind: "grave", points: HAZARD.grave * n });
    wave.events.push("graves");
  } else if (c === "SunDropperWaveActionProps") wave.events.push("sun");
  else if (Array.isArray(od.Zombies)) listed("other", 1);
  if (/Spawner|Rain|Raiding|Storm|Ground|Beach|GridItemSpawner/.test(c) && c !== "SpawnZombiesJitteredWaveActionProps") wave.events.push(c.replace(/ZombieSpawnerProps|SpawnerProps|Props$/g, ""));
}
