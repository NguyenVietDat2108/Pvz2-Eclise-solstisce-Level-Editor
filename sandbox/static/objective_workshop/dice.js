/* Objective workshop: the idea dice.  Rolls a goal, a limit that pulls against it, and numbers this level can meet. */
import { L, P } from "./lang.js";
import { num } from "./level.js";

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
  if (draft.kind === "combo" && stats.maxWave > 1) {
    return out(Math.max(2, pct(stats.maxWave, 0.5)), Math.max(2, pct(stats.maxWave, 0.75)), stats.maxWave, L(`Đợt đông nhất có ${stats.maxWave} con.`, `The biggest wave has ${stats.maxWave}.`));
  }
  if (draft.kind === "condition" && stats.total > 0) return out(pct(stats.total, 0.8), pct(stats.total, 1.5), pct(stats.total, 2.5), L(`Màn ra ${stats.total} con, mỗi con dính được nhiều lần.`, `The level sends ${stats.total} zombies, each can be affected more than once.`));
  return null;
}
export const clock = (s) => `${Math.floor(num(s) / 60)}:${String(Math.round(num(s) % 60)).padStart(2, "0")}`;
