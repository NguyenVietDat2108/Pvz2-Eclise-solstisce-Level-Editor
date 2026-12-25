/* Objective workshop: "Borrow from the mod".  Opens the levels that come with the game one after another through the
 * editor's own reader, notes the objectives they use, and lets the author put any of them into the open level. */
import { L, P } from "./lang.js";
import { KIND } from "./kinds.js";
import { clone, listObjectives, low } from "./level.js";
import { cleanDraft } from "./store.js";
import { levelPower } from "./tune.js";
import { gameIcon } from "../game_icons.mjs";

const KEY = "solstice_mod_objectives_v2";
let k = null;
export const setup = (kit) => { k = kit; };
const b = { items: null, of: 0, done: 0, failed: 0, job: null, q: "", kind: "", more: 1, sets: false, power: [] };

const sig = (d) => JSON.stringify([d.kind, d.count, d.seconds, d.targets, d.exclude, d.conds, d.family, d.text]);
/** keeps one line per different objective, with the levels that use it */
function collect(map, level, drafts) {
  for (const d of drafts) {
    const key = sig(d), hit = map.get(key);
    if (hit) { hit.n++; if (hit.levels.length < 3) hit.levels.push(level); } else map.set(key, { drafts: [d], levels: [level], n: 1 });
  }
  if (drafts.length > 1) {
    const key = `set${drafts.map(sig).join()}`, hit = map.get(key);
    if (hit) { hit.n++; if (hit.levels.length < 3) hit.levels.push(level); } else map.set(key, { drafts, levels: [level], n: 1 });
  }
}
function remember() {
  try { window.localStorage.setItem(KEY, JSON.stringify({ of: b.of, items: b.items, power: b.power })); } catch (_) { /* full or private: scan again next time */ }
}
function recall(of) {
  try {
    const old = JSON.parse(window.localStorage.getItem(KEY) || "null");
    if (old && old.of === of && Array.isArray(old.items)) {
      b.items = old.items.map((x) => ({ n: Number(x.n) || 1, levels: (x.levels || []).map(String), drafts: (x.drafts || []).map(cleanDraft).filter(Boolean) })).filter((x) => x.drafts.length);
      b.of = b.done = of;
      b.power = (Array.isArray(old.power) ? old.power : []).map(Number).filter((x) => x > 0);
      return true;
    }
  } catch (_) { /* unreadable: scan again */ }
  return false;
}
async function levelNames() {
  const list = await (await fetch("/api/levels/list")).json();
  return (list.obb || []).map((x) => x && x.path).filter(Boolean);
}
export async function scan(fresh = false) {
  if (b.job) return;
  const job = { stop: false };
  b.job = job;
  k.render();
  try {
    const paths = await levelNames();
    if (!paths.length) { b.items = []; b.of = 0; b.job = null; k.render(); return; }
    if (!fresh && recall(paths.length)) { b.job = null; k.render(); return; }
    b.items = [];
    b.of = paths.length;
    b.done = b.failed = 0;
    b.power = [];
    const map = new Map();
    let at = 0, drawn = 0;
    const worker = async () => {
      while (at < paths.length && !job.stop && k.isOpen()) {
        const path = paths[at++];
        try {
          const r = await fetch(`/api/levels/load?source=obb&path=${encodeURIComponent(path)}`);
          const out = await r.json();
          if (!r.ok || !out.state) throw new Error("load");
          const p = levelPower(out.state, k.idx());
          if (p > 0) b.power.push(p);
          collect(map, path.replace(/\.json$/i, ""), listObjectives(out.state).map((o) => o.draft && cleanDraft(clone(o.draft))).filter(Boolean));
        } catch (_) { b.failed++; }
        b.done++;
        const now = Date.now();
        if (now - drawn > 900) { drawn = now; b.items = order(map); progress(); }
      }
    };
    await Promise.all(Array.from({ length: 4 }, worker));
    b.items = order(map);
    if (b.done >= paths.length) remember();
  } catch (e) {
    k.say(L(`Không đọc được danh sách màn: ${(e && e.message) || e}`, `Could not read the level list: ${(e && e.message) || e}`), "warn");
  }
  b.job = null;
  k.render();
}
const order = (map) => [...map.values()].sort((x, y) => y.n - x.n || low(x.levels[0]).localeCompare(low(y.levels[0])));
/** moves the bar without redrawing the page under the user's mouse */
function progress() {
  const bar = document.querySelector(".obw-borrow .obw-bar i"), txt = document.querySelector(".obw-borrow .obw-bar-t"), list = document.querySelector(".obw-borrow .obw-bitems");
  if (bar) bar.style.width = `${Math.round((b.done / Math.max(1, b.of)) * 100)}%`;
  if (txt) txt.textContent = barText();
  if (list && !list.matches(":hover")) list.replaceWith(listView());
}
const barText = () => L(`Đã đọc ${b.done}/${b.of} màn, thấy ${b.items ? b.items.length : 0} kiểu mục tiêu`, `${b.done}/${b.of} levels read, ${b.items ? b.items.length : 0} objectives found`);

function shown() {
  const words = low(b.q).split(/\s+/).filter(Boolean), nm = k.names();
  return (b.items || []).filter((x) => (b.sets ? x.drafts.length > 1 : x.drafts.length === 1) && (!b.kind || x.drafts.some((d) => d.kind === b.kind)))
    .filter((x) => { if (!words.length) return true; const hay = low(`${x.levels.join(" ")} ${x.drafts.map((d) => `${k.describe(d, nm)} ${d.text || ""} ${(d.targets || []).join(" ")}`).join(" ")}`); return words.every((w) => hay.includes(w)); });
}
function listView() {
  const { el, btn } = k, nm = k.names();
  const list = shown(), max = 40 * b.more;
  return el("div", { class: "obw-bitems" },
    el("div", { class: "obw-dim" }, L(`${list.length} kết quả`, `${list.length} results`)),
    list.slice(0, max).map((x) => el("div", { class: "obw-row", "data-bi": "" },
      el("span", { class: "obw-ico" }, gameIcon(KIND[x.drafts[0].kind].icon)),
      el("div", { class: "obw-row-m" }, x.drafts.map((d) => el("div", { class: "obw-row-t" }, k.describe(d, nm))),
        x.drafts.map((d) => (d.text ? el("div", { class: "obw-quote" }, `“${d.text}”`) : null)),
        el("div", { class: "obw-dim" }, L(`Màn: ${x.levels.join(", ")}`, `Levels: ${x.levels.join(", ")}`), x.n > x.levels.length ? L(` và ${x.n - x.levels.length} màn nữa`, ` and ${x.n - x.levels.length} more`) : "")),
      el("div", { class: "obw-row-b" },
        btn(L("Gắn luôn", "Add it"), () => k.addDrafts(x.drafts, x.levels[0]), "sm go"),
        x.drafts.length === 1 ? btn(L("Xem và chỉnh", "Look and adjust"), () => k.editDraft(x.drafts[0]), "sm") : null,
        btn(L("Cất vào kho", "Keep it"), () => k.keep(x.drafts, x.drafts.length > 1 ? L(`Bộ của ${x.levels[0]}`, `Set of ${x.levels[0]}`) : k.describe(x.drafts[0], nm)), "sm")))),
    list.length > max ? btn(L(`Hiện thêm (${list.length - max})`, `Show more (${list.length - max})`), () => { b.more++; k.render(); }, "obw-more") : null);
}
export function borrowView(back) {
  const { el, btn } = k;
  if (!b.items && !b.job) setTimeout(() => scan(), 0);
  const kinds = [...new Set((b.items || []).flatMap((x) => x.drafts.map((d) => d.kind)))].filter((id) => KIND[id]);
  const inp = el("input", { type: "search", class: "obw-search", placeholder: L("Tìm theo tên zombie, lời, tên màn...", "Search zombies, words, level names..."), value: b.q });
  inp.addEventListener("input", () => { b.q = inp.value; b.more = 1; document.querySelector(".obw-bitems").replaceWith(listView()); });
  return el("div", { class: "obw-borrow" },
    btn(L("← Mẫu có sẵn", "← Ready-made"), back, "sm"),
    el("h3", { class: "obw-h3" }, gameIcon("almanac"), L("Mượn mục tiêu của mod", "Borrow from the mod")),
    el("p", { class: "obw-lead" }, L("Mọi mục tiêu mà các màn có sẵn trong game đang dùng, kèm lời và con số gốc. Thấy cái nào hay thì gắn vào màn của bạn, thiếu zombie thì xưởng báo và thêm giúp.", "Every objective the game's own levels use, with the original words and numbers. Add the ones you like. If your level lacks the zombies, the workshop tells you and adds them.")),
    b.job ? el("div", { class: "obw-measure" }, el("div", { class: "obw-bar" }, el("i", { style: `width:${Math.round((b.done / Math.max(1, b.of)) * 100)}%` })), el("div", { class: "obw-bar-t" }, barText()), btn(L("Dừng", "Stop"), () => { if (b.job) b.job.stop = true; }, "sm")) : null,
    b.items && !b.of && !b.job ? el("div", { class: "obw-have warn" }, L("Editor chưa giải nén màn nào của game, nên chưa có gì để mượn. Mở editor với đủ file APK và OBB rồi quay lại đây.", "The editor has not unpacked any level of the game yet, so there is nothing to borrow. Start it with the APK and OBB files and come back.")) : null,
    b.of ? el("div", {},
      el("div", { class: "obw-filters" }, inp, el("select", { class: "obw-sel", onchange: (e) => { b.kind = e.target.value; b.more = 1; k.render(); } }, el("option", { value: "" }, L("Mọi loại", "All kinds")), kinds.map((id) => el("option", { value: id, ...(b.kind === id ? { selected: true } : {}) }, P(KIND[id].name)))),
        el("label", { class: "obw-chk1" }, el("input", { type: "checkbox", checked: b.sets, "data-id": "b-sets", onchange: (e) => { b.sets = e.target.checked; b.more = 1; k.render(); } }), L("Cả bộ của một màn", "Whole sets of a level")),
        b.job ? null : btn(L("Đọc lại", "Read again"), () => scan(true), "sm")),
      listView(),
      b.failed && !b.job ? el("div", { class: "obw-dim" }, L(`${b.failed} màn không mở được nên không có ở đây.`, `${b.failed} levels could not be opened and are not listed.`)) : null,
      !b.job && b.done < b.of ? el("div", { class: "obw-dim" }, L(`Mới đọc ${b.done}/${b.of} màn. Bấm "Đọc lại" để đọc hết.`, `Only ${b.done} of ${b.of} levels were read. Press "Read again" for all.`)) : null) : null);
}
/** how strong a level is next to the game's own ones: percent of them that are weaker, or null before they were read */
export function rank(power) {
  if (!b.power.length && !b.job) { try { const old = JSON.parse(window.localStorage.getItem(KEY) || "null"); if (old && Array.isArray(old.power)) b.power = old.power.map(Number).filter((x) => x > 0); } catch (_) { /* nothing remembered */ } }
  if (b.power.length < 20 || !(power > 0)) return null;
  return { pct: Math.round((b.power.filter((x) => x < power).length / b.power.length) * 100), of: b.power.length };
}
export const borrowed = () => b;
