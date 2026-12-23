/* Objective workshop: ready-made objectives.  Each recipe adds the goal AND what feeds its counter.
 * params: what the user may change (all pre-filled).  plan(v, ctx) -> {drafts, steps:[{text, run(state)}]}; nothing is
 * changed before the user presses the button. */
import { L } from "./lang.js";
import { addCrowdWave, addZombiesToWaves, basicZombie, cellsOf, freeCells, low, placeGridItems, rtidAlias, num } from "./level.js";
import { growOverWaves } from "./doctor.js";
import { newDraft } from "./kinds.js";

const pickZombie = (idx, ...ids) => {
  for (const id of ids) if (idx.zombies.has(low(id))) return idx.zombies.get(low(id)).id;
  const first = idx.zombies.values().next().value;
  return first ? first.id : ids[0];
};
const pickGrid = (idx, ...ids) => {
  for (const id of ids) if (idx.grids.has(low(id))) return idx.grids.get(low(id)).id;
  return ids[0];
};
const typeOf = (idx, id) => {
  const z = idx.zombies.get(low(rtidAlias(id)));
  return (z && z.typeName) || id;
};
const plural = (name) => (/s$/i.test(name) ? name : `${name}s`);
/** n free cells on the zombies' side, spread out */
const spread = (state, n) => {
  const free = freeCells(state, cellsOf(4, 8));
  return Array.from({ length: Math.min(n, free.length) }, (_, i) => free[Math.floor(((i + 0.5) * free.length) / n)]);
};
const placeAt = (state, id, cells) => placeGridItems(state, id, cells.length, cells, true);
/** a goal without zombies is no level: an empty one gets some plain zombies */
const fillEmpty = (c, n = 30) => (c.stats.total || c.stats.loose.size ? [] : [{
  text: L(`Màn chưa có zombie: thả ${n} con ${c.zName(basicZombie(c.idx))} vào các đợt`, `The level is empty: put ${n} ${c.zName(basicZombie(c.idx))} in the waves`),
  run: (s) => addZombiesToWaves(s, basicZombie(c.idx), n),
}]);
const wavesAtLeast = (n) => ({
  need: (state) => (state.waves || []).length < n,
  text: () => L(`Tạo thêm đợt cho đủ ${n} đợt`, `Add waves until there are ${n}`),
  run: (state) => {
    if (!Array.isArray(state.waves)) state.waves = [];
    while (state.waves.length < n) state.waves.push({ actions: [] });
  },
});

export const RECIPES = [
  {
    id: "hunt", emoji: "🎯", tag: ["Dễ", "Easy"], uses: ["defeat"],
    name: ["Săn zombie đặc biệt", "Zombie hunt"],
    pitch: ["Hạ đủ số một loại zombie. Xưởng thả luôn đủ con vào các đợt, dư 5 con phòng khi xe cắt cỏ cán mất.", "Defeat enough of one zombie. The workshop also puts them in the waves, with 5 spare in case mowers take some."],
    params: [
      { key: "z", type: "zombie", label: ["Săn con nào?", "Which zombie?"], dflt: (c) => pickZombie(c.idx, "ra", "tutorial_armor2", "tutorial") },
      { key: "n", type: "number", label: ["Bao nhiêu con?", "How many?"], dflt: () => 15, min: 1, max: 300 },
    ],
    plan: (v, c) => ({
      drafts: [{ ...newDraft("defeat"), targets: [typeOf(c.idx, v.z)], count: v.n, text: `Defeat {NUMBER} ${plural(c.zName(v.z))}!` }],
      steps: [{ text: L(`Thả ${v.n + 5} con ${c.zName(v.z)} vào các đợt`, `Put ${v.n + 5} ${c.zName(v.z)} in the waves`), run: (s) => addZombiesToWaves(s, v.z, v.n + 5) }],
    }),
  },
  {
    id: "noescape", emoji: "🚷", tag: ["Khó", "Hard"], uses: ["defeat"],
    name: ["Đừng cho con nào thoát", "Let none escape"],
    pitch: ["Phải tự tay hạ mọi zombie của màn. Con nào bị xe cắt cỏ cán thì hụt số, nên xưởng bỏ luôn xe cho công bằng.", "Every zombie has to fall to the player. Mower kills don't count, so the workshop removes the mowers to keep it fair."],
    params: [{ key: "mow", type: "check", label: ["Bỏ xe cắt cỏ", "Remove the lawn mowers"], dflt: () => true }],
    plan: (v, c) => {
      const n = Math.max(1, c.stats.total);
      return {
        warn: c.stats.total ? (c.stats.loose.size ? L("Màn này có zombie ra ngẫu nhiên, nên con số có thể lệch. Chơi thử rồi chỉnh lại.", "This level spawns zombies at random, so the number may be off. Play it once and adjust.") : "")
          : L("Màn chưa có zombie nào. Thêm đợt trước, rồi quay lại bấm mẫu này.", "The level has no zombies yet. Add waves first, then come back."),
        block: !c.stats.total,
        drafts: [{ ...newDraft("defeat"), targets: [], exclude: true, count: n, text: "Defeat all zombies - don't let any escape!" }],
        steps: v.mow && c.state.meta && c.state.meta.mowers ? [{ text: L("Bỏ xe cắt cỏ", "Remove the mowers"), run: (s) => { s.meta.mowers = null; } }] : [],
      };
    },
  },
  {
    id: "fromgrid", emoji: "🌊", tag: ["Lạ", "Unusual"], uses: ["defeat"],
    name: ["Quái chui lên từ vật cản", "Zombies rise from objects"],
    pitch: ["Kiểu màn bãi biển của mod: mỗi đợt, zombie chui lên từ lá súng, bia mộ... trên sân, người chơi phải hạ đủ số.", "Like the mod's beach level: every wave, zombies rise from the lily pads or graves on the lawn, and the player has to defeat enough of them."],
    params: [
      { key: "g", type: "grid", label: ["Chui lên từ đâu?", "Rise from what?"], dflt: (c) => pickGrid(c.idx, "gravestone_egypt", "gravestone_tutorial", "lilypad") },
      { key: "z", type: "zombie", label: ["Con nào chui lên?", "Which zombie?"], dflt: (c) => pickZombie(c.idx, "modern_balloon", "tutorial_imp", "tutorial") },
      { key: "p", type: "cells", label: ["Đặt sẵn ở những ô nào?", "Where do they stand?"], dflt: (c) => spread(c.state, 6) },
      { key: "k", type: "number", label: ["Mỗi đợt chui lên mấy con?", "How many rise per wave?"], dflt: () => 5, min: 1, max: 25 },
      { key: "w", type: "number", label: ["Trong mấy đợt?", "During how many waves?"], dflt: () => 8, min: 1, max: 40 },
      { key: "n", type: "number", label: ["Hạ bao nhiêu con?", "Defeat how many?"], dflt: () => 30, min: 1, max: 300 },
    ],
    plan: (v, c) => {
      const placed = v.p.length;
      const per = Math.min(v.k, placed); // never more zombies than objects to rise from
      const max = per * v.w;
      return {
        block: !placed,
        warn: !placed ? L("Chọn ít nhất một ô trên sân.", "Pick at least one cell.") : max < v.n ? L(`${per} con x ${v.w} đợt = ${max} con, chưa đủ ${v.n}. Tăng số đợt hoặc giảm số phải hạ.`, `${per} per wave x ${v.w} waves = ${max}, not ${v.n}. Add waves or lower the goal.`)
          : L("Người chơi phá sạch vật cản thì không còn con nào chui lên nữa, nên để số phải hạ thấp hơn tổng số con.", "Once the player clears every object, no more zombies rise, so keep the goal below the total."),
        drafts: [{ ...newDraft("defeat"), targets: [typeOf(c.idx, v.z)], count: v.n, text: `${plural(c.zName(v.z))} rise from the ${plural(c.gName(v.g))} every wave. Defeat {NUMBER}!` }],
        steps: [
          { text: L(`Đặt sẵn ${placed} ${c.gName(v.g)}`, `Place ${placed} ${c.gName(v.g)}`), run: (s) => placeAt(s, v.g, v.p) },
          {
            text: L(`Gắn vào ${v.w} đợt: ${per} con ${c.zName(v.z)} chui lên từ ${c.gName(v.g)}`, `Add to ${v.w} waves: ${per} ${c.zName(v.z)} rising from ${c.gName(v.g)}`),
            run: (s) => {
              wavesAtLeast(v.w).run(s);
              for (const w of s.waves.slice(0, v.w)) {
                if (!Array.isArray(w.actions)) w.actions = [];
                w.actions.push({
                  objclass: "SpawnZombiesFromGridItemSpawnerProps",
                  fields: { GridTypes: [`RTID(${v.g}@GridItemTypes)`], ZombieSpawnWaitTime: 1, WaveStartMessage: "", SuppressActionIfNoGridItemsFound: true },
                  zombies: [{ id: v.z, row: null, count: per }],
                });
              }
            },
          },
        ],
      };
    },
  },
  {
    id: "graves", emoji: "🪦", tag: ["Dễ", "Easy"], uses: ["destroy"],
    name: ["Dọn sạch nghĩa địa", "Clear the graveyard"],
    pitch: ["Bia mộ có sẵn trên sân và mọc thêm theo đợt. Phá đủ số là đạt, bia loại nào cũng tính.", "Graves stand on the lawn and more grow during the waves. Destroy enough of them, any kind counts."],
    params: [
      { key: "g", type: "grid", label: ["Loại bia", "Which grave"], dflt: (c) => pickGrid(c.idx, "gravestone_egypt", "gravestone_tutorial", "gravestone_dark") },
      { key: "p", type: "cells", label: ["Đặt sẵn ở những ô nào?", "Where do they stand at the start?"], dflt: (c) => spread(c.state, 5) },
      { key: "m", type: "number", label: ["Mọc thêm", "Grow later"], dflt: () => 10, min: 0, max: 60 },
      { key: "n", type: "number", label: ["Phải phá", "To destroy"], dflt: () => 12, min: 1, max: 80 },
    ],
    plan: (v, c) => {
      const grave = low(v.g).includes("gravestone");
      return {
        warn: v.p.length + v.m < v.n ? L(`Cả màn chỉ có ${v.p.length + v.m} cái, không đủ ${v.n}.`, `The level only has ${v.p.length + v.m}, not ${v.n}.`) : L("Nhớ cho người chơi cây phá được bia, ví dụ Grave Buster.", "Give the player something that destroys graves, such as Grave Buster."),
        drafts: [{ ...newDraft("destroy"), targets: [grave ? "gravestone" : v.g], count: v.n, text: `Destroy {GRID_ITEMS} ${grave ? "graves" : plural(c.gName(v.g))}!` }],
        steps: [
          v.p.length > 0 && { text: L(`Đặt sẵn ${v.p.length} ${c.gName(v.g)}`, `Place ${v.p.length} ${c.gName(v.g)}`), run: (s) => placeAt(s, v.g, v.p) },
          v.m > 0 && { text: L(`Cho ${v.m} cái mọc dần từ đợt 2`, `Grow ${v.m} more from wave 2 on`), run: (s) => growOverWaves(s, v.g, v.m) },
        ].filter(Boolean),
      };
    },
  },
  {
    id: "zone", emoji: "⭐", tag: ["Vừa", "Medium"], uses: ["score"],
    name: ["Khu vực ghi điểm", "Scoring zone"],
    pitch: ["Đặt các ô nhân điểm trên sân. Hạ zombie đúng ô đó mới nhanh đủ điểm. Đây là kiểu 19 màn của mod đang dùng.", "Places score tiles on the lawn. Killing zombies on them is the fast way to the goal. 19 levels of the mod work this way."],
    params: [
      { key: "t", type: "choice", label: ["Ô nhân mấy?", "Which tile?"], dflt: () => "score_3x_tile", choices: [["score_2x_tile", "x2"], ["score_3x_tile", "x3"], ["score_5x_tile", "x5"]] },
      { key: "c", type: "cells", label: ["Đặt ở những ô nào?", "On which cells?"], dflt: () => cellsOf(5, 5) },
      { key: "n", type: "number", label: ["Bao nhiêu điểm?", "How many points?"], dflt: (c) => (c.stats.total ? Math.max(500, Math.round((c.stats.total * 120) / 500) * 500) : 5000), min: 500, max: 200000, step: 500 },
    ],
    plan: (v, c) => ({
      warn: L("Chơi thử một lần để biết màn cho được bao nhiêu điểm, rồi chỉnh số cho vừa.", "Play it once to see how many points the level gives, then adjust the number."),
      drafts: [{ ...newDraft("score"), count: v.n, text: "Score {NUMBER} points. Zombies in the marked area give more!" }],
      steps: [
        { text: L(`Đặt ${v.c.length} ô ${c.gName(v.t)}`, `Place ${v.c.length} ${c.gName(v.t)}`), run: (s) => placeAt(s, v.t, v.c) },
        { text: L("Bật phần tính điểm của màn", "Turn on the level's scoring"), run: () => {} },
        ...fillEmpty(c, 40),
      ],
    }),
  },
  {
    id: "combo", emoji: "⚡", tag: ["Vừa", "Medium"], uses: ["combo"],
    name: ["Combo chớp nhoáng", "Lightning combo"],
    pitch: ["Hạ thật nhiều zombie trong vài giây. Xưởng thêm một đợt đông để có cơ hội làm.", "Defeat a crowd within seconds. The workshop adds one packed wave so there is a chance to do it."],
    params: [
      { key: "z", type: "zombie", label: ["Đám đông là con gì?", "Who is the crowd?"], dflt: (c) => pickZombie(c.idx, "tutorial_imp", "tutorial") },
      { key: "n", type: "number", label: ["Mấy con?", "How many?"], dflt: () => 10, min: 2, max: 60 },
      { key: "s", type: "number", label: ["Trong mấy giây?", "Within how many seconds?"], dflt: () => 5, min: 1, max: 60 },
    ],
    plan: (v, c) => ({
      drafts: [{ ...newDraft("combo"), count: v.n, seconds: v.s }],
      steps: [{
        text: L(`Thêm đợt cuối có ${v.n + 5} con ${c.zName(v.z)}`, `Add a last wave with ${v.n + 5} ${c.zName(v.z)}`),
        run: (s) => addCrowdWave(s, v.z, v.n + 5),
      }],
    }),
  },
  {
    id: "sunchef", emoji: "☀️", tag: ["Dễ", "Easy"], uses: ["sunProduced", "sunUsed"],
    name: ["Triệu phú Sun", "Sun tycoon"],
    pitch: ["Phải làm ra thật nhiều Sun mà chỉ được tiêu có hạn. Hai mục tiêu chạy cùng lúc.", "Make a lot of sun while spending is limited. Two objectives at once."],
    params: [
      { key: "a", type: "number", label: ["Làm ra", "Produce"], dflt: () => 5000, min: 500, max: 50000, step: 250 },
      { key: "b", type: "number", label: ["Chỉ được tiêu", "Spend at most"], dflt: () => 3000, min: 0, max: 50000, step: 250 },
    ],
    plan: (v, c) => ({ drafts: [{ ...newDraft("sunProduced"), count: v.a }, { ...newDraft("sunUsed"), count: v.b }], steps: fillEmpty(c) }),
  },
  {
    id: "barehand", emoji: "🥋", tag: ["Khó", "Hard"], uses: ["simultaneous", "plantsLost", "noPF"],
    name: ["Tay không bắt giặc", "Bare hands"],
    pitch: ["Ít cây, không được mất cây, không Plant Food. Ba giới hạn cùng lúc.", "Few plants, none may be lost, no Plant Food. Three limits at once."],
    params: [
      { key: "a", type: "number", label: ["Tối đa mấy cây trên sân?", "Plants on the lawn at most"], dflt: () => 12, min: 1, max: 45 },
      { key: "b", type: "number", label: ["Được mất mấy cây?", "Plants that may be lost"], dflt: () => 2, min: 0, max: 45 },
    ],
    plan: (v, c) => ({ drafts: [{ ...newDraft("simultaneous"), count: v.a }, { ...newDraft("plantsLost"), count: v.b }, newDraft("noPF")], steps: fillEmpty(c) }),
  },
  {
    id: "rush", emoji: "⏱️", tag: ["Vừa", "Medium"], uses: ["timer", "defeat"],
    name: ["Chạy đua với đồng hồ", "Against the clock"],
    pitch: ["Hạ đủ số zombie trước khi hết giờ, con nào cũng tính.", "Defeat enough zombies before time runs out. Every zombie counts."],
    params: [
      { key: "s", type: "number", label: ["Mấy giây?", "How many seconds?"], dflt: () => 240, min: 30, max: 3600, step: 10 },
      { key: "n", type: "number", label: ["Hạ mấy con?", "Defeat how many?"], dflt: (c) => Math.max(5, Math.round(c.stats.total * 0.8) || 20), min: 1, max: 500 },
    ],
    plan: (v, c) => ({
      warn: c.stats.total && c.stats.total < v.n ? L(`Màn chỉ có ${c.stats.total} con. Giảm số xuống.`, `The level only sends ${c.stats.total}. Lower the number.`) : "",
      drafts: [{ ...newDraft("timer"), count: v.s }, { ...newDraft("defeat"), targets: [], exclude: true, count: v.n, text: "Defeat {NUMBER} zombies before time runs out!" }],
      steps: fillEmpty(c, v.n + 5),
    }),
  },
  {
    id: "freezer", emoji: "❄️", tag: ["Dễ", "Easy"], uses: ["condition"],
    name: ["Phòng thí nghiệm lạnh", "Cold lab"],
    pitch: ["Gây đủ số lần trạng thái mình chọn lên zombie.", "Put the effect you pick on zombies enough times."],
    params: [
      { key: "c", type: "condition", label: ["Trạng thái nào?", "Which effect?"], dflt: () => "chill" },
      { key: "n", type: "number", label: ["Bao nhiêu lần?", "How many times?"], dflt: () => 60, min: 1, max: 500, step: 5 },
    ],
    plan: (v, c) => ({ warn: L("Nhớ cho người chơi cây gây được trạng thái này.", "Give the player a plant that causes this effect."), drafts: [{ ...newDraft("condition"), count: v.n, conds: v.c ? [v.c] : [] }], steps: fillEmpty(c, Math.max(30, Math.ceil(v.n / 2))) }),
  },
  {
    id: "garden", emoji: "🌿", tag: ["Thử nghiệm", "Experimental"], uses: ["family"], exp: true,
    name: ["Khu vườn một họ", "One-family garden"],
    pitch: ["Phải trồng đủ số cây cùng một họ. Game có sẵn nhưng mod chưa dùng, hãy thử màn nháp trước.", "Plant enough plants of one family. The game has this, no level of the mod uses it yet, so try it in a draft."],
    params: [
      { key: "f", type: "family", label: ["Họ nào?", "Which family?"], dflt: (c) => (c.families[0] ? c.families[0].id : "") },
      { key: "n", type: "number", label: ["Bao nhiêu cây?", "How many plants?"], dflt: () => 8, min: 1, max: 100 },
    ],
    plan: (v, c) => ({ block: !v.f, warn: v.f ? "" : L("Chưa đọc được danh sách họ cây của game.", "The game's plant families aren't loaded."), drafts: [{ ...newDraft("family"), family: v.f, count: v.n }], steps: fillEmpty(c) }),
  },
];

export function recipeDefaults(r, ctx) {
  const v = {};
  for (const p of r.params) v[p.key] = p.dflt(ctx);
  return v;
}
export function clampParams(r, v) {
  const out = { ...v };
  for (const p of r.params) {
    if (p.type !== "number") continue;
    let n = Math.round(num(out[p.key], p.min || 0));
    if (p.min !== undefined) n = Math.max(p.min, n);
    if (p.max !== undefined) n = Math.min(p.max, n);
    out[p.key] = n;
  }
  return out;
}
