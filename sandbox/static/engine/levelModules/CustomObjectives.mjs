/**
 * CustomObjectives.mjs
 * Objective workshop, sandbox side. The preview engine keeps one objective per class in flat keys of state.challenges
 * and judges those itself; this module adds only challenges.extraObjectives (a second objective of a class, or a class
 * the flat keys do not have).
 *
 * Counting uses the same functions as the flat objectives. Texts follow the Props text methods of libPVZ2.so: {NUMBER}
 * in DefeatZombiesOfType (0x12b71e0) and TargetScore (0x9f827c), {GRID_ITEMS} in DestroyGridItems (0x91e9ec).
 * Family plants and full row are only listed: their rules have not been read from the engine, so the preview does
 * not judge them.
 *
 * Installed by the workshop once the board class exists; ChallengeSystem.mjs calls the two board hooks.
 */

import { countDefeatedForFilter, levelTimerMinutes, plantsLostText, resolveDestroyGridCount, zombieHasCondition } from "./ChallengeSystem.mjs";
import { launchRewardBag } from "../collectables/RewardBag.mjs";

const UI = "/api/asset/ui/IMAGE_UI_HUD_INGAME_CHALLENGE_";
const num = (v) => (Number.isFinite(Number(v)) ? Number(v) : 0);
const int = (v) => Math.trunc(num(v));
const str = (sim, key, vals) => (sim && sim._challengeText ? sim._challengeText(`[${key}]`, vals) : key);
const own = (sim, text, vals) => (text && sim && sim._challengeText ? sim._challengeText(text, vals) : String(text || ""));

export function totalKills(sim) {
  let all = 0;
  for (const v of Object.values(sim.defeatedTypeNames || {})) all += num(v);
  return all;
}
export const countDefeated = (sim, filter) => countDefeatedForFilter(sim, filter);
export const countDestroyed = (sim, gridType) => resolveDestroyGridCount(sim, gridType);

/*
 * class -> goal:    need(f), got(sim, f, memo)     judged when the level is won
 *          limit:   max(f), used(sim, f), head     fails at once
 *          atEnd:   broken(sim)                    judged when the level is won
 *          survive: seconds(f)                     the level is won when the time is up
 *          note:    text only
 */
export const OBJECTIVE_CLASSES = {
  DefeatZombiesOfTypeChallengeProps: {
    icon: "ZOMBIE_HEAD", need: (f) => int(f.NumZombiesToKill), got: (s, f) => countDefeated(s, f.TypesToKill),
    text: (f, s) => own(s, f.Description, { NUMBER: int(f.NumZombiesToKill) }) || `Defeat ${int(f.NumZombiesToKill)} zombies`,
  },
  DestroyGridItemsChallengeProps: {
    icon: "GENERAL_PROGRESS", need: (f) => int(f.GridItemsToDestroy), got: (s, f) => countDestroyed(s, f.GridItemType),
    text: (f, s) => own(s, f.ChallengeDescription, { GRID_ITEMS: int(f.GridItemsToDestroy) })
      || `Destroy ${int(f.GridItemsToDestroy)} ${f.GridItemType || "objects"}`,
  },
  StarChallengeTargetScoreProps: {
    icon: "GENERAL_PROGRESS", need: (f) => int(f.TargetScore), got: (s) => num(s.scoreTotal),
    text: (f, s) => own(s, f.Description, { NUMBER: int(f.TargetScore) })
      || `Score at least ${int(f.TargetScore).toLocaleString("en-US")} points`,
  },
  ApplyZombieConditionsChallengeProps: {
    icon: "APPLY_CONDITION_ICON", need: (f) => int(f.NumZombieConditionsToApply), got: (s, f, m) => num(m.n),
    step: (s, f, m, ctx) => {
      const wanted = (f.ConditionToInflict || []).map((c) => String(c).toLowerCase());
      for (const z of s.zombies || []) {
        if (!z) continue;
        for (const cond of wanted) {
          const active = zombieHasCondition(z, cond);
          const key = `_objCond${ctx.index}_${cond}`;
          if (active && !z[key]) m.n = num(m.n) + 1;
          z[key] = active;
        }
      }
    },
    text: (f, s) => {
      const c = (f.ConditionToInflict || [])[0];
      const type = c ? String(c).toUpperCase() : f.IncludeBurnedToAsh ? "ASH" : f.IncludeElectrified ? "ELECTRIFY" : "";
      return str(s, "CHALLENGE_APPLY_ZOMBIE_CONDITIONS_OF_TYPE",
        { TYPE: type ? str(s, type) : "Affect", COUNT: int(f.NumZombieConditionsToApply) });
    },
  },
  StarChallengeSunProducedProps: {
    icon: "SUN_PRODUCED_ICON", need: (f) => int(f.TargetSun), got: (s) => num(s.sunProducedTotal),
    text: (f, s) => str(s, "STARCHALLENGE_SUN_PRODUCED", { COUNT: int(f.TargetSun) }),
  },
  StarChallengeKillZombiesInTimeProps: {
    icon: "ZOMBIE_HEAD", need: (f) => int(f.ZombiesToKill), got: (s, f, m) => (m.done ? int(f.ZombiesToKill) : (m.times || []).length),
    step: (s, f, m, ctx) => {
      const win = num(f.Time) || 10;
      m.times = (m.times || []).filter((t) => s.time - t <= win);
      for (let i = 0; i < ctx.newKills; i++) m.times.push(s.time);
      if (m.times.length >= int(f.ZombiesToKill)) m.done = true;
    },
    text: (f, s) => str(s, "STARCHALLENGE_KILL_ZOMBIES_IN_TIME", { ZOMBIES: int(f.ZombiesToKill), TIME: num(f.Time) || 10 }),
  },
  StarChallengeSpendSunHoldoutProps: {
    icon: "SUN_TIMER_ICON", need: (f) => int(f.HoldoutSeconds), got: (s, f, m) => (m.done ? int(f.HoldoutSeconds) : Math.floor(m.t || 0)),
    step: (s, f, m, ctx) => {
      m.t = ctx.spentSun ? 0 : (m.t || 0) + ctx.dt;
      if (m.t >= int(f.HoldoutSeconds)) m.done = true;
    },
    text: (f, s) => str(s, "STARCHALLENGE_SPEND_SUN_HOLDOUT", { COUNT: int(f.HoldoutSeconds) }),
  },
  StarChallengeSunUsedProps: {
    icon: "SUN_SPENT_ICON", max: (f) => int(f.MaximumSun), used: (s) => num(s.sunUsedTotal), head: "OBJECTIVE\nFAILED!",
    text: (f, s) => str(s, "STARCHALLENGE_SUN_USED", { COUNT: int(f.MaximumSun) }),
  },
  StarChallengePlantsLostProps: {
    icon: "PLANT_LOST_ICON", max: (f) => int(f.MaximumPlantsLost), used: (s) => num(s.plantsLostCount), head: "TOO MANY\nPLANTS LOST!",
    text: (f) => plantsLostText(int(f.MaximumPlantsLost)),
  },
  StarChallengeSimultaneousPlantsProps: {
    icon: "PLANT_COUNT_ICON", max: (f) => int(f.MaximumPlants), head: "OBJECTIVE\nFAILED!",
    used: (s) => (typeof s._countSimultaneousPlantsForChallenge === "function" ? s._countSimultaneousPlantsForChallenge() : (s.plants || []).length),
    text: (f, s) => str(s, "STARCHALLENGE_PLANTS_AT_ONCE", { COUNT: int(f.MaximumPlants) }),
  },
  // countdown 0x9a4504, expiry 0x9a4804 -> level won 0xab3960 (see BoardStep.mjs)
  StarChallengeLevelTimerProperties: {
    icon: "SUN_TIMER_ICON", seconds: (f) => num(f.TimeLimit),
    step: (s, f) => {
      if (num(f.TimeLimit) > 0 && s.time >= num(f.TimeLimit) && !s.endLevelBag) {
        s.pendingWaveSpawns = [];
        s.pendingAmbushActions = [];
        launchRewardBag(s);
      }
    },
    text: (f, s) => str(s, "STARCHALLENGE_SURVIVE_LEVEL_TIME", { TIME: levelTimerMinutes(f.TimeLimit) }),
  },
  StarChallengePlantFoodNonuseProps: {
    atEnd: true, broken: (s) => num(s.pfUsedCount) > 0, text: () => "Don't use any Plant Food",
  },
  StarChallengeSaveMowersProps: {
    atEnd: true, broken: (s) => num(s.mowersLostCount) > 0, text: (f, s) => str(s, "STARCHALLENGE_RETAIN_MOWERS"),
  },
  StarChallengeFamilyPlantsProps: {
    note: true, text: (f, s) => str(s, "STARCHALLENGE_FAMILY_PLANTS",
      { COUNT: int(f.PlantCount), FAMILY: f.FamilyName ? str(s, f.FamilyName) : "" }),
  },
  PlantFullRowChallengeProps: {
    note: true, text: (f, s) => str(s, "STARCHALLENGE_FILL_ROW_WITH_PLANTS", { NUMBER: int(f.NumPlantsInRowNeeded) }),
  },
  StarChallengeBeatTheLevelProps: { note: true, text: (f, s) => own(s, f.Description) },
};

const extrasOf = (sim) => {
  const list = sim.state && sim.state.challenges && sim.state.challenges.extraObjectives;
  return Array.isArray(list) ? list.filter((x) => x && x.fields && OBJECTIVE_CLASSES[x.objclass]) : [];
};

function memoOf(sim, item, idx) {
  const mem = sim._customObjMem;
  if (!mem) return {};
  const key = `${idx}:${item.objclass}`;
  return mem.items[key] || (mem.items[key] = {});
}

export function stepCustomObjectives(sim, dt) {
  if (!sim._customObjMem || sim._customObjMem.token !== sim.defeatedByType) {
    // a new battle: _resetBattle replaced the counters
    sim._customObjMem = { token: sim.defeatedByType, items: {}, kills: totalKills(sim), sun: num(sim.sunUsedTotal) };
  }
  const mem = sim._customObjMem;
  const kills = totalKills(sim);
  const newKills = Math.max(0, kills - mem.kills);
  const spentSun = num(sim.sunUsedTotal) > mem.sun;
  mem.kills = kills;
  mem.sun = num(sim.sunUsedTotal);
  if (sim.outcome || sim.battlePhase !== "playing") return;
  extrasOf(sim).forEach((it, index) => {
    const def = OBJECTIVE_CLASSES[it.objclass];
    if (def.step) def.step(sim, it.fields, memoOf(sim, it, index), { dt: num(dt), newKills, spentSun, index });
    if (def.max && !sim.outcome && !sim.endLevelBag && def.used(sim, it.fields) > def.max(it.fields)
      && typeof sim._triggerObjectiveFail === "function") {
      sim._triggerObjectiveFail(def.head, `${def.text(it.fields, sim)}!`);
    }
  });
}

/** Called before the flat end-of-level checks: sets challengeFailedReason when an extra objective is not met. */
export function judgeCustomObjectives(sim) {
  if (sim.challengeFailedReason) return;
  const extras = extrasOf(sim);
  for (let index = 0; index < extras.length; index++) {
    const it = extras[index];
    const def = OBJECTIVE_CLASSES[it.objclass];
    const short = def.need ? def.got(sim, it.fields, memoOf(sim, it, index)) < def.need(it.fields) : Boolean(def.atEnd && def.broken(sim));
    if (short) {
      sim.challengeFailedReason = def.text(it.fields, sim);
      return;
    }
  }
}

export function customHudItems(sim) {
  const out = [];
  extrasOf(sim).forEach((it, index) => {
    const def = OBJECTIVE_CLASSES[it.objclass];
    const iconUrl = `${UI}${def.icon}.png`;
    if (def.need) {
      const rem = Math.max(0, def.need(it.fields) - def.got(sim, it.fields, memoOf(sim, it, index)));
      out.push({ iconUrl, txt: `${rem.toLocaleString("en-US")} Left`, ok: rem <= 0, fail: false });
    } else if (def.max) {
      const left = def.max(it.fields) - def.used(sim, it.fields);
      out.push({ iconUrl, ok: false, fail: left < 0, txt: `${Math.max(0, Math.ceil(left))} Left` });
    } else if (def.seconds) {
      const s = Math.max(0, Math.ceil(def.seconds(it.fields) - num(sim.time)));
      out.push({ iconUrl, ok: s <= 0, fail: false, txt: `${Math.floor(s / 60)}:${String(s % 60).padStart(2, "0")}` });
    }
  });
  return out;
}

export function customCardEntries(sim) {
  const out = [];
  extrasOf(sim).forEach((it, index) => {
    const def = OBJECTIVE_CLASSES[it.objclass];
    const lines = String(def.text(it.fields, sim) || "").split(/\r?\n/).map((s) => s.trim()).filter(Boolean);
    const done = Boolean(def.need && def.got(sim, it.fields, memoOf(sim, it, index)) >= def.need(it.fields));
    const fail = Boolean(def.max && def.used(sim, it.fields) > def.max(it.fields));
    lines.forEach((text, k) => out.push({ text, bullet: k === 0, done, fail }));
  });
  return out;
}

const FALLBACK_CARD = "Survive and protect your lawn!";

/** Wraps the board methods that list objectives. Safe to call twice. */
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
    return Boolean(base.apply(this, a)) || extrasOf(this).length > 0;
  });
  wrap("_getObjectiveCardEntries", function (base, a) {
    const list = base.apply(this, a);
    const extra = customCardEntries(this);
    return extra.length ? list.filter((e) => e.text !== FALLBACK_CARD).concat(extra) : list;
  });
  const hook = (name, value) => Object.defineProperty(P, name, { configurable: true, writable: true, enumerable: false, value });
  hook("_stepCustomObjectives", function (dt) { stepCustomObjectives(this, dt); });
  hook("_judgeCustomObjectives", function () { judgeCustomObjectives(this); });
  return true;
}
