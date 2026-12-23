/* Objective workshop: the "Build a level" pages and the "is it ready for the game" box.
 * index.js hands over its helpers once (setup), so this file holds no copy of the editor's state. */
import { L, P } from "./lang.js";
import { KIND } from "./kinds.js";
import { addObjective, cellsOf, clone, low } from "./level.js";
import { describe } from "./doctor.js";
import { clampParams } from "./recipes.js";
import { rollMany } from "./dice.js";
import { sprinkle } from "./events.js";
import { levelPower, waveChart } from "./tune.js";
import { eventOpts, rankLine } from "./tune_ui.js";
import { rank } from "./borrow.js";
import { LENGTHS, LEVELS, STYLES, addParts, costOf, fileNameFor, furnish, missingParts, pickLineup, planWaves, post, replaceState, skeleton, stageOf, worldsFor, zombiesOf } from "./maker.js";

let k = null; // helpers of index.js
let m = null; // what the user has chosen so far
let busy = false;
export const setup = (kit) => { k = kit; };
export const maker = () => m;

const zGroup = (id) => k.zGroup(id);
const worlds = () => worldsFor(k.catalog(), k.idx(), zGroup);
const byId = (list, id) => list.find((x) => x.id === id) || list[1];
const any = (a) => a[Math.floor(Math.random() * a.length)];
const STEPS = [["Chọn thế giới", "Pick a world"], ["Zombie và độ khó", "Zombies and difficulty"], ["Mục tiêu, rồi tạo", "Objective, then build"]];

export function resetMaker() {
  m = { step: 0, world: null, night: false, length: "mid", level: "mid", ids: [], plan: [], style: "normal", bank: "chooser", preset: [], belt: [], mowers: true, sunFalls: true, graves: false, events: true, cells: [], goal: -1, ideas: [], name: "", named: false, more: false };
}
function choose(w) {
  m.world = w;
  m.night = Boolean(w.dark);
  m.graves = m.graves && Boolean(w.grave);
  if (!m.named) m.name = `${P(w.name)} 1`;
  fresh();
}
/** new zombies and new waves for the choices on screen */
function fresh() {
  m.ids = pickLineup(m.world, k.idx(), zGroup, byId(LEVELS, m.level), k.catalog());
  waves();
}
function waves() {
  m.plan = planWaves({ ids: m.ids, idx: k.idx(), length: byId(LENGTHS, m.length), level: byId(LEVELS, m.level) });
  m.cells = cellsOf(5, 8).sort(() => Math.random() - 0.5).slice(0, 5);
  m.ideas = [];
  m.goal = -1;
}
/** a flat description of the level for maker.js */
function options() {
  const w = m.world, lv = byId(LEVELS, m.level), len = byId(LENGTHS, m.length);
  const wantStage = m.night ? w.night || w.stage : w.dark ? w.day || w.stage : w.stage;
  const cat = k.catalog();
  const hasStages = Array.isArray(cat.stages) ? cat.stages.length : cat.stages && Object.keys(cat.stages).length;
  const stage = !hasStages || stageOf(cat, wantStage) ? wantStage : w.stage;
  return { name: m.name.trim() || P(w.name), stage, mower: w.mower, mowers: m.mowers, sunFalls: m.sunFalls, sun: lv.sun, food: lv.food, level: lv.id, style: m.style, belt: m.belt, flag: len.flag, planks: w.planks, grave: w.grave, graves: m.graves ? m.cells.length : 0, preset: m.style !== "conveyor" && m.bank === "preset" ? m.preset : null };
}
/** the level so far, good enough to roll ideas on and to count */
function sketch() {
  const o = options();
  const st = { meta: { name: o.name, mowers: o.mowers ? o.mower : null }, seedBank: { mode: o.preset ? "preset" : "chooser", presetPlants: [], conveyorPlants: [] }, lawn: { plants: [], gridItems: [], mold: null }, challenges: { extraObjectives: [] }, waveConfig: { escalation: { enabled: false } }, waves: [] };
  furnish(st, { ...o, graves: 0 }, m.plan);
  putGraves(st, o);
  return st;
}
function putGraves(st, o) {
  if (!o.graves || !o.grave) return;
  if (!Array.isArray(st.lawn.gridItems)) st.lawn.gridItems = [];
  for (const [col, row] of m.cells) st.lawn.gridItems.push({ col, row, id: o.grave });
}
const ctxOf = (st) => ({ ...k.ctxFor(st), noSun: m.style !== "normal" });
function roll() {
  m.ideas = rollMany(ctxOf(sketch()), 3);
}
const ideaDrafts = (it, ctx) => it.recipe.plan(clampParams(it.recipe, it.values), ctx).drafts.concat(it.twists);

/** everything at once: world, zombies, waves and an objective */
export function surprise() {
  resetMaker();
  const all = worlds();
  if (!all.length) return;
  m.level = any(["easy", "mid", "mid", "hard"]);
  m.length = any(["short", "mid", "mid", "long"]);
  choose(any(all));
  m.graves = Boolean(m.world.grave) && Math.random() < 0.6;
  roll();
  m.goal = 0;
  m.step = 2;
}

// ------------------------------------------------------------------ building it
export async function build() {
  if (busy) return;
  busy = true;
  k.render();
  const o = options();
  const idea = m.goal >= 0 ? m.ideas[m.goal] : null;
  try {
    const st = (await post("/api/levels/import_raw", { levelJson: skeleton(o, k.catalog()) })).state;
    furnish(st, { ...o, graves: 0 }, m.plan);
    putGraves(st, o);
    if (m.events) sprinkle(st, m.world.g, waveChart(st, k.idx()), eventOpts(m.world));
    if (idea) {
      const plan = idea.recipe.plan(clampParams(idea.recipe, idea.values), k.ctxFor(st));
      for (const s of plan.steps) s.run(st);
      for (const d of plan.drafts.concat(clone(idea.twists))) addObjective(st, d);
      // the mower module only gets a name when the game files are unpacked; it is in the level either way
      const unnamed = o.mowers && !st.meta.mowers;
      if (unnamed) st.meta.mowers = o.mower;
      k.repair(st);
      if (unnamed && st.meta.mowers === o.mower) st.meta.mowers = null;
    }
    const box = document.getElementById("saveFilename");
    let taken = [];
    try {
      const list = await (await fetch("/api/levels/list")).json();
      taken = (list.workspace || []).map((x) => String((x && (x.path || x.name || x.filename)) || x).split("/").pop());
    } catch (_) { /* the name is only a suggestion */ }
    const file = fileNameFor(o.name, taken);
    k.change((cur) => replaceState(cur, st), L(`Đã dựng màn ${o.name}`, `Level built: ${o.name}`));
    if (box) box.value = file;
    busy = false;
    resetMaker();
    k.goTab("now");
    k.say(L(`Màn "${o.name}" đã xong và chơi được ngay. Ưng thì bấm Lưu trên thanh nút, file sẽ tên ${file}. Muốn lấy lại màn cũ thì bấm ↶.`, `"${o.name}" is ready to play. Press Save in the toolbar to keep it as ${file}, or ↶ to get the old level back.`), "ok", [{ label: L("Chơi thử", "Play it"), run: k.play }]);
  } catch (e) {
    busy = false;
    k.say(L(`Chưa dựng được: ${(e && e.message) || e}. Màn đang mở không bị đụng tới.`, `Could not build it: ${(e && e.message) || e}. The open level was not touched.`), "warn");
  }
  k.render();
}
/** adds what a hand-made level still lacks, through the editor's own reader and writer */
export async function complete() {
  if (busy) return;
  busy = true;
  k.render();
  try {
    const parts = missingParts(k.state()).filter((p) => !p.byHand);
    const doc = (await post("/api/levels/compile", { state: k.state() })).levelJson;
    const w = worlds()[0];
    const st = (await post("/api/levels/import_raw", { levelJson: addParts(doc, parts, k.catalog(), w && w.stage) })).state;
    k.change((cur) => replaceState(cur, st), L("Đã thêm phần còn thiếu", "Missing parts added"));
    k.say(L(`Đã thêm ${parts.length} phần. Bấm ↶ nếu muốn như cũ.`, `${parts.length} parts added. Press ↶ to go back.`));
  } catch (e) {
    k.say(L(`Chưa thêm được: ${(e && e.message) || e}`, `Could not add them: ${(e && e.message) || e}`), "warn");
  }
  busy = false;
  k.render();
}
export function readyBox(small = false) {
  const { el, btn } = k;
  const gaps = missingParts(k.state());
  if (small && !gaps.some((g) => ["win", "lose", "bank"].includes(g.id))) return null;
  if (!gaps.length) return el("div", { class: "obw-ready ok" }, "✅ ", L("Đủ phần để game chạy: sân, thanh cây, phần mở đầu, luật thắng, luật thua.", "All parts the game needs are there: stage, seed bank, opening, winning and losing rules."));
  const auto = gaps.filter((g) => !g.byHand);
  return el("div", { class: "obw-ready", "data-id": "ready" },
    el("b", {}, L(`Màn còn thiếu ${gaps.length} phần để chạy trong game`, `${gaps.length} parts are missing before the game can run this level`)),
    el("ul", {}, gaps.map((g) => el("li", {}, el("b", {}, g.title), ". ", g.why))),
    el("div", { class: "obw-fixes" },
      auto.length ? btn(busy ? L("Đang thêm...", "Adding...") : L("Thêm giúp tôi", "Add them for me"), complete, "go", { "data-id": "complete", disabled: busy }) : null,
      gaps.some((g) => g.id === "waves") ? btn(L("🏗️ Dựng cả màn", "🏗️ Build a whole level"), () => { k.goTab("make"); k.render(); }) : null));
}

// ------------------------------------------------------------------ pages
export function makerView() {
  const { el, btn } = k;
  if (!m) resetMaker();
  const all = worlds();
  if (!all.length) return el("p", { class: "obw-lead" }, L("Danh sách zombie chưa tải xong. Đợi vài giây rồi mở lại tab này.", "The zombie list is still loading. Wait a few seconds and open this tab again."));
  if (m.step > 0 && !m.world) m.step = 0;
  const go = (i) => { m.step = i; if (i === 2 && !m.ideas.length) roll(); k.render(); };
  const box = el("div", { class: "obw-make" });
  box.append(el("div", { class: "obw-steps" }, STEPS.map((s, i) => el("button", { type: "button", class: `obw-step ${m.step === i ? "on" : ""} ${i < m.step ? "done" : ""}`, disabled: i > 0 && !m.world, "data-mstep": i, onclick: () => go(i) }, el("b", {}, i + 1), P(s)))));
  box.append([worldPage, zombiePage, goalPage][m.step](all));
  box.append(el("div", { class: "obw-foot" },
    m.step > 0 ? btn(L("← Quay lại", "← Back"), () => go(m.step - 1)) : null,
    m.step === 1 ? btn(L("Tiếp theo →", "Next →"), () => go(2), "go big", { "data-id": "m-next", disabled: !m.ids.length }) : null,
    m.step === 2 ? btn(busy ? L("Đang dựng...", "Building...") : L("🏗️ Tạo màn này", "🏗️ Build this level"), build, "go big", { "data-id": "m-build", disabled: busy }) : null));
  return box;
}
function worldPage(all) {
  const { el, btn } = k;
  return el("div", {},
    el("div", { class: "obw-dice" }, el("span", {}, el("b", {}, L("Không muốn nghĩ?", "Don't want to think?")), " ", L("Để xưởng chọn hết, bạn chỉ xem lại rồi bấm tạo.", "Let the workshop choose everything, then look it over and build.")), btn(L("🎲 Làm hộ tôi cả màn", "🎲 Make me a level"), () => { surprise(); k.render(); }, "go", { "data-id": "m-surprise" })),
    el("p", { class: "obw-lead" }, L("Màn diễn ra ở đâu? Zombie, xe cắt cỏ và bia mộ đi theo thế giới đó, sang bước sau vẫn đổi được.", "Where does it happen? Zombies, mowers and gravestones follow the world, and you can change them next.")),
    el("div", { class: "obw-worlds" }, all.map((w) => {
      const zs = zombiesOf(w, k.idx(), zGroup);
      const show = [zs[0], zs.find((z) => /armor2/.test(low(z.id))), zs.find((z) => !/armor|imp|gargantuar/.test(low(z.id)) && z !== zs[0])].filter(Boolean);
      return el("button", { type: "button", class: `obw-world ${m.world === w ? "on" : ""}`, "data-world": w.stage, onclick: () => { choose(w); m.step = 1; k.render(); } },
        el("b", {}, w.emoji, " ", P(w.name)), el("div", { class: "obw-thumbs" }, show.map((z) => k.zombiePic(z.id, "sm"))), el("span", { class: "obw-dim" }, L(`${zs.length} loại zombie`, `${zs.length} zombies`)));
    })));
}
function chart() {
  const { el } = k;
  const top = Math.max(1, ...m.plan.map((w) => w.power));
  return el("div", { class: "obw-chart", role: "img", "aria-label": L("Sức mạnh từng đợt", "Strength of each wave") }, m.plan.map((w, i) => el("div", { class: `obw-bar1 ${w.flag ? "flag" : ""}`, title: `${L("Đợt", "Wave")} ${i + 1}: ${w.zombies.map((z) => `${z.count} ${k.zName(z.id)}`).join(", ")}` },
    el("span", {}, w.flag ? "🚩" : ""), el("i", { style: `height:${Math.max(4, Math.round((w.power / top) * 78))}px` }), el("em", {}, w.count))));
}
function zombiePage() {
  const { el, btn } = k;
  const w = m.world, zs = zombiesOf(w, k.idx(), zGroup);
  const set = (key, v, redo) => () => { m[key] = v; if (redo) redo(); k.render(); };
  const row = (label, ...ctl) => el("div", { class: "obw-param" }, el("div", { class: "obw-param-l" }, label), el("div", {}, ctl));
  const check = (key, label) => el("label", { class: "obw-chk1" }, el("input", { type: "checkbox", checked: m[key], "data-mk": key, onchange: (e) => { m[key] = e.target.checked; k.render(); } }), label);
  const total = m.plan.reduce((a, x) => a + x.count, 0);
  const plants = k.catalog().plants || [];
  return el("div", {},
    row(L("Độ khó", "Difficulty"), el("div", { class: "obw-quick" }, LEVELS.map((x) => btn(`${P(x.name)}: ${P(x.hint)}`, set("level", x.id, fresh), m.level === x.id ? "on" : "", { "data-lvl": x.id })))),
    row(L("Dài bao nhiêu", "Length"), el("div", { class: "obw-quick" }, LENGTHS.map((x) => btn(P(x.name), set("length", x.id, waves), m.length === x.id ? "on" : "", { "data-len": x.id })))),
    row(L("Zombie ra trận", "Zombies"),
      el("div", { class: "obw-tiles low" }, zs.filter((z) => m.more || m.ids.includes(z.id)).map((z) => {
        const on = m.ids.includes(z.id);
        return el("button", { type: "button", class: `obw-tile ${on ? "on" : ""}`, "data-mz": z.id, title: on ? L("Bấm để bỏ ra", "Press to take out") : L("Bấm để thêm", "Press to add"), onclick: () => {
          if (on && m.ids.length === 1) return;
          m.ids = on ? m.ids.filter((x) => x !== z.id) : [...m.ids, z.id];
          waves();
          k.render();
        } }, k.zombiePic(z.id, "sm"), el("span", {}, k.zName(z.id)), el("small", { class: "obw-dim" }, L(`sức ${Math.round(costOf(z) * 10) / 10}`, `power ${Math.round(costOf(z) * 10) / 10}`)));
      })),
      el("div", { class: "obw-quick" }, btn(m.more ? L("Thu gọn", "Show fewer") : L(`Chọn con khác (${zs.length})`, `Pick others (${zs.length})`), set("more", !m.more), "sm", { "data-id": "m-more" }), btn(L("🎲 Đổi bộ zombie", "🎲 Other zombies"), () => { fresh(); k.render(); }, "sm"))),
    row(L("Các đợt", "Waves"), chart(), el("div", { class: "obw-dim" }, L(`${m.plan.length} đợt, ${total} zombie. Cột càng cao đợt càng mạnh, để chuột lên cột để xem có con nào.`, `${m.plan.length} waves, ${total} zombies. Taller means stronger, hover a bar to see who comes.`), " ", btn(L("Xếp lại", "Shuffle"), () => { waves(); k.render(); }, "sm", { "data-id": "m-shuffle" })), rank(1) ? rankLine(levelPower(sketch(), k.idx())) : null),
    row(L("Kiểu chơi", "Play style"), el("div", { class: "obw-quick" }, STYLES.map((x) => btn(P(x.name), () => {
      m.style = x.id;
      if (x.id === "conveyor" && !m.belt.length) m.belt = ["peashooter", "cabbagepult", "snowpea", "repeater", "wallnut", "potatomine", "squash", "cherry_bomb"].filter((id) => plants.some((p) => p.id === id));
      m.ideas = [];
      m.goal = -1;
      k.render();
    }, m.style === x.id ? "on" : "", { "data-style": x.id }))), el("div", { class: "obw-dim" }, P(byId(STYLES, m.style).hint))),
    m.style === "conveyor" ? row(L("Cây trên băng chuyền", "Plants on the belt"), el("div", { class: "obw-dim" }, L(`${m.belt.length} loại cây. Bấm để thêm hoặc bỏ. Cây nổ và cây chắn tự ra ít hơn.`, `${m.belt.length} plants. Press to add or remove. Bombs and walls come less often.`)), el("div", { class: "obw-tiles low" }, plants.map((p) => {
      const on = m.belt.includes(p.id);
      return el("button", { type: "button", class: `obw-tile ${on ? "on" : ""}`, "data-belt": p.id, onclick: () => { m.belt = on ? (m.belt.length > 1 ? m.belt.filter((x) => x !== p.id) : m.belt) : [...m.belt, p.id]; k.render(); } }, k.plantPic(p.id), el("span", {}, p.name || p.id));
    }))) : row(L("Cây của người chơi", "Player's plants"),
      el("div", { class: "obw-quick" }, btn(L("Người chơi tự chọn", "The player chooses"), set("bank", "chooser"), m.bank === "chooser" ? "on" : ""), btn(L("Cho sẵn một bộ", "A fixed set"), () => { m.bank = "preset"; if (!m.preset.length) m.preset = ["sunflower", "peashooter", "wallnut", "potatomine", "cabbagepult", "snowpea"].filter((id) => plants.some((p) => p.id === id)); k.render(); }, m.bank === "preset" ? "on" : "", { "data-id": "m-preset" })),
      m.bank === "preset" ? el("div", {}, el("div", { class: "obw-dim" }, L(`${m.preset.length} cây, tối đa 8. Bấm để thêm hoặc bỏ.`, `${m.preset.length} plants, 8 at most. Press to add or remove.`)), el("div", { class: "obw-tiles low" }, plants.map((p) => {
        const on = m.preset.includes(p.id);
        return el("button", { type: "button", class: `obw-tile ${on ? "on" : ""}`, "data-mp": p.id, onclick: () => { if (on) m.preset = m.preset.filter((x) => x !== p.id); else if (m.preset.length < 8) m.preset = [...m.preset, p.id]; k.render(); } }, k.plantPic(p.id), el("span", {}, p.name || p.id));
      }))) : null),
    row(L("Trên sân", "On the lawn"), check("mowers", L("Có xe cắt cỏ", "Lawn mowers")), m.style === "normal" ? check("sunFalls", L("Sun rơi từ trời", "Sun falls from the sky")) : null,
      w.grave ? check("graves", L("Vài bia mộ có sẵn", "A few gravestones")) : null, check("events", L("Vài sự kiện hợp với thế giới này, như bão cát hay mưa Imp", "A few events of this world, such as a sandstorm or imp rain")), w.night || w.day ? check("night", L("Ban đêm", "At night")) : null));
}
function goalPage() {
  const { el, btn } = k;
  const o = options();
  const ctx = ctxOf(sketch());
  const nm = k.names();
  const pick = (i) => () => { m.goal = i; k.render(); };
  const lv = byId(LEVELS, m.level);
  const open = k.state();
  const dirty = ((open.waves || []).length || (open.meta || {}).stage) ? L("Màn đang mở sẽ được thay bằng màn này. Bấm ↶ là có lại.", "This replaces the open level. ↶ brings it back.") : L("Không ưng thì bấm ↶ là quay lại như cũ.", "Press ↶ to go back if you don't like it.");
  return el("div", {},
    el("div", { class: "obw-param" }, el("div", { class: "obw-param-l" }, L("Tên màn", "Level name")), el("input", { type: "text", class: "obw-search", style: "margin:0", maxlength: 60, value: m.name, "data-id": "m-name", oninput: (e) => { m.name = e.target.value; m.named = true; } })),
    el("div", { class: "obw-sub" }, el("b", {}, L("Muốn thêm thử thách gì?", "Add a challenge?")), " ", btn(L("🎲 Ý tưởng khác", "🎲 Other ideas"), () => { roll(); if (m.goal < 0) m.goal = -1; k.render(); }, "sm", { "data-id": "m-roll" })),
    el("div", { class: "obw-recs" },
      el("button", { type: "button", class: `obw-idea pick ${m.goal < 0 ? "on" : ""}`, "data-goal": -1, onclick: pick(-1) }, el("div", { class: "obw-rec-h" }, el("span", { class: "obw-ico" }, "🏡"), el("b", {}, L("Chỉ cần sống sót", "Just survive"))), el("div", {}, L("Hạ hết zombie là thắng, như màn thường.", "Defeat every zombie to win, like a normal level."))),
      m.ideas.map((it, i) => el("button", { type: "button", class: `obw-idea pick ${m.goal === i ? "on" : ""}`, "data-goal": i, onclick: pick(i) },
        el("div", { class: "obw-rec-h" }, el("span", { class: "obw-ico" }, it.recipe.emoji), el("b", {}, it.title)), ideaDrafts(it, ctx).map((d) => el("div", {}, KIND[d.kind].emoji, " ", describe(d, nm)))))),
    el("div", { class: "obw-sub" }, L("Màn sẽ có:", "The level will have:")),
    el("ul", { class: "obw-adds" },
      el("li", {}, L(`${P(m.world.name)}${m.night && (m.world.night || m.world.dark) ? ", ban đêm" : ""}, độ khó ${P(lv.name).toLowerCase()}`, `${P(m.world.name)}${m.night && (m.world.night || m.world.dark) ? " at night" : ""}, ${P(lv.name).toLowerCase()}`)),
      el("li", {}, L(`${m.plan.length} đợt, ${m.plan.filter((x) => x.flag).length} cờ, ${m.plan.reduce((a, x) => a + x.count, 0)} zombie`, `${m.plan.length} waves, ${m.plan.filter((x) => x.flag).length} flags, ${m.plan.reduce((a, x) => a + x.count, 0)} zombies`)),
      m.style !== "normal" ? el("li", {}, `${P(byId(STYLES, m.style).name)}: ${P(byId(STYLES, m.style).hint)}`) : el("li", {}, o.preset && o.preset.length ? L(`${o.preset.length} cây cho sẵn, ${o.sun} Sun ban đầu`, `${o.preset.length} fixed plants, ${o.sun} starting Sun`) : L(`Người chơi tự chọn cây, ${o.sun} Sun ban đầu`, `The player picks the plants, ${o.sun} starting Sun`)),
      m.events ? el("li", {}, L("Vài sự kiện rải trong các đợt", "A few events spread over the waves")) : null,
      el("li", {}, L("Luật thắng, luật thua, phần mở đầu, quà", "Winning and losing rules, opening, reward"))),
    el("div", { class: "obw-have" }, dirty));
}
