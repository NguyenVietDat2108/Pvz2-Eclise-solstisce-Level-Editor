/**
 * CustomObjectives.mjs
 * Objective workshop, sandbox side: the preview engine keeps one objective per class in flat keys of state.challenges.
 * This module adds, on top of it:
 *   - challenges.extraObjectives (second objective of a class, classes the preview did not know),
 *   - own texts with the game's {NUMBER} / {GRID_ITEMS} placeholders and [LAWNSTRINGS] keys,
 *   - every goal checked at the end of the level (the flat check stops at the first kind it finds).
 *
 * Counting rules follow libPVZ2.so: DefeatZombiesOfTypeChallenge compares ZombieType.TypeName exactly, an excludelist
 * with an empty List counts every zombie; DestroyGridItemsChallenge matches when GridItemType is contained in the
 * item's type name; "limit" objectives fail at once, "goal" objectives are judged when the level ends.
 *
 * Installed by objective_builder.js once the board exists; ChallengeSystem.mjs calls the two board hooks.
 */

const UI = "/api/asset/ui/IMAGE_UI_HUD_INGAME_CHALLENGE_";
const num = (v) => (Number.isFinite(Number(v)) ? Number(v) : 0);
const low = (v) => String(v ?? "").trim().toLowerCase();

/** Kills per ZombieType: the sandbox stores a kill under the alias and, when different, under the TypeName too. */
function aliasExtraKills(sim) {
  let dup = 0;
  for (const [k, v] of Object.entries(sim.defeatedByType || {})) {
    const z = sim.zombieMap && sim.zombieMap.get ? sim.zombieMap.get(k) : null;
    if (z && z.typeName && low(z.id) === k && low(z.typeName) !== k) dup += num(v);
  }
  return dup;
}

export function totalKills(sim) {
  let all = 0;
  for (const v of Object.values(sim.defeatedByType || {})) all += num(v);
  return Math.max(0, all - aliasExtraKills(sim));
}

export function countDefeated(sim, filter) {
  const list = Array.isArray(filter) ? filter : filter && Array.isArray(filter.List) ? filter.List : typeof filter === "string" && filter ? [filter] : [];
  const names = new Set(list.map(low).filter(Boolean));
  let hit = 0;
  for (const n of names) hit += num((sim.defeatedByType || {})[n]);
  return low(filter && filter.ListType) === "excludelist" ? Math.max(0, totalKills(sim) - hit) : hit;
}

export function countDestroyed(sim, gridType) {
  const want = low(gridType);
  let n = 0;
  for (const [k, v] of Object.entries(sim.destroyedGridByType || {})) if (k.includes(want)) n += num(v);
  return n;
}

export function fillObjectiveText(sim, text, vars) {
  let s = String(text ?? "");
  const key = /^\[([A-Z0-9_]+)\]$/i.exec(s.trim());
  if (key && sim && sim.strings && typeof sim.strings[key[1]] === "string") s = sim.strings[key[1]];
  return s.replace(/\{([A-Z_]+)\}/g, (m, k) => (vars && vars[k] !== undefined && vars[k] !== null ? String(vars[k]) : m));
}

const rowMax = (sim) => {
  const per = new Map();
  for (const p of sim.plants || []) if (p && p.hp > 0) per.set(p.row, (per.get(p.row) || 0) + 1);
  return Math.max(0, ...per.values());
};
const plantFamilies = (sim, p) => {
  const c = sim.plantMap && sim.plantMap.get ? sim.plantMap.get(low(p.id)) : null;
  const f = c && c.families;
  return (Array.isArray(f) ? f : f ? [f] : []).map((x) => low(typeof x === "string" ? x : x && (x.id || x.name || x.TypeName)));
};

/* class -> goal: need(f), got(sim, f, memo), text(f) | limit: broken(sim, f), head, text(f) */
export const OBJECTIVE_CLASSES = {
  DefeatZombiesOfTypeChallengeProps: {
    icon: "ZOMBIE_HEAD", need: (f) => num(f.NumZombiesToKill), got: (s, f) => countDefeated(s, f.TypesToKill),
    text: (f, s) => fillObjectiveText(s, f.Description, { NUMBER: num(f.NumZombiesToKill) }) || `Defeat ${num(f.NumZombiesToKill)} zombies`,
  },
  DestroyGridItemsChallengeProps: {
    icon: "GENERAL_PROGRESS", need: (f) => num(f.GridItemsToDestroy), got: (s, f) => countDestroyed(s, f.GridItemType),
    text: (f, s) => fillObjectiveText(s, f.ChallengeDescription, { GRID_ITEMS: num(f.GridItemsToDestroy) })
      || `Destroy ${num(f.GridItemsToDestroy)} ${f.GridItemType || "objects"}`,
  },
  StarChallengeTargetScoreProps: {
    icon: "GENERAL_PROGRESS", need: (f) => num(f.TargetScore), got: (s) => num(s.scoreTotal),
    text: (f, s) => fillObjectiveText(s, f.Description, { NUMBER: num(f.TargetScore).toLocaleString("en-US") })
      || `Score at least ${num(f.TargetScore).toLocaleString("en-US")} points`,
  },
  ApplyZombieConditionsChallengeProps: {
    icon: "APPLY_CONDITION_ICON", need: (f) => num(f.NumZombieConditionsToApply), got: (s) => num(s.zombieConditionsApplied),
    text: (f) => `Affect ${num(f.NumZombieConditionsToApply)} zombies with ${(f.ConditionToInflict || []).join(", ") || "status effects"}`,
  },
  StarChallengeSunProducedProps: {
    icon: "SUN_PRODUCED_ICON", need: (f) => num(f.TargetSun), got: (s) => num(s.sunProducedTotal),
    text: (f) => `Produce at least ${num(f.TargetSun)} sun`,
  },
  StarChallengeKillZombiesInTimeProps: {
    icon: "ZOMBIE_HEAD", need: (f) => num(f.ZombiesToKill), got: (s, f, m) => (m.done ? num(f.ZombiesToKill) : (m.times || []).length),
    step: (s, f, m, ctx) => {
      const win = Math.max(0.1, num(f.Time));
      m.times = (m.times || []).filter((t) => s.time - t <= win);
      for (let i = 0; i < ctx.newKills; i++) m.times.push(s.time);
      if (m.times.length >= num(f.ZombiesToKill)) m.done = true;
    },
    text: (f) => `Defeat ${num(f.ZombiesToKill)} zombies in ${num(f.Time)} seconds`,
  },
  StarChallengeSpendSunHoldoutProps: {
    icon: "SUN_TIMER_ICON", need: (f) => num(f.HoldoutSeconds), got: (s, f, m) => (m.done ? num(f.HoldoutSeconds) : Math.floor(m.t || 0)),
    step: (s, f, m, ctx) => {
      m.t = ctx.spentSun ? 0 : (m.t || 0) + ctx.dt;
      if (m.t >= num(f.HoldoutSeconds)) m.done = true;
    },
    text: (f) => `Don't spend sun for ${num(f.HoldoutSeconds)} seconds`,
  },
  StarChallengeFamilyPlantsProps: {
    icon: "PLANT_COUNT_ICON", need: (f) => num(f.PlantCount), got: (s, f, m) => num(m.n),
    step: (s, f, m, ctx) => {
      const fam = low(f.FamilyName);
      for (const p of ctx.newPlants) if (plantFamilies(s, p).some((x) => x && x === fam)) m.n = num(m.n) + 1;
    },
    text: (f, s) => fillObjectiveText(s, "[STARCHALLENGE_FAMILY_PLANTS]", { COUNT: num(f.PlantCount), FAMILY: f.FamilyName })
      .replace(/^\[.*\]$/, `Plant ${num(f.PlantCount)} ${f.FamilyName || ""} plants`),
  },
  PlantFullRowChallengeProps: {
    icon: "PLANT_COUNT_ICON", need: (f) => num(f.NumPlantsInRowNeeded), got: (s, f, m) => num(m.best),
    step: (s, f, m) => { m.best = Math.max(num(m.best), rowMax(s)); },
    text: (f, s) => fillObjectiveText(s, "[STARCHALLENGE_FILL_ROW_WITH_PLANTS]", { COUNT: num(f.NumPlantsInRowNeeded), NUMBER: num(f.NumPlantsInRowNeeded) })
      .replace(/^\[.*\]$/, `Have ${num(f.NumPlantsInRowNeeded)} plants in one row`),
  },
  StarChallengeSunUsedProps: {
    icon: "SUN_SPENT_ICON", max: (f) => num(f.MaximumSun), used: (s) => num(s.sunUsedTotal), head: "OBJECTIVE\nFAILED!",
    text: (f) => `Spend no more than ${num(f.MaximumSun)} sun`,
  },
  StarChallengePlantsLostProps: {
    icon: "PLANT_LOST_ICON", max: (f) => num(f.MaximumPlantsLost), used: (s) => num(s.plantsLostCount), head: "TOO MANY\nPLANTS LOST!",
    text: (f) => (num(f.MaximumPlantsLost) === 0 ? "Don't lose any plants" : `Lose no more than ${num(f.MaximumPlantsLost)} plants`),
  },
  StarChallengeSimultaneousPlantsProps: {
    icon: "PLANT_COUNT_ICON", max: (f) => num(f.MaximumPlants), head: "OBJECTIVE\nFAILED!",
    used: (s) => (typeof s._countSimultaneousPlantsForChallenge === "function" ? s._countSimultaneousPlantsForChallenge() : (s.plants || []).length),
    text: (f) => `Never have more than ${num(f.MaximumPlants)} plants`,
  },
  StarChallengeLevelTimerProperties: {
    icon: "SUN_TIMER_ICON", max: (f) => num(f.TimeLimit), used: (s) => num(s.time), clock: true, head: "TIME'S UP!",
    text: (f) => `Complete the level within ${num(f.TimeLimit)} seconds`,
  },
  StarChallengePlantFoodNonuseProps: {
    max: () => 0, used: (s) => num(s.pfUsedCount), quiet: true, head: "OBJECTIVE\nFAILED!", text: () => "Don't use any Plant Food",
  },
  StarChallengeSaveMowersProps: {
    max: () => 0, used: (s) => num(s.mowersLostCount), quiet: true, head: "MOWER LOST!", text: () => "Don't lose any lawn mowers",
  },
  StarChallengeBeatTheLevelProps: { note: true, text: (f, s) => fillObjectiveText(s, f.Description) },
};

/* flat key -> class + fields, to judge every goal of the level in one place */
export function flatGoals(ch) {
  const out = [];
  const add = (cls, fields, on) => { if (on) out.push({ objclass: cls, fields, flat: true }); };
  add("DefeatZombiesOfTypeChallengeProps", { NumZombiesToKill: ch.defeatZombieCount, TypesToKill: ch.defeatTypesToKill, Description: ch.defeatZombieDesc },
    num(ch.defeatZombieCount) > 0 && ch.defeatTypesToKill);
  add("DestroyGridItemsChallengeProps", { GridItemsToDestroy: ch.destroyGridCount, GridItemType: ch.destroyGridType, ChallengeDescription: ch.destroyGridDesc },
    num(ch.destroyGridCount) > 0 && ch.destroyGridType);
  add("StarChallengeTargetScoreProps", { TargetScore: ch.targetScore, Description: ch.targetScoreDesc }, num(ch.targetScore) > 0);
  add("ApplyZombieConditionsChallengeProps", { NumZombieConditionsToApply: ch.zombieConditionsCount, ConditionToInflict: ch.zombieConditionsList }, num(ch.zombieConditionsCount) > 0);
  add("StarChallengeSunProducedProps", { TargetSun: ch.sunProduced }, num(ch.sunProduced) > 0);
  // the preview treats 0 as "off", the game does not: 0 plants lost = lose none
  add("StarChallengePlantsLostProps", { MaximumPlantsLost: 0 }, ch.maxPlantsLost === 0);
  add("StarChallengeSunUsedProps", { MaximumSun: 0 }, ch.maxSunUsed === 0);
  return out;
}

const stateOf = (sim) => (sim.state && sim.state.challenges) || {};
const extrasOf = (sim) => (Array.isArray(stateOf(sim).extraObjectives) ? stateOf(sim).extraObjectives : [])
  .filter((x) => x && x.fields && OBJECTIVE_CLASSES[x.objclass]);
/* objectives the flat HUD / card code does not draw */
const undrawn = (sim) => flatGoals(stateOf(sim)).filter((x) => (x.fields.MaximumPlantsLost === 0) || (x.fields.MaximumSun === 0)).concat(extrasOf(sim));

function memoOf(sim, item, idx) {
  const mem = sim._customObjMem;
  if (!mem) return {};
  const key = `${idx}:${item.objclass}`;
  return mem.items[key] || (mem.items[key] = {});
}

export function stepCustomObjectives(sim, dt) {
  if (!sim._customObjMem || sim._customObjMem.token !== sim.defeatedByType) {
    // a new battle: _resetBattle replaced the counters
    sim._customObjMem = { token: sim.defeatedByType, items: {}, kills: totalKills(sim), sun: num(sim.sunUsedTotal), seen: new WeakSet(sim.plants || []) };
  }
  const mem = sim._customObjMem;
  const kills = totalKills(sim);
  const ctx = { dt: num(dt), newKills: Math.max(0, kills - mem.kills), spentSun: num(sim.sunUsedTotal) > mem.sun, newPlants: [] };
  mem.kills = kills;
  mem.sun = num(sim.sunUsedTotal);
  for (const p of sim.plants || []) {
    if (p && !mem.seen.has(p)) {
      mem.seen.add(p);
      ctx.newPlants.push(p);
    }
  }
  if (sim.outcome) return;
  undrawn(sim).forEach((it, i) => {
    const def = OBJECTIVE_CLASSES[it.objclass];
    if (def.step) def.step(sim, it.fields, memoOf(sim, it, i), ctx);
    if (def.max && !sim.outcome && def.used(sim, it.fields) > def.max(it.fields) && typeof sim._triggerObjectiveFail === "function") {
      sim._triggerObjectiveFail(def.head, `${def.text(it.fields, sim)}!`);
    }
  });
}

/** Called before the flat end-of-level check: sets challengeFailedReason when any goal is short. */
export function judgeCustomObjectives(sim) {
  if (sim.challengeFailedReason) return;
  const list = flatGoals(stateOf(sim)).filter((x) => OBJECTIVE_CLASSES[x.objclass].need).map((it) => [it, {}]);
  undrawn(sim).forEach((it, i) => { if (!it.flat && OBJECTIVE_CLASSES[it.objclass].need) list.push([it, memoOf(sim, it, i)]); });
  for (const [it, memo] of list) {
    const def = OBJECTIVE_CLASSES[it.objclass];
    // plant-count traps keep their own rule (resolveDestroyGridCount) in the flat check
    if (it.flat && it.objclass === "DestroyGridItemsChallengeProps" && countDestroyed(sim, it.fields.GridItemType) === 0) continue;
    if (def.got(sim, it.fields, memo) < def.need(it.fields)) {
      sim.challengeFailedReason = def.text(it.fields, sim);
      return;
    }
  }
}

export function customHudItems(sim) {
  const out = [];
  undrawn(sim).forEach((it, i) => {
    const def = OBJECTIVE_CLASSES[it.objclass];
    if (def.note || def.quiet) return;
    const memo = memoOf(sim, it, i);
    if (def.need) {
      const rem = Math.max(0, def.need(it.fields) - def.got(sim, it.fields, memo));
      out.push({ iconUrl: `${UI}${def.icon}.png`, txt: `${rem.toLocaleString("en-US")} Left`, ok: rem <= 0, fail: false });
    } else {
      const left = def.max(it.fields) - def.used(sim, it.fields);
      const s = Math.max(0, Math.ceil(left));
      out.push({
        iconUrl: `${UI}${def.icon}.png`, ok: false, fail: left < 0,
        txt: def.clock ? `${Math.floor(s / 60)}:${String(s % 60).padStart(2, "0")}` : `${s} Left`,
      });
    }
  });
  return out;
}

export function customCardEntries(sim) {
  const out = [];
  undrawn(sim).forEach((it, i) => {
    const def = OBJECTIVE_CLASSES[it.objclass];
    const lines = String(def.text(it.fields, sim) || "").split("\n").map((s) => s.trim()).filter(Boolean);
    const done = Boolean(def.need && def.got(sim, it.fields, memoOf(sim, it, i)) >= def.need(it.fields));
    const fail = Boolean(def.max && def.used(sim, it.fields) > def.max(it.fields));
    lines.forEach((text, k) => out.push({ text, bullet: k === 0, done, fail }));
  });
  return out;
}

const FALLBACK_CARD = "Survive and protect your lawn!";

/** Wraps the board methods that read objectives.  Safe to call twice. */
export function installCustomObjectives(Board) {
  const P = Board && Board.prototype;
  if (!P || P._customObjectivesInstalled) return false;
  Object.defineProperty(P, "_customObjectivesInstalled", { value: true });
  const wrap = (name, fn) => {
    const base = P[name];
    if (typeof base !== "function") return;
    Object.defineProperty(P, name, { configurable: true, writable: true, enumerable: false, value: function wrapped(...a) { return fn.call(this, base, a); } });
  };
  wrap("_getObjectiveItems", function (base, a) {
    return base.apply(this, a).concat(customHudItems(this));
  });
  wrap("_hasSpecialLevelObjectives", function (base, a) {
    return Boolean(base.apply(this, a)) || undrawn(this).length > 0;
  });
  wrap("_h1_countDefeatedForChallenge", function (base, a) {
    const r = base.apply(this, a);
    const f = a[0] && a[0].defeatTypesToKill;
    if (f && low(f.ListType) === "excludelist") return { count: countDefeated(this, f), label: "zombies", active: true };
    return r;
  });
  wrap("_getObjectiveCardEntries", function (base, a) {
    const ch = stateOf(this);
    let list = base.apply(this, a).map((e) => {
      let text = e.text;
      if (ch.defeatZombieDesc && text === ch.defeatZombieDesc) text = fillObjectiveText(this, text, { NUMBER: ch.defeatZombieCount });
      else if (ch.destroyGridDesc && text === ch.destroyGridDesc) text = fillObjectiveText(this, text, { GRID_ITEMS: ch.destroyGridCount });
      else if (ch.targetScoreDesc && /^Score at least /.test(text)) text = fillObjectiveText(this, ch.targetScoreDesc, { NUMBER: num(ch.targetScore).toLocaleString("en-US") });
      else if (/^\[[A-Z0-9_]+\]$/i.test(text)) text = fillObjectiveText(this, text);
      if (Array.isArray(ch.zombieConditionsList) && ch.zombieConditionsList.length) text = text.replace(/ with status effects$/, ` with ${ch.zombieConditionsList.join(", ")}`);
      return text === e.text ? e : { ...e, text };
    });
    const extra = customCardEntries(this);
    if (extra.length) list = list.filter((e) => e.text !== FALLBACK_CARD).concat(extra);
    return list;
  });
  const own = (name, value) => Object.defineProperty(P, name, { configurable: true, writable: true, enumerable: false, value });
  own("_stepCustomObjectives", function (dt) { stepCustomObjectives(this, dt); });
  own("_judgeCustomObjectives", function () { judgeCustomObjectives(this); });
  return true;
}
