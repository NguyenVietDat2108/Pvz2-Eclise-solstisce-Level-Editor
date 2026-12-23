/* Objective workshop: the idea dice.  Rolls a goal, a limit that pulls against it, and numbers this level can meet. */
import { L, P } from "./lang.js";
import { newDraft } from "./kinds.js";
import { RECIPES, recipeDefaults } from "./recipes.js";
import { low, num } from "./level.js";
import { NOT_ALONE } from "./maker.js";

const pick = (a, rnd) => a[Math.floor(rnd() * a.length)];
const nice = (n, step) => Math.max(step, Math.round(n / step) * step);

/* main goals: recipe id + how to vary it.  Names are [vi, en] */
const MAINS = [
  { id: "hunt", w: 4, name: ["Mùa săn", "Hunting season"], vary: (v, c, r) => { v.z = zombieFor(c, r) || v.z; v.n = 8 + Math.floor(r() * 5) * 3; } },
  { id: "graves", w: 3, name: ["Nghĩa địa", "Graveyard"], vary: (v, c, r) => { v.m = 6 + Math.floor(r() * 4) * 3; v.n = Math.round((v.p.length + v.m) * 0.8); } },
  { id: "fromgrid", w: 3, name: ["Đất dậy sóng", "Restless ground"], vary: (v, c, r) => { v.z = zombieFor(c, r) || v.z; v.w = 6 + Math.floor(r() * 4); v.k = 3 + Math.floor(r() * 3); v.n = Math.round(Math.min(v.k, v.p.length) * v.w * 0.7); } },
  { id: "zone", w: 2, name: ["Ô vàng", "Golden tiles"], vary: (v, c, r) => { v.t = pick(["score_2x_tile", "score_3x_tile", "score_5x_tile"], r); v.n = nice(c.stats.total ? c.stats.total * 100 : 6000, 500); } },
  { id: "combo", w: 2, name: ["Cơn bão", "The storm"], vary: (v, c, r) => { v.z = zombieFor(c, r) || v.z; v.n = 6 + Math.floor(r() * 4) * 2; v.s = pick([3, 5, 8], r); } },
  { id: "freezer", w: 2, name: ["Kỷ băng hà", "Ice age"], vary: (v, c, r) => { v.c = pick(["chill", "freeze", "stun", "poisoned", "butter"], r); v.n = 20 + Math.floor(r() * 6) * 10; } },
  { id: "noescape", w: 2, name: ["Không ai được qua", "None shall pass"], need: (c) => c.stats.total > 0 && !c.stats.loose.size, vary: () => {} },
];
/* limits; `not` = main goals they do not go with */
const TWISTS = [
  { kind: "sunUsed", name: ["thắt lưng buộc bụng", "on a budget"], vary: (d, r) => { d.count = pick([1500, 2000, 2500, 3500], r); } },
  { kind: "plantsLost", name: ["không để ai ngã xuống", "with nobody left behind"], vary: (d, r) => { d.count = pick([0, 2, 3, 5], r); } },
  { kind: "simultaneous", name: ["vườn tí hon", "in a tiny garden"], vary: (d, r) => { d.count = pick([8, 10, 12, 15], r); } },
  { kind: "timer", name: ["chạy đua đồng hồ", "against the clock"], vary: (d, r) => { d.count = pick([240, 300, 360], r); } },
  { kind: "noPF", name: ["nhịn Plant Food", "without Plant Food"], vary: () => {} },
  { kind: "flowers", name: ["giữ vườn hoa", "guarding the flowers"], vary: (d, r) => { d.count = pick([2.5, 3.5, 4.5], r); } },
  { kind: "saveMowers", name: ["không đụng tới xe", "with every mower intact"], not: ["noescape"], vary: () => {} },
  { kind: "sunHoldout", name: ["một phút nhịn Sun", "one minute without spending"], not: ["combo"], vary: (d, r) => { d.count = pick([30, 45, 60], r); } },
];

function zombieFor(c, rnd) {
  // a kind the level already sends feels at home; otherwise one of its world
  const here = [...c.stats.byType.keys()].map((t) => c.idx.byType.get(t)).filter((z) => z && !NOT_ALONE.test(low(z.id)));
  if (here.length && rnd() < 0.7) return pick(here, rnd).id;
  const groups = new Set(here.map((z) => c.zGroup(z.id)).filter(Boolean));
  const all = [...c.idx.zombies.values()].filter((z) => c.zGroup(z.id) && c.zGroup(z.id) !== "Boss Fights" && !NOT_ALONE.test(low(z.id)));
  const near = all.filter((z) => groups.has(c.zGroup(z.id)));
  const from = near.length > 3 ? near : all;
  return from.length ? pick(from, rnd).id : null;
}

/** one idea: {title, text, recipe, values, twists} */
export function roll(ctx, rnd = Math.random, avoid = new Set()) {
  const mains = MAINS.filter((m) => !avoid.has(m.id) && (!m.need || m.need(ctx)));
  const bag = mains.flatMap((m) => Array(m.w).fill(m));
  const main = pick(bag.length ? bag : MAINS.slice(0, 2), rnd);
  const recipe = RECIPES.find((r) => r.id === main.id);
  const values = recipeDefaults(recipe, ctx);
  main.vary(values, ctx, rnd);
  const twist = pick(TWISTS.filter((t) => !(t.not || []).includes(main.id) && !recipe.uses.includes(t.kind) && !(ctx.noSun && /^sun/.test(t.kind))), rnd);
  const d = newDraft(twist.kind);
  twist.vary(d, rnd);
  return { main: main.id, recipe, values, twists: [d], title: L(`${P(main.name)}, ${P(twist.name)}`, `${P(main.name)}, ${P(twist.name)}`) };
}

export function rollMany(ctx, n = 3, rnd = Math.random) {
  const used = new Set(), out = [];
  for (let i = 0; i < n; i++) {
    const idea = roll(ctx, rnd, used);
    used.add(idea.main);
    out.push(idea);
  }
  return out;
}

/** easy / medium / hard numbers.  `m` = a measured run of this very level (measure.js) or null */
export function levelsFor(draft, stats, m, supply) {
  const out = (a, b, c, why) => ({ values: [a, b, c], why });
  const pct = (n, p, step = 1) => Math.max(step, Math.floor((n * p) / step) * step);
  if (draft.kind === "defeat" && supply > 0) {
    return out(pct(supply, 0.6), pct(supply, 0.8), pct(supply, 0.95), L(`Màn ra ${supply} con như vậy.`, `The level sends ${supply} of these.`));
  }
  if (draft.kind === "destroy" && supply > 0) return out(pct(supply, 0.5), pct(supply, 0.75), supply, L(`Màn có ${supply} cái.`, `The level has ${supply}.`));
  if (draft.kind === "score" && m && m.score > 0) {
    const t = m.tile;
    const base = m.score.toLocaleString("en-US"), top = (m.score * t).toLocaleString("en-US");
    return t > 1
      ? out(pct(m.score, 0.9, 100), pct(m.score, 1 + (t - 1) * 0.3, 100), pct(m.score, 1 + (t - 1) * 0.6, 100), L(`Hạ hết zombie được khoảng ${base} điểm, nếu con nào cũng hạ trên ô x${t} thì ${top}.`, `All zombies give about ${base} points, or ${top} if every one falls on an x${t} tile.`))
      : out(pct(m.score, 0.6, 100), pct(m.score, 0.8, 100), pct(m.score, 0.95, 100), L(`Hạ hết zombie được khoảng ${base} điểm. Đặt thêm ô nhân điểm thì được nhiều hơn.`, `All zombies give about ${base} points. Score tiles make it more.`));
  }
  if (draft.kind === "timer" && m && m.secs > 0) {
    return out(nice(m.secs * 3.5, 10), nice(m.secs * 2.5, 10), nice(m.secs * 1.8, 10), L(`Hạ thật nhanh thì màn dài khoảng ${clock(m.secs)}.`, `With very fast kills the level takes about ${clock(m.secs)}.`));
  }
  if (draft.kind === "combo" && stats.maxWave > 1) {
    return out(Math.max(2, pct(stats.maxWave, 0.5)), Math.max(2, pct(stats.maxWave, 0.75)), stats.maxWave, L(`Đợt đông nhất có ${stats.maxWave} con.`, `The biggest wave has ${stats.maxWave}.`));
  }
  if (draft.kind === "condition" && stats.total > 0) return out(pct(stats.total, 0.8), pct(stats.total, 1.5), pct(stats.total, 2.5), L(`Màn ra ${stats.total} con, mỗi con dính được nhiều lần.`, `The level sends ${stats.total} zombies, each can be affected more than once.`));
  return null;
}
export const clock = (s) => `${Math.floor(num(s) / 60)}:${String(Math.round(num(s) % 60)).padStart(2, "0")}`;
