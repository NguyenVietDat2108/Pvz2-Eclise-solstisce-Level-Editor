/* Objective workshop ("Xưởng mục tiêu"): build level objectives by picture, from ready-made recipes, with a live card,
 * a checker that repairs impossible goals, and a guide.  Mounted by app.js; everything it needs comes in through `h`. */
import { L, P, lang } from "./lang.js";
import { OFFERED, KIND, newDraft } from "./kinds.js";
import {
  addObjective, addZombiesToWaves, clone, ensureScoring, levelStats, listObjectives, low, makeIndex, moldCells, num, removeObjective, supplyFor, updateObjective, writeMold, writeProtected,
} from "./level.js";
import { checkLevel, checkObjective, describe, plainNames } from "./doctor.js";
import { RECIPES, clampParams, recipeDefaults } from "./recipes.js";
import { addMine, exportMine, importMine, loadMine, saveMine, cleanDraft } from "./store.js";
import { GUIDE } from "./help.js";
import { startTour } from "./tour.js";
import { gameIcon } from "../game_icons.mjs";
import { canMeasure, levelKey, measureLevel } from "./measure.js";
import { clock, levelsFor } from "./dice.js";
import { applyIdea, ideasFor, linesOf, validateIdea } from "./ideas.mjs";
import { makerView, readyBox, resetMaker, setup as setupMaker } from "./maker_ui.js";
import { missingParts } from "./maker.js";
import { borrowView, setup as setupBorrow } from "./borrow.js";
import { resetTune, setup as setupTune, tuneView } from "./tune_ui.js";
import { installCustomObjectives } from "../engine/levelModules/CustomObjectives.mjs";
import { field as lawnField, setup as setupLawn } from "./lawn_view.js";
import { resetRules, rulesView, setup as setupRules } from "./rules_ui.js";
import { customView, resetCustom, setup as setupCustom } from "./custom_ui.js";

let h = null;
let root = null;
let idx = null;
let drawTimer = 0;
const ui = { open: false, tab: "now", step: 0, draft: null, editing: null, recipe: null, rv: null, search: "", group: "", inLevel: false, more: 0, note: null, checkOpen: null, board: null, twists: [], ideas: null, measure: null, measuring: null };

// ------------------------------------------------------------------ small DOM helpers
function el(tag, props = {}, ...kids) {
  const n = document.createElement(tag);
  for (const [k, v] of Object.entries(props || {})) {
    if (v === undefined || v === null || v === false) continue;
    if (k === "class") n.className = v;
    else if (k.startsWith("on") && typeof v === "function") n.addEventListener(k.slice(2), v);
    else if (k === "value") n.value = v;
    else if (k === "checked" || k === "disabled") n[k] = Boolean(v);
    else n.setAttribute(k, v === true ? "" : v);
  }
  for (const kid of kids.flat(5)) if (kid !== null && kid !== undefined && kid !== false) n.append(kid.nodeType ? kid : document.createTextNode(String(kid)));
  return n;
}
const btn = (label, onclick, cls = "", extra = {}) => el("button", { type: "button", class: `obw-btn ${cls}`, onclick, ...extra }, label);
const state = () => h.getState();
const catalog = () => h.getCatalog() || {};

const zLabel = (id) => {
  const m = h.getModZombieEntry && h.getModZombieEntry(id);
  return (m && m.label) || "";
};
const gLabel = (id) => {
  const m = h.getModGridEntry && h.getModGridEntry(id);
  return (m && m.label) || "";
};
const labels = { zombie: zLabel, grid: gLabel, effect: (id) => condName(id) };
const names = () => plainNames(idx, labels);
const refreshIndex = () => { idx = makeIndex(state(), catalog()); };

/** what the level sends out; a measured run replaces the guess when waves are random */
function statsOf(st) {
  const s = levelStats(st, catalog(), idx);
  const m = measured(st);
  if (m) {
    s.measured = m;
    if (s.loose.size) {
      s.byType = m.byType;
      s.total = m.total;
      s.maxWave = Math.max(s.maxWave, m.maxAlive);
      s.loose = new Set();
    }
    const sum = (map) => [...map.values()].reduce((a, b) => a + b, 0);
    if (sum(m.grid) > sum(s.grid) + sum(s.gridSpawned)) {
      s.grid = m.grid;
      s.gridSpawned = new Map();
    }
  }
  return s;
}
const measured = (st) => (ui.measure && ui.measure.r.ok && ui.measure.key === levelKey(st) ? ui.measure.r : null);

function families() {
  const map = new Map();
  for (const p of catalog().plants || []) {
    for (const f of Array.isArray(p.families) ? p.families : p.families ? [p.families] : []) {
      const id = typeof f === "string" ? f : f && (f.id || f.TypeName || f.name);
      if (!id) continue;
      if (!map.has(id)) map.set(id, []);
      map.get(id).push(p);
    }
  }
  return [...map].map(([id, plants]) => ({ id, plants })).sort((a, b) => b.plants.length - a.plants.length);
}

// ------------------------------------------------------------------ pictures
function zombiePic(id, cls = "") {
  const img = el("img", { class: `obw-pic ${cls}`, alt: "", loading: "lazy" });
  const url = h.zombieThumb && h.zombieThumb(id);
  img.src = url || `/api/asset/zombie/${encodeURIComponent(h.zombiePortraitId ? h.zombiePortraitId(id) : id)}.png`;
  img.onerror = () => { img.style.visibility = "hidden"; };
  return img;
}
function gridPic(id, cls = "") {
  const img = el("img", { class: `obw-pic ${cls}`, alt: "", loading: "lazy" });
  let tries = 0;
  const live = () => {
    const sim = h.getSim();
    let url = "";
    try { url = sim && sim.getGridItemPortraitDataUrl ? sim.getGridItemPortraitDataUrl(id, 84, 84) : ""; } catch (_) { url = ""; }
    if (url) { img.style.visibility = ""; img.src = url; } else if (tries++ < 20 && (tries < 2 || img.isConnected)) setTimeout(live, 200);
  };
  img.onerror = () => { img.style.visibility = "hidden"; img.onerror = null; live(); };
  img.onload = () => { if (img.naturalWidth <= 1 && !img.src.startsWith("data:")) { img.style.visibility = "hidden"; live(); } };
  img.src = `/api/asset/grid/${encodeURIComponent(low(id))}.png`;
  return img;
}
const plantPic = (id) => el("img", { class: "obw-pic sm", alt: "", loading: "lazy", src: `/api/asset/plant/${encodeURIComponent(id)}.png`, onerror: (e) => { e.target.style.visibility = "hidden"; } });
function targetPic(kind, t) {
  if (kind === "destroy") {
    const g = idx.grids.get(low(t)) || [...idx.grids.values()].find((x) => low(x.id).includes(low(t)));
    return gridPic(g ? g.id : t, "sm");
  }
  const z = idx.byType.get(low(t)) || idx.zombies.get(low(t));
  return zombiePic(z ? z.id : t, "sm");
}
const kindIcon = (k) => el("span", { class: "obw-ico" }, gameIcon(k.icon));

// ------------------------------------------------------------------ changing the level
/** runs fn on the real state as ONE undo step, then refreshes the editor */
function change(fn, msg) {
  h.beforeChange();
  const r = fn(state());
  if (Array.isArray(state().waves) && state().waveConfig && num(state().waveConfig.waveCount) > 0 && state().waveConfig.waveCount < state().waves.length) {
    state().waveConfig.waveCount = state().waves.length;
  }
  h.afterChange(msg);
  refreshIndex();
  return r;
}
function say(text, kind = "ok", actions = []) {
  ui.note = { text, kind, actions };
}

// ------------------------------------------------------------------ live card, drawn by the sandbox's own code
function cardText(ch, st) {
  // plain list when there is no canvas (also what the tests read)
  const sim = h.getSim();
  if (!sim || typeof sim._getObjectiveCardEntries !== "function") return null;
  const v = cardView(sim, ch, st);
  try { return v._getObjectiveCardEntries(); } catch (_) { return null; }
}
function cardView(sim, ch, st) {
  const v = Object.create(sim);
  const put = (k, value) => Object.defineProperty(v, k, { value, writable: true, configurable: true });
  put("state", { ...(sim.state || {}), challenges: ch, lawn: st.lawn || {} });
  for (const k of ["sunProducedTotal", "sunUsedTotal", "sunHoldoutTimer", "plantsLostCount", "mowersLostCount", "pfUsedCount", "scoreTotal", "zombieConditionsApplied", "time"]) put(k, 0);
  for (const k of ["defeatedByType", "destroyedGridByType"]) put(k, {});
  for (const k of ["recentKillTimestamps", "plants", "_uiBtnRectsNext"]) put(k, []);
  for (const k of ["outcome", "challengeFailedReason", "_customObjMem", "loseZombie"]) put(k, null);
  for (const k of ["objectivesDismissed", "killInTimeAchieved", "sunHoldoutAchieved", "flowerTrampled", "challengeViolatedPreStart", "winTravelLogOpen"]) put(k, false);
  return v;
}
const CARD = { x: 303, y: 195, w: 760, h: 475 };
function drawCard(canvas, ch, st) {
  const sim = h.getSim();
  let ctx = null;
  try { ctx = canvas.getContext && canvas.getContext("2d"); } catch (_) { ctx = null; }
  if (!ctx || !sim || typeof sim._renderLevelSummaryIntro !== "function") return false;
  try {
    const v = cardView(sim, ch, st);
    ctx.setTransform(1, 0, 0, 1, 0, 0);
    ctx.clearRect(0, 0, canvas.width, canvas.height);
    ctx.setTransform(1, 0, 0, 1, -CARD.x, -CARD.y);
    v._renderLevelSummaryIntro(ctx, 1366, 768, 99, 1);
    ctx.setTransform(1, 0, 0, 1, 0, 0);
    ctx.font = "35px 'PvZCafeteria', sans-serif";
    const list = v._getObjectiveCardEntries().filter((e) => e.bullet);
    canvas.dataset.over = v._wrapObjectiveEntries(ctx, list, 528, 99).length > 4 ? "1" : "";
    return true;
  } catch (_) {
    return false;
  }
}
/** the level as it would be with the draft / recipe on screen */
function previewState() {
  const st = state();
  const p = { challenges: clone(st.challenges || {}), lawn: st.lawn, waves: st.waves, meta: st.meta, seedBank: st.seedBank, waveConfig: st.waveConfig, source: st.source };
  if (ui.tab === "new" && ui.draft) {
    if (ui.editing) updateObjective(p, ui.editing, ui.draft);
    else addObjective(p, ui.draft);
  } else if (ui.tab === "recipes" && ui.recipe) {
    const plan = currentPlan();
    if (plan) for (const d of plan.drafts) addObjective(p, d);
  } else if (ui.tab === "new" && ui.board) {
    p.lawn = clone(st.lawn || {});
    writeBoard(p, ui.board);
  }
  return p;
}
function refreshPreview() {
  if (!root) return;
  const p = previewState();
  const canvas = root.querySelector(".obw-card canvas");
  const drawn = canvas && drawCard(canvas, p.challenges, p);
  const alt = root.querySelector(".obw-card-alt");
  if (canvas) canvas.style.display = drawn ? "" : "none";
  if (alt) {
    alt.style.display = drawn ? "none" : "";
    if (!drawn) {
      const list = cardText(p.challenges, p) || [];
      alt.replaceChildren(el("b", {}, "Level Objectives"), ...list.map((e) => el("div", {}, `• ${e.text}`)));
    }
  }
  const over = root.querySelector(".obw-over");
  if (over) over.style.display = canvas && canvas.dataset.over ? "" : "none";
  const sum = root.querySelector(".obw-sum");
  if (sum) sum.replaceChildren(...summaryOf(p));
}
function summaryOf(p) {
  const d = ui.tab === "new" ? ui.draft : null;
  if (!d) return [];
  const k = KIND[d.kind];
  const out = [el("div", { class: "obw-sum-line" }, describe(d, names()))];
  out.push(el("div", { class: `obw-tag ${k.type}` }, k.id === "timer" ? L("Hết giờ là thắng", "Time up wins") : k.type === "goal" ? L("Phải đạt trước khi hết màn", "Must be reached before the level ends") : k.type === "limit" ? L("Phạm là thua ngay", "Breaking it loses at once") : L("Không đếm gì", "Counts nothing")));
  const list = (title, items, cls) => (items && items.length ? el("div", { class: `obw-counts ${cls}` }, el("b", {}, title), items.map((x) => el("div", {}, P(x)))) : null);
  out.push(list(L("Có tính", "Counts"), k.counts, "yes"), list(L("Không tính", "Doesn't count"), k.ignores, "no"));
  if (ui.step >= 2 || !needsTarget(k)) {
    const entry = ui.editing ? { ...ui.editing, draft: d } : lastEntry(p, d);
    const found = entry ? checkObjective(p, entry, statsOf(p), names()).filter((i) => i.level !== "info") : [];
    if (found.length) out.push(el("div", { class: "obw-pre" }, L("Gắn xong, xưởng sẽ nhắc và sửa giúp: ", "After adding, the workshop will help you with: "), found.map((i) => i.title).join(". "), "."));
  }
  return out.filter(Boolean);
}
const lastEntry = (p, d) => listObjectives(p).filter((o) => o.kind === d.kind).pop();

// ------------------------------------------------------------------ frame
const TABS = [
  ["now", ["Màn này", "This level"]], ["recipes", ["Mẫu có sẵn", "Ready-made"]], ["new", ["Tạo mới", "Create"]], ["rules", ["Luật riêng", "Rules"]], ["custom", ["Tự chế", "Custom"]],
  ["make", ["Dựng màn", "Build a level"]], ["tune", ["Chỉnh cả màn", "Whole level"]], ["check", ["Kiểm tra màn", "Check level"]], ["mine", ["Kho của tôi", "My recipes"]], ["help", ["Hướng dẫn", "Guide"]],
];

function issuesNow() {
  return checkLevel(state(), catalog(), idx, labels, statsOf(state()));
}
function setTab(t) {
  ui.tab = t;
  ui.note = null;
  ui.search = "";
  ui.more = 0;
  if (t === "new" && !ui.draft) { ui.step = 0; ui.editing = null; }
  ui.recipe = null;
  ui.twists = [];
  ui.board = null;
  ui.borrow = false;
  if (t === "rules") resetRules();
  if (t === "custom") resetCustom();
  render();
}

function render() {
  if (!root || !ui.open) return;
  if (ui.tab === "new" && !ui.draft) { ui.step = 0; ui.editing = null; }
  const issues = issuesNow();
  const bad = issues.filter((i) => i.level !== "info").length + missingParts(state()).length;
  const n = listObjectives(state()).length;
  const badge = { now: n || "", check: bad || "" };
  const scroll = root.querySelector(".obw-main") ? root.querySelector(".obw-main").scrollTop : 0;
  const undo = document.getElementById("btnUndo");
  const head = el("div", { class: "obw-head" },
    el("div", { class: "obw-title" }, gameIcon("workshop"), L("Xưởng mục tiêu", "Objective workshop")),
    el("div", { class: "obw-tabs" }, TABS.map(([id, t]) => el("button", { type: "button", class: `obw-tab ${ui.tab === id ? "on" : ""}`, "data-tab": id, onclick: () => setTab(id) }, P(t), badge[id] !== undefined && badge[id] !== "" ? el("span", { class: `obw-badge ${id === "check" ? "bad" : ""}` }, badge[id]) : null))),
    el("div", { class: "obw-headr" },
      btn("↶", () => { document.getElementById("btnUndo") && document.getElementById("btnUndo").click(); refreshIndex(); ui.note = null; render(); }, "sq", { title: L("Hoàn tác (Ctrl+Z)", "Undo (Ctrl+Z)"), disabled: !undo || undo.disabled }),
      btn(L("Chơi thử", "Play it"), () => { close(); h.setMode("play"); }, "", { "data-id": "play" }),
      btn("✕", close, "", { title: "Esc", class: "obw-x" })));
  const main = el("div", { class: "obw-main" }, ui.note ? noteBox() : null, VIEWS[ui.tab](issues));
  const side = ["now", "new", "recipes"].includes(ui.tab) ? sideBox() : null;
  root.replaceChildren(el("div", { class: "obw-win", role: "dialog", "aria-label": L("Xưởng mục tiêu", "Objective workshop") }, head, el("div", { class: `obw-body ${side ? "" : "wide"}` }, main, side)));
  if (main.dataset.keep !== "0") main.scrollTop = ui._sameView === viewKey() ? scroll : 0;
  ui._sameView = viewKey();
  refreshPreview();
}
const viewKey = () => `${ui.tab}/${ui.step}/${ui.recipe || ""}/${ui.board ? ui.board.type : ""}`;

function noteBox() {
  const n = ui.note;
  return el("div", { class: `obw-note ${n.kind}` }, el("span", {}, n.text), n.actions.map((a) => btn(a.label, a.run, "sm go")), btn("✕", () => { ui.note = null; render(); }, "", { class: "obw-x" }));
}
function sideBox() {
  return el("div", { class: "obw-side" },
    el("div", { class: "obw-side-h" }, L("Người chơi sẽ thấy", "What the player sees")),
    el("div", { class: "obw-card" }, el("canvas", { width: CARD.w, height: CARD.h }), el("div", { class: "obw-card-alt" })),
    el("div", { class: "obw-over", style: "display:none" }, L("Chữ dài quá 4 dòng, phần sau sẽ không hiện trên thẻ. Viết ngắn lại nhé.", "More than 4 lines, the rest won't show on the card. Make it shorter.")),
    el("div", { class: "obw-sum" }));
}

// ------------------------------------------------------------------ tab: this level
function entryTitle(o) {
  return o.kind ? P(KIND[o.kind].name) : o.objclass || o.alias;
}
function startEdit(o) {
  ui.editing = o;
  ui.draft = clone(o.draft);
  ui.tab = "new";
  ui.step = needsTarget(KIND[o.kind]) ? 1 : KIND[o.kind].flag ? 3 : KIND[o.kind].textOnly ? 3 : 2;
  ui.note = null;
  render();
}
function viewNow(issues) {
  const list = listObjectives(state());
  const nm = names();
  const box = el("div", {});
  box.append(readyBox(true) || "");
  if (!list.length) {
    box.append(el("div", { class: "obw-empty" },
      el("h3", {}, L("Màn này chưa có mục tiêu riêng", "This level has no objective of its own yet")),
      el("p", {}, L("Người chơi chỉ cần sống sót. Chọn một cách bên dưới, cách nào cũng có thể quay lại bằng ↶.", "The player only has to survive. Pick a way below, you can always go back with ↶.")),
      el("div", { class: "obw-two" },
        el("button", { type: "button", class: "obw-big", "data-id": "go-recipes", onclick: () => setTab("recipes") }, el("b", {}, gameIcon("recipes"), L("Lấy mẫu có sẵn", "Take a ready-made one")), el("span", {}, L("Bấm một lần là xong, có cả zombie và vật cản đi kèm.", "One press, zombies and objects included."))),
        el("button", { type: "button", class: "obw-big", "data-id": "go-new", onclick: () => { ui.draft = null; ui.editing = null; setTab("new"); } }, el("b", {}, gameIcon("steps"), L("Tự tạo từng bước", "Build it step by step")), el("span", {}, L("4 bước: làm gì, với con nào, bao nhiêu, viết lời.", "4 steps: what, with whom, how many, the text."))),
        el("button", { type: "button", class: "obw-big", "data-id": "go-dice", onclick: () => { setTab("recipes"); rollIdeas(); } }, el("b", {}, gameIcon("ideas"), L("Cho tôi ý tưởng", "Give me ideas")), el("span", {}, L("Đề xuất bộ mục tiêu rõ luật thắng/thua, số liệu và nguồn tham khảo từ mod.", "Objective sets with explicit win/loss rules, evidence and mod examples."))),
        el("button", { type: "button", class: "obw-big", "data-id": "go-rules", onclick: () => setTab("rules") }, el("b", {}, gameIcon("event"), L("Luật riêng: khi… thì…", "Rules: when… then…")), el("span", {}, L("Trồng cây, zombie đi vào ô hay cứ vài giây thì bắn đạn, gọi zombie, rơi nắng...", "A planted tile, a zombie step or a timer fires shots, sends zombies, drops sun..."))),
        el("button", { type: "button", class: "obw-big", "data-id": "go-make", onclick: () => setTab("make") }, el("b", {}, gameIcon("build"), L("Dựng cả một màn mới", "Build a whole new level")), el("span", {}, L("3 bước: thế giới, độ khó, mục tiêu. Có luôn đợt zombie và luật thắng thua.", "3 steps: world, difficulty, objective. Waves and rules included."))),
        el("button", { type: "button", class: "obw-big", "data-id": "go-tour", onclick: runTour }, el("b", {}, gameIcon("tour"), L("Dẫn tôi đi một vòng", "Show me around")), el("span", {}, L("Một phút, làm thật trên màn này, xong có thể hoàn tác.", "One minute, on this level, and you can undo it."))))));
  } else {
    box.append(el("p", { class: "obw-lead" }, L("Các mục tiêu chạy cùng lúc, phải đạt hết mới thắng.", "All objectives run at the same time, and all must be met to win.")));
  }
  for (const o of list) {
    const mine = issues.filter((i) => i.key === o.key && i.level !== "info");
    const k = o.kind ? KIND[o.kind] : null;
    box.append(el("div", { class: `obw-row ${mine.length ? mine[0].level : ""}`, "data-key": o.key },
      k ? kindIcon(k) : el("span", { class: "obw-ico" }, gameIcon("mystery")),
      el("div", { class: "obw-row-m" },
        el("div", { class: "obw-row-t" }, k && o.draft ? describe(o.draft, nm) : entryTitle(o), k && k.exp ? el("span", { class: "obw-exp" }, L("thử nghiệm", "experimental")) : null),
        o.draft && o.draft.targets.length ? el("div", { class: "obw-thumbs" }, o.draft.targets.slice(0, 8).map((t) => targetPic(o.kind, t))) : null,
        o.draft && o.draft.text ? el("div", { class: "obw-quote" }, `“${o.draft.text}”`) : null,
        !k ? el("div", { class: "obw-dim" }, L("Xưởng chưa sửa được loại này. Nó được giữ nguyên khi lưu.", "The workshop can't edit this kind. It is kept as it is when you save.")) : null,
        mine.map((i) => issueBox(i))),
      el("div", { class: "obw-row-b" },
        k ? btn(L("Sửa", "Edit"), () => startEdit(o), "sm") : null,
        k ? btn(L("Nhân đôi", "Duplicate"), () => { change((st) => addObjective(st, clone(o.draft)), L("Đã nhân đôi mục tiêu", "Objective duplicated")); say(L("Đã nhân đôi. Sửa bản mới cho khác đi nhé.", "Duplicated. Now change the copy.")); render(); }, "sm") : null,
        k ? btn(L("Cất vào kho", "Keep it"), () => keepDrafts([o.draft], describe(o.draft, nm)), "sm", { title: L("Lưu vào kho để dùng lại ở màn khác", "Save it to use in other levels") }) : null,
        btn(L("Xoá", "Delete"), () => { change((st) => removeObjective(st, o), L("Đã xoá mục tiêu", "Objective deleted")); say(L("Đã xoá. Bấm ↶ nếu lỡ tay.", "Deleted. Press ↶ if that was a mistake.")); render(); }, "sm danger"))));
  }
  if (list.some((o) => ["score", "timer"].includes(o.kind)) || (list.some((o) => o.kind) && statsOf(state()).loose.size)) box.append(measureBox(true) || "");
  const others = otherGoals();
  if (others.length) {
    box.append(el("div", { class: "obw-sub" }, L("Đặt trên sân và chế độ chơi", "On the lawn and game modes")),
      ...others.map((t) => el("div", { class: "obw-row slim" }, el("span", { class: "obw-ico" }, gameIcon(t[0])), el("div", { class: "obw-row-m" }, t[1]), t[2] ? btn(L("Sửa", "Edit"), () => startBoard(t[2]), "sm") : btn(L("Mở Cài đặt màn", "Open Level settings"), () => { close(); h.openSettings("goals"); }, "sm"),
        t[2] ? btn(L("Xoá", "Delete"), () => { change((st) => (t[2] === "mold" ? writeMold(st, []) : writeProtected(st, [], 0)), L("Đã xoá mục tiêu", "Objective deleted")); say(L("Đã xoá. Bấm ↶ nếu lỡ tay.", "Deleted. Press ↶ if that was a mistake.")); render(); }, "sm danger") : null)));
  }
  if (list.length) {
    box.append(el("div", { class: "obw-actions" },
      btn(L("+ Tạo thêm mục tiêu", "+ Create another"), () => { ui.draft = null; ui.editing = null; setTab("new"); }, "go"),
      btn(L("+ Lấy từ mẫu", "+ From a recipe"), () => setTab("recipes")),
      list.filter((o) => o.kind).length > 1 ? btn(L("Cất cả bộ vào kho", "Keep the whole set"), () => keepDrafts(list.filter((o) => o.kind).map((o) => o.draft), (state().meta && state().meta.name) || L("Bộ mục tiêu", "Objective set"))) : null));
  }
  return box;
}
function otherGoals() {
  const ch = state().challenges || {}, lawn = state().lawn || {}, out = [];
  if ((ch.protectPlants || []).length || ch.protectPlantCount) out.push(["protect", L(`Bảo vệ ${ch.protectPlantCount || (ch.protectPlants || []).length} cây`, `Protect ${ch.protectPlantCount || (ch.protectPlants || []).length} plants`), "protect"]);
  if (Array.isArray(lawn.mold)) out.push(["mold", L(`Không trồng lên ${moldCells(lawn.mold).length} ô mốc`, `Don't plant on ${moldCells(lawn.mold).length} mold cells`), "mold"]);
  if (ch.sunBombChallenge) out.push(["sunBomb", L("Sun tím phát nổ", "Exploding purple sun")]);
  if (ch.lastStand) out.push(["lastStand", L("Last Stand: dàn trận trước", "Last Stand")]);
  return out;
}
function keepDrafts(drafts, name) {
  const ask = window.prompt ? window.prompt(L("Đặt tên cho mẫu này:", "Name this recipe:"), name.slice(0, 60)) : name;
  if (ask === null) return;
  if (addMine(ask || name, drafts)) say(L(`Đã cất "${ask || name}" vào kho.`, `"${ask || name}" is in your recipes.`), "ok", [{ label: L("Xem kho", "Open my recipes"), run: () => setTab("mine") }]);
  else say(L("Trình duyệt không cho lưu. Dùng nút Xuất file trong Kho.", "The browser refused to save. Use Export in My recipes."), "bad");
  render();
}

// ------------------------------------------------------------------ issues
function issueBox(i) {
  return el("div", { class: `obw-issue ${i.level}` },
    el("div", {}, el("b", {}, i.title), " ", el("span", {}, i.why)),
    i.fixes.length ? el("div", { class: "obw-fixes" }, i.fixes.map((f) => btn(f.label, () => { change((st) => f.run(st), f.label); say(L(`Đã sửa: ${f.label}.`, `Done: ${f.label}.`)); render(); }, "sm go"))) : null);
}
function viewCheck(issues) {
  const list = listObjectives(state());
  const nm = names();
  const stats = statsOf(state());
  const box = el("div", {});
  const err = issues.filter((i) => i.level === "error").length, warn = issues.filter((i) => i.level === "warn").length;
  box.append(el("div", { class: `obw-verdict ${err ? "error" : warn ? "warn" : "ok"}` },
    err ? L(`Có ${err} chỗ khiến màn không thể thắng hoặc thua ngay`, `${err} things make this level impossible to win`) : warn ? L(`Chơi được, nhưng có ${warn} chỗ nên xem lại`, `Playable, with ${warn} things to look at`) : list.length ? L("Mọi mục tiêu đều có thể hoàn thành", "Every objective can be finished") : L("Màn chưa có mục tiêu nào để kiểm tra", "No objectives to check yet")));
  box.append(readyBox());
  const all = issues.flatMap((i) => (i.level !== "info" && i.fixes[0] ? [i.fixes[0]] : []));
  if (all.length > 1) box.append(el("div", { class: "obw-actions" }, btn(L(`Sửa giúp tất cả (${all.length} chỗ)`, `Fix all ${all.length}`), fixAll, "go")));
  for (const i of issues) {
    const o = list.find((x) => x.key === i.key);
    box.append(el("div", { class: "obw-chk" }, o && o.draft ? el("div", { class: "obw-chk-h" }, gameIcon(KIND[o.kind].icon), " ", describe(o.draft, nm)) : null, issueBox(i)));
  }
  box.append(measureBox(false) || "");
  box.append(el("div", { class: "obw-sub" }, L("Màn đang có gì", "What the level has")),
    el("div", { class: "obw-facts" },
      fact(L("Đợt", "Waves"), stats.waves.length), fact(L("Zombie chắc chắn ra", "Zombies for sure"), stats.total), fact(L("Đợt đông nhất", "Biggest wave"), stats.maxWave),
      fact(L("Vật cản đặt sẵn", "Objects placed"), [...stats.grid.values()].reduce((a, b) => a + b, 0)), fact(L("Vật cản mọc thêm", "Objects that grow"), [...stats.gridSpawned.values()].reduce((a, b) => a + b, 0))));
  if (stats.byType.size) {
    box.append(el("div", { class: "obw-zoo" }, [...stats.byType].sort((a, b) => b[1] - a[1]).slice(0, 40).map(([t, n]) => {
      const z = idx.byType.get(t);
      return el("div", { class: "obw-zoo-i", title: t }, zombiePic(z ? z.id : t, "sm"), el("span", {}, `x${n}`));
    })));
  }
  if (stats.loose.size) box.append(el("p", { class: "obw-dim" }, L("Màn còn có zombie ra ngẫu nhiên theo điểm, xưởng không đếm trước được số này.", "The level also spawns zombies at random from points, which can't be counted ahead.")));
  return box;
}
/** one repair can solve or change the next one: look again after each */
function repair(st) {
  let n = 0;
  for (let guard = 0; guard < 12; guard++) {
    const next = checkLevel(st, catalog(), makeIndex(st, catalog()), labels).find((i) => i.level !== "info" && i.fixes[0]);
    if (!next) break;
    next.fixes[0].run(st);
    n++;
  }
  return n;
}
/** for each objective the most it can reach by the level file, or null when the file does not tell */
function reach(st) {
  const s = levelStats(st, catalog(), makeIndex(st, catalog()));
  return listObjectives(st).map((o) => {
    if (s.loose.size || !o.draft || !["defeat", "combo"].includes(o.kind)) return null;
    const most = o.kind === "combo" ? s.maxWave : supplyFor(s, o.draft);
    return { o, most, ok: num(o.draft.count) <= most };
  });
}
/** runs fn, then lowers the numbers that fn made impossible.  A number that was out of reach before stays the author's */
function keepReachable(st, fn) {
  const before = reach(st).map((x) => Boolean(x && x.ok));
  fn(st);
  let n = 0;
  reach(st).forEach((x, i) => {
    if (!x || x.ok || !before[i] || x.most <= 0) return;
    updateObjective(st, x.o, { ...x.o.draft, count: x.most });
    n++;
  });
  return n;
}
function fixAll() {
  let n = 0;
  change((st) => { n = repair(st); }, L("Đã sửa các mục tiêu", "Objectives repaired"));
  say(L(`Đã sửa ${n} chỗ. Bấm ↶ để quay lại như cũ.`, `Repaired ${n} things. Press ↶ to go back.`));
  render();
}
const fact = (k, v) => el("div", { class: "obw-fact" }, el("b", {}, v), el("span", {}, k));

// ------------------------------------------------------------------ tab: create
const needsTarget = (k) => Boolean(k.target);
const STEPS = [["Làm gì?", "What?"], ["Với ai?", "With whom?"], ["Bao nhiêu?", "How many?"], ["Viết lời", "The text"]];
function stepOn(i) {
  const k = ui.draft && KIND[ui.draft.kind];
  if (i === 0) return true;
  if (!k) return false;
  if (i === 1) return needsTarget(k);
  if (i === 2) return !k.flag && !k.textOnly;
  return true;
}
function goStep(dir) {
  let s = ui.step + dir;
  while (s > 0 && s < 3 && !stepOn(s)) s += dir;
  ui.step = Math.max(0, Math.min(3, s));
  ui.search = "";
  ui.more = 0;
  render();
}
function blocker() {
  const d = ui.draft;
  if (!d) return L("Chọn một ô ở trên", "Pick one above");
  if (ui.step === 1) {
    if (d.kind === "defeat" && !d.targets.length && !d.exclude) return L("Chọn ít nhất một con", "Pick at least one");
    if (d.kind === "destroy" && !d.targets.length) return L("Chọn một vật cản", "Pick an object");
    if (d.kind === "family" && !d.family) return L("Chọn một họ cây", "Pick a family");
  }
  return "";
}
function viewNew() {
  if (ui.board) return viewBoard();
  const box = el("div", { class: "obw-wiz" });
  box.append(el("div", { class: "obw-steps" }, STEPS.map((s, i) => el("button", {
    type: "button", class: `obw-step ${ui.step === i ? "on" : ""} ${i < ui.step ? "done" : ""}`, disabled: !stepOn(i) || (i > ui.step && Boolean(blocker())), onclick: () => { ui.step = i; render(); },
  }, el("i", {}, i + 1), P(s)))));
  if (ui.editing) box.append(el("div", { class: "obw-editing" }, L("Đang sửa mục tiêu có sẵn. ", "Editing an objective. "), btn(L("Bỏ, tạo cái mới", "Start a new one instead"), () => { ui.editing = null; ui.draft = null; ui.step = 0; render(); }, "sm")));
  box.append([stepKind, stepTarget, stepCount, stepText][ui.step]());
  const stop = blocker();
  const last = ui.step === 3;
  box.append(el("div", { class: "obw-foot" },
    ui.step > 0 ? btn(L("← Quay lại", "← Back"), () => goStep(-1)) : null,
    stop ? el("span", { class: "obw-dim" }, stop) : null,
    last ? btn(ui.editing ? L("Lưu thay đổi", "Save changes") : L("Gắn vào màn", "Add to level"), finish, "go big", { "data-id": "finish", disabled: Boolean(stop) })
      : btn(L("Tiếp theo →", "Next →"), () => goStep(1), "go", { "data-id": "next", disabled: Boolean(stop) })));
  return box;
}
function finish() {
  const d = clone(ui.draft);
  const old = ui.editing;
  let key = null;
  change((st) => { key = old ? updateObjective(st, old, d) : addObjective(st, d); }, old ? L("Đã lưu mục tiêu", "Objective saved") : L("Đã gắn mục tiêu vào màn", "Objective added"));
  ui.draft = null;
  ui.editing = null;
  ui.tab = "now";
  const left = issuesNow().filter((i) => i.key === key && i.level !== "info");
  say(left.length ? L("Đã gắn vào màn. Còn một việc bên dưới, bấm nút xanh là xong.", "Added. One thing left below, press the green button.") : L("Đã gắn vào màn, sẵn sàng chơi.", "Added and ready to play."), left.length ? "warn" : "ok",
    left.length ? [] : [{ label: L("Chơi thử", "Play it"), run: () => { close(); h.setMode("play"); } }]);
  render();
}

function stepKind() {
  const box = el("div", {});
  const group = (type, title, sub) => {
    box.append(el("div", { class: "obw-sub" }, el("b", {}, title), " ", sub),
      el("div", { class: "obw-kinds" }, OFFERED.filter((k) => k.type === type).map((k) => el("button", {
        type: "button", class: `obw-kind ${ui.draft && ui.draft.kind === k.id ? "on" : ""}`, "data-kind": k.id,
        onclick: () => {
          if (!ui.draft || ui.draft.kind !== k.id) ui.draft = newDraft(k.id);
          goStep(1);
        },
      }, kindIcon(k), el("span", { class: "obw-kind-m" }, el("b", {}, P(k.name), k.exp ? el("span", { class: "obw-exp" }, L("thử nghiệm", "experimental")) : null), el("span", {}, P(k.short)))))));
  };
  group("goal", L("Phải đạt được", "Goals"), L("chưa đủ khi hết màn là thua", "short at the end means a loss"));
  group("limit", L("Không được phạm", "Limits"), L("phạm là thua ngay", "breaking one loses at once"));
  box.append(el("div", { class: "obw-sub" }, el("b", {}, L("Đặt thẳng trên sân", "Placed on the lawn"))),
    el("div", { class: "obw-kinds" }, Object.entries(BOARD).map(([id, k]) => el("button", { type: "button", class: "obw-kind", "data-board": id, onclick: () => startBoard(id) }, el("span", { class: "obw-ico" }, gameIcon(k.icon)), el("span", { class: "obw-kind-m" }, el("b", {}, P(k.name)), el("span", {}, P(k.short)))))));
  group("note", L("Chỉ là lời", "Text only"), "");
  return box;
}

function stepTarget() {
  const d = ui.draft;
  if (KIND[d.kind].target === "zombie") return zombieStep(d);
  if (KIND[d.kind].target === "grid") return gridStep(d);
  if (KIND[d.kind].target === "condition") return conditionStep(d);
  return familyStep(d);
}
function chosen(d) {
  if (!d.targets.length) return null;
  const nm = names();
  return el("div", { class: "obw-chosen" }, d.targets.map((t) => el("button", { type: "button", class: "obw-chip", title: L("Bấm để bỏ", "Press to remove"), onclick: () => { d.targets = d.targets.filter((x) => x !== t); render(); } }, targetPic(d.kind, t), d.kind === "destroy" ? nm.grid(t) : nm.zombie(t), gameIcon("remove", "obw-x-ico"))));
}
function zombieStep(d) {
  const mode = (ex, title, sub) => el("button", { type: "button", class: `obw-mode ${d.exclude === ex ? "on" : ""}`, "data-ex": String(ex), onclick: () => { d.exclude = ex; render(); } }, el("b", {}, title), el("span", {}, sub));
  return el("div", {},
    el("div", { class: "obw-modes" },
      mode(false, L("Chỉ đếm con đã chọn", "Only the ones I pick"), L("Chọn được nhiều loại.", "You can pick several.")),
      mode(true, L("Đếm mọi con", "Every zombie"), d.exclude ? L("Con nào chọn bên dưới thì KHÔNG đếm.", "The ones picked below are NOT counted.") : L("Có thể loại trừ vài con.", "You can leave some out."))),
    chosen(d),
    zombiePicker((z) => {
      const t = z.typeName || z.id;
      const at = d.targets.findIndex((x) => low(x) === low(t));
      if (at >= 0) d.targets.splice(at, 1);
      else d.targets.push(t);
      render();
    }, (z) => d.targets.some((x) => low(x) === low(z.typeName || z.id))));
}
function gridStep(d) {
  const same = d.targets[0] ? [...idx.grids.values()].filter((g) => low(g.id).includes(low(d.targets[0]))) : [];
  return el("div", {},
    el("div", { class: "obw-modes" }, el("button", { type: "button", class: `obw-mode ${d.targets[0] === "gravestone" ? "on" : ""}`, "data-id": "any-grave", onclick: () => { d.targets = ["gravestone"]; render(); } }, el("b", {}, gameIcon("grave"), L("Mọi loại bia mộ", "Graves of any kind")), el("span", {}, L("Bia nào có chữ gravestone trong tên đều tính.", "Every grave with \"gravestone\" in its name counts.")))),
    chosen(d),
    same.length > 1 ? el("p", { class: "obw-dim" }, L("Tính luôn các tên chứa chữ này: ", "Also counts names containing it: "), same.slice(0, 12).map((g) => g.id).join(", "), same.length > 12 ? "..." : "") : null,
    gridPicker((g) => { d.targets = [g.id]; render(); }, (g) => low(d.targets[0]) === low(g.id)));
}

const PAGE = 90;
function pickerShell(kind, items, groups, tile, inLevelCount) {
  const q = low(ui.search);
  const words = q.split(/\s+/).filter(Boolean);
  let list = items.filter((x) => (!ui.group || x.group === ui.group) && (!ui.inLevel || x.n > 0));
  if (words.length) list = list.filter((x) => words.every((w) => x.hay.includes(w)));
  const max = PAGE * (ui.more + 1);
  const grid = el("div", { class: "obw-tiles" }, list.slice(0, max).map(tile),
    list.length ? null : el("p", { class: "obw-dim" }, items.length ? L("Không thấy. Thử tên khác hoặc bỏ bớt bộ lọc.", "Nothing found. Try another name or fewer filters.") : L("Danh sách đang trống vì editor chưa đọc được file game (OBB).", "The list is empty because the editor hasn't loaded the game files (OBB).")));
  const inp = el("input", { type: "search", class: "obw-search", placeholder: kind === "zombie" ? L("Tìm tên zombie...", "Search zombies...") : L("Tìm vật cản...", "Search objects..."), value: ui.search });
  inp.addEventListener("input", () => {
    ui.search = inp.value;
    ui.more = 0;
    const next = pickerShell(kind, items, groups, tile, inLevelCount);
    const old = inp.closest(".obw-picker");
    old.querySelector(".obw-tiles").replaceWith(next.querySelector(".obw-tiles"));
    const m = old.querySelector(".obw-more"), nm = next.querySelector(".obw-more");
    if (m) m.remove();
    if (nm) old.append(nm);
  });
  return el("div", { class: "obw-picker" },
    el("div", { class: "obw-filters" }, inp,
      el("select", { class: "obw-sel", onchange: (e) => { ui.group = e.target.value; ui.more = 0; render(); } }, el("option", { value: "" }, L("Mọi thế giới", "All worlds")), groups.map((g) => el("option", { value: g, ...(ui.group === g ? { selected: true } : {}) }, g))),
      inLevelCount ? el("label", { class: "obw-chk1" }, el("input", { type: "checkbox", checked: ui.inLevel, onchange: (e) => { ui.inLevel = e.target.checked; render(); } }), L(`Chỉ hiện loại đang có trong màn (${inLevelCount})`, `Only what the level has (${inLevelCount})`)) : null),
    grid,
    list.length > max ? btn(L(`Hiện thêm (${list.length - max})`, `Show more (${list.length - max})`), () => { ui.more++; render(); }, "obw-more") : null);
}
function zombiePicker(onPick, isOn, keep = null) {
  const stats = statsOf(state());
  const items = [...idx.zombies.values()].filter((z) => !keep || keep(z)).map((z, i) => {
    const m = h.getModZombieEntry && h.getModZombieEntry(z.id);
    const label = z.custom ? `${zLabel(z.baseId) || z.name} (${z.id})` : (m && m.label) || z.name || z.id;
    return { z, label, group: z.custom ? L("Tự chế trong màn", "Custom") : (m && m.group) || z.homeWorld || L("Khác", "Other"), n: stats.byType.get(low(z.typeName || z.id)) || 0, rank: z.custom ? -1 : m ? num(m.order, i) : 5000 + i, hay: low(`${label} ${z.id} ${z.typeName || ""} ${z.name || ""}`) };
  }).sort((a, b) => (b.n > 0) - (a.n > 0) || a.rank - b.rank);
  const groups = [...new Set(items.filter((x) => x.rank < 5000).map((x) => x.group))].concat([...new Set(items.filter((x) => x.rank >= 5000).map((x) => x.group))].filter(Boolean));
  return pickerShell("zombie", items, [...new Set(groups)], (x) => el("button", { type: "button", class: `obw-tile ${isOn(x.z) ? "on" : ""}`, "data-z": x.z.id, title: x.z.id, onclick: () => onPick(x.z) }, zombiePic(x.z.id), el("span", {}, x.label), x.n ? el("em", {}, `x${x.n}`) : null), items.filter((x) => x.n).length);
}
function gridPicker(onPick, isOn) {
  const stats = statsOf(state());
  const items = [...idx.grids.values()].map((g, i) => {
    const m = h.getModGridEntry && h.getModGridEntry(g.id);
    const label = g.custom ? `${gLabel(g.baseId) || g.name} (${g.id})` : (m && m.label) || g.name || g.id;
    return { g, label, group: g.custom ? L("Tự chế trong màn", "Custom") : (m && m.group) || L("Khác", "Other"), n: (stats.grid.get(low(g.id)) || 0) + (stats.gridSpawned.get(low(g.id)) || 0), rank: g.custom ? -1 : m ? num(m.order, i) : 5000 + i, hay: low(`${label} ${g.id} ${g.name || ""}`) };
  }).sort((a, b) => (b.n > 0) - (a.n > 0) || a.rank - b.rank);
  return pickerShell("grid", items, [...new Set(items.map((x) => x.group))], (x) => el("button", { type: "button", class: `obw-tile ${isOn(x.g) ? "on" : ""}`, "data-g": x.g.id, title: x.g.id, onclick: () => onPick(x.g) }, gridPic(x.g.id), el("span", {}, x.label), x.n ? el("em", {}, `x${x.n}`) : null), items.filter((x) => x.n).length);
}

const CONDS = [
  ["chill", ["Làm lạnh", "Chill"]], ["freeze", ["Đóng băng", "Freeze"]], ["icecubed", ["Nhốt trong khối băng", "Ice cube"]], ["poisoned", ["Trúng độc", "Poison"]], ["contagiouspoison", ["Độc lây lan", "Contagious poison"]],
  ["stun", ["Choáng", "Stun"]], ["butter", ["Dính bơ", "Butter"]], ["stalled", ["Bị níu chậm", "Stalled"]], ["sapped", ["Dính nhựa cây", "Sapped"]], ["tossed", ["Bị hất tung", "Tossed"]],
  ["hypnotized", ["Bị thôi miên", "Hypnotised"]], ["sunbeaned", ["Dính đậu Sun", "Sun Bean"]], ["terrified", ["Hoảng sợ", "Terrified"]], ["squidified", ["Dính mực", "Squidified"]],
];
function conditionList() {
  const known = new Set(CONDS.map((c) => c[0]));
  const rest = (catalog().conditions || []).map((c) => (typeof c === "string" ? c : c && (c.id || c.name || c.codename))).filter((c) => c && c !== "none" && !known.has(c));
  return { main: CONDS, rest };
}
const condName = (id) => { const c = CONDS.find((x) => x[0] === id); return c ? P(c[1]) : id; };
function conditionStep(d) {
  const { main, rest } = conditionList();
  const tog = (id) => { d.conds = d.conds.includes(id) ? d.conds.filter((x) => x !== id) : d.conds.concat(id); render(); };
  const chip = (id, name) => el("button", { type: "button", class: `obw-cond ${d.conds.includes(id) ? "on" : ""}`, "data-cond": id, onclick: () => tog(id) }, el("b", {}, name), name !== id ? el("span", {}, id) : null);
  return el("div", {},
    el("p", { class: "obw-lead" }, L("Chọn một hay nhiều trạng thái. Không chọn gì nghĩa là trạng thái nào cũng tính.", "Pick one or more effects. Pick none and every effect counts.")),
    el("div", { class: "obw-conds" }, main.map(([id, n]) => chip(id, P(n)))),
    el("details", { class: "obw-det", ...(rest.some((r) => d.conds.includes(r)) ? { open: true } : {}) }, el("summary", {}, L(`Mã khác của game (${rest.length})`, `Other game codes (${rest.length})`)), el("div", { class: "obw-conds" }, rest.map((id) => chip(id, id)))),
    el("label", { class: "obw-chk1" }, el("input", { type: "checkbox", checked: d.ash, onchange: (e) => { d.ash = e.target.checked; render(); } }), L("Tính cả zombie bị đốt thành tro", "Also count zombies burned to ash")),
    el("label", { class: "obw-chk1" }, el("input", { type: "checkbox", checked: d.electric, onchange: (e) => { d.electric = e.target.checked; render(); } }), L("Tính cả zombie bị điện giật", "Also count electrified zombies")));
}
function familyStep(d) {
  const fams = families();
  return el("div", {}, el("p", { class: "obw-lead" }, L("Chọn một họ cây.", "Pick a plant family.")),
    fams.length ? el("div", { class: "obw-fams" }, fams.map((f) => el("button", { type: "button", class: `obw-fam ${d.family === f.id ? "on" : ""}`, "data-fam": f.id, onclick: () => { d.family = f.id; render(); } }, el("b", {}, f.id), el("span", {}, L(`${f.plants.length} cây`, `${f.plants.length} plants`)), el("div", {}, f.plants.slice(0, 5).map((p) => plantPic(p.id))))))
      : el("input", { class: "obw-text1", value: d.family, placeholder: "Ailmint", oninput: (e) => { d.family = e.target.value.trim(); refreshPreview(); } }));
}

function numberBox(value, { step = 1, min = 0, max = 1e7 } = {}, onSet, id = "") {
  const clamp = (v) => Math.min(max, Math.max(min, Math.round(v / step) * step === v || step >= 1 ? v : Math.round(v / step) * step));
  const inp = el("input", { type: "number", value, min, max, step: step < 1 ? step : 1, "data-num": id });
  // typing only refreshes the parts that depend on the number: a full redraw here would swallow the click that follows
  const typed = (v) => { onSet(v, false); refreshPreview(); refreshParts(); };
  inp.addEventListener("input", () => { if (inp.value !== "" && Number.isFinite(Number(inp.value))) typed(clamp(Number(inp.value))); });
  inp.addEventListener("change", () => {
    const v = clamp(num(inp.value, min));
    if (String(v) !== inp.value) { inp.value = v; typed(v); }
  });
  return el("div", { class: "obw-num" }, btn("−", () => onSet(clamp(num(inp.value) - step), true), "sq"), inp, btn("+", () => onSet(clamp(num(inp.value) + step), true), "sq"));
}
function refreshParts() {
  const now = [...root.querySelectorAll(".obw-main .obw-dyn")];
  if (!now.length) return;
  const next = [...el("div", {}, VIEWS[ui.tab](issuesNow())).querySelectorAll(".obw-dyn")];
  now.forEach((n, i) => { if (next[i]) n.replaceWith(next[i]); });
}
function stepCount() {
  const d = ui.draft, k = KIND[d.kind];
  const stats = statsOf(state());
  const set = (key) => (v, full) => { d[key] = v; if (full) render(); };
  const have = supplyFor(stats, d);
  const box = el("div", {});
  box.append(el("p", { class: "obw-lead" }, k.column ? L("Vạch hoa nằm ở cột mấy, tính từ nhà ra?", "Which column, counted from the house?") : k.id === "timer" ? L("Sống sót bao nhiêu giây?", "Survive how many seconds?") : k.type === "limit" ? L("Giới hạn là bao nhiêu?", "What is the limit?") : L("Phải đạt bao nhiêu?", "How many are needed?")),
    el("div", { class: "obw-numrow" }, numberBox(d.count, { step: k.step || 1, min: k.zero || k.column ? 0 : 1, max: k.max || 1e7 }, set("count"), "count"), el("span", {}, P(k.unit))));
  if (k.column) box.append(lawnLine(num(d.count), (c) => { d.count = c; render(); }));
  if (d.kind === "timer" || d.kind === "sunHoldout") box.append(el("p", { class: "obw-dim obw-dyn" }, L(`Bằng ${mmss(d.count)} phút.`, `That is ${mmss(d.count)} minutes.`)));
  if (k.seconds) box.append(el("p", { class: "obw-lead" }, L("Trong bao nhiêu giây?", "Within how many seconds?")), el("div", { class: "obw-numrow" }, numberBox(d.seconds, { step: 1, min: 1, max: 600 }, set("seconds"), "seconds"), el("span", {}, L("giây", "seconds"))));
  const quick = (k.quick || []).slice();
  box.append(el("div", { class: "obw-quick obw-dyn" }, L("Hay dùng: ", "Common: "), quick.map((q) => btn(q.toLocaleString("en-US"), () => { d.count = q; render(); }, `sm ${Number(d.count) === q ? "on" : ""}`))));
  if (have !== null) {
    const more = stats.loose.size ? L(" (chưa kể zombie ra ngẫu nhiên)", " (random zombies not included)") : "";
    box.append(el("div", { class: `obw-have obw-dyn ${have < d.count ? "warn" : "ok"}` },
      d.kind === "defeat" ? L(`Màn đang có ${have} con như vậy${more}.`, `The level sends ${have} of these${more}.`) : L(`Màn đang có ${have} cái như vậy.`, `The level has ${have} of these.`), " ",
      have > 0 && have !== d.count ? btn(L(`Đặt đúng ${have}`, `Use ${have}`), () => { d.count = have; render(); }, "sm") : null,
      have < d.count ? el("span", {}, L(" Cứ để vậy cũng được, gắn xong xưởng có nút thêm cho đủ.", " You can leave it, the workshop will offer to add the rest.")) : null));
  }
  const lv = levelsFor(d, stats, measured(state()), have);
  if (lv) {
    box.append(el("div", { class: "obw-lv obw-dyn" }, el("div", {}, lv.why), el("div", { class: "obw-quick" }, [L("Dễ", "Easy"), L("Vừa", "Medium"), L("Khó", "Hard")].map((t, i) => btn(`${t}: ${lv.values[i].toLocaleString("en-US")}`, () => { d.count = lv.values[i]; render(); }, Number(d.count) === lv.values[i] ? "on" : "", { "data-lv": i })), el("span", { class: "obw-dim" }, L("gợi ý thô, chơi thử rồi chỉnh", "a rough guide, play it and adjust")))));
  }
  if (["score", "timer"].includes(d.kind) || stats.loose.size) box.append(measureBox(true) || "");
  if (d.kind === "combo" && !lv) box.append(el("div", { class: "obw-have" }, L(`Đợt đông nhất của màn có ${stats.maxWave} con.`, `The biggest wave has ${stats.maxWave} zombies.`)));
  return box;
}
const mmss = (s) => `${Math.floor(num(s) / 60)}:${String(Math.round(num(s) % 60)).padStart(2, "0")}`;
function lawnLine(col, onPick) {
  return lawnField(el("div", { class: "obw-lawn" }, Array.from({ length: 18 }, (_, i) => (i + 1) / 2).map((c) => el("button", { type: "button", class: `obw-lawn-c ${c === col ? "on" : ""} ${c <= col ? "in" : ""}`, title: L(`Cột ${c}`, `Column ${c}`), onclick: () => onPick(c) }))), { flower: col });
}

function suggestions(d) {
  const nm = names();
  const who = d.targets.map((t) => nm.zombie(t));
  const pl = (s) => (/s$/i.test(s) ? s : `${s}s`);
  if (d.kind === "defeat") {
    const w = !who.length || d.exclude ? "zombies" : who.length === 1 ? pl(who[0]) : who.length === 2 ? `${pl(who[0])} and ${pl(who[1])}` : "of the marked zombies";
    return [`Defeat {NUMBER} ${w}!`, `Hunt down {NUMBER} ${w} before the level ends!`, `Don't let them reach Dave: stop {NUMBER} ${w}!`];
  }
  if (d.kind === "destroy") {
    const g = d.targets[0] === "gravestone" ? "graves" : pl(nm.grid(d.targets[0] || "object"));
    return [`Destroy {GRID_ITEMS} ${g}!`, `Clear the lawn: get rid of {GRID_ITEMS} ${g}!`, `Shovel or smash {GRID_ITEMS} ${g}!`];
  }
  if (d.kind === "score") return ["Score {NUMBER} points!", "Kill enough zombies in the marked area to score {NUMBER} points!"];
  return ["Protect your brainz at all costs!", "Dave has a bad feeling about this lawn...", "Survive the attack!"];
}
function stepText() {
  const d = ui.draft, k = KIND[d.kind];
  if (!k.textField) {
    return el("div", {}, el("p", { class: "obw-lead" }, L("Loại này game tự viết lời, không đổi được:", "The game writes this text itself, it can't be changed:")), el("div", { class: "obw-quote big" }, k.fixed(d)),
      el("p", { class: "obw-dim" }, L("Muốn thêm lời riêng thì gắn xong tạo thêm một mục \"Chỉ hiện lời dẫn\".", "To add your own words, also create a \"Text only\" objective.")));
  }
  const ta = el("textarea", { class: "obw-text", rows: 3, "data-id": "text", placeholder: suggestions(d)[0] }, );
  ta.value = d.text;
  ta.addEventListener("input", () => { d.text = ta.value; refreshPreview(); syncHint(); });
  const hint = el("div", { class: "obw-dim" });
  const syncHint = () => {
    const accent = /[^\x00-\x7F]/.test(d.text);
    hint.textContent = !d.text ? L("Để trống thì trong game mục này không có lời.", "Left empty, this objective has no text in the game.")
      : accent ? L("Có chữ có dấu: font trong game có thể thiếu chữ, nhớ xem thử trong game.", "Accented letters: the game font may miss some, check it in the game.")
        : k.holder && !d.text.includes(k.holder) && !/\d/.test(d.text) ? L("Lời chưa nói con số. Bấm \"Chèn số\" để game tự điền.", "The text doesn't say the number. Press \"Insert number\" and the game fills it in.") : "";
  };
  const insert = () => {
    const a = ta.selectionStart ?? ta.value.length, b = ta.selectionEnd ?? a;
    ta.value = `${ta.value.slice(0, a)}${k.holder}${ta.value.slice(b)}`;
    d.text = ta.value;
    ta.focus();
    refreshPreview();
    syncHint();
  };
  syncHint();
  return el("div", {},
    el("p", { class: "obw-lead" }, L("Viết gì cũng được, đây là chỗ biến mục tiêu cũ thành mục tiêu mới.", "Write anything. This is where an old objective becomes a new one.")),
    k.titleField ? el("input", { class: "obw-text1", value: d.title, placeholder: L("Tên mục tiêu (có thể để trống)", "Title (optional)"), oninput: (e) => { d.title = e.target.value; refreshPreview(); } }) : null,
    ta, el("div", { class: "obw-quick" }, k.holder ? btn(L("Chèn số", "Insert number"), insert, "sm go", { title: k.holder }) : null, hint),
    el("div", { class: "obw-sub" }, L("Bấm để dùng câu gợi ý", "Press one to use it")),
    el("div", { class: "obw-sugs" }, suggestions(d).map((s) => el("button", { type: "button", class: "obw-sug", onclick: () => { d.text = s; render(); } }, s.replace(k.holder || "\u0000", String(Number(d.count).toLocaleString("en-US")))))));
}

// ------------------------------------------------------------------ tab: recipes
function recipeCtx(st = state()) {
  const nm = names();
  const here = makeIndex(st, catalog());
  return { idx: here, state: st, stats: st===state()?statsOf(st):levelStats(st, catalog(), here), families: families(), zGroup: (id) => { const m = h.getModZombieEntry && h.getModZombieEntry(id); return m ? m.group : ""; }, zName: (id) => zLabel(id) || nm.zombie(id), gName: (id) => gLabel(id) || nm.grid(id) };
}
function currentPlan() {
  const r = RECIPES.find((x) => x.id === ui.recipe);
  if (!r || !ui.rv) return null;
  return withTwists(r.plan(clampParams(r, ui.rv), recipeCtx()));
}
const withTwists = (plan) => ({ ...plan, drafts: plan.drafts.concat(ui.twists.map((d) => clone(d))) });
function viewRecipes() {
  const r = RECIPES.find((x) => x.id === ui.recipe);
  if (r) return recipePage(r);
  if (ui.borrow) return borrowView(() => { ui.borrow = false; render(); });
  return el("div", {},
    diceBox(),
    el("div", { class: "obw-dice calm" }, el("span", {}, el("b", {}, gameIcon("almanac"), L("Muốn làm giống mod?", "Want what the mod does?")), " ", L("Xem mọi mục tiêu ở các màn có sẵn trong game và mượn cái mình thích.", "See every objective of the game's own levels and borrow the ones you like.")), btn(L("Mượn của mod", "Borrow from the mod"), () => { ui.borrow = true; ui.note = null; render(); }, "", { "data-id": "borrow" })),
    el("p", { class: "obw-lead" }, L("Mỗi mẫu gắn cả mục tiêu lẫn những thứ nó cần: zombie, vật cản, tính điểm. Bấm vào để xem trước, chưa có gì thay đổi đâu.", "Each recipe adds the objective and what it needs: zombies, objects, scoring. Press one to look first, nothing changes yet.")),
    el("div", { class: "obw-recs" }, RECIPES.map((x) => el("button", { type: "button", class: "obw-rec", "data-rec": x.id, onclick: () => { ui.recipe = x.id; ui.rv = recipeDefaults(x, recipeCtx()); ui.twists = []; ui.note = null; ui.pick = null; render(); } },
      el("div", { class: "obw-rec-h" }, el("span", { class: "obw-ico" }, gameIcon(x.icon)), el("b", {}, P(x.name)), el("span", { class: `obw-exp ${x.exp ? "" : "calm"}` }, P(x.tag))), el("span", {}, P(x.pitch))))));
}
function recipePage(r) {
  const ctx = recipeCtx();
  const plan = withTwists(r.plan(clampParams(r, ui.rv), ctx));
  const nm = names();
  const set = (key) => (v, full = true) => { ui.rv[key] = v; if (full) render(); };
  const field = (p) => {
    const v = ui.rv[p.key];
    let ctl;
    if (p.type === "number") ctl = numberBox(v, { step: p.step || 1, min: p.min ?? 0, max: p.max ?? 1e7 }, set(p.key), p.key);
    else if (p.type === "cells") {
      const has = (c, r) => v.some((x) => x[0] === c && x[1] === r);
      const put = r.params.find((x) => x.type === "grid" || (x.type === "choice" && ctx.idx.grids.has(low(ui.rv[x.key])))); // what goes on the cells
      ctl = el("div", {}, miniLawn({ mark: put ? ui.rv[put.key] : null, on: has, set: (c, r, on) => { ui.rv[p.key] = ui.rv[p.key].filter((x) => x[0] !== c || x[1] !== r).concat(on ? [[c, r]] : []); refreshPreview(); refreshParts(); } }), el("div", { class: "obw-dim obw-dyn" }, L(`${v.length} ô. Bấm hoặc kéo trên sân để chọn, zombie đi từ phải sang.`, `${v.length} cells. Press or drag on the lawn, zombies come from the right.`)));
    } else if (p.type === "check") ctl = el("label", { class: "obw-chk1" }, el("input", { type: "checkbox", checked: v, onchange: (e) => set(p.key)(e.target.checked) }), L("Có", "Yes"));
    else if (p.type === "choice") ctl = el("div", { class: "obw-quick" }, p.choices.map(([id, t]) => btn(P(t), () => set(p.key)(id), v === id ? "on" : "")));
    else if (p.type === "condition") ctl = el("div", { class: "obw-quick" }, CONDS.slice(0, 10).map(([id, t]) => btn(P(t), () => set(p.key)(id), `sm ${v === id ? "on" : ""}`)));
    else if (p.type === "family") ctl = el("div", { class: "obw-quick" }, ctx.families.map((f) => btn(f.id, () => set(p.key)(f.id), `sm ${v === f.id ? "on" : ""}`)));
    else {
      const open = ui.pick === p.key;
      ctl = el("div", {},
        el("button", { type: "button", class: "obw-pickb", "data-pick": p.key, onclick: () => { ui.pick = open ? null : p.key; ui.search = ""; ui.group = ""; ui.inLevel = false; ui.more = 0; render(); } }, p.type === "zombie" ? zombiePic(v, "sm") : gridPic(v, "sm"), p.type === "zombie" ? ctx.zName(v) : ctx.gName(v), el("span", {}, open ? "▴" : L("Đổi ▾", "Change ▾"))),
        open ? (p.type === "zombie" ? zombiePicker((z) => { ui.pick = null; set(p.key)(z.id); }, (z) => low(z.id) === low(v)) : gridPicker((g) => { ui.pick = null; set(p.key)(g.id); }, (g) => low(g.id) === low(v))) : null);
    }
    return el("div", { class: "obw-param" }, el("div", { class: "obw-param-l" }, P(p.label)), ctl);
  };
  const adds = [...plan.steps.map((s) => s.text), ...plan.drafts.map((d) => L(`Mục tiêu: ${describe(d, nm)}`, `Objective: ${describe(d, nm)}`))];
  return el("div", {},
    btn(L("← Mẫu khác", "← Other recipes"), () => { ui.recipe = null; render(); }, "sm"),
    el("h3", { class: "obw-h3" }, gameIcon(r.icon), P(r.name)), el("p", { class: "obw-lead" }, P(r.pitch)),
    r.params.map(field),
    ui.twists.length ? el("div", { class: "obw-param" }, el("div", { class: "obw-param-l" }, L("Kèm giới hạn", "With a limit")), el("div", { class: "obw-chosen", style: "margin:0" }, ui.twists.map((d) => el("button", { type: "button", class: "obw-chip", title: L("Bấm để bỏ", "Press to remove"), onclick: () => { ui.twists = ui.twists.filter((x) => x !== d); render(); } }, gameIcon(KIND[d.kind].icon), " ", describe(d, nm), gameIcon("remove", "obw-x-ico"))))) : null,
    el("div", { class: "obw-sub" }, L("Bấm nút xanh thì xưởng sẽ:", "The green button will:")),
    el("div", { class: "obw-dyn" }, el("ol", { class: "obw-adds" }, adds.map((t) => el("li", {}, t))),
      plan.warn ? el("div", { class: "obw-have warn" }, plan.warn) : null),
    el("div", { class: "obw-foot" }, btn(L("Gắn vào màn", "Add to level"), () => applyRecipe(r), "go big", { "data-id": "apply", disabled: Boolean(plan.block) })));
}
function applyRecipe(r) {
  const plan = currentPlan();
  change((st) => {
    for (const s of plan.steps) s.run(st);
    for (const d of plan.drafts) addObjective(st, d);
  }, L(`Đã gắn mẫu ${P(r.name)}`, `Recipe added: ${P(r.name)}`));
  ui.recipe = null;
  ui.twists = [];
  ui.tab = "now";
  say(L(`Đã gắn "${P(r.name)}". Không ưng thì bấm ↶ một lần là như cũ.`, `"${P(r.name)}" added. Press ↶ once to go back.`), "ok", [{ label: L("Chơi thử", "Play it"), run: () => { close(); h.setMode("play"); } }]);
  render();
}

// ------------------------------------------------------------------ idea dice
let ideaOffset=0;
function rollIdeas() {
  ui.ideas=ideasFor(recipeCtx(),ideaOffset++);
  render();
}
function diceBox() {
  if (!ui.ideas) {
    return el("div", { class: "obw-dice" }, el("span", {}, el("b", {}, L("Thiết kế mục tiêu", "Design objectives")), " ", L("Tìm thử thách mà các đợt hiện tại thật sự làm khó người chơi. Không có thì xưởng nói không có.", "Finds the challenges these waves really make hard. If there is none, it says so.")), btn([gameIcon("ideas"), L("Cho tôi ý tưởng", "Give me ideas")], rollIdeas, "go", { "data-id": "roll" }));
  }
  const nm=names(),ctx=recipeCtx();
  const apply=it=>{
    if(!validateIdea(recipeCtx(),it)){say(L("Ý tưởng đã cũ hoặc không phù hợp. Hãy tạo lại.", "Idea is stale or incompatible. Refresh it."),"warn");render();return;}
    change(st=>applyIdea(recipeCtx(st),it,st),L("Gắn bộ mục tiêu", "Added objective set"));
    ui.ideas=null; ui.tab="now";
    say(L("Đã gắn đúng bộ mục tiêu đã xem, không sửa wave hoặc sân. Bấm ↶ để hoàn tác.", "Added the reviewed objective set without changing waves or lawn. Press ↶ to undo."));
    render();
  };
  const cards=ui.ideas.map((it,i)=>el("div",{class:"obw-idea obw-contract","data-idea":i},
    el("div",{class:"obw-rec-h"},gameIcon(it.icon),el("b",{},it.title)),
    linesOf(it).map(([label,text])=>el("p",{class:"obw-dim"},el("b",{},label,": "),text)),
    it.drafts.map((d,j)=>el("div",{class:"obw-contract-rule"},
      el("b",{},gameIcon(KIND[d.kind].icon)," ",describe(d,nm)),
      el("span",{class:"obw-dim"},KIND[d.kind].type==="limit"?L("THUA NGAY nếu phạm","LOSE if broken"):L("PHẢI đạt khi kết thúc màn","REQUIRED by level end")),
      KIND[d.kind].counts?.map(t=>el("small",{},L("Tính: ","Counts: "),P(t))),
      KIND[d.kind].ignores?.map(t=>el("small",{},L("Không tính: ","Excludes: "),P(t))),
      ui.ideaAdjust===i&&!KIND[d.kind].flag?el("label",{},L("Chỉ tiêu: ","Threshold: "),el("input",{type:"number",min:KIND[d.kind].zero?0:1,step:KIND[d.kind].step||1,value:d.count,"data-idea-amount":j,onchange:e=>{if(e.target.value!==""&&Number.isFinite(Number(e.target.value))){d.count=Number(e.target.value);render();}}})):null)),
    el("div",{class:"obw-dim"},L("Thắng còn cần điều kiện thắng sẵn của màn. Không tự thêm zombie, vật cản hay đổi thời gian.", "The level's existing win rules still apply. No automatic zombies, objects or timing changes.")),
    el("div",{class:"obw-fixes"},btn(L("Gắn bộ này","Apply this set"),()=>apply(it),"sm go",{"data-apply-idea":i,disabled:!validateIdea(ctx,it)}),btn(ui.ideaAdjust===i?L("Xong","Done"):L("Xem và chỉnh","Look and adjust"),()=>{ui.ideaAdjust=ui.ideaAdjust===i?-1:i;render();},"sm",{"data-adjust-idea":i}))));
  return el("div",{class:"obw-ideas"},
    el("div",{class:"obw-dice"},el("span",{},el("b",{},L("Bộ mục tiêu cho màn hiện tại","Objective sets for this level")),null),btn(L("Ý tưởng khác","More ideas"),()=>{ui.ideaAdjust=-1;rollIdeas();},"",{"data-id":"roll"})),
    cards.length?el("div",{class:"obw-recs"},cards):el("p",{class:"obw-have warn"},L("Với các đợt hiện tại thì mục tiêu nào gắn vào cũng thừa: cứ thắng là đạt. Muốn có thử thách thật, sang tab Dựng màn chọn thử thách trước, các đợt sẽ được xếp quanh nó.", "On these waves any goal would be decoration: winning reaches it anyway. For a real challenge pick one in Build a level first; the waves are then built around it.")),
    el("div",{class:"obw-sub"},el("b",{},L("Mẫu có sẵn","Ready-made"))));
}

// ------------------------------------------------------------------ a small lawn to press on
/** on(c, r) -> picked?; set(c, r, on); mark = the object a picked cell gets, shown on it.  Drag paints; the page is not
 *  rebuilt while painting */
function miniLawn({ on, set, one = false, full = null, mark = null }) {
  const lawn = state().lawn || {};
  const things = new Map();
  for (const g of lawn.gridItems || []) if (g) things.set(`${g.col}:${g.row}`, () => gridPic(g.id, "xs"));
  for (const p of lawn.plants || []) if (p) things.set(`${p.col}:${p.row}`, () => el("img", { class: "obw-pic xs", alt: "", src: `/api/asset/plant/${encodeURIComponent(p.id)}.png`, onerror: (e) => { e.target.style.visibility = "hidden"; } }));
  let paint = null;
  const stop = () => { paint = null; };
  const cells = [];
  for (let r = 0; r < 5; r++) {
    for (let c = 0; c < 9; c++) {
      const pic = things.get(`${c}:${r}`);
      const n = el("button", { type: "button", class: `obw-cell ${on(c, r) ? "on" : ""} ${(c + r) % 2 ? "alt" : ""}`, "data-cell": `${c}:${r}`, title: L(`Cột ${c + 1}, hàng ${r + 1}`, `Column ${c + 1}, row ${r + 1}`) }, full ? full(c, r) || (pic && pic()) : pic && pic(), mark ? el("span", { class: "obw-mark" }, gridPic(mark, "xs")) : null);
      const put = (v) => { n.classList.toggle("on", v); set(c, r, v); };
      n.addEventListener("mousedown", (e) => { e.preventDefault(); paint = !n.classList.contains("on"); put(paint); if (one) paint = null; });
      n.addEventListener("mouseenter", () => { if (paint !== null) put(paint); });
      n.addEventListener("click", (e) => { if (e.detail === 0) put(!n.classList.contains("on")); }); // keyboard
      cells.push(n);
    }
  }
  return lawnField(el("div", { class: "obw-mini", onmouseup: stop, onmouseleave: stop }, cells));
}

/** zombies to stand on the street: the level's own, else the one the stage sends first */
function streetZombies() {
  const own = [...statsOf(state()).byType.keys()].map((t) => idx.byType.get(t) || idx.zombies.get(t)).filter(Boolean).map((z) => z.id);
  if (own.length) return own;
  const list = catalog().stages || [];
  const stage = (Array.isArray(list) ? list : Object.values(list)).find((s) => s.id === (state().meta || {}).stage);
  const first = stage && idx.byType.get(low(stage.basicZombieTypeName));
  return first ? [first.id] : idx.zombies.has("tutorial") ? ["tutorial"] : [];
}

// ------------------------------------------------------------------ goals placed on the lawn: protected plants, mold
const BOARD = {
  protect: { icon: "protect", name: ["Bảo vệ cây trên sân", "Protect plants on the lawn"], short: ["Đặt sẵn vài cây, để zombie ăn mất là thua.", "Place some plants. The level is lost when zombies eat them."] },
  mold: { icon: "mold", name: ["Ô mốc, cấm trồng", "Mold, no planting"], short: ["Tô những ô người chơi không được trồng lên.", "Paint the cells the player must not plant on."] },
};
function startBoard(type) {
  const ch = state().challenges || {};
  ui.board = type === "protect"
    ? { type, plants: clone(ch.protectPlants || []).map((p) => ({ col: p.col, row: p.row, id: p.id, level: p.level ?? null })), need: ch.protectPlantCount || (ch.protectPlants || []).length || 1, all: !ch.protectPlantCount || ch.protectPlantCount >= (ch.protectPlants || []).length, plant: ((ch.protectPlants || [])[0] || {}).id || defaultPlant() }
    : { type, cells: moldCells((state().lawn || {}).mold) };
  ui.tab = "new";
  ui.draft = null;
  ui.editing = null;
  ui.note = null;
  render();
}
const defaultPlant = () => {
  const list = catalog().plants || [];
  const f = ["sunflower", "wallnut", "torchwood"].map((id) => list.find((p) => low(p.id) === id)).find(Boolean) || list[0];
  return f ? f.id : "sunflower";
};
function writeBoard(st, b) {
  if (b.type === "mold") writeMold(st, b.cells);
  else writeProtected(st, b.plants, b.all ? b.plants.length : b.need);
}
function viewBoard() {
  const b = ui.board, k = BOARD[b.type];
  const box = el("div", {}, btn(L("← Loại khác", "← Other kinds"), () => { ui.board = null; render(); }, "sm"), el("h3", { class: "obw-h3" }, gameIcon(k.icon), P(k.name)), el("p", { class: "obw-lead" }, P(k.short)));
  if (b.type === "mold") {
    const set = (cells) => { b.cells = cells; render(); };
    const grid = (f) => { const out = []; for (let c = 0; c < 9; c++) for (let r = 0; r < 5; r++) if (f(c, r)) out.push([c, r]); return out; };
    box.append(miniLawn({ on: (c, r) => b.cells.some((x) => x[0] === c && x[1] === r), set: (c, r, on) => { b.cells = b.cells.filter((x) => x[0] !== c || x[1] !== r).concat(on ? [[c, r]] : []); refreshPreview(); refreshParts(); } }),
      el("div", { class: "obw-quick" }, L("Hình sẵn: ", "Patterns: "),
        btn(L("3 cột giữa", "3 middle columns"), () => set(grid((c) => c >= 3 && c <= 5)), "sm"), btn(L("Bàn cờ", "Checkerboard"), () => set(grid((c, r) => (c + r) % 2 === 0)), "sm"),
        btn(L("Hàng xen kẽ", "Every other row"), () => set(grid((c, r) => r % 2 === 1)), "sm"), btn(L("Nửa phải", "Right half"), () => set(grid((c) => c >= 5)), "sm"), btn(L("Xoá hết", "Clear"), () => set([]), "sm danger")),
      el("div", { class: "obw-dim obw-dyn" }, L(`${b.cells.length} ô bị cấm, còn ${45 - b.cells.length} ô trồng được. Kéo chuột để tô nhanh.`, `${b.cells.length} cells blocked, ${45 - b.cells.length} free. Drag to paint.`)));
  } else {
    const plants = catalog().plants || [];
    const at = (c, r) => b.plants.find((p) => p.col === c && p.row === r);
    const q = low(ui.search);
    const inp = el("input", { type: "search", class: "obw-search", placeholder: L("Tìm cây...", "Search plants..."), value: ui.search });
    const tiles = () => el("div", { class: "obw-tiles low" }, plants.filter((p) => !low(inp.value) || low(`${p.name} ${p.id}`).includes(low(inp.value))).slice(0, 60).map((p) => el("button", { type: "button", class: `obw-tile ${low(b.plant) === low(p.id) ? "on" : ""}`, "data-p": p.id, title: p.id, onclick: () => { b.plant = p.id; ui.search = inp.value; render(); } }, plantPic(p.id), el("span", {}, p.name || p.id))));
    inp.addEventListener("input", () => { inp.closest(".obw-main").querySelector(".obw-tiles").replaceWith(tiles()); });
    void q;
    box.append(el("div", { class: "obw-sub" }, el("b", {}, L("1. Chọn cây", "1. Pick a plant"))), inp, tiles(),
      el("div", { class: "obw-sub" }, el("b", {}, L("2. Bấm lên sân để đặt", "2. Press the lawn to place it")), " ", L("bấm lần nữa để bỏ", "press again to remove")),
      miniLawn({ on: (c, r) => Boolean(at(c, r)), one: true, full: (c, r) => (at(c, r) ? plantPic(at(c, r).id) : null), set: (c, r, on) => { b.plants = b.plants.filter((p) => p.col !== c || p.row !== r); if (on) b.plants.push({ col: c, row: r, id: b.plant, level: null }); render(); } }),
      el("label", { class: "obw-chk1" }, el("input", { type: "checkbox", checked: b.all, onchange: (e) => { b.all = e.target.checked; if (!b.all) b.need = Math.max(1, Math.min(b.need, b.plants.length)); render(); } }), L(`Phải giữ được cả ${b.plants.length} cây`, `All ${b.plants.length} plants have to survive`)),
      b.all ? "" : el("div", { class: "obw-numrow" }, el("span", {}, L("Giữ được ít nhất", "At least")), numberBox(Math.min(b.need, Math.max(1, b.plants.length)), { min: 1, max: Math.max(1, b.plants.length) }, (v, full) => { b.need = v; if (full) render(); }, "need"), el("span", {}, L("cây", "plants"))));
  }
  const empty = b.type === "mold" ? !b.cells.length : !b.plants.length;
  const had = b.type === "mold" ? moldCells((state().lawn || {}).mold).length > 0 : ((state().challenges || {}).protectPlants || []).length > 0;
  box.append(el("div", { class: "obw-foot obw-dyn" }, empty && !had ? el("span", { class: "obw-dim" }, L("Bấm vài ô trên sân trước đã", "Press some cells first")) : null, btn(empty && had ? L("Bỏ mục tiêu này", "Remove this objective") : L("Gắn vào màn", "Add to level"), () => {
    change((st) => writeBoard(st, b), P(k.name));
    ui.board = null;
    ui.tab = "now";
    say(empty ? L("Đã bỏ.", "Removed.") : L("Đã gắn vào màn, sẵn sàng chơi.", "Added and ready to play."));
    render();
  }, "go big", { "data-id": "board-ok", disabled: empty && !had })));
  return box;
}

// ------------------------------------------------------------------ measuring run
const boardClass = () => window.PvZ2Apk && window.PvZ2Apk.Board;
async function runMeasure() {
  if (ui.measuring) return;
  const key = levelKey(state());
  const job = { pct: 0, stop: false };
  ui.measuring = job;
  render();
  let r = null;
  try {
    r = await measureLevel({ Board: boardClass(), catalog: catalog(), state: state(), stop: () => job.stop || !ui.open, onProgress: (pct, at, all) => {
      const bar = root.querySelector(".obw-bar i"), txt = root.querySelector(".obw-bar-t");
      if (bar) bar.style.width = `${Math.round(pct * 100)}%`;
      if (txt) txt.textContent = L(`Đang chạy đợt ${at}/${all}`, `Playing wave ${at}/${all}`);
    } });
  } catch (e) {
    r = { ok: false, reason: "error", text: String((e && e.message) || e) };
  }
  ui.measuring = null;
  if (r.ok) ui.measure = { key, r };
  else if (r.reason !== "stopped") say(r.reason === "mode" ? L("Kiểu màn này (Zomboss, bình, ghép cây, I Zombie) không đo được.", "This kind of level (Zomboss, vases, match-3, I Zombie) can't be measured.") : L("Đo không xong. Kiểm tra lại các đợt zombie.", "The run didn't finish. Check the waves."), "warn");
  render();
}
function measureBox(small) {
  if (!canMeasure(state(), boardClass())) return null;
  if (ui.measuring) {
    return el("div", { class: "obw-measure" }, el("div", { class: "obw-bar" }, el("i", {})), el("div", { class: "obw-bar-t" }, L("Đang chuẩn bị...", "Getting ready...")), btn(L("Dừng", "Stop"), () => { ui.measuring.stop = true; }, "sm"));
  }
  const m = measured(state());
  if (!m) {
    return el("div", { class: "obw-measure" }, el("span", {}, small ? L("Muốn biết con số nào vừa sức? Cho xưởng chạy nhanh cả màn một lượt, chỉ mất vài giây.", "Which number is fair? Let the workshop play the level at high speed, it takes a few seconds.") : L("Cho xưởng chạy nhanh cả màn một lượt để đếm thật: bao nhiêu zombie, bao nhiêu điểm, dài bao lâu.", "Let the workshop play the level at high speed and count for real: zombies, points, length.")), btn([gameIcon("measure"), L("Đo thử màn", "Measure the level")], runMeasure, "go", { "data-id": "measure" }));
  }
  if (small) return null;
  return el("div", { class: "obw-measure done" },
    el("div", { class: "obw-facts" }, fact(L("Zombie bị hạ", "Zombies defeated"), m.total), fact(m.tile > 1 ? L("Điểm, chưa tính ô nhân", "Points without tiles") : L("Điểm tối đa", "Most points"), m.score.toLocaleString("en-US")), m.tile > 1 ? fact(L(`Nếu đều hạ trên ô x${m.tile}`, `All on x${m.tile} tiles`), (m.score * m.tile).toLocaleString("en-US")) : null, fact(L("Dài, nếu hạ rất nhanh", "Length with fast kills"), clock(m.secs)), fact(L("Đông nhất cùng lúc", "Most at once"), m.maxAlive)),
    el("div", { class: "obw-dim" }, m.full ? L("Đo bằng phần xem thử của editor, mỗi con sống 4 giây. Màn có zombie ngẫu nhiên thì mỗi lần đo một khác.", "Measured with the editor's own preview, each zombie lives 4 seconds. Random waves differ from run to run.") : L("Chưa chạy hết màn, các số này mới là một phần.", "The run stopped before the end, these numbers are partial."), " ", btn(L("Đo lại", "Measure again"), () => { ui.measure = null; runMeasure(); }, "sm")));
}

// ------------------------------------------------------------------ tab: my recipes
function viewMine() {
  const list = loadMine();
  const nm = names();
  const file = el("input", { type: "file", accept: ".json,application/json", style: "display:none", onchange: async (e) => {
    const f = e.target.files && e.target.files[0];
    if (!f) return;
    const r = f.size > 2e6 ? null : importMine(await f.text());
    say(r ? L(`Đã nhập ${r.added} mẫu${r.skipped ? `, bỏ qua ${r.skipped} mẫu lỗi` : ""}.`, `Imported ${r.added}${r.skipped ? `, skipped ${r.skipped} broken` : ""}.`) : L("File này không phải file mẫu của xưởng.", "This isn't a recipe file from the workshop."), r ? "ok" : "bad");
    render();
  } });
  return el("div", {},
    el("p", { class: "obw-lead" }, L("Mẫu của bạn, lưu trong trình duyệt này. Dùng lại được ở mọi màn, gửi cho người khác bằng file.", "Your recipes, kept in this browser. Use them in any level, share them as a file.")),
    el("div", { class: "obw-actions" }, btn(L("Xuất ra file", "Export"), () => download("muc-tieu-cua-toi.json", exportMine(list)), "", { disabled: !list.length }), btn(L("Nhập từ file", "Import"), () => file.click()), file),
    list.length ? list.map((r, i) => el("div", { class: "obw-row" }, el("span", { class: "obw-ico" }, gameIcon(KIND[r.drafts[0].kind].icon)), el("div", { class: "obw-row-m" }, el("div", { class: "obw-row-t" }, r.name), r.drafts.map((d) => el("div", { class: "obw-dim" }, describe(cleanDraft(d), nm)))),
      el("div", { class: "obw-row-b" },
        btn(L("Gắn vào màn", "Add to level"), () => {
          change((st) => { for (const d of r.drafts) addObjective(st, cleanDraft(d)); }, L(`Đã gắn ${r.name}`, `Added ${r.name}`));
          ui.tab = "now";
          say(L(`Đã gắn "${r.name}". Kho chỉ giữ mục tiêu, nên nếu màn thiếu zombie xưởng sẽ nhắc bên dưới.`, `"${r.name}" added. Recipes hold objectives only, so missing zombies are listed below.`));
          render();
        }, "sm go"),
        btn(L("Xoá", "Delete"), () => { const l = loadMine(); l.splice(i, 1); saveMine(l); render(); }, "sm danger"))))
      : el("div", { class: "obw-empty" }, L("Kho đang trống. Ở tab \"Màn này\", bấm \"Cất vào kho\" cạnh một mục tiêu.", "Nothing here yet. In \"This level\", press \"Keep it\" next to an objective.")));
}
function download(name, text) {
  const a = el("a", { href: URL.createObjectURL(new Blob([text], { type: "application/json" })), download: name });
  document.body.append(a);
  a.click();
  a.remove();
}

// ------------------------------------------------------------------ tab: guide
function viewHelp() {
  return el("div", { class: "obw-help" },
    el("div", { class: "obw-actions" }, btn([gameIcon("tour"), L("Dẫn tôi đi một vòng", "Show me around")], runTour, "go")),
    GUIDE.map((g) => el("section", {}, el("h3", { class: "obw-h3" }, P(g.title)), g.steps ? el("ol", {}, g.steps.map((s) => el("li", {}, P(s)))) : el("ul", {}, g.points.map((s) => el("li", {}, P(s)))))),
    el("section", {}, el("h3", { class: "obw-h3" }, L(`${OFFERED.filter((k) => k.type !== "note").length} loại mục tiêu đếm được`, `The ${OFFERED.filter((k) => k.type !== "note").length} kinds that count`)),
      el("table", { class: "obw-table" }, OFFERED.map((k) => el("tr", {}, el("td", {}, gameIcon(k.icon)), el("td", {}, el("b", {}, P(k.name)), k.exp ? el("span", { class: "obw-exp" }, L("thử nghiệm", "experimental")) : null, el("div", { class: "obw-dim" }, P(k.short))), el("td", {}, k.textField ? L("tự viết lời", "own text") : L("lời của game", "game's text")), el("td", { class: "obw-code" }, k.cls))))));
}

const VIEWS = { rules: () => rulesView(), custom: () => customView(), make: () => makerView(), tune: () => tuneView(), now: viewNow, recipes: viewRecipes, new: viewNew, check: viewCheck, mine: viewMine, help: viewHelp };

// ------------------------------------------------------------------ tour
function runTour() {
  startTour({ root, ui, L, render, setTab, reset: () => { ui.draft = null; ui.editing = null; ui.recipe = null; ui.note = null; } });
}

// ------------------------------------------------------------------ open / close
export function open(tab) {
  if (!root || !state()) return;
  installOnSim();
  refreshIndex();
  ui.open = true;
  ui.tab = tab || "now";
  if (ui.tab === "rules") resetRules();
  if (ui.tab === "custom") resetCustom();
  ui.recipe = null;
  ui.twists = [];
  ui.board = null;
  ui.pick = null;
  resetTune();
  ui.borrow = false;
  ui.note = null;
  root.classList.remove("hidden");
  render();
  clearInterval(drawTimer);
  // the card's pictures arrive one by one: draw again while the window is open
  drawTimer = setInterval(() => { if (ui.open) redrawOnly(); }, 700);
  let seen = "1";
  try { seen = window.localStorage.getItem("solstice_objective_tour") || ""; } catch (_) { seen = "1"; }
  if (!seen && !tab) {
    ui.note = { kind: "ok", text: L("Lần đầu vào xưởng? Đi một vòng chừng một phút, làm thật luôn trên màn này.", "First time here? Take a one-minute tour, on this very level."), actions: [{ label: L("Dẫn tôi đi", "Show me"), run: runTour }] };
    try { window.localStorage.setItem("solstice_objective_tour", "1"); } catch (_) { /* private mode */ }
    render();
  }
}
function redrawOnly() {
  const canvas = root.querySelector(".obw-card canvas");
  if (!canvas) return;
  const p = previewState();
  if (drawCard(canvas, p.challenges, p)) {
    canvas.style.display = "";
    const alt = root.querySelector(".obw-card-alt");
    if (alt) alt.style.display = "none";
  }
}
export function close() {
  ui.open = false;
  clearInterval(drawTimer);
  if (root) root.classList.add("hidden");
}
function installOnSim() {
  const B = window.PvZ2Apk && window.PvZ2Apk.Board;
  if (B) installCustomObjectives(B);
}

function addEntryPoints() {
  const fresh = document.getElementById("btnNewLevel");
  if (fresh && !document.getElementById("btnLevelMaker")) {
    const b = el("button", { id: "btnLevelMaker", class: "mbtn", type: "button", onclick: () => { resetMaker(); open("make"); } });
    const label = () => { b.replaceChildren(gameIcon("build"), L("Dựng màn", "Build a level")); b.title = L("Dựng một màn chơi được trong 3 bước: thế giới, độ khó, mục tiêu", "A playable level in 3 steps: world, difficulty, objective"); };
    label();
    fresh.after(b);
    window.addEventListener("solstice-lang-changed", label);
  }
  const goals = document.getElementById("inpBeatTitle");
  const table = goals && goals.closest("table");
  if (table && !document.querySelector(".obw-banner")) {
    const ban = el("div", { class: "obw-banner" });
    const fill = () => ban.replaceChildren(el("span", {}, L("Dễ hơn: chọn mục tiêu bằng hình, có mẫu bấm một lần là xong.", "Easier: pick objectives by picture, or take a ready-made one.")), btn(L("Mở Xưởng mục tiêu", "Open the workshop"), () => open(), "go sm"));
    fill();
    table.before(ban);
    window.addEventListener("solstice-lang-changed", fill);
  }
}

export function mount(hooks) {
  h = Object.assign({ beforeChange() {}, afterChange() {}, setMode() {}, openSettings() {}, setStatus() {} }, hooks);
  installOnSim();
  const kit = { el, btn, state, catalog, render, change, say, names, repair, zombiePic, plantPic, idx: () => idx, ctxFor: (st) => recipeCtx(st), zGroup: (id) => { const m = h.getModZombieEntry && h.getModZombieEntry(id); return m ? m.group : ""; }, gName: (id) => { const g = idx && idx.grids.get(low(id)); return g && g.custom ? `${gLabel(g.baseId) || g.name} (${g.id})` : gLabel(id) || (g && g.name) || id; }, zName: (id) => { const z = idx && idx.zombies.get(low(id)); return z && z.custom ? `${zLabel(z.baseId) || z.name} (${z.id})` : zLabel(id) || names().zombie(id); }, goTab: setTab, play: () => { close(); h.setMode("play"); }, keepReachable, zombiePicker, gridPicker, gridPic, miniLawn, numberBox, refreshParts,
    goBorrow: () => { setTab("recipes"); ui.borrow = true; render(); },
    picking: (key) => ui.pick === key,
    togglePick: (key) => { ui.pick = ui.pick === key ? null : key; ui.search = ""; ui.group = ""; ui.inLevel = false; ui.more = 0; render(); } };
  setupLawn({ ...kit, getSim: () => h.getSim(), defaultMower: (id) => (h.defaultMower ? h.defaultMower(id) : null), openSettings: (id) => { close(); h.openSettings(id); }, streetZombies });
  setupMaker(kit);
  setupTune(kit);
  setupRules(kit);
  setupCustom(kit);
  setupBorrow({ ...kit, describe, isOpen: () => ui.open, keep: keepDrafts,
    addDrafts: (drafts, from) => {
      change((st) => { for (const d of drafts) addObjective(st, clone(d)); }, L("Đã mượn mục tiêu của mod", "Objective borrowed"));
      setTab("now");
      say(L(`Đã gắn mục tiêu mượn từ màn ${from}. Có dòng đỏ bên dưới thì bấm nút sửa cạnh nó, bấm ↶ để bỏ.`, `Objective of ${from} added. If something below is red, press the button next to it. ↶ takes it back.`));
      render();
    },
    editDraft: (d) => { ui.draft = clone(d); ui.editing = null; ui.tab = "new"; ui.note = null; ui.step = needsTarget(KIND[d.kind]) || !KIND[d.kind].flag ? 2 : 3; render(); } });
  root = el("div", { class: "obw hidden", id: "objectiveWorkshop" });
  document.body.append(root);
  root.addEventListener("mousedown", (e) => { if (e.target === root) close(); });
  // keys typed here stay here; Ctrl+Z / Ctrl+Y outside a text box go on to the editor
  document.addEventListener("keydown", (e) => {
    if (!ui.open) return;
    if (e.key === "Escape") {
      e.preventDefault();
      e.stopImmediatePropagation();
      if (!document.querySelector(".obw-tour")) close();
      return;
    }
    const typing = e.target && /^(INPUT|TEXTAREA|SELECT)$/.test(e.target.tagName || "");
    if ((e.ctrlKey || e.metaKey) && !typing && /^[zy]$/i.test(e.key)) setTimeout(() => { refreshIndex(); ui.note = null; render(); }, 0);
    else if (!e.ctrlKey && !e.metaKey && !e.altKey) e.stopPropagation();
  }, true);
  window.addEventListener("solstice-lang-changed", () => { if (ui.open) render(); });
  addEntryPoints();
  return { open, close, isOpen: () => ui.open };
}

window.SolsticeObjectiveWorkshop = { mount };
export { ui, lang, ensureScoring, addZombiesToWaves };
