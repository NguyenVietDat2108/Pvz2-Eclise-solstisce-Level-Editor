/* Objective workshop: the "Whole level" page.  See every wave at a glance, then change the open level in one press:
 * easier or harder, one zombie for another, a different world, more waves, Plant Food. */
import { L, P } from "./lang.js";
import { low } from "./level.js";
import { WORLDS, moduleId, worldsFor, zombiesOf } from "./maker.js";
import { EVENTS, addEvent, dropEvent, eventContext, eventName, sprinkle } from "./events.js";
import { addLastWave, bumpWave, costIn, dropLastWave, foodWaves, levelPower, moveWorld, scaleWaves, setFood, swapZombies, waveChart, worldEvents, worldMap } from "./tune.js";

import { rank } from "./borrow.js";
import { gameIcon } from "../game_icons.mjs";

let k = null;
export const setup = (kit) => { k = kit; };
const t = { wave: null, from: "", to: "", world: "", keep: false, was: null };
export const resetTune = () => Object.assign(t, { wave: null, from: "", to: "", was: null });

const total = (c) => c.reduce((a, w) => a + w.count, 0);
const zGroup = (id) => k.zGroup(id);
/** the world the open level plays in, by its stage */
const worldNow = () => { const s = low((k.state().meta || {}).stage); return WORLDS.find((w) => [w.stage, w.night, w.day].some((x) => x && low(x) === s)) || WORLDS[0]; };
export function eventOpts(world) {
  const imp = zombiesOf(world, k.idx(), zGroup).find((z) => /imp$/.test(low(z.id)));
  return { imp: imp ? imp.id : "", grave: world.grave || "", cost: (id) => costIn(k.idx(), id) };
}
/** runs one change, remembers the old bars so the page can show before and after */
function act(fn, msg) {
  const before = waveChart(k.state(), k.idx());
  let extra = 0;
  k.change((st) => { extra = k.keepReachable(st, fn); }, msg);
  t.was = before;
  const now = waveChart(k.state(), k.idx());
  k.say(`${msg}. ${L(`Trước ${total(before)} con, giờ ${total(now)} con.`, `${total(before)} zombies before, ${total(now)} now.`)}${extra ? ` ${L(`Đã chỉnh ${extra} mục tiêu cho khớp.`, `${extra} objectives adjusted to match.`)}` : ""} ${L("Không ưng thì bấm ↶.", "Press ↶ to go back.")}`, "ok", [{ label: L("Chơi thử", "Play it"), run: k.play }]);
  k.render();
}
export function chartView(chart, { was = null, on = null, pick = null } = {}) {
  const { el } = k;
  const top = Math.max(1, ...chart.map((w) => w.power), ...(was || []).map((w) => w.power));
  const h = (p) => Math.max(p ? 4 : 1, Math.round((p / top) * 90));
  return el("div", { class: "obw-chart tall" }, chart.map((w, i) => el(pick ? "button" : "div", { type: pick ? "button" : null, class: `obw-bar1 ${w.flag ? "flag" : ""} ${on === i ? "on" : ""}`, "data-wave": i, title: `${L("Đợt", "Wave")} ${i + 1}: ${w.types.map((z) => `${z.count} ${k.zName(z.id)}`).join(", ") || L("không có zombie", "no zombies")}${w.other ? L(`, ${w.other} sự kiện`, `, ${w.other} events`) : ""}`, onclick: pick ? () => pick(i) : null },
    el("span", {}, w.flag ? gameIcon("flag") : null, w.other ? gameIcon("event") : null), el("div", { class: "obw-bars2" }, was && was[i] ? el("u", { style: `height:${h(was[i].power)}px` }) : null, el("i", { style: `height:${h(w.power)}px` })), el("em", {}, i + 1))));
}

/** "stronger than 62% of the mod's levels", or how to find out */
export function rankLine(power) {
  const { el, btn } = k;
  const r = rank(power);
  if (r) {
    const word = r.pct < 20 ? L("thuộc nhóm nhẹ nhất", "among the lightest") : r.pct < 45 ? L("nhẹ hơn mức giữa", "lighter than average") : r.pct < 65 ? L("cỡ mức giữa", "about average") : r.pct < 88 ? L("nặng hơn mức giữa", "heavier than average") : L("thuộc nhóm nặng nhất", "among the heaviest");
    return el("div", { class: "obw-have", "data-id": "rank" }, L(`So với ${r.of} màn có sẵn của game: ${word}, zombie mỗi đợt mạnh hơn ${r.pct}% số màn đó.`, `Next to ${r.of} of the game's own levels: ${word}, its waves are stronger than ${r.pct}% of them.`));
  }
  return power > 0 ? el("div", { class: "obw-dim", "data-id": "rank" }, L("Muốn biết màn này nặng hay nhẹ so với các màn của game? ", "Want to know how it compares with the game's own levels? "), btn(L("Đọc các màn có sẵn", "Read the game's levels"), () => k.goBorrow(), "sm")) : null;
}
export function tuneView() {
  const { el, btn } = k;
  const st = k.state(), idx = k.idx();
  const chart = waveChart(st, idx);
  if (!chart.length) {
    return el("div", { class: "obw-empty" }, el("h3", {}, L("Màn chưa có đợt zombie nào", "The level has no waves yet")), el("p", {}, L("Dựng cả màn trong 3 bước, hoặc thêm đợt trong editor rồi quay lại đây.", "Build a whole level in 3 steps, or add waves in the editor and come back.")), btn([gameIcon("build"), L("Dựng màn", "Build a level")], () => k.goTab("make"), "go"));
  }
  if (t.wave !== null && t.wave >= chart.length) t.wave = null;
  const types = new Map();
  for (const w of chart) for (const z of w.types) types.set(z.id, (types.get(z.id) || 0) + z.count);
  const kinds = [...types].sort((a, b) => b[1] - a[1]);
  const sec = (title, lead, ...body) => el("section", { class: "obw-tune" }, el("h3", { class: "obw-h3" }, title), lead ? el("p", { class: "obw-lead" }, lead) : null, body);
  const n = total(chart), flags = chart.filter((w) => w.flag).length;
  const box = el("div", {},
    el("p", { class: "obw-lead" }, L(`${chart.length} đợt, ${flags} cờ, ${n} zombie. Bấm vào một cột để xem và sửa đợt đó.`, `${chart.length} waves, ${flags} flags, ${n} zombies. Press a bar to see and change that wave.`), chart.some((w) => w.other) ? [" ", gameIcon("event"), " ", L("là đợt có sự kiện.", "marks a wave with an event.")] : null),
    chartView(chart, { was: t.was && t.was.length === chart.length ? t.was : null, on: t.wave, pick: (i) => { t.wave = t.wave === i ? null : i; k.render(); } }),
    t.was && t.was.length === chart.length ? el("div", { class: "obw-dim" }, L("Cột mờ là lúc trước khi đổi.", "Faded bars show the level before the change.")) : null);
  box.append(rankLine(levelPower(st, idx)) || "");
  if (t.wave !== null) box.append(waveBox(chart[t.wave], t.wave));

  // easier / harder
  box.append(sec(L("Dễ hơn hay khó hơn", "Easier or harder"), L("Bớt hoặc thêm zombie ở mọi đợt theo cùng tỉ lệ, đợt nào cũng còn ít nhất một con.", "Fewer or more zombies in every wave at the same rate. No wave is left empty."),
    el("div", { class: "obw-quick" }, [[0.6, ["Dễ hơn nhiều", "Much easier"]], [0.8, ["Dễ hơn chút", "A bit easier"]], [1.2, ["Khó hơn chút", "A bit harder"]], [1.5, ["Khó hơn nhiều", "Much harder"]], [2, ["Gấp đôi", "Double"]]].map(([f, name]) => btn(`${P(name)} (${f > 1 ? "+" : "−"}${Math.round(Math.abs(f - 1) * 100)}%)`, () => act((s) => scaleWaves(s, f, k.idx()), P(name)), "", { "data-scale": f })))));

  // one for another
  if (!types.has(t.from)) t.from = kinds.length ? kinds[0][0] : "";
  if (kinds.length) {
    const fromN = types.get(t.from) || 0;
    box.append(sec(L("Đổi con này thành con kia", "Swap one zombie for another"), L("Đổi ở mọi đợt. Mục tiêu đang đếm con cũ cũng đổi theo.", "In every wave. Objectives that count the old one follow."),
      el("div", { class: "obw-sub" }, L("Đổi con nào?", "Which one?")),
      el("div", { class: "obw-tiles low" }, kinds.map(([id, c]) => el("button", { type: "button", class: `obw-tile ${t.from === id ? "on" : ""}`, "data-from": id, title: id, onclick: () => { t.from = id; k.render(); } }, k.zombiePic(id, "sm"), el("span", {}, k.zName(id)), el("em", {}, `x${c}`)))),
      el("div", { class: "obw-param" }, el("div", { class: "obw-param-l" }, L("Thành con nào?", "Into which one?")), el("div", {},
        el("button", { type: "button", class: "obw-pickb", "data-pick": "tune-to", onclick: () => k.togglePick("tune-to") }, t.to ? k.zombiePic(t.to, "sm") : gameIcon("zombie"), t.to ? k.zName(t.to) : L("Chọn", "Choose"), el("span", {}, k.picking("tune-to") ? "▴" : " ▾")),
        k.picking("tune-to") ? k.zombiePicker((z) => { t.to = z.id; k.togglePick("tune-to"); }, (z) => low(z.id) === low(t.to)) : null)),
      btn(t.to ? L(`Đổi ${fromN} con ${k.zName(t.from)} thành ${k.zName(t.to)}`, `Swap ${fromN} ${k.zName(t.from)} for ${k.zName(t.to)}`) : L("Chọn con mới trước", "Choose the new one first"), () => {
        const from = t.from, to = t.to;
        act((s) => swapZombies(s, new Map([[low(from), to]]), k.idx(), k.zName), L(`Đã đổi ${k.zName(from)} thành ${k.zName(to)}`, `${k.zName(from)} is now ${k.zName(to)}`));
      }, "go", { "data-id": "swap", disabled: !t.to || low(t.to) === low(t.from) })));
  }

  // another world
  const worlds = worldsFor(k.catalog(), idx, zGroup);
  const here = low((st.meta || {}).stage);
  if (worlds.length) {
    const w = worlds.find((x) => x.stage === t.world) || null;
    const map = w && !t.keep ? worldMap(st, w, idx, zGroup, k.catalog()) : null;
    box.append(sec(L("Chuyển cả màn sang thế giới khác", "Move the level to another world"), L("Đổi sân, xe cắt cỏ, bia mộ và zombie, giữ nguyên nhịp các đợt và mục tiêu.", "Changes the lawn, mowers, graves and zombies. The rhythm and the objectives stay."),
      el("div", { class: "obw-quick" }, worlds.map((x) => btn([gameIcon(x.icon), " ", P(x.name)], () => { t.world = t.world === x.stage ? "" : x.stage; k.render(); }, `sm ${t.world === x.stage ? "on" : ""}`, { "data-move": x.stage, disabled: low(x.stage) === here }))),
      w ? el("div", {},
        el("label", { class: "obw-chk1" }, el("input", { type: "checkbox", checked: t.keep, onchange: (e) => { t.keep = e.target.checked; k.render(); } }), L("Giữ nguyên zombie, chỉ đổi khung cảnh", "Keep the zombies, change the scenery only")),
        map && map.size ? el("div", { class: "obw-map" }, [...map].map(([a, b]) => { const from = kinds.map((x) => x[0]).find((id) => low(id) === a) || a; return el("div", {}, k.zombiePic(from, "sm"), " → ", k.zombiePic(b, "sm"), el("span", {}, `${k.zName(from)} → ${k.zName(b)}`)); })) : null,
        worldEvents(st) ? el("div", { class: "obw-have warn" }, L("Màn có sự kiện riêng của thế giới cũ, ví dụ thuỷ triều hay gió lạnh. Xưởng để nguyên, bạn xem lại các đợt có sự kiện.", "The level has events of its old world, such as tides or cold winds. They stay as they are, so look at the waves that have events.")) : null,
        btn(L(`Chuyển sang ${P(w.name)}`, `Move to ${P(w.name)}`), () => {
          const mower = moduleId(k.catalog(), "mower", w.mower);
          act((s) => moveWorld(s, w, { map, idx: k.idx(), nameOf: k.zName, mower }), L(`Đã chuyển sang ${P(w.name)}`, `Moved to ${P(w.name)}`));
          t.world = "";
          t.was = null;
          k.render();
        }, "go", { "data-id": "move" })) : null));
  }

  // events
  box.append(sec(L("Sự kiện", "Events"), L("Bão cát, mưa Imp, gió lạnh... Bấm vào một cột ở trên để gắn cho riêng đợt đó, hoặc để xưởng rải vài cái hợp với thế giới này.", "Sandstorms, imp rain, cold wind... Press a bar above to add one to that wave, or let the workshop spread a few that suit this world."),
    btn([gameIcon("event"), L("Rải sự kiện cho cả màn", "Spread events over the level")], () => {
      let put = [];
      const w = worldNow();
      act((s) => { put = sprinkle(s, w.g, chart, eventOpts(w)); }, L("Đã rải sự kiện", "Events added"));
      k.say(put.length ? L(`Đã gắn: ${put.map((p) => `${p.name} ở đợt ${p.wave}`).join(", ")}. Không ưng thì bấm ↶.`, `Added: ${put.map((p) => `${p.name} in wave ${p.wave}`).join(", ")}. Press ↶ to go back.`) : L("Đợt nào cũng đã có sự kiện hoặc là đợt cờ, nên xưởng không thêm gì.", "Every wave already has an event or a flag, so nothing was added."));
      k.render();
    }, "go", { "data-id": "sprinkle" })));

  // waves and Plant Food
  const food = foodWaves(st);
  box.append(sec(L("Số đợt và Plant Food", "Waves and Plant Food"), L(`Đang có ${chart.length} đợt, ${food} đợt mang Plant Food.`, `${chart.length} waves now, ${food} of them carry Plant Food.`),
    el("div", { class: "obw-quick" }, btn(L("+ Thêm một đợt cuối", "+ One more wave"), () => act((s) => addLastWave(s, k.idx()), L("Đã thêm một đợt, mạnh hơn đợt trước một chút", "One wave added, a bit stronger")), "", { "data-id": "wave-add" }), btn(L("− Bớt đợt cuối", "− Drop the last wave"), () => act((s) => dropLastWave(s), L("Đã bớt đợt cuối", "Last wave removed")), "", { "data-id": "wave-drop", disabled: chart.length < 2 })),
    el("div", { class: "obw-quick" }, L("Plant Food: ", "Plant Food: "), [[3, L("mỗi 3 đợt", "every 3 waves")], [4, L("mỗi 4 đợt", "every 4 waves")], [6, L("mỗi 6 đợt", "every 6 waves")], [0, L("không có", "none")]].map(([v, name]) => btn(name, () => act((s) => setFood(s, v), L(`Plant Food: ${name}`, `Plant Food: ${name}`)), "sm", { "data-food": v })))));
  return box;
}
function waveBox(w, i) {
  const { el, btn } = k;
  const bump = (id, d) => () => { k.change((s) => k.keepReachable(s, () => bumpWave(s, i, id, d)), L(`Đã sửa đợt ${i + 1}`, `Wave ${i + 1} changed`)); t.was = null; k.render(); };
  return el("div", { class: "obw-wavebox" },
    el("div", { class: "obw-rec-h" }, el("b", {}, L(`Đợt ${i + 1}`, `Wave ${i + 1}`), w.flag ? [" ", gameIcon("flag")] : null), el("span", { class: "obw-dim" }, L(`${w.count} con`, `${w.count} zombies`), w.other ? L(`, ${w.other} sự kiện`, `, ${w.other} events`) : "")),
    w.types.map((z) => el("div", { class: "obw-wrow" }, k.zombiePic(z.id, "sm"), el("span", {}, k.zName(z.id)), btn("−", bump(z.id, -1), "sq sm", { "data-minus": z.id }), el("b", {}, z.count), btn("+", bump(z.id, 1), "sq sm", { "data-plus": z.id }))),
    w.types.length ? null : el("p", { class: "obw-dim" }, L("Đợt này chưa có zombie.", "No zombies in this wave.")),
    (k.state().waves[i].actions || []).filter((a) => eventName(a)).map((a) => el("div", { class: "obw-wrow" }, gameIcon("event"), el("span", {}, eventName(a)), btn(L("Bỏ sự kiện", "Remove"), () => { k.change((s) => k.keepReachable(s, () => dropEvent(s, i, a)), L(`Đã bỏ sự kiện ở đợt ${i + 1}`, `Event removed from wave ${i + 1}`)); t.was = null; k.render(); }, "sm danger"))),
    btn(k.picking("tune-add") ? L("Thôi", "Cancel") : L("+ Thêm loại khác", "+ Add another kind"), () => k.togglePick("tune-add"), "sm", { "data-id": "wave-kind" }),
    btn(k.picking("tune-event") ? L("Thôi", "Cancel") : [gameIcon("event"), L("Gắn sự kiện", "Add an event")], () => k.togglePick("tune-event"), "sm", { "data-id": "wave-event" }),
    k.picking("tune-event") ? el("div", { class: "obw-recs" }, EVENTS.map((e) => el("button", { type: "button", class: "obw-rec", "data-event": e.id, onclick: () => {
      const c = eventContext(k.state(), i, waveChart(k.state(), k.idx()), eventOpts(worldNow()));
      k.change((s) => addEvent(s, i, e.id, { ...c, state: s }), L(`Đã gắn ${P(e.name)} vào đợt ${i + 1}`, `${P(e.name)} added to wave ${i + 1}`));
      t.was = null;
      k.togglePick("tune-event");
    } }, el("div", { class: "obw-rec-h" }, el("span", { class: "obw-ico" }, gameIcon(e.icon)), el("b", {}, P(e.name))), el("span", {}, P(e.hint))))) : null,
    k.picking("tune-add") ? k.zombiePicker((z) => { k.togglePick("tune-add"); bump(z.id, 1)(); }, () => false) : null);
}
