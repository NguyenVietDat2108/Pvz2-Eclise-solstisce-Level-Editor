/* Objective workshop: the "Luật riêng" page.  A rule is "WHEN something happens on the lawn, THEN the game does
 * something"; rules.js turns each one into the mod's hidden traps, so nothing off the map is placed by hand. */
import { L, P } from "./lang.js";
import { clone, low } from "./level.js";
import { post, replaceState } from "./maker.js";
import { EFFECTS, SLOTS, SUNS, THEN, WHEN, checkRule, describeRule, newRule, readRules, usedSlots, writeRules } from "./rules.js";
import { gameIcon } from "../game_icons.mjs";

let k = null; // helpers of index.js
export const setup = (kit) => { k = kit; };
// rules: what the level file holds (read back after a compile); edit: the rule on the editing page
const s = { rules: null, used: new Set(), stamp: "", loading: false, busy: false, error: "", edit: null, index: -1 };
export const resetRules = () => Object.assign(s, { edit: null, index: -1, stamp: "", error: "" });

const block = (c0, c1) => {
  const out = [];
  for (let r = 0; r < 5; r++) for (let c = c0; c <= c1; c++) out.push([c, r]);
  return out;
};
const ICONS = { spawn: "zombie", grave: "grave", shootP: "hunt", shootZ: "protect", effect: "freeze", sun: "sun" };
const PRESETS = [
  { id: "ambush", then: "spawn", name: ["Phục kích khi trồng sâu", "Ambush on deep planting"], text: ["Trồng cây ở cột 4–9 thì zombie đi ra từ mép phải của hàng đó.", "Planting in columns 4–9 sends a zombie in from the right edge of that row."], rule: () => ({ when: "plant", zone: true, cells: block(3, 8), then: "spawn", where: "edge", cooldown: 20, show: false }) },
  { id: "fire", then: "shootP", name: ["Địch bắn trả", "Enemy fire"], text: ["Cây trồng ở cột 7–9 bị đạn từ bên phải bắn tới.", "Plants in columns 7–9 are shot from the right."], rule: () => ({ when: "plant", cells: block(6, 8), then: "shootP", damage: 30, reach: 2, cooldown: 1.5 }) },
  { id: "turret", then: "shootZ", name: ["Trụ đồng minh", "Allied turret"], text: ["Zombie đi vào cột 3–5 thì bị đạn của mình bắn.", "A zombie walking into columns 3–5 is shot at."], rule: () => ({ when: "zombie", cells: block(2, 4), then: "shootZ", damage: 20, cooldown: 1.5 }) },
  { id: "graves", then: "grave", name: ["Bia mộ mọc dần", "Graves keep rising"], text: ["Cứ 20 giây lại mọc vật cản ở hai ô.", "Every 20 seconds objects rise on two tiles."], rule: () => ({ when: "timer", cells: [[7, 0], [7, 4]], then: "grave", cooldown: 20 }) },
  { id: "tough", then: "effect", name: ["Vạch tăng máu", "Toughening line"], text: ["Zombie bước vào cột 6 được trâu hơn trong vài giây.", "Zombies stepping into column 6 get tougher for a while."], rule: () => ({ when: "zombie", cells: block(5, 5), then: "effect", effect: "potiontoughness1", seconds: 6, cooldown: 3 }) },
  { id: "reward", then: "sun", name: ["Thưởng mặt trời", "Sun reward"], text: ["Zombie đạp lên cột 3 thì rơi mặt trời.", "A zombie stepping on column 3 drops sun."], rule: () => ({ when: "zombie", cells: block(2, 2), then: "sun", sun: "sun_medium", cooldown: 15 }) },
];

// the stage's own basic zombie and grave (catalog stage view: basicZombieTypeName / gravestoneDefaultTypeName)
function stageDefaults() {
  const stages = k.catalog().stages;
  const list = Array.isArray(stages) ? stages : Object.values(stages || {});
  const id = low((k.state().meta || {}).stage);
  const st = list.find((x) => x && low(x.id) === id) || {};
  return { zombie: st.basicZombieTypeName || "tutorial", grave: st.gravestoneDefaultTypeName || "gravestone_egypt" };
}
const words = () => ({ zombie: (id) => k.zName(id), grid: (id) => k.names().grid(id) });

// the level file is replaced as a whole (never edited in place), so which object it is tells when to read again
const sourceIds = new WeakMap();
let nextSource = 0;
const sourceId = (src) => {
  if (!src) return 0;
  if (!sourceIds.has(src)) sourceIds.set(src, ++nextSource);
  return sourceIds.get(src);
};
const stampNow = () => {
  const st = k.state(), lawn = st.lawn || {};
  return JSON.stringify([sourceId(st.source), lawn.gridItems, lawn.plants, st.meta]);
};
async function load(stamp) {
  s.loading = true;
  try {
    const doc = (await post("/api/levels/compile", { state: k.state() })).levelJson;
    s.rules = readRules(doc);
    s.used = usedSlots(doc);
    s.error = "";
  } catch (e) {
    s.rules = s.rules || [];
    s.error = e.message || String(e);
  }
  s.stamp = stamp;
  s.loading = false;
  k.render();
}
/** writes exactly these rules into the open level, as one undo step */
async function apply(rules, msg) {
  if (s.busy) return false;
  s.busy = true;
  s.error = "";
  k.render();
  let ok = false;
  try {
    const doc = (await post("/api/levels/compile", { state: k.state() })).levelJson;
    const st = (await post("/api/levels/import_raw", { levelJson: writeRules(doc, rules, k.catalog()) })).state;
    k.change((cur) => replaceState(cur, st), msg);
    s.stamp = "";
    k.say(`${msg}. ${L("Không ưng thì bấm ↶.", "Press ↶ to go back.")}`, "ok", [{ label: L("Chơi thử", "Play it"), run: k.play }]);
    ok = true;
  } catch (e) {
    s.error = e.message || String(e);
  }
  s.busy = false;
  k.render();
  return ok;
}
function open(rule, index) {
  const d = stageDefaults();
  s.edit = Object.assign(newRule(), { zombie: d.zombie, grave: d.grave }, clone(rule));
  if (!s.edit.zombie) s.edit.zombie = d.zombie;
  s.index = index;
  s.error = "";
  k.render();
  const main = document.querySelector("#objectiveWorkshop .obw-main");
  if (main) main.scrollTop = 0;
}
async function save() {
  const rules = (s.rules || []).map(clone);
  const rule = clone(s.edit);
  if (s.index >= 0) rules[s.index] = rule;
  else rules.push(rule);
  const changed = s.index >= 0;
  if (await apply(rules, changed ? L("Đã sửa luật", "Rule changed") : L("Đã thêm luật", "Rule added"))) {
    s.edit = null;
    k.render();
  }
}
const remove = (i) => apply((s.rules || []).map(clone).filter((_, n) => n !== i), L("Đã xoá luật", "Rule deleted"));

// ------------------------------------------------------------------ the list
function listView() {
  const { el, btn } = k;
  const stamp = stampNow();
  if (!s.loading && !s.busy && stamp !== s.stamp) load(stamp);
  const box = el("div", {});
  box.append(el("p", { class: "obw-lead" }, L("KHI có chuyện trên sân THÌ game tự làm gì đó. Bẫy ẩn ngoài bản đồ xưởng tự dựng, không phải gõ toạ độ.", "WHEN something happens on the lawn, THEN the game does something. The workshop builds the hidden off-map traps for you.")));
  if (s.error) box.append(el("div", { class: "obw-have warn" }, s.error));
  if (s.rules === null) {
    box.append(el("p", { class: "obw-dim" }, L("Đang đọc luật trong màn…", "Reading the level's rules…")));
    return box;
  }
  const free = SLOTS - s.used.size - s.rules.length;
  s.rules.forEach((rule, i) => box.append(el("div", { class: "obw-row", "data-rule": rule.slot },
    el("span", { class: "obw-ico" }, gameIcon(ICONS[rule.then])),
    el("div", { class: "obw-row-m" }, el("div", { class: "obw-row-t" }, describeRule(rule, words()))),
    el("div", { class: "obw-row-b" }, btn(L("Sửa", "Edit"), () => open(rule, i), "sm", { "data-id": "rule-edit" }), btn("✕", () => remove(i), "sm", { title: L("Xoá luật này", "Delete this rule"), "data-id": "rule-del", disabled: s.busy })))));
  if (!s.rules.length) box.append(el("p", { class: "obw-dim" }, L("Màn này chưa có luật nào. Lấy một mẫu bên dưới hoặc tự tạo.", "No rules yet. Start from one below or make your own.")));
  if (s.used.size) box.append(el("p", { class: "obw-dim" }, L(`Màn có sẵn ${s.used.size} loại bẫy làm tay: xưởng giữ nguyên, không sửa ở đây.`, `The level has ${s.used.size} hand-made trap types: they stay as they are.`)));
  box.append(el("div", { class: "obw-quick" }, btn(L("+ Tự tạo luật", "+ New rule"), () => open({}, -1), "go big", { "data-id": "rule-new", disabled: free <= 0 }),
    el("span", { class: "obw-dim" }, free > 0 ? L(`Còn chỗ cho ${free} luật`, `Room for ${free} more rules`) : L("Hết khe bẫy: mod chỉ có 10 loại traptile.", "No slot left: the mod has ten trap types."))));
  box.append(el("h3", { class: "obw-h3" }, L("Mẫu nhanh", "Start from one")));
  box.append(el("div", { class: "obw-two" }, PRESETS.map((p) => el("button", { type: "button", class: "obw-big", "data-preset": p.id, disabled: free <= 0, onclick: () => open(p.rule(), -1) },
    el("b", {}, gameIcon(ICONS[p.then]), P(p.name)), el("span", {}, P(p.text))))));
  return box;
}

// ------------------------------------------------------------------ one rule
function editorView() {
  const { el, btn } = k;
  const r = s.edit;
  const set = (fn) => { fn(); k.render(); };
  const chips = (list, value, pick) => el("div", { class: "obw-quick" }, list.map(([id, name]) => btn(P(name), () => set(() => pick(id)), `sm ${value === id ? "on" : ""}`, { "data-v": id })));
  const param = (label, ...ctl) => el("div", { class: "obw-param" }, el("div", { class: "obw-param-l" }, label), el("div", {}, ctl));
  const count = (key, min, max, step = 1) => k.numberBox(r[key], { min, max, step }, (v, full) => { r[key] = v; if (full) k.render(); }, key);
  const check = (key, label) => el("label", { class: "obw-chk1" }, el("input", { type: "checkbox", checked: r[key], "data-chk": key, onchange: (e) => set(() => { r[key] = e.target.checked; }) }), label);
  const lawn = (cells) => k.miniLawn({
    on: (c, row) => cells.some(([a, b]) => a === c && b === row),
    set: (c, row, v) => {
      const i = cells.findIndex(([a, b]) => a === c && b === row);
      if (v && i < 0) cells.push([c, row]);
      if (!v && i >= 0) cells.splice(i, 1);
      k.refreshParts();
    },
  });
  const quick = (into) => el("div", { class: "obw-quick" }, [[["Cả sân", "Whole lawn"], 0, 8], [["Cột 1–3", "Columns 1–3"], 0, 2], [["Cột 4–9", "Columns 4–9"], 3, 8], [["Cột 7–9", "Columns 7–9"], 6, 8]]
    .map(([n, a, b]) => btn(P(n), () => set(() => { r[into] = block(a, b); }), "sm")), btn(L("Bỏ chọn", "Clear"), () => set(() => { r[into] = []; }), "sm"));
  const picker = (kind) => {
    const key = `rule-${kind}`, zombie = kind === "zombie";
    const id = zombie ? r.zombie : r.grave;
    const button = el("button", { type: "button", class: `obw-btn obw-pickb ${k.picking(key) ? "on" : ""}`, "data-id": key, onclick: () => k.togglePick(key) },
      zombie ? k.zombiePic(id, "sm") : k.gridPic(id, "sm"), el("span", {}, zombie ? k.zName(id) : k.names().grid(id)), el("span", {}, L("(đổi)", "(change)")));
    if (!k.picking(key)) return [button];
    const choose = (x) => { r[zombie ? "zombie" : "grave"] = x.id; k.togglePick(key); };
    return [button, zombie ? k.zombiePicker(choose, (z) => z.id === id) : k.gridPicker(choose, (g) => g.id === id)];
  };
  const places = (list) => {
    if (!list.some(([v]) => v === r.where)) r.where = list[1][0];
    return [chips(list, r.where, (v) => { r.where = v; }), r.where === "right" ? count("right", 1, 8) : null, r.where === "targets" ? el("div", {}, lawn(r.targets), quick("targets")) : null];
  };
  const HERE = ["cell", ["Ngay ô đó", "On that tile"]], RIGHT = ["right", ["Cách vài ô bên phải", "Tiles to the right"]];
  const EDGE = ["edge", ["Từ mép phải sân", "From the right edge"]], PICKED = ["targets", ["Ô tự chọn", "Chosen tiles"]];

  const box = el("div", {});
  box.append(el("h3", { class: "obw-h3" }, L("KHI", "WHEN")), chips(WHEN, r.when, (v) => { r.when = v; if (v === "timer") r.zone = false; }));
  box.append(param(r.when === "timer" ? L("Ở những ô", "On these tiles") : L("Trên những ô", "On these tiles"), lawn(r.cells), quick("cells"),
    r.when !== "timer" && !(r.then === "spawn" && r.where === "edge") ? check("zone", L("Các ô cùng hàng gộp thành một vùng (kích một lần cho cả dải)", "Tiles of a row make one zone (it goes off once for all of them)")) : null));
  box.append(el("h3", { class: "obw-h3" }, L("THÌ", "THEN")), chips(THEN, r.then, (v) => { r.then = v; }));
  if (r.then === "spawn") {
    box.append(param(L("Zombie nào", "Which zombie"), picker("zombie")), param(L("Mỗi lần mấy con", "How many"), count("count", 1, 10)),
      param(L("Ra ở đâu", "Where"), places([HERE, RIGHT, EDGE, PICKED])));
  } else if (r.then === "grave") {
    box.append(param(L("Vật cản nào", "Which object"), picker("grave")), param(L("Mọc ở đâu", "Where"), places([HERE, RIGHT, PICKED])));
  } else if (r.then === "shootP" || r.then === "shootZ") {
    box.append(param(L("Sát thương mỗi viên", "Damage per shot"), count("damage", 1, 100000, 5)),
      param(r.then === "shootP" ? L("Bay tới từ bên phải (ô)", "Flies in from the right (tiles)") : L("Bay tới từ bên trái (ô)", "Flies in from the left (tiles)"), count("reach", 0, 8)));
  } else if (r.then === "effect") {
    box.append(param(L("Hiệu ứng gì", "Which effect"), chips(EFFECTS, r.effect, (v) => { r.effect = v; })), param(L("Trong bao lâu (giây)", "For how long (s)"), count("seconds", 1, 60)),
      param(L("Trúng ai", "Who gets it"), chips([["one", ["Con đang ở ô đó", "The zombie there"]], ["row", ["Mọi zombie cả hàng", "Every zombie in the row"]]], r.scope, (v) => { r.scope = v; })));
  } else {
    box.append(param(L("Mặt trời cỡ nào", "Sun size"), chips(SUNS.map(([id, v]) => [id, [`${v} nắng`, `${v} sun`]]), r.sun, (v) => { r.sun = v; })), param(L("Mấy cái", "How many"), count("count", 1, 10)));
  }
  box.append(r.when === "timer"
    ? param(L("Cứ mỗi (giây)", "Every (seconds)"), count("cooldown", 1, 999), check("once", L("Chỉ chạy một lần", "Only once")))
    : param(L("Nghỉ giữa hai lần (giây)", "Cooldown (seconds)"), r.once ? null : count("cooldown", 0.5, 999, 0.5), check("once", L("Mỗi bẫy chỉ kích một lần", "Each trap only once"))));
  if (r.when !== "timer") box.append(param(L("Người chơi có thấy không", "Visible to the player"), check("show", L("Hiện tấm bẫy trên ô (gạch đá Lost City)", "Show a trap plate on the tile"))));

  const { errors, warnings } = checkRule(r);
  box.append(el("div", { class: "obw-dyn" }, el("div", { class: "obw-have" }, describeRule(r, words())),
    errors.map((t) => el("div", { class: "obw-have warn" }, t)), warnings.map((t) => el("p", { class: "obw-dim" }, t)), s.error ? el("div", { class: "obw-have warn" }, s.error) : null));
  box.append(el("div", { class: "obw-foot obw-dyn" }, btn(L("Huỷ", "Cancel"), () => set(() => { s.edit = null; }), "", { "data-id": "rule-cancel" }),
    btn(s.busy ? L("Đang lưu…", "Saving…") : L("Lưu luật", "Save rule"), save, "go big", { "data-id": "rule-save", disabled: errors.length > 0 || s.busy })));
  return box;
}

export const rulesView = () => (s.edit ? editorView() : listView());
