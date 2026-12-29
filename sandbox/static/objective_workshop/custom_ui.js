/* "Tự chế": zombies and grid items the level declares itself (custom_defs.mjs), edited by picture. */
import { L, P } from "./lang.js";
import { clone, low, addZombiesToWaves } from "./level.js";
import { ROLE_NAME, groupCost, levelFacts, rolesOf, statsOf, strongWaves, suggestCost, waveGroups } from "./pricing.mjs";
import { post, replaceState } from "./maker.js";
import { readDefs, addZombie, addGrid, setProps, removeDef, usesOf, gridSlots, aliasTaken, freeAlias, isTemplateId, rtid } from "../custom_defs.mjs";

let k = null;
export const setup = (kit) => { k = kit; };
const s = { edit: null, pick: null, place: null, confirm: null, find: "", error: "", busy: false };
export function resetCustom() { Object.assign(s, { edit: null, pick: null, place: null, confirm: null, find: "", error: "" }); }

const objectsOf = () => (k.state().source && k.state().source.objects) || [];
const defsNow = () => readDefs(objectsOf(), k.catalog());
const nameOf = (def) => (def.kind === "zombie" ? k.zName((def.base && def.base.id) || def.id) : gridName((def.base && def.base.id) || def.id));
const gridName = (id) => k.gName(id);
const num = (v, d = 0) => (v === undefined || v === null || v === "" || !Number.isFinite(Number(v)) ? d : Number(v));
const TRAP = (def) => def.kind === "grid" && def.typeData.GridItemClass === "GridItemProjectileTrap";

// grid classes the game leaves slots for, with plain names
const GRID_KINDS = [
  ["GridItemGravestone", ["Bia mộ", "Gravestone"]], ["GridItemGravestonePlantOnDestruction", ["Mộ nhả cây", "Plant gravestone"]],
  ["GridItemGravestoneZombieOnDestruction", ["Mộ nhả zombie", "Zombie gravestone"]], ["GridItemGravestoneZombieTimeSpawner", ["Mộ đẻ zombie theo giờ", "Spawner gravestone"]],
  ["GridItemZombiePortal", ["Cổng zombie", "Zombie portal"]], ["GridItemZombiePotion", ["Lọ thuốc", "Potion"]], ["GridItemEightiesArcadeCabinet", ["Máy arcade", "Arcade cabinet"]],
  ["GridItemGoldTile", ["Ô vàng", "Gold tile"]], ["GridItemCrater", ["Hố bom", "Crater"]], ["GridItemGridRegionAreaOfEffectTrap", ["Bẫy lửa", "Flame trap"]],
  ["GridItemEntityTargeting", ["Vật tự tác động", "Targeting object"]], ["GridItem_HealerStaff", ["Thanh đo / gậy", "Meter / staff"]], ["GridItemProjectileTrap", ["Bẫy bắn đạn", "Projectile trap"]],
];
const kindName = (cls) => { const f = GRID_KINDS.find(([c]) => c === cls); return f ? P(f[1]) : cls; };
// ZombieProperties ConditionImmunities names, the ones a level designer asks for
const IMMUNE = [
  ["freeze", ["Đóng băng", "Freeze"]], ["chill", ["Làm chậm lạnh", "Chill"]], ["stun", ["Choáng", "Stun"]], ["butter", ["Bơ", "Butter"]], ["stalled", ["Cản chân", "Stall"]], ["sapped", ["Nhựa dính", "Sap"]],
  ["poisoned", ["Độc", "Poison"]], ["shrinking", ["Thu nhỏ", "Shrink"]], ["gummed", ["Kẹo dính", "Gum"]], ["terrified", ["Sợ", "Fear"]],
];
// ZombieSpawnMethod values of GRIDITEMPROPS (GridItemZombiePortal sub_7e3ec8)
const METHODS = [["NonRandomInOrder", ["Đúng thứ tự danh sách", "In list order"]], ["NonRandomShuffled", ["Cả danh sách, trộn thứ tự", "Whole list, shuffled"]], ["Random", ["Bốc ngẫu nhiên theo tỉ lệ", "Random by weight"]]];

// ------------------------------------------------------------------ changing the level
/** edit(doc) on the compiled level, read back as one undo step */
async function apply(edit, msg) {
  if (s.busy) return null;
  s.busy = true;
  s.error = "";
  k.render();
  let out = null;
  try {
    const doc = (await post("/api/levels/compile", { state: k.state() })).levelJson;
    out = edit(doc);
    const st = (await post("/api/levels/import_raw", { levelJson: doc })).state;
    k.change((cur) => replaceState(cur, st), msg);
    k.say(`${msg}. ${L("Không ưng thì bấm ↶.", "Press ↶ to go back.")}`, "ok", [{ label: L("Chơi thử", "Play it"), run: k.play }]);
  } catch (e) {
    s.error = e.message || String(e);
    out = null;
  }
  s.busy = false;
  k.render();
  return out;
}

// ------------------------------------------------------------------ the list
function statLine(def) {
  const p = def.props, base = def.base || {};
  if (def.kind === "zombie") {
    const armor = (p.ZombieArmorProps || []).map((r) => (rtid(r) ? rtid(r).alias : r).replace(/Default\d*$/, "")).join(" + ");
    return [`${L("Máu", "HP")} ${num(p.Hitpoints, base.hp)}`, `${L("Tốc", "Speed")} ${num(p.Speed, base.speed)}`, `${L("Cắn", "Bite")} ${num(p.EatDPS, base.eatDps)}`, num(p.ArtScale, 1) !== 1 ? `×${p.ArtScale}` : "", armor].filter(Boolean).join(" · ");
  }
  return [kindName(def.typeData.GridItemClass || base.gridClass), p.Hitpoints !== undefined ? `${L("Máu", "HP")} ${p.Hitpoints}` : "", p.PlantTypeToSpawn ? `→ ${p.PlantTypeToSpawn}` : "", p.ZombieTypeName ? `→ ${k.zName(p.ZombieTypeName)}` : "",
    Array.isArray(p.ZombieTypesToSpawn) ? `→ ${p.ZombieTypesToSpawn.length} ${L("loại zombie", "zombie kinds")}` : ""].filter(Boolean).join(" · ");
}
function usesLine(u) {
  const parts = [];
  if (u.waves.length) parts.push(L(`đợt ${u.waves.join(", ")}`, `waves ${u.waves.join(", ")}`));
  if (u.cells) parts.push(L(`${u.cells} ô trên sân`, `${u.cells} cells`));
  if (u.other.length) parts.push(L(`${u.other.length} chỗ khác trong file`, `${u.other.length} other places`));
  return parts.length ? parts.join(" · ") : L("chưa dùng", "not used yet");
}
function row(def) {
  const { el, btn } = k;
  const doc = { objects: objectsOf() };
  const u = usesOf(k.state(), doc, def);
  const open = s.place === def.id, asking = s.confirm === def.id;
  const used = u.waves.length || u.cells || u.other.length;
  const box = el("div", { class: "obw-row", "data-custom": def.id },
    def.kind === "zombie" ? k.zombiePic(def.id, "sm") : k.gridPic(def.id, "sm"),
    el("div", { class: "obw-row-m" },
      el("div", { class: "obw-row-t" }, el("b", {}, nameOf(def)), " ", el("code", {}, def.id)),
      el("div", { class: "obw-dim" }, statLine(def)),
      el("div", { class: "obw-dim" }, usesLine(u))),
    el("div", { class: "obw-row-b" },
      TRAP(def) ? null : btn(def.kind === "zombie" ? L("Thêm vào đợt", "Add to a wave") : L("Đặt lên sân", "Place"), () => { s.place = open ? null : def.id; s.confirm = null; k.render(); }, `sm ${open ? "on" : ""}`, { "data-id": "c-place" }),
      btn(L("Sửa", "Edit"), () => editDef(def), "sm", { "data-id": "c-edit" }),
      btn(L("Nhân bản", "Copy"), () => copyDef(def), "sm", { "data-id": "c-copy" }),
      btn("✕", () => { if (used) { s.confirm = asking ? null : def.id; s.place = null; k.render(); } else remove(def); }, "sm", { title: L("Xoá khỏi màn", "Delete from the level"), "data-id": "c-del" })));
  const out = [box];
  if (asking) {
    out.push(el("div", { class: "obw-have warn" },
      u.other.length
        ? L(`Còn ${u.other.join(", ")} đang gọi tới nó, sửa những chỗ đó trước rồi mới xoá được.`, `${u.other.join(", ")} still name it; change those first.`)
        : L(`Đang dùng ở ${usesLine(u)}.`, `Used in ${usesLine(u)}.`), " ",
      u.other.length ? null : btn(L("Gỡ hết ra rồi xoá", "Take it out and delete"), () => remove(def), "sm", { "data-id": "c-del-all" })));
  }
  if (open) out.push(def.kind === "zombie" ? toWave(def) : toLawn(def));
  return out;
}
function toWave(def) {
  const { el, btn } = k;
  const waves = (k.state().waves || []).length;
  const q = s.wave || (s.wave = { wave: 0, count: 1 });
  if (q.wave > waves) q.wave = waves;
  return el("div", { class: "obw-param" }, el("div", { class: "obw-param-l" }, L("Đợt nào, mấy con", "Which wave, how many")),
    el("div", { class: "obw-numrow" },
      el("select", { class: "obw-sel", "data-id": "c-wave", onchange: (e) => { q.wave = Number(e.target.value); } }, Array.from({ length: waves + 1 }, (_, i) => el("option", { value: i, ...(i === q.wave ? { selected: true } : {}) }, i < waves ? `${L("Đợt", "Wave")} ${i + 1}` : L(`Đợt mới (${i + 1})`, `New wave ${i + 1}`)))),
      k.numberBox(q.count, { min: 1, max: 50 }, (v, full) => { q.count = v; if (full) k.render(); }, "c-count"),
      btn(L("Thêm", "Add"), () => { k.change((st) => addZombiesToWaves(st, def.id, q.count, { from: q.wave, oneWave: true }), L(`Đã thêm ${q.count} ${def.id} vào đợt ${q.wave + 1}`, `Added to wave ${q.wave + 1}`)); k.render(); }, "go", { "data-id": "c-add" })));
}
function toLawn(def) {
  const { el } = k;
  const here = (c, r) => ((k.state().lawn || {}).gridItems || []).some((g) => g && g.col === c && g.row === r && low(g.id) === low(def.id));
  return el("div", { class: "obw-param" }, el("div", { class: "obw-param-l" }, L("Bấm ô để đặt / gỡ", "Press cells")),
    el("div", {}, k.miniLawn({
      on: here,
      set: (c, r, v) => {
        if (here(c, r) === v) return;
        if (!s.redraw) {
          // redraw once the drag is over: redrawing now would drop the cells being painted
          s.redraw = true;
          window.addEventListener("mouseup", () => { s.redraw = false; setTimeout(k.render, 0); }, { once: true });
        }
        k.change((st) => {
          if (!st.lawn) st.lawn = {};
          const list = st.lawn.gridItems || (st.lawn.gridItems = []);
          if (v) list.push({ col: c, row: r, id: def.id });
          else st.lawn.gridItems = list.filter((g) => !(g && g.col === c && g.row === r && low(g.id) === low(def.id)));
        });
      },
    }), el("div", { class: "obw-dim" }, L("Đặt ngoài sân (cột âm hay sau nhà) thì sửa trong tab Luật riêng hoặc JSON.", "Off-lawn cells: use the rules tab or the JSON."))));
}

async function remove(def) {
  s.confirm = null;
  s.place = null;
  const id = def.id;
  await apply((doc) => {
    const named = (v) => low(rtid(v) ? rtid(v).alias : v) === low(id);
    for (const o of doc.objects) {
      const od = o.objdata || {};
      if (def.kind === "zombie" && Array.isArray(od.Zombies)) od.Zombies = od.Zombies.filter((z) => !(z && named(z.Type || z.TypeName)));
      if (def.kind === "grid" && Array.isArray(od.GravestonePool)) od.GravestonePool = od.GravestonePool.filter((g) => !(g && named(g.Type)));
      if (def.kind === "grid" && Array.isArray(od.InitialGridItemPlacements)) od.InitialGridItemPlacements = od.InitialGridItemPlacements.filter((g) => !(g && named(g.TypeName)));
      if (def.kind === "zombie" && Array.isArray(od.InitialZombiePlacements)) od.InitialZombiePlacements = od.InitialZombiePlacements.filter((z) => !(z && named(z.TypeName)));
    }
    removeDef(doc, def);
  }, L(`Đã xoá ${id}`, `Deleted ${id}`));
}

// ------------------------------------------------------------------ new, edit, copy
const propsDataOf = (rec) => (rec && rec.obb && rec.obb.props && rec.obb.props.objdata) || {};
function startNew(kind, from, extra = {}) {
  s.pick = null;
  s.confirm = s.place = null;
  s.error = "";
  const stem = `${from.baseId || from.id}`.replace(/_template\d*$/, "");
  s.edit = { kind, def: null, from, alias: freeAlias({ objects: objectsOf() }, k.catalog(), `${stem}_custom`), props: clone(propsDataOf(from)), distinct: false, ...extra };
  delete s.edit.props._src;
  k.render();
}
function editDef(def) {
  s.confirm = s.place = null;
  s.error = "";
  s.edit = { kind: def.kind, def, from: def.base, alias: def.id, props: clone(def.props) };
  delete s.edit.props._src;
  k.render();
}
function copyDef(def) {
  const from = {
    ...def.base, id: def.id, baseId: (def.base && def.base.id) || def.id, gridClass: def.typeData.GridItemClass || (def.base && def.base.gridClass),
    propsClass: def.propsClass, obb: { type: { objdata: def.typeData }, props: { objclass: def.propsClass, objdata: def.props } },
  };
  startNew(def.kind, from);
}
async function save() {
  const e = s.edit;
  if (!e.def && e.kind === "zombie") {
    if (!/^[A-Za-z][A-Za-z0-9_]*$/.test(e.alias)) { s.error = L("Tên mã chỉ gồm chữ không dấu, số và dấu _ (bắt đầu bằng chữ).", "Use letters, digits and _ only."); return k.render(); }
    if (aliasTaken({ objects: objectsOf() }, k.catalog(), e.alias)) { s.error = L(`Tên "${e.alias}" đã có rồi.`, `"${e.alias}" is taken.`); return k.render(); }
  }
  const id = await apply((doc) => {
    if (e.def) { setProps(doc, e.def, e.props); return e.def.id; }
    if (e.kind === "zombie") return addZombie(doc, k.catalog(), e.from, { alias: e.alias, props: e.props, distinct: e.distinct });
    const slot = addGrid(doc, k.catalog(), e.from, { props: e.props });
    if (!slot) throw new Error(L("Hết khe cho loại này: xoá bớt một cái cùng loại đã.", "No slot left for this kind."));
    return slot;
  }, e.def ? L(`Đã sửa ${e.def.id}`, `Updated ${e.def.id}`) : L("Đã tạo", "Created"));
  if (id) {
    s.edit = null;
    if (!e.def) s.place = id;
    k.render();
  }
}

// ------------------------------------------------------------------ form pieces
const param = (label, ...ctl) => k.el("div", { class: "obw-param" }, k.el("div", { class: "obw-param-l" }, label), k.el("div", {}, ctl));
const hint = (text) => k.el("div", { class: "obw-dim" }, text);
const defaultsOf = () => (k.catalog().classDefaults || {})[s.edit.def ? s.edit.def.propsClass : (s.edit.from.obb && s.edit.from.obb.props && s.edit.from.obb.props.objclass) || s.edit.from.propsClass] || {};
const valueOf = (key, d) => (s.edit.props[key] !== undefined ? s.edit.props[key] : defaultsOf()[key] !== undefined ? defaultsOf()[key] : d);
function number(key, { step = 1, min = 0, max = 1e8, scale = 1 } = {}) {
  const inp = k.el("input", { type: "number", value: num(valueOf(key, 0)), step, min, max, class: "obw-num1", "data-key": key });
  inp.addEventListener("input", () => { if (inp.value !== "" && Number.isFinite(Number(inp.value))) s.edit.props[key] = Number(inp.value) * scale; });
  return inp;
}
function range(key) {
  const v = valueOf(key, { Min: 0, Max: 0 }) || {};
  const one = (end) => {
    const inp = k.el("input", { type: "number", value: num(v[end]), step: 0.5, min: 0, class: "obw-num1", "data-key": `${key}.${end}` });
    inp.addEventListener("input", () => { s.edit.props[key] = { ...(valueOf(key, {}) || {}), [end]: num(inp.value) }; });
    return inp;
  };
  return k.el("div", { class: "obw-numrow" }, L("từ", "from"), one("Min"), L("đến", "to"), one("Max"), L("giây", "s"));
}
function check(key, label, d = false) {
  return k.el("label", { class: "obw-chk1" }, k.el("input", { type: "checkbox", checked: Boolean(valueOf(key, d)), "data-key": key, onchange: (e) => { s.edit.props[key] = e.target.checked; } }), label);
}
function zombieSelect(onPick, current, key) {
  const { el, btn } = k;
  const open = s.pick === key;
  const head = el("div", { class: "obw-numrow" }, current ? k.zombiePic(current, "sm") : null, current ? el("b", {}, k.zName(current)) : null,
    btn(open ? L("Đóng", "Close") : current ? L("Đổi con khác", "Change") : L("Chọn zombie", "Pick"), () => { s.pick = open ? null : key; k.render(); }, "sm", { "data-id": `pick-${key}` }));
  return el("div", {}, head, open ? k.zombiePicker((z) => { s.pick = null; onPick(z.id); k.render(); }, (z) => z.id === current) : null);
}
function zombieList(key) {
  const { el, btn } = k;
  const list = valueOf(key, []) || [];
  const write = (next) => { s.edit.props[key] = next; k.render(); };
  return el("div", {}, list.map((e, i) => el("div", { class: "obw-wrow" }, k.zombiePic(e.ZombieTypeName, "sm"), el("span", {}, k.zName(e.ZombieTypeName)),
    el("span", { class: "obw-dim" }, L("tỉ lệ", "weight")), k.numberBox(num(e.Weight, 1), { min: 0, max: 1000 }, (v, full) => { e.Weight = v; s.edit.props[key] = list; if (full) k.render(); }, `${key}.${i}`),
    btn("✕", () => write(list.filter((_, j) => j !== i)), "sm"))),
    zombieSelect((id) => write([...list, { Weight: 1, ZombieTypeName: id }]), null, key));
}
function armorField() {
  const { el, btn } = k;
  const list = valueOf("ZombieArmorProps", []) || [];
  const all = Object.values(k.catalog().armorMap || {}).filter((a) => a && a.id && Number(a.hp) > 0).sort((a, b) => String(a.type).localeCompare(String(b.type)) || a.hp - b.hp);
  const write = (next) => { s.edit.props.ZombieArmorProps = next; k.render(); };
  return el("div", {},
    el("div", { class: "obw-quick" }, list.length ? list.map((r, i) => btn(`${(rtid(r) || { alias: r }).alias} ✕`, () => write(list.filter((_, j) => j !== i)), "sm on", { "data-armor": (rtid(r) || { alias: r }).alias })) : el("span", { class: "obw-dim" }, L("Không giáp", "No armour"))),
    el("select", { class: "obw-sel", "data-id": "c-armor", onchange: (e) => { if (e.target.value) write([...list, `RTID(${e.target.value}@ArmorTypes)`]); } },
      el("option", { value: "" }, L("+ Thêm giáp…", "+ Add armour…")), all.map((a) => el("option", { value: a.id }, `${a.id} (${a.type}, ${a.hp} ${L("máu", "HP")})`))));
}
function immuneField() {
  const { el, btn } = k;
  const list = valueOf("ConditionImmunities", []) || [];
  const has = (c) => list.some((x) => x && x.Condition === c);
  return el("div", { class: "obw-quick" }, IMMUNE.map(([c, name]) => btn(P(name), () => { s.edit.props.ConditionImmunities = has(c) ? list.filter((x) => x.Condition !== c) : [...list, { Condition: c }]; k.render(); }, `sm ${has(c) ? "on" : ""}`, { "data-immune": c })));
}
/** every other field the class has, so nothing is out of reach */
function advanced(shown) {
  const { el } = k;
  const defs = defaultsOf(), p = s.edit.props;
  const keys = [...new Set([...Object.keys(defs), ...Object.keys(p)])].filter((key) => key !== "_src" && !shown.has(key)).sort();
  const box = el("details", { class: "obw-det", open: s.more, ontoggle: (e) => { s.more = e.target.open; } }, el("summary", {}, L(`Tất cả thông số khác (${keys.length})`, `All other fields (${keys.length})`)));
  for (const key of keys) {
    const v = p[key] !== undefined ? p[key] : defs[key];
    let ctl;
    if (typeof v === "boolean") ctl = check(key, "", defs[key]);
    else if (typeof v === "number") ctl = number(key, { step: "any", min: -1e9 });
    else {
      const text = typeof v === "string" ? v : JSON.stringify(v);
      ctl = el("input", { type: "text", class: "obw-search", value: text, "data-key": key });
      ctl.addEventListener("change", () => {
        if (typeof v === "string") { p[key] = ctl.value; return; }
        try { p[key] = JSON.parse(ctl.value); ctl.classList.remove("bad"); } catch (e) { ctl.classList.add("bad"); }
      });
    }
    box.append(el("div", { class: `obw-param ${p[key] !== undefined ? "" : "obw-dim"}` }, el("div", { class: "obw-param-l" }, key), el("div", {}, ctl)));
  }
  return box;
}

// ------------------------------------------------------------------ what it should cost
function priceTools() {
  const acts = k.catalog().zombieActions || {};
  const byId = Array.isArray(acts) ? new Map(acts.filter(Boolean).map((a) => [low(a.id), a])) : new Map(Object.entries(acts).map(([id, a]) => [low(id), a]));
  const own = (alias) => objectsOf().find((o) => o && (o.aliases || []).includes(alias));
  return {
    armorMap: k.catalog().armorMap || {},
    localArmor: (alias) => { const o = own(alias); return o && o.objdata && o.objdata.BaseHealth !== undefined ? { id: alias, hp: o.objdata.BaseHealth, flags: o.objdata.ArmorFlags } : null; },
    actionClass: (alias) => { const a = own(alias) || byId.get(low(alias)); return a ? a.objclass || (a.obb && a.obb.objclass) || "" : ""; },
  };
}
const roleText = (roles) => [...roles].map((r) => P(ROLE_NAME[r])).join(", ");
const groupLines = (g) => g.notes.map((n) => k.el("div", { class: "obw-dim" }, k.el("b", {}, `${k.zName(n.a.id)} + ${k.zName(n.b.id)} +${n.bonus}`), `: ${P(n.why)}`));
function actualGroupBox(g, id, cost, tools, props) {
  const {el}=k;
  if(!g)return null;
  const after=groupCost(g.members.map(m=>{
    if(low(m.z.id)!==low(id))return m;
    const stats=statsOf(m.z,props,tools);
    return {...m,cost,stats,roles:rolesOf(m.z,stats)};
  }));
  const loc=m=>{
    const p=m.place||{};
    return L("Hàng ","Row ")+(p.row??"?")+" · "+
      (p.via==="walk"?L("đi bộ","walk"):p.columns?.length?L("cột ","col ")+p.columns.map(c=>c+1).join("/"):L("vị trí chưa rõ","unknown landing"));
  };
  return el("div",{class:"obw-have","data-id":"c-actual-group"},
    el("div",{},L("Giá khai trong file / điểm theo vị trí / cộng phối hợp: ","Declared / placement pressure / with pairing: "),g.sum+" / "+g.arrivalSum+" / "+g.cost),
    el("div",{},L("Nếu lưu chỉnh sửa hiện tại: ","If current edit is saved: "),el("b",{"data-id":"c-actual-after"},after.sum+" / "+after.arrivalSum+" / "+after.cost)),
    ...after.members.map(m=>el("div",{class:"obw-dim"},m.z.id+" ×"+m.count+" · "+m.cost+(m.estimatedCost?L(" (ước lượng)"," (estimate)"):"")+" · "+loc(m))),
    ...groupLines(after),
    el("div",{class:"obw-dim"},L("Chỉ cộng phối hợp có cùng hàng, vùng xuất hiện gần và cùng pha khai trong file; vẫn chưa biết lúc chiêu thực sự xảy ra. Không lấy hàng ngẫu nhiên làm chắc chắn.", "Only matches authored same-lane, nearby arrivals in the same spawn phase; actual ability timing remains unknown. Random lanes are not treated as certain.")),
    g.omitted.length?el("div",{class:"obw-dim"},L("Chưa tính: ","Not scored: ")+g.omitted.join(", ")):null);
}
/** suggested points with the reasons, redrawn while the numbers above are typed; and the price of the group it walks with */
function priceBox() {
  const { el, btn } = k;
  const e = s.edit, tools = priceTools(), idx = k.idx(), facts = levelFacts(k.state(), idx);
  if (!e.mates) e.mates = [];
  const actual = e.def ? waveGroups(k.state(),idx,tools).filter(g=>g.members.some(m=>low(m.z.id)===low(e.def.id))) : [];
  if (actual.length && !actual.some(g=>g.wave===e.priceWave)) e.priceWave=actual[0].wave;
  const box = el("div", { class: "obw-have", "data-id": "c-price" });
  const draw = () => {
    const base = (e.from?.custom || e.from?.baseId) ? (idx.zombies.get(low(e.from.baseId)) || e.from) : e.from;
    const r = suggestCost(base || {}, e.props, tools, facts);
    const now = num(valueOf("WavePointCost", 0));
    const me = { z: { ...(e.from || {}), id: e.def ? e.def.id : e.alias, baseId: (e.from && (e.from.baseId || e.from.id)) || e.alias }, count: e.mine || 1, cost: now || r.baseCost, stats: r.stats, roles: r.roles };
    const g = groupCost([me, ...e.mates.map((m) => { const z = idx.zombies.get(low(m.id)); const stats = z && statsOf(z, null, tools); return { z, count: m.count, stats, roles: z && rolesOf(z, stats) }; })]);
    const count = (get, set, id) => k.numberBox(get(), { min: 1, max: 50 }, (v) => { set(v); draw(); }, id);
    box.replaceChildren(
      el("div", {}, L("Giá cơ sở: ", "Base cost: "), el("b", {"data-id":"c-price-base"}, r.baseCost), " ",
        now===r.baseCost ? null : btn(L("Dùng giá cơ sở","Use base price"),()=>{e.props.WavePointCost=r.baseCost;k.render();},"sm",{"data-id":"c-price-base-use"})),
      el("div", {}, L("Gợi ý cho màn này: ", "Suggested for this level: "), el("b", { "data-id": "c-price-cost" }, r.cost), ` (${r.low}–${r.high}) `,
        now === r.cost ? el("span", { class: "obw-dim" }, L("đang dùng số này", "in use")) : btn(L("Dùng số này", "Use it"), () => { e.props.WavePointCost = r.cost; k.render(); }, "sm go", { "data-id": "c-price-use" })),
      ...r.lines.map((x) => el("div", { class: "obw-dim" }, `${P(x.text)}: `, el("b", {}, x.effect))),
      ...(r.roles.size ? [el("div", { class: "obw-dim" }, L("Kiểu: ", "Kind: "), roleText(r.roles))] : []),
      ...(r.unsure ? [el("div", { class: "obw-dim" }, L("Con gốc không có giá đáng tin nên khoảng gợi ý rộng hơn, nhớ chơi thử.", "The base has no reliable price, so the range is wider; play it."))] : []),
      ...(actual.length ? [el("div",{class:"obw-sub"},L("Đợt thật đang dùng con này","Authored waves using this zombie")),
        el("select",{class:"obw-sel","data-id":"c-price-wave",onchange:ev=>{e.priceWave=Number(ev.target.value);draw();}},
          actual.map(g=>el("option",{value:g.wave,selected:g.wave===e.priceWave?true:undefined},L("Đợt ","Wave ")+(g.wave+1)))),
        actualGroupBox(actual.find(g=>g.wave===e.priceWave),e.def.id,now||r.baseCost,tools,e.props)] : []),
      el("div", { class: "obw-sub" }, L("Thử nhóm đi cùng (giả sử cùng hàng và cùng lúc)", "What-if group (assume same lane and time)")),
      el("div", { class: "obw-numrow" }, el("b", {}, L("Con này", "This one")), " ×", count(() => e.mine || 1, (v) => { e.mine = v; }, "c-mine")),
      ...e.mates.map((m, i) => el("div", { class: "obw-numrow" }, k.zombiePic(m.id, "sm"), k.zName(m.id), " ×", count(() => m.count, (v) => { m.count = v; }, `c-mate-${i}`), btn("✕", () => { e.mates.splice(i, 1); draw(); }, "sm"))),
      zombieSelect((id) => { if (!e.mates.some((m) => m.id === id)) e.mates.push({ id, count: 1 }); }, null, "mates"),
      ...(e.mates.length ? [el("div", { "data-id": "c-group" }, L(`Cộng lẻ ${g.sum} điểm, đi cùng nhau đáng `, `${g.sum} points apart, placement ${g.arrivalSum}, with pairing `), el("b", {}, g.cost)),
        ...(g.notes.length ? groupLines(g) : [el("div", { class: "obw-dim" }, L("Mấy con này không hỗ trợ nhau, tính tổng là đủ.", "These don't help each other; the plain sum is right."))])] : []),
      el("div", { class: "obw-dim" }, L("Giá chỉ được ghi vào WavePointCost khi bấm chọn và lưu. Điểm nhóm, vị trí và phụ phí cơ chế là ước lượng thiết kế; game không tự cộng chúng.", "Only a chosen, saved price writes WavePointCost. Placement, group and level adjustments are design estimates, not automatic engine charges.")));
  };
  draw();
  s.redrawPrice = draw;
  return box;
}

function zombieFields() {
  const { el } = k;
  const e = s.edit, defs = defaultsOf();
  const shown = new Set(["Hitpoints", "Speed", "EatDPS", "ArtScale", "WavePointCost", "ZombieArmorProps", "ConditionImmunities", "CanSpawnPlantFood"]);
  const rows = [
    param(L("Máu", "Hitpoints"), number("Hitpoints", { step: 10 })),
    param(L("Tốc độ", "Speed"), number("Speed", { step: 0.01 }), hint(L("Zombie thường khoảng 0.185; gấp đôi là rất nhanh.", "A basic zombie walks about 0.185."))),
    param(L("Sức cắn mỗi giây", "Bite per second"), number("EatDPS", { step: 10 })),
    param(L("Cỡ người", "Size"), number("ArtScale", { step: 0.05, min: 0.1, max: 5 }), hint(L("1 là bình thường.", "1 is normal."))),
    param(L("Điểm đợt", "Wave points"), number("WavePointCost", { step: 50 }), hint(L("Càng cao, đợt sinh ngẫu nhiên càng tốn điểm cho nó.", "What it costs a random wave.")), priceBox()),
    param(L("Giáp", "Armour"), armorField()),
    param(L("Miễn nhiễm", "Immune to"), immuneField()),
    param(L("Plant Food", "Plant Food"), check("CanSpawnPlantFood", L("Có thể mang Plant Food", "May carry Plant Food"), true)),
  ];
  if ("SmashDamage" in defs) { shown.add("SmashDamage"); rows.push(param(L("Sát thương đập", "Smash damage"), number("SmashDamage", { step: 100 }))); }
  if ("ImpType" in defs) { shown.add("ImpType"); rows.push(param(L("Quăng con nào", "Throws"), zombieSelect((id) => { s.edit.props.ImpType = id; }, valueOf("ImpType", "") || null, "ImpType"))); }
  if (!e.def) {
    rows.push(param(L("Loại riêng", "Own kind"), el("label", { class: "obw-chk1" }, el("input", { type: "checkbox", checked: e.distinct, "data-id": "c-distinct", onchange: (ev) => { e.distinct = ev.target.checked; } }), L("Đạn, mục tiêu coi nó khác con gốc", "Shots and goals tell it apart from the base")),
      hint(L("Bật khi muốn đạn bỏ qua riêng con này hoặc mục tiêu chỉ đếm con gốc (giống w8_lostcity trong màn mẫu).", "For shots that skip it, or goals that count only the base."))));
  }
  return [...rows, advanced(shown)];
}
function gridFields() {
  const { el, btn } = k;
  const e = s.edit;
  const cls = e.def ? e.def.typeData.GridItemClass : e.from.gridClass;
  const defs = defaultsOf();
  const shown = new Set(["Hitpoints"]);
  const rows = [param(L("Máu", "Hitpoints"), number("Hitpoints", { step: 100 }))];
  const use = (...keys) => keys.forEach((key) => shown.add(key));
  if ("CanBeEatenByGravebuster" in defs) { use("CanBeEatenByGravebuster"); rows.push(param(L("Grave Buster", "Grave Buster"), check("CanBeEatenByGravebuster", L("Grave Buster ăn được", "Grave Buster can eat it"), true))); }
  if (cls === "GridItemGravestonePlantOnDestruction") {
    use("PlantTypeToSpawn");
    const plants = k.catalog().plants || [];
    rows.push(param(L("Phá xong được cây", "Gives this plant"), el("div", { class: "obw-numrow" }, k.plantPic(valueOf("PlantTypeToSpawn", "peashooter")),
      el("select", { class: "obw-sel", "data-id": "c-plant", onchange: (ev) => { e.props.PlantTypeToSpawn = ev.target.value; k.render(); } }, plants.map((p) => el("option", { value: p.id, ...(p.id === valueOf("PlantTypeToSpawn", "peashooter") ? { selected: true } : {}) }, p.name || p.id))))));
  }
  if (cls === "GridItemGravestoneZombieTimeSpawner") {
    use("ZombieTypeName", "MinInitialSpawnWaitSeconds", "MaxInitialSpawnWaitSeconds", "MinSpawnWaitSeconds", "MaxSpawnWaitSeconds");
    rows.push(param(L("Đẻ con nào", "Spawns"), zombieSelect((id) => { e.props.ZombieTypeName = id; }, valueOf("ZombieTypeName", "") || null, "ZombieTypeName")),
      param(L("Đợi lần đầu (giây)", "First one after"), el("div", { class: "obw-numrow" }, number("MinInitialSpawnWaitSeconds"), "→", number("MaxInitialSpawnWaitSeconds"))),
      param(L("Sau đó cách (giây)", "Then every"), el("div", { class: "obw-numrow" }, number("MinSpawnWaitSeconds"), "→", number("MaxSpawnWaitSeconds"))));
  }
  if (cls === "GridItemZombiePortal") {
    use("ZombieTypesToSpawn", "ZombieSpawnMethod", "ZombiesToSpawn", "TimeBetweenSpawns");
    const method = valueOf("ZombieSpawnMethod", "Random");
    rows.push(param(L("Zombie chui ra", "Zombies out"), zombieList("ZombieTypesToSpawn")),
      param(L("Cách ra", "Order"), el("select", { class: "obw-sel", "data-id": "c-method", onchange: (ev) => { e.props.ZombieSpawnMethod = ev.target.value; k.render(); } }, METHODS.map(([v, name]) => el("option", { value: v, ...(v === method ? { selected: true } : {}) }, P(name))))),
      method === "Random" ? param(L("Tổng số con", "How many"), number("ZombiesToSpawn")) : null,
      param(L("Cách nhau", "Between them"), range("TimeBetweenSpawns")));
  }
  if (cls === "GridItemEightiesArcadeCabinet") {
    use("ZombieTypesToSpawn", "TimeBetweenSpawns", "InitialPause");
    rows.push(param(L("Zombie chui ra", "Zombies out"), zombieList("ZombieTypesToSpawn"), hint(L("Theo engine, máy chỉ đẻ khi đang bật nhạc 8-bit (hoặc có Arcade Zombie đẩy).", "It only spawns while the 8-bit jam plays."))),
      param(L("Đợi lần đầu", "First after"), range("InitialPause")), param(L("Cách nhau", "Between them"), range("TimeBetweenSpawns")));
  }
  if (cls === "GridItemGoldTile") {
    use("SunGrantedOnFirstPlant", "SunGrantedPerPlant", "TimeBetweenPlantSpawnedSunDrops");
    rows.push(param(L("Sun khi trồng lên lần đầu", "Sun on the first plant"), number("SunGrantedOnFirstPlant", { step: 25 })),
      param(L("Sun mỗi lần rơi", "Sun each drop"), number("SunGrantedPerPlant", { step: 25 })), param(L("Giây giữa hai lần rơi", "Seconds between"), number("TimeBetweenPlantSpawnedSunDrops", { step: 0.5 })));
  }
  if (cls === "GridItemProjectileTrap") rows.unshift(hint(L("Bẫy bắn đạn: tạo nhanh bằng tab Luật riêng. Ở đây chỉ để chỉnh số.", "Projectile traps are easier in the Rules tab.")));
  return [...rows.filter(Boolean), advanced(shown)];
}

function editorView() {
  const { el, btn } = k;
  const e = s.edit;
  const baseId = (e.from && (e.from.baseId || e.from.id)) || (e.def && e.def.id);
  const name = e.kind === "zombie" ? k.zName(baseId) : gridName(baseId);
  const box = el("div", {},
    el("div", { class: "obw-row" }, e.kind === "zombie" ? k.zombiePic(baseId) : k.gridPic(baseId),
      el("div", { class: "obw-row-m" }, el("div", { class: "obw-row-t" }, e.def ? L(`Sửa ${e.def.id}`, `Edit ${e.def.id}`) : e.kind === "zombie" ? L("Zombie mới", "New zombie") : L("Vật mới", "New object")),
        el("div", { class: "obw-dim" }, L(`Dựa trên: ${name}`, `Based on: ${name}`), e.kind === "grid" ? ` · ${kindName(e.def ? e.def.typeData.GridItemClass : e.from.gridClass)}` : ""))));
  if (!e.def && e.kind === "zombie") {
    const inp = el("input", { type: "text", class: "obw-search", value: e.alias, "data-id": "c-alias" });
    inp.addEventListener("input", () => { e.alias = inp.value.trim(); });
    box.append(param(L("Tên mã", "Code name"), inp, hint(L("Tên dùng trong file màn.", "The name used in the level file."))));
  }
  if (!e.def && e.kind === "grid") {
    const free = gridSlots({ objects: objectsOf() }, k.catalog(), e.from.gridClass).filter((x) => !x.used);
    box.append(param(L("Khe", "Slot"), free.length ? el("code", {}, free[0].id) : el("span", { class: "obw-have warn" }, L("Hết khe loại này.", "No slot left.")), hint(L(`Game chừa sẵn ${free.length} khe trống cho loại này.`, `${free.length} slots left.`))));
  }
  box.append(...(e.kind === "zombie" ? zombieFields() : gridFields()));
  if (e.kind === "zombie") {
    const again = (ev) => { if (ev.target.dataset && ev.target.dataset.key && s.edit === e) s.redrawPrice(); };
    box.addEventListener("input", again);
    box.addEventListener("change", again);
  }
  if (s.error) box.append(el("div", { class: "obw-have warn" }, s.error));
  box.append(el("div", { class: "obw-foot" }, btn(L("Huỷ", "Cancel"), () => { s.edit = null; s.pick = null; k.render(); }, "", { "data-id": "c-cancel" }),
    btn(s.busy ? L("Đang lưu…", "Saving…") : e.def ? L("Lưu", "Save") : L("Tạo", "Create"), save, "go big", { "data-id": "c-save", disabled: s.busy })));
  return box;
}

// ------------------------------------------------------------------ choosing what to start from
/** a zombie picked as a base; a template leaves its props to the level, so its class names the props sheet */
function baseRecord(rec) {
  if (rec.obb && rec.obb.props) return rec;
  const cd = k.catalog().classDefaults || {};
  return { ...rec, propsClass: rec.propsClass || (cd[`${rec.zombieClass}Props`] ? `${rec.zombieClass}Props` : "ZombiePropertySheet") };
}
function pickZombie() {
  const { el, btn } = k;
  // a template that a real zombie already covers adds nothing to the list; the mod's own template classes stay
  const real = new Set((k.catalog().zombies || []).filter((z) => !isTemplateId(z.id)).map((z) => z.zombieClass));
  const keep = (z) => z.custom || !isTemplateId(z.id) || !real.has(z.zombieClass);
  return el("div", {}, el("p", { class: "obw-lead" }, L("Chọn con gốc: zombie mới có hình và cách đánh của nó, chỉ số thì mày chỉnh.", "Pick what it starts from: same look and behaviour, your numbers.")),
    k.zombiePicker((z) => {
      const rec = (k.catalog().zombies || []).find((x) => low(x.id) === low(z.id));
      if (rec) return startNew("zombie", baseRecord(rec));
      const own = defsNow().zombies.find((d) => low(d.id) === low(z.id));
      if (own) copyDef(own);
    }, () => false, keep),
    el("div", { class: "obw-foot" }, btn(L("Huỷ", "Cancel"), () => { s.pick = null; k.render(); })));
}
function pickGrid() {
  const { el, btn } = k;
  const all = k.catalog().gridItems || [];
  const slotClasses = new Set(all.filter((g) => rtid(g.properties) && /^(CurrentLevel|\.)$/.test(rtid(g.properties).domain)).map((g) => g.gridClass));
  const q = low(s.find);
  const inp = el("input", { type: "search", class: "obw-search", placeholder: L("Tìm vật...", "Search..."), value: s.find, "data-id": "c-find" });
  const groups = el("div", {});
  const fill = () => {
    groups.textContent = "";
    const words = low(s.find).split(/\s+/).filter(Boolean);
    for (const [cls, label] of GRID_KINDS) {
      if (!slotClasses.has(cls)) continue;
      const list = all.filter((g) => g.gridClass === cls && g.obb && g.obb.props && g.obb.props.objdata && words.every((w) => low(`${k.gName(g.id)} ${g.id} ${P(label)}`).includes(w)))
        .sort((a, b) => (k.gName(a.id) === a.id) - (k.gName(b.id) === b.id));
      if (!list.length) continue;
      groups.append(el("h3", { class: "obw-h3" }, P(label)), el("div", { class: "obw-tiles low" }, list.map((g) => el("button", { type: "button", class: "obw-tile", "data-g": g.id, title: g.id, onclick: () => startNew("grid", g) }, k.gridPic(g.id, "sm"), el("span", {}, k.gName(g.id))))));
    }
  };
  inp.addEventListener("input", () => { s.find = inp.value; fill(); });
  fill();
  return el("div", {}, el("p", { class: "obw-lead" }, L("Chọn vật gốc: cái mới giữ hình và cách hoạt động, chỉ số thì mày chỉnh.", "Pick what it starts from: same look and behaviour, your numbers.")), inp, groups,
    el("div", { class: "obw-foot" }, btn(L("Huỷ", "Cancel"), () => { s.pick = null; k.render(); })));
}

function listView() {
  const { el, btn } = k;
  const defs = defsNow();
  const box = el("div", {}, el("p", { class: "obw-lead" }, L("Zombie và vật trên sân do chính màn này khai: máu, tốc, giáp, đẻ ra gì. Có trong khay bên phải (nhóm Tự chế) như đồ của game.", "Zombies and objects this level declares. They also show in the palette, under Custom.")));
  if (s.error) box.append(el("div", { class: "obw-have warn" }, s.error));
  box.append(el("div", { class: "obw-quick" }, btn(L("+ Zombie tự chế", "+ New zombie"), () => { s.pick = "new-zombie"; k.render(); }, "go big", { "data-id": "c-new-z" }),
    btn(L("+ Vật tự chế", "+ New object"), () => { s.pick = "new-grid"; s.find = ""; k.render(); }, "go big", { "data-id": "c-new-g" })));
  const total = defs.zombies.length + defs.grids.length;
  if (total > 10) {
    const inp = el("input", { type: "search", class: "obw-search", placeholder: L("Lọc theo tên...", "Filter..."), value: s.filter || "", "data-id": "c-filter" });
    inp.addEventListener("input", () => {
      s.filter = inp.value;
      const words = low(s.filter).split(/\s+/).filter(Boolean);
      for (const r of box.querySelectorAll("[data-custom]")) r.hidden = !words.every((w) => low(r.textContent).includes(w));
    });
    box.append(inp);
  }
  const section = (title, list, empty) => {
    box.append(el("h3", { class: "obw-h3" }, `${title} (${list.length})`));
    if (!list.length) box.append(el("p", { class: "obw-dim" }, empty));
    for (const d of list) box.append(...row(d));
  };
  section(L("Zombie", "Zombies"), defs.zombies, L("Chưa có con nào.", "None yet."));
  section(L("Vật trên sân", "Objects"), defs.grids.filter((d) => !TRAP(d)), L("Chưa có cái nào.", "None yet."));
  const idx = k.idx(), strong = strongWaves(k.state(), idx,priceTools()).slice(0, 3);
  if (strong.length) {
    box.append(el("h3", { class: "obw-h3" }, L("Nhóm zombie mạnh hơn tổng từng con", "Groups stronger than their parts")));
    for (const g of strong) box.append(el("div", { class: "obw-have", "data-group-wave": g.wave + 1 }, el("div", {}, L(`Đợt ${g.wave + 1}: cộng lẻ ${g.sum} điểm, theo vị trí ${g.arrivalSum}, phối hợp `, `Wave ${g.wave + 1}: ${g.sum} points apart, placement ${g.arrivalSum}, with pairing `), el("b", {}, g.cost)), groupLines(g)));
  }
  if(!strong.length && (k.state().waves||[]).length)box.append(el("div",{class:"obw-dim"},L("Không có cặp đủ điều kiện cùng hàng, vị trí gần và cùng pha trong dữ liệu đợt. Không có nghĩa màn dễ.","No pair meets the authored same-lane, nearby, same-phase test. That does not imply an easy level.")));
  const traps = defs.grids.filter(TRAP);
  if (traps.length) {
    const det = el("details", { class: "obw-det", open: s.traps, ontoggle: (ev) => { s.traps = ev.target.open; } }, el("summary", {}, L(`Bẫy bắn đạn của màn (${traps.length})`, `Projectile traps (${traps.length})`)));
    for (const d of traps) det.append(...row(d));
    box.append(det);
  }
  if (s.filter) queueMicrotask(() => { const inp = box.querySelector("[data-id=c-filter]"); if (inp) inp.dispatchEvent(new Event("input")); });
  return box;
}

export function customView() {
  if (s.edit) return editorView();
  if (s.pick === "new-zombie") return pickZombie();
  if (s.pick === "new-grid") return pickGrid();
  return listView();
}
