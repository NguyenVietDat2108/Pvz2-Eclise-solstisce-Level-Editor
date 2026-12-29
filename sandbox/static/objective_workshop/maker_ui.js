/* Objective workshop: the "Build a level" pages and the "is it ready for the game" box.
 * index.js hands over its helpers once (setup), so this file holds no copy of the editor's state. */
import { L, P } from "./lang.js";
import { KIND } from "./kinds.js";
import { addObjective, clone, low } from "./level.js";
import { describe } from "./doctor.js";

import { cardOf, linesOf } from "./ideas.mjs";
import { CHALLENGES, challengeOf, factsOfModel, playable, readChallenge } from "./challenges.mjs";
import { latestOnly, projectDraft, summarize } from "./maker_draft.mjs";
import { castOf, design } from "./designer.mjs";
import { makeContext } from "./threat.mjs";
import { analyze, tierOf } from "./difficulty.mjs";
import { gameIcon } from "../game_icons.mjs";
import { LENGTHS, LEVELS, STYLES, addParts, fileNameFor, missingParts, post, replaceState, stageOf, worldsFor, zombiesOf } from "./maker.js";

let k = null; // helpers of index.js
let m = null; // what the user has chosen so far
let busy = false;
const reviewGate = latestOnly();
export const setup = (kit) => { k = kit; };
export const maker = () => m;

const zGroup = (id) => k.zGroup(id);
const worlds = () => worldsFor(k.catalog(), k.idx(), zGroup);
const byId = (list, id) => list.find((x) => x.id === id) || list[1];
const any = (a) => a[Math.floor(Math.random() * a.length)];
const STEPS = [["Chọn thế giới", "Pick a world"], ["Zombie và độ khó", "Zombies and difficulty"], ["Mục tiêu, rồi tạo", "Objective, then build"]];
// difficulty asked for, as a percentile of the campaign (difficulty.mjs); levelOf: the sun / Last Stand table it uses
const TARGETS = [[22, ["Dễ", "Easy"]], [48, ["Vừa", "Medium"]], [72, ["Khó", "Hard"]], [92, ["Rất khó", "Very hard"]]];
const levelOf = (p) => (p < 35 ? "easy" : p < 60 ? "mid" : p < 85 ? "hard" : "insane");

export function resetMaker() {
  reviewGate.invalidate();
  m = { step: 0, world: null, night: false, length: "mid", percentile: 48, theme: "", debut:-1, supportLimit:-1, themeShare:"balanced", supports:[], exclude: [], seed: 1 + Math.floor(Math.random() * 1e6), design: null, error: "", edits: {}, wave: 0, source: null, draft: null, review: null, reviewError: "", ideaRoll: 0, challenge: "", plan: [], style: "normal", bank: "chooser", preset: [], belt: [], mowers: true, sunFalls: true, lawn: true, events: true, goal: -1, ideas: [], name: "", named: false };
  context();
}

// ------------------------------------------------------------------ the difficulty generator (designer.mjs)
let elm = null, elmAsked = false, ctx = null, ctxCatalog = null;
/** the threat tables; null while the codenames file is on its way */
function context() {
  if (!elm) {
    if (!elmAsked) {
      elmAsked = true;
      fetch("/elm_codenames.json").then((r) => { if (!r.ok) throw Error(String(r.status)); return r.json(); }).catch(() => ({})).then((j) => {
        elm = j;
        if (m && m.world && !m.design) redesign();
        k.render();
      }).catch((e) => { elmAsked = false; if (m) m.error = String((e && e.message) || e); });
    }
    return null;
  }
  const catalog = k.catalog();
  if (ctxCatalog !== catalog) {
    ctx = makeContext({ catalog, elm });
    ctxCatalog = catalog;
  }
  return ctx;
}
const poolOf = (world) => zombiesOf(world, k.idx(), zGroup).map((z) => z.id);
/** a new level for the choices on screen; same choices and seed give the same level */
function redesign() {
  reviewGate.invalidate();
  m.source = m.review = m.draft = null;
  m.design = null;
  m.error = "";
  m.plan = [];
  m.ideas = [];
  m.goal = -1;
  const c = context();
  if (!c || !m.world) return;
  try {
    const cast = castOf(c, m.world.g, poolOf(m.world), m.exclude);
    if (m.challenge && !playable(challengeOf(m.challenge), cast, terms())) m.challenge = "";
    m.design = designWith(m.challenge);
    applyEdits();
  } catch (e) {
    m.error = String((e && e.message) || e);
  }
}
/** the level for the choices on screen, its waves shaped by a challenge ("" = none) */
function designWith(challenge) {
  const o = options(), len = byId(LENGTHS, m.length);
  return design(context(), { challenge, group: m.world.g, pool: poolOf(m.world), stage: o.stage, mower: o.mower, mowers: o.mowers, sunFalls: o.sunFalls, sun: o.sun, name: o.name, waves: len.waves, flag: len.flag, percentile: m.percentile, theme: m.theme || null, debut:m.debut, supportLimit:m.supportLimit<0?undefined:m.supportLimit, themeShare:m.themeShare, supports:m.supports, exclude: m.exclude, events: m.events, lawn: m.lawn, mode: m.style, belt: m.belt, preset: o.preset, seed: m.seed }, k.catalog());
}
function choose(w) {
  if (m.world?.g !== w.g) { m.edits = {}; m.wave = 0; }
  m.world = w;
  m.night = Boolean(w.dark);
  m.theme = "";m.debut=-1;m.supports=[];
  m.exclude = [];
  if (!m.named) m.name = `${P(w.name)} 1`;
  redesign();
}
/** a flat description of the level for maker.js */
function options() {
  const w = m.world, lv = byId(LEVELS, levelOf(m.percentile)), len = byId(LENGTHS, m.length);
  const wantStage = m.night ? w.night || w.stage : w.dark ? w.day || w.stage : w.stage;
  const cat = k.catalog();
  const hasStages = Array.isArray(cat.stages) ? cat.stages.length : cat.stages && Object.keys(cat.stages).length;
  const stage = !hasStages || stageOf(cat, wantStage) ? wantStage : w.stage;
  return { name: m.name.trim() || P(w.name), stage, mower: w.mower, mowers: m.mowers, sunFalls: m.sunFalls, sun: lv.sun, food: lv.food, level: lv.id, style: m.style, belt: m.belt, flag: len.flag, planks: w.planks, grave: w.grave, graves: 0, preset: m.style !== "conveyor" && m.bank === "preset" ? m.preset : null };
}
function applyEdits() {
  reviewGate.invalidate();
  m.source = m.review = null;
  m.ideas = [];
  m.goal = -1;
  m.reviewError = "";
  m.draft = draftOf(m.design);
  m.plan = m.draft.plan;
  m.wave = Math.min(m.wave, m.plan.length - 1);
}
const terms = () => ({ mode: m.style, theme: m.theme, waves: byId(LENGTHS, m.length).waves, flag: byId(LENGTHS, m.length).flag });
function draftOf(made) {
  const allowed = new Set(poolOf(m.world).filter((id) => !m.exclude.includes(id)));
  return projectDraft(context(), made, m.edits, allowed);
}
/** a challenge read from the waves as they are now, hand edits included; null when it no longer bites */
const readWith = (id, draft) => readChallenge(challengeOf(id), factsOfModel(context(), draft.report.model, { hard: m.percentile / 100, noSun: m.style !== "normal" }), k.zName);
const readNow = () => (m.challenge && m.draft ? readWith(m.challenge, m.draft) : null);
/** up to three challenges, each with a level of its own; the chosen one stays first */
function roll() {
  const cast = castOf(context(), m.world.g, poolOf(m.world), m.exclude);
  const ids = CHALLENGES.filter((ch) => ch.id !== m.challenge && playable(ch, cast, terms())).map((ch) => ch.id);
  const from = ids.length ? (m.seed + m.ideaRoll * 2) % ids.length : 0;
  m.ideas = [];
  for (const id of [m.challenge, ...ids.slice(from), ...ids.slice(0, from)].filter(Boolean)) {
    if (m.ideas.length >= 3) break;
    try {
      const made = id === m.challenge ? m.design : designWith(id), draft = id === m.challenge ? m.draft : draftOf(made), hit = readWith(id, draft);
      // some worlds have no walkers tough enough for a hard level with this few bodies
      if (hit && (id === m.challenge || Math.abs(made.percentile - m.percentile) <= 12)) m.ideas.push({ ...cardOf(hit), design: made, draft });
    } catch (_) { /* this challenge has no level with these choices */ }
  }
  m.goal = m.ideas.findIndex((it) => it.id === m.challenge);
}
/** the picked card brings its own waves */
function take(i) {
  const it = m.ideas[i];
  m.challenge = it ? it.id : "";
  m.design = it ? it.design : designWith("");
  m.draft = it ? it.draft : draftOf(m.design);
  m.plan = m.draft.plan;
  m.wave = Math.min(m.wave, m.plan.length - 1);
  m.source = m.review = null;
  m.goal = i;
}
function otherIdeas() { m.ideaRoll++; roll(); review(); k.render(); }

/** Import the real generated file, apply the selected goal to a private copy, then compile
 * that exact editor state. Late server responses must not publish an obsolete preview. */
function review() {
  const design = m.draft, session = m;
  if (!design) return;
  m.review = null;
  m.reviewError = "";
  if (!m.ideas.length) roll();
  const source = m.source;
  return reviewGate.run(async () => {
    const imported = source || (await post("/api/levels/import_raw", { levelJson: design.level })).state;
    if (m !== session || m.draft !== design || m.step !== 2) return null;
    m.source = imported;
    const idea = m.ideas[m.goal];
    const st = clone(imported);
    if (idea) for (const d of clone(idea.drafts)) addObjective(st, d);
    const result = await post("/api/levels/compile", { state: st });
    if (result.validation?.errors?.length) throw Error(result.validation.errors.join("; "));
    const report = analyze(context(), result.levelJson);
    const plan = summarize(report);
    if (!plan.some((w) => w.count > 0)) throw Error(L("Màn chưa có zombie. Hãy thêm ít nhất một con.", "Empty level: add at least one zombie."));
    if (plan.some((w) => w.zombies.some((z) => session.exclude.includes(z.id)))) throw Error(L("Mục tiêu này thêm zombie bạn đã loại. Hãy chọn mục tiêu khác.", "This goal adds an excluded zombie. Choose a different goal."));
    return { state: st, plan, report, warnings: result.validation?.warnings || [] };
  }, (r) => { if (r) { m.review = r; k.render(); } }, (e) => { m.reviewError = String(e.message || e); k.render(); });
}

/** everything at once: world, zombies, waves and an objective */
export function surprise() {
  resetMaker();
  const all = worlds();
  if (!all.length) return;
  m.percentile = any([22, 48, 48, 72]);
  m.length = any(["short", "mid", "mid", "long"]);
  choose(any(all));
  if (!m.design) { m.step = 1; return; }
  const cast = castOf(context(), m.world.g, poolOf(m.world));
  const fits = CHALLENGES.filter((ch) => playable(ch, cast, terms()));
  if (fits.length) { m.challenge = any(fits).id; redesign(); }
  m.step = 2;
  review();
}

// ------------------------------------------------------------------ building it
export async function build() {
  if (busy) return;
  busy = true;
  k.render();
  const snapshot = m.review;
  try {
    if (!snapshot) throw Error(m.reviewError || L("Chưa kiểm tra xong", "Review is not ready"));
    const o = options();
    const st = clone(snapshot.state);
    st.meta.name = st.meta.description = o.name;
    const box = document.getElementById("saveFilename");
    let taken = [];
    try {
      const list = await (await fetch("/api/levels/list")).json();
      taken = (list.workspace || []).map((x) => String((x && (x.path || x.name || x.filename)) || x).split("/").pop());
    } catch (_) { /* the name is only a suggestion */ }
    if (m.review !== snapshot || m.step !== 2) return;
    const file = fileNameFor(o.name, taken);
    k.change((cur) => replaceState(cur, st), L(`Đã dựng màn ${o.name}`, `Level built: ${o.name}`));
    if (box) box.value = file;
    busy = false;
    resetMaker();
    k.goTab("now");
    k.say(L(`Màn "${o.name}" đã dựng xong. Ưng thì bấm Lưu trên thanh nút, file sẽ tên ${file}. Muốn lấy lại màn cũ thì bấm ↶.`, `"${o.name}" is built. Press Save in the toolbar to keep it as ${file}, or ↶ to get the old level back.`), "ok", [{ label: L("Chơi thử", "Play it"), run: k.play }]);
  } catch (e) {
    busy = false;
    k.say(L(`Chưa dựng được: ${(e && e.message) || e}. Màn đang mở không bị đụng tới.`, `Could not build it: ${(e && e.message) || e}. The open level was not touched.`), "warn");
  } finally { busy = false; k.render(); }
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
  if (!gaps.length) return el("div", { class: "obw-ready ok" }, gameIcon("done"), " ", L("Đủ phần để game chạy: sân, thanh cây, phần mở đầu, luật thắng, luật thua.", "All parts the game needs are there: stage, seed bank, opening, winning and losing rules."));
  const auto = gaps.filter((g) => !g.byHand);
  return el("div", { class: "obw-ready", "data-id": "ready" },
    el("b", {}, L(`Màn còn thiếu ${gaps.length} phần để chạy trong game`, `${gaps.length} ${gaps.length === 1 ? "part is" : "parts are"} missing before the game can run this level`)),
    el("ul", {}, gaps.map((g) => el("li", {}, el("b", {}, g.title), ". ", g.why))),
    el("div", { class: "obw-fixes" },
      auto.length ? btn(busy ? L("Đang thêm...", "Adding...") : L("Thêm giúp tôi", "Add them for me"), complete, "go", { "data-id": "complete", disabled: busy }) : null,
      gaps.some((g) => g.id === "waves") ? btn([gameIcon("build"), L("Dựng cả màn", "Build a whole level")], () => { k.goTab("make"); k.render(); }) : null));
}

// ------------------------------------------------------------------ pages
export function makerView() {
  const { el, btn } = k;
  if (!m) resetMaker();
  const all = worlds();
  if (!all.length) return el("p", { class: "obw-lead" }, L("Danh sách zombie chưa tải xong. Đợi vài giây rồi mở lại tab này.", "The zombie list is still loading. Wait a few seconds and open this tab again."));
  if (m.step > 0 && !m.world) m.step = 0;
  const go = (i) => { reviewGate.invalidate(); m.step = i; if (i === 2 && m.draft) review(); k.render(); };
  const box = el("div", { class: "obw-make" });
  box.append(el("div", { class: "obw-steps" }, STEPS.map((s, i) => el("button", { type: "button", class: `obw-step ${m.step === i ? "on" : ""} ${i < m.step ? "done" : ""}`, disabled: busy || (i > 0 && !m.world) || (i === 2 && (!m.draft || !bankReady())), "data-mstep": i, onclick: () => go(i) }, el("b", {}, i + 1), P(s)))));
  box.append([worldPage, zombiePage, goalPage][m.step](all));
  box.append(el("div", { class: "obw-foot" },
    m.step > 0 ? btn(L("← Quay lại", "← Back"), () => go(m.step - 1)) : null,
    m.step === 1 ? btn(L("Tiếp theo →", "Next →"), () => go(2), "go big", { "data-id": "m-next", disabled: !m.plan.length || !bankReady() }) : null,
    m.step === 2 ? btn(busy ? L("Đang dựng...", "Building...") : [gameIcon("build"), L("Tạo màn này", "Build this level")], build, "go big", { "data-id": "m-build", disabled: busy || !m.review }) : null));
  return box;
}
function worldPage(all) {
  const { el, btn } = k;
  return el("div", {},
    el("div", { class: "obw-dice" }, el("span", {}, el("b", {}, L("Không muốn nghĩ?", "Don't want to think?")), " ", L("Để xưởng chọn hết, bạn chỉ xem lại rồi bấm tạo.", "Let the workshop choose everything, then look it over and build.")), btn([gameIcon("ideas"), L("Làm hộ tôi cả màn", "Make me a level")], () => { surprise(); k.render(); }, "go", { "data-id": "m-surprise" })),
    el("p", { class: "obw-lead" }, L("Màn diễn ra ở đâu? Zombie, xe cắt cỏ và bia mộ đi theo thế giới đó, sang bước sau vẫn đổi được.", "Where does it happen? Zombies, mowers and gravestones follow the world, and you can change them next.")),
    el("div", { class: "obw-worlds" }, all.map((w) => {
      const zs = zombiesOf(w, k.idx(), zGroup);
      const show = [zs[0], zs.find((z) => /armor2/.test(low(z.id))), zs.find((z) => !/armor|imp|gargantuar/.test(low(z.id)) && z !== zs[0])].filter(Boolean);
      return el("button", { type: "button", class: `obw-world ${m.world === w ? "on" : ""}`, "data-world": w.stage, onclick: () => { choose(w); m.step = 1; k.render(); } },
        el("b", {}, gameIcon(w.icon), " ", P(w.name)), el("div", { class: "obw-thumbs" }, show.map((z) => k.zombiePic(z.id, "sm"))), el("span", { class: "obw-dim" }, L(`${zs.length} loại zombie`, `${zs.length} zombies`)));
    })));
}
function bankReady() {
  if (m.style === "conveyor") return m.belt.length > 0;
  return m.bank !== "preset" || m.preset.length > 0;
}
function waveEditor(choices) {
  const { el, btn } = k, wi = m.wave, wave = m.plan[wi], info = m.draft.controls[wi];
  const edit = () => (m.edits[wi] ||= {});
  const change = () => { applyEdits(); k.render(); };
  const numBox = (id, count) => el("input", { type: "number", min: 0, max: 99, value: count, "data-walk-count": id,
    onchange: (e) => {
      const raw = e.target.value, n = Number(raw);
      if (raw === "" || !Number.isInteger(n) || n < 0 || n > 99) { e.target.value = count; return; }
      (edit().counts ||= {})[id] = n; change();
    } });
  return el("div", { class: "obw-wave-author" },
    el("label", {}, L("Sửa trực tiếp đợt: ", "Edit wave: "), el("select", { "data-id": "m-wave", onchange: (e) => { m.wave = Number(e.target.value); k.render(); } },
      m.plan.map((w, i) => el("option", { value: i, selected: i === wi }, String(i + 1) + (w.flag ? " ⚑" : ""))))),
    el("p",{}, L("Vai trò thiết kế: ","Intended role: ")+(m.design.plan[wi]?.purpose||m.design.plan[wi]?.role||"—")),
    el("p", {}, L("Số zombie đi bộ (0 để bỏ); giữ số tự chỉnh khi xếp lại. Trong ngoặc là điểm của mỗi con.", "Walking zombies (0 removes); your edits survive a shuffle. In brackets: points for each one.")),
    el("div", { class: "obw-wave-counts" }, choices.map((z) => el("label", {}, `${k.zName(z.id)} (${+z.points.toFixed(1)})`, " ", numBox(z.id, info.counts[z.id] || 0)))),
    info.ranged ? el("label", {}, L("Điểm rơi phục kích: ", "Ambush landing: "), el("select", { "data-id": "m-land", onchange: (e) => {
      const n = Number(e.target.value); if (n < 0) delete edit().column; else edit().column = n; change();
    } }, [-1,0,1,2,3,4,5,6,7,8].map((c) => el("option", { value: c, selected: (m.edits[wi]?.column ?? -1) === c }, c < 0 ? L("Vùng mặc định", "Generated range") : L(`Cột ${c+1}`, `Column ${c+1}`))))) : null,
    el("p", {}, L(`${wave.count} zombie · ${wave.power.toFixed(1)} điểm đe dọa ước tính · ${wave.pf} Plant Food`, `${wave.count} zombies · ${wave.power.toFixed(1)} estimated threat · ${wave.pf} Plant Food`)),
    el("ul", {class:"obw-adds"}, wave.zombies.filter((z) => z.via !== "walk").map((z) => el("li", {}, `${z.count} × ${k.zName(z.id)} · ${z.via}${z.columns.length ? " · C" + (z.columns[0]+1) + (z.columns.length > 1 ? "–C" + (z.columns.at(-1)+1) : "") : ""} · ${z.points.toFixed(1)}`))),
    m.edits[wi] ? btn(L("Khôi phục đợt này", "Reset this wave"), () => { delete m.edits[wi]; change(); }, "sm", {"data-id":"m-wave-reset"}) : null);
}

function specialSchedule() {
  const {el,btn}=k, d=m.design, rows=[];
  const allPressure=m.plan.reduce((n,w)=>n+w.power,0);
  const types=[...new Set(m.plan.flatMap(w=>w.zombies.map(z=>z.id)))];
  const cast=castOf(context(),m.world.g,poolOf(m.world));
  for(const id of types){
    const appearance=m.plan.map((w,i)=>({i,n:w.zombies.filter(z=>z.id===id).reduce((a,z)=>a+z.count,0),p:w.zombies.filter(z=>z.id===id).reduce((a,z)=>a+z.points,0)})).filter(x=>x.n);
    const meta=cast.themes.find(z=>z.id===id);
    const special=meta||d.theme?.id===id||d.supports.some(z=>z.id===id)||m.plan.some(w=>w.zombies.some(z=>z.id===id&&z.via!=="walk"));
    if(!special)continue;
    const point=appearance.reduce((a,z)=>a+z.p,0),peak=appearance.reduce((best,z)=>z.n>=best.n?z:best,appearance[0]);
    rows.push(el("tr",{},el("th",{},k.zName(id),el("small",{},id),el("small",{},d.theme?.id===id?L("Chủ đạo","Signature"):d.supports.some(z=>z.id===id)?L("Phụ trợ","Support"):L("Khác / sự kiện","Other / event"))),el("td",{},appearance[0].i+1),el("td",{},appearance.reduce((a,z)=>a+z.n,0),el("small",{},L(`Đỉnh W${peak.i+1} ×${peak.n}`,`Peak W${peak.i+1} ×${peak.n}`))),el("td",{},point.toFixed(1),el("small",{},(100*point/Math.max(1,allPressure)).toFixed(1)+"%")),el("td",{},appearance.map(z=>btn(`${z.i+1}×${z.n}`,()=>{m.wave=z.i;k.render();},"sm",{"data-spec-wave":z.i})))));
  }
  const cell=(vi,en)=>el("th",{},L(vi,en));
  return el("div",{class:"obw-wave-author"},el("b",{},L("Lịch zombie đặc biệt thực tế","Actual special-zombie schedule")),
    el("p",{},L("Đợt × số con; bấm vào đợt để chỉnh. Bao gồm cả phục kích.","Wave × count; click a wave to edit it. Includes ambushes.")),
    rows.length?el("table",{class:"obw-spec-table"},el("thead",{},el("tr",{},cell("Loại","Type"),cell("Ra mắt","First"),cell("Tổng","Total"),cell("Điểm","Threat"),cell("Các đợt","Waves"))),el("tbody",{},rows)):el("p",{},L("Không có zombie đặc biệt đã chọn xuất hiện.","No selected special zombie appears.")));
}
function chart() {
  const { el } = k;
  const top = Math.max(1, ...m.plan.map((w) => w.power));
  return el("div", { class: "obw-chart", role: "img", "aria-label": L("Độ nguy hiểm từng đợt", "Threat of each wave") }, m.plan.map((w, i) => el("div", { class: `obw-bar1 ${w.flag ? "flag" : ""}`, title: `${L("Đợt", "Wave")} ${i + 1} (${w.power.toFixed(1)}): ${w.zombies.map((z) => `${z.count} ${k.zName(z.id)}`).join(", ")}` },
    el("span", {}, w.flag ? gameIcon("flag") : null), el("i", { style: `height:${Math.max(4, Math.round((w.power / top) * 78))}px` }), el("em", {}, Math.round(w.power)), el("small", {}, `×${w.count}`))));
}
const measured = (report = m.draft?.report) => report ? L(`Đang đặt ${m.percentile}% · Zombie nặng hơn ${report.percentile}% số màn của mod (${report.tier[0]}). Từ 85% trở lên màn được đẩy quá mức của mod.`, `Set to ${m.percentile}% · The zombies are heavier than ${report.percentile}% of the mod's levels (${report.tier[1]}). Past 85% levels are pushed beyond the mod's own.`) : "";
function zombiePage() {
  const { el, btn } = k;
  const w = m.world, c = context();
  if (!c) return el("p", { class: "obw-lead" }, L("Đang tải dữ liệu tính độ khó…", "Loading the difficulty data…"));
  if (!m.design && !m.error) redesign();
  const redo = () => { redesign(); k.render(); };
  const set = (key, v) => () => { m[key] = v; redo(); };
  const row = (label, ...ctl) => el("div", { class: "obw-param" }, el("div", { class: "obw-param-l" }, label), el("div", {}, ctl));
  const check = (key, label) => el("label", { class: "obw-chk1" }, el("input", { type: "checkbox", checked: m[key], "data-mk": key, onchange: (e) => { m[key] = e.target.checked; redo(); } }), label);
  const total = m.plan.reduce((a, x) => a + x.count, 0);
  const plants = k.catalog().plants || [];
  const cast = castOf(c, w.g, poolOf(w));
  const all = cast.all;
  const out = (id) => m.exclude.includes(id);
  const tile = (attr, id, on, onclick, ...kids) => el("button", { type: "button", class: `obw-tile ${on ? "on" : ""}`, [attr]: id, title: id, onclick }, kids);
  // the game gives some variants one name: tell them apart by the rest of the code
  const names = all.map((z) => k.zName(z.id));
  const label = (id) => {
    const name = k.zName(id);
    if (names.filter((n) => n === name).length < 2) return name;
    const extra = id.replace(/^[a-z0-9]+_/, "").replace(/_/g, " ").replace(new RegExp(`^${name.split(" ")[0]}\\b\\s*`, "i"), "");
    return extra ? `${name} (${extra})` : name;
  };
  return el("div", {},
    row(L("Độ khó", "Difficulty"),
      el("div", { class: "obw-quick" }, TARGETS.map(([p, name]) => btn(P(name), set("percentile", p), m.percentile === p ? "on" : "", { "data-pct": p }))),
      el("div", { class: "obw-slider" }, el("input", { type: "range", min: 3, max: 98, value: m.percentile, "data-id": "m-pct", oninput: (e) => { e.target.nextSibling.textContent = `${e.target.value}%`; }, onchange: (e) => set("percentile", Number(e.target.value))() }), el("b", {}, `${m.percentile}%`)),
      el("div", { class: "obw-dim" }, measured())),
    row(L("Thử thách", "Challenge"),
      el("div", { class: "obw-quick" }, btn(L("Không có", "None"), set("challenge", ""), m.challenge ? "" : "on", { "data-challenge": "" }),
        CHALLENGES.filter((ch) => playable(ch, castOf(c, w.g, poolOf(w), m.exclude), terms())).map((ch) => btn(P(ch.title), set("challenge", ch.id), m.challenge === ch.id ? "on" : "", { "data-challenge": ch.id }))),
      el("div", { class: "obw-dim" }, m.challenge ? P((readNow() || { sum: ["Với lựa chọn này thử thách chưa đủ ép người chơi. Đổi độ dài, độ khó hoặc bấm Xếp lại.", "With these choices the challenge does not press the player yet. Change length or difficulty, or shuffle."] }).sum) : L("Chọn thử thách trước, các đợt sẽ được xếp để phục vụ nó.", "Pick the challenge first; the waves are built to serve it."))),
    row(L("Dài bao nhiêu", "Length"), el("div", { class: "obw-quick" }, LENGTHS.map((x) => btn(P(x.name), set("length", x.id), m.length === x.id ? "on" : "", { "data-len": x.id })))),
    row(L("Zombie chủ đạo", "Signature zombie"),
      el("div", { class: "obw-tiles low" },
        tile("data-theme", "", !m.theme, set("theme", ""), gameIcon("ideas"), el("span", {}, L("Tự chọn", "Pick for me")), !m.theme && m.design && m.design.theme ? el("small", { class: "obw-dim" }, k.zName(m.design.theme.id)) : null),
        tile("data-theme","none",m.theme==="none",set("theme","none"),el("span",{},L("Không chủ đạo","No signature"))),
        cast.themes.filter((z) => !out(z.id)).map((z) => tile("data-theme", z.id, m.theme === z.id, set("theme", z.id), k.zombiePic(z.id, "sm"), el("span", {}, label(z.id))))),
      m.theme !== "none" ? el("div",{class:"obw-wave-author"},
        el("label",{},L("Đợt ra mắt: ","Debut wave: "),el("select",{"data-id":"m-debut",onchange:e=>set("debut",Number(e.target.value))()},
          [-1,...Array.from({length:byId(LENGTHS,m.length).waves-3},(_,i)=>i+1)].map(i=>el("option",{value:i,selected:m.debut===i},i<0?L("Tự chọn","Automatic"):String(i+1))))),
        el("div",{class:"obw-quick"},[["accent",L("Điểm nhấn nhẹ","Accent")],["balanced",L("Cân bằng","Balanced")],["featured",L("Trọng tâm","Featured")]].map(([v,name])=>btn(name,set("themeShare",v),m.themeShare===v?"on":"",{"data-theme-share":v}))),
        el("p",{},m.design?.theme?L(`Đã chọn ${m.design.theme.id}; ra mắt đợt ${m.design.themeIntro+1}. Xem lịch xuất hiện thực tế bên dưới.`, `Selected ${m.design.theme.id}; debut wave ${m.design.themeIntro+1}. See actual appearance schedule below.`):null)) : null),
    row(L("Zombie đặc biệt phụ trợ","Supporting special zombies"),
      el("div",{class:"obw-quick"},[-1,0,1,2,3].map(n=>btn(n<0?L("Tự chọn","Auto"):String(n),set("supportLimit",n),m.supportLimit===n?"on":"",{"data-support-limit":n}))),
      el("div",{class:"obw-tiles low"},cast.themes.filter(z=>!out(z.id)&&z.id!==m.theme&&z.family!=="gargantuar").map(z=>tile("data-support",z.id,m.supports.includes(z.id),()=>{m.supports=m.supports.includes(z.id)?m.supports.filter(id=>id!==z.id):[...m.supports,z.id].slice(-3);redo();},k.zombiePic(z.id,"sm"),el("span",{},label(z.id))))),
      el("p",{class:"obw-dim"},L("Ưu tiên biến thể bạn chọn; số slot thực tế còn phụ thuộc độ dài và ngân sách. Mỗi con có đợt ra mắt riêng.","Prioritizes your exact variants; available slots depend on length and budget. Each gets a separate debut."))),
    row(L("Zombie được dùng", "Zombies allowed"),
      el("div", { class: "obw-tiles low" }, all.map((z) => tile("data-mz", z.id, !out(z.id), () => {
        // at least one plain walker has to stay
        if (!out(z.id) && cast.basics.some((b) => b.id === z.id) && cast.basics.filter((b) => !out(b.id)).length === 1) return;
        m.exclude = out(z.id) ? m.exclude.filter((x) => x !== z.id) : [...m.exclude, z.id];
        if (m.theme === z.id) m.theme = "";
        m.supports=m.supports.filter(id=>!m.exclude.includes(id));
        if (out(z.id)) for (const edit of Object.values(m.edits)) if (edit.counts) delete edit.counts[z.id];
        redo();
      }, k.zombiePic(z.id, "sm"), el("span", {}, label(z.id))))),
      el("div", { class: "obw-dim" }, L("Bấm một con để không cho nó ra trong màn.", "Press one to keep it out of the level."))),
    row(L("Các đợt", "Waves"),
      m.error ? el("div", { class: "obw-have warn" }, L(`Chưa sinh được: ${m.error}`, `Could not build the waves: ${m.error}`)) : chart(),
      el("div", { class: "obw-dim" }, L(`${m.plan.length} đợt, ${total} zombie. Dưới mỗi cột: điểm đe dọa của đợt, rồi ×số zombie. Để chuột lên cột để xem có con nào.`, `${m.plan.length} waves, ${total} zombies. Under each bar: the threat points of the wave, then ×the number of zombies. Hover a bar to see who comes.`), " ",
        btn(L("Xếp lại", "Shuffle"), () => { m.seed += 1; redo(); }, "sm", { "data-id": "m-shuffle" })),
      m.draft ? waveEditor(all.filter((z) => !out(z.id))) : null,
      m.draft ? specialSchedule():null,
      m.design && !Object.keys(m.edits).length ? el("ul", { class: "obw-adds" }, m.design.notes.map((n) => el("li", {}, P(n)))) : null),
    row(L("Kiểu chơi", "Play style"), el("div", { class: "obw-quick" }, STYLES.map((x) => btn(P(x.name), () => {
      m.style = x.id;
      if (x.id === "conveyor" && !m.belt.length) m.belt = ["peashooter", "cabbagepult", "snowpea", "repeater", "wallnut", "potatomine", "squash", "cherry_bomb"].filter((id) => plants.some((p) => p.id === id));
      redo();
    }, m.style === x.id ? "on" : "", { "data-style": x.id }))), el("div", { class: "obw-dim" }, P(byId(STYLES, m.style).hint))),
    m.style === "conveyor" ? row(L("Cây trên băng chuyền", "Plants on the belt"), el("div", { class: "obw-dim" }, L(`${m.belt.length} loại cây. Bấm để thêm hoặc bỏ. Cây nổ và cây chắn tự ra ít hơn.`, `${m.belt.length} plants. Press to add or remove. Bombs and walls come less often.`)), el("div", { class: "obw-tiles low" }, plants.map((p) => {
      const on = m.belt.includes(p.id);
      return el("button", { type: "button", class: `obw-tile ${on ? "on" : ""}`, "data-belt": p.id, onclick: () => { m.belt = on ? (m.belt.length > 1 ? m.belt.filter((x) => x !== p.id) : m.belt) : [...m.belt, p.id]; redo(); } }, k.plantPic(p.id), el("span", {}, p.name || p.id));
    }))) : row(L("Cây của người chơi", "Player's plants"),
      el("div", { class: "obw-quick" }, btn(L("Người chơi tự chọn", "The player chooses"), () => { m.bank = "chooser"; redo(); }, m.bank === "chooser" ? "on" : ""), btn(L("Cho sẵn một bộ", "A fixed set"), () => { m.bank = "preset"; if (!m.preset.length) m.preset = ["sunflower", "peashooter", "wallnut", "potatomine", "cabbagepult", "snowpea"].filter((id) => plants.some((p) => p.id === id)); redo(); }, m.bank === "preset" ? "on" : "", { "data-id": "m-preset" })),
      m.bank === "preset" ? el("div", {}, el("div", { class: "obw-dim" }, L(`${m.preset.length} cây, tối đa 8. Bấm để thêm hoặc bỏ.`, `${m.preset.length} plants, 8 at most. Press to add or remove.`)), el("div", { class: "obw-tiles low" }, plants.map((p) => {
        const on = m.preset.includes(p.id);
        return el("button", { type: "button", class: `obw-tile ${on ? "on" : ""}`, "data-mp": p.id, onclick: () => { if (on && m.preset.length > 1) m.preset = m.preset.filter((x) => x !== p.id); else if (!on && m.preset.length < 8) m.preset = [...m.preset, p.id]; redo(); } }, k.plantPic(p.id), el("span", {}, p.name || p.id));
      }))) : null),
    !bankReady() ? el("p", {class:"obw-have warn"}, L("Hãy chọn ít nhất một cây trước khi dựng màn.", "Pick at least one plant before building.")) : null,
    row(L("Trên sân", "On the lawn"), check("mowers", L("Có xe cắt cỏ", "Lawn mowers")), m.style === "normal" ? check("sunFalls", L("Sun rơi từ trời", "Sun falls from the sky")) : null,
      check("lawn", L("Địa hình của thế giới (bia mộ, ô đặc biệt...)", "The world's lawn (graves, special tiles...)")), check("events", L("Sự kiện của thế giới, như bão cát hay mưa Imp", "The world's events, such as a sandstorm or imp rain")), w.night || w.day ? check("night", L("Ban đêm", "At night")) : null));
}
function goalPage() {
  const { el, btn } = k;
  const o = options();
  if (!m.source && !m.ideas.length) return el("p", { class: "obw-lead" }, m.reviewError || L("Đang đọc màn vừa dựng…", "Reading the generated level…"), m.reviewError ? btn(L("Thử lại", "Retry"), () => review()) : null);
  const finalPlan = m.review?.plan || [];
  const nm = k.names();
  const pick = (i) => () => { take(i); review(); k.render(); };
  const lv = { name: m.review?.report.tier || tierOf(m.percentile) };
  const open = k.state();
  const dirty = ((open.waves || []).length || (open.meta || {}).stage) ? L("Màn đang mở sẽ được thay bằng màn này. Bấm ↶ là có lại.", "This replaces the open level. ↶ brings it back.") : L("Không ưng thì bấm ↶ là quay lại như cũ.", "Press ↶ to go back if you don't like it.");
  return el("div", {},
    el("div", { class: "obw-param" }, el("div", { class: "obw-param-l" }, L("Tên màn", "Level name")), el("input", { type: "text", class: "obw-search", style: "margin:0", maxlength: 60, value: m.name, "data-id": "m-name", oninput: (e) => { m.name = e.target.value; m.named = true; } })),
    el("div", { class: "obw-sub" }, el("b", {}, L("Màn này thử thách điều gì?", "What does this level challenge?")), " ", btn([gameIcon("ideas"), L("Ý tưởng khác", "Other ideas")], otherIdeas, "sm", { "data-id": "m-roll" })),
    el("div", { class: "obw-recs" },
      el("button", { type: "button", class: `obw-idea pick ${m.goal < 0 ? "on" : ""}`, "data-goal": -1, onclick: pick(-1) }, el("div", { class: "obw-rec-h" }, el("span", { class: "obw-ico" }, gameIcon("house")), el("b", {}, L("Chỉ cần sống sót", "Just survive"))), el("div", {}, L("Hạ hết zombie là thắng, như màn thường. Các đợt xếp theo nhịp thường.", "Defeat every zombie to win, like a normal level. The waves follow the usual rhythm."))),
      m.ideas.map((it, i) => el("button", { type: "button", class: `obw-idea pick ${m.goal === i ? "on" : ""}`, "data-goal": i, onclick: pick(i) },
        el("div", { class: "obw-rec-h" }, el("span", { class: "obw-ico" }, gameIcon(it.icon)), el("b", {}, it.title)), linesOf(it).map(([label, text]) => el("p", { class: "obw-dim" }, el("b", {}, label, ": "), text)), it.rule ? el("div", {class:"obw-contract-rule"}, gameIcon(it.icon), " ", P(it.rule)) : null, it.drafts.map((d) => el("div", {class:"obw-contract-rule"}, gameIcon(KIND[d.kind].icon), " ", describe(d, nm), el("small",{},KIND[d.kind].type==="limit"?L("THUA NGAY nếu phạm","LOSE if broken"):L("Phải đạt khi hết màn","Required at level end"))))))),
    el("p", { class: "obw-dim" }, L("Chọn thẻ nào thì các đợt được xếp lại quanh thử thách đó. Độ khó ước tính chỉ tính zombie, thử thách làm màn khó hơn con số này.", "Picking a card rebuilds the waves around that challenge. The estimate only weighs the zombies; the challenge makes the level harder than it says.")),
    m.challenge && m.goal < 0 ? el("p", { class: "obw-have warn" }, L("Các đợt bạn sửa tay làm thử thách đã chọn mất tác dụng, nên mục tiêu của nó không được gắn. Khôi phục các đợt đó hoặc chọn thẻ khác.", "Your wave edits took the bite out of the chosen challenge, so its goal is not added. Reset those waves or pick another card.")) : null,
    el("div", { class: "obw-sub" }, L("Màn sẽ có:", "The level will have:")),
    el("ul", { class: "obw-adds" },
      el("li", {}, L(`${P(m.world.name)}${m.night && (m.world.night || m.world.dark) ? ", ban đêm" : ""}, độ khó ${P(lv.name).toLowerCase()}`, `${P(m.world.name)}${m.night && (m.world.night || m.world.dark) ? " at night" : ""}, ${P(lv.name).toLowerCase()}`)),
      el("li", {}, m.review ? L(`${finalPlan.length} đợt, ${finalPlan.filter((w) => w.flag).length} cờ, ${finalPlan.reduce((a,w)=>a+w.count,0)} zombie trong các đợt (kể cả sự kiện).`, `${finalPlan.length} waves, ${finalPlan.filter((w) => w.flag).length} flags, ${finalPlan.reduce((a,w)=>a+w.count,0)} wave zombies (events included).`) : m.reviewError || L("Đang kiểm tra…", "Checking…")),
      m.reviewError ? btn(L("Kiểm tra lại", "Retry"), () => review()) : null,
      m.style !== "normal" ? el("li", {}, `${P(byId(STYLES, m.style).name)}: ${P(byId(STYLES, m.style).hint)}`) : el("li", {}, o.preset && o.preset.length ? L(`${o.preset.length} cây cho sẵn, ${o.sun} Sun ban đầu`, `${o.preset.length} fixed plants, ${o.sun} starting Sun`) : L(`Người chơi tự chọn cây, ${o.sun} Sun ban đầu`, `The player picks the plants, ${o.sun} starting Sun`)),
      m.design && m.design.theme ? el("li", {}, L(`Zombie chủ đạo: ${k.zName(m.design.theme.id)}`, `Signature zombie: ${k.zName(m.design.theme.id)}`)) : null,
      m.review ? el("li", {}, measured(m.review.report)) : null,
      m.review?.warnings?.length ? el("li", { class: "obw-have warn" }, m.review.warnings.join("; ")) : null,
      el("li", {}, L("Luật thắng, luật thua, phần mở đầu, quà", "Winning and losing rules, opening, reward"))),
    el("div", { class: "obw-have" }, dirty));
}
