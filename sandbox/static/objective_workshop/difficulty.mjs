/* Objective workshop: how hard a level is, and whether it plays like a designed level.
 * Every number here is a design estimate measured against the mod's own campaign levels (difficulty_data.mjs); none
 * of it is an engine value.  threat.mjs reads the level, this file judges it. */
import { DATA } from "./difficulty_data.mjs";
import { depthFactor, readLevel } from "./threat.mjs";

const sum = (a) => a.reduce((x, y) => x + y, 0);
const clamp = (v, lo, hi) => Math.max(lo, Math.min(hi, v));
export const median = (a) => {
  if (!a.length) return 0;
  const s = [...a].sort((x, y) => x - y), m = s.length >> 1;
  return s.length % 2 ? s[m] : (s[m - 1] + s[m]) / 2;
};

export const SIGNATURE_STRONG = 0.2;
export const SIGNATURE_WEAK = 0.12;
/* families that every level has: they cannot be what makes a level special */
export const GENERIC = new Set(["basic", "armor", "trigger"]);

/* ------------------------------------------------------------------ the waves as numbers */
export function waveTable(model) {
  return model.waves.map((w, i) => {
    const families = new Map();
    let threat = 0, hp = 0, count = 0;
    const take = (family, points, toughness, n) => {
      threat += points;
      hp += toughness;
      if (family !== "trigger") count += n;
      families.set(family, (families.get(family) || 0) + points);
    };
    for (const s of w.spawns) take(s.family, s.points, s.hp, s.count);
    // zombies already standing on the lawn weigh on the first wave; frozen ones wake up late
    if (i === 0) for (const z of model.initial) take(z.info.family, z.info.points * depthFactor(z.col) * (z.iced ? 0.6 : 1), z.info.hp, 1);
    const hazard = sum(w.hazards.map((h) => h.points));
    return { index: i, flag: w.flag, threat: threat + hazard, hazard, hp, pf: w.pf, count, families, events: w.events };
  });
}

export function metricsOf(table, model) {
  const T = table.map((w) => w.threat);
  const n = T.length || 1;
  const top = [...T].sort((a, b) => b - a);
  const L = model.lawn;
  return {
    waves: table.length,
    total: sum(T),
    mean: sum(T) / n,
    peak: top.length ? (top[0] + (top[1] ?? top[0])) / 2 : 0,
    early: sum(T.slice(0, 3)) / Math.min(3, n),
    hp: sum(table.map((w) => w.hp)),
    pf: sum(table.map((w) => w.pf)) + (L.startPf || 0) + (L.lastStand ? L.lastStand.pf : 0),
    sun: L.lastStand ? L.lastStand.sun : model.startingSun,
  };
}

/* ------------------------------------------------------------------ what makes the same waves easier or harder */
export function modifiersOf(model, m, data) {
  const out = [];
  const add = (key, value, vi, en) => { if (Math.abs(value - 1) > 0.004) out.push({ key, value, label: [vi, en] }); };
  const L = model.lawn, s = model.settings;
  if (!L.mowers && !L.lastStand) add("mowers", 1.2, "Không có máy cắt cỏ", "No lawn mowers");
  if (!L.conveyor && !L.lastStand) {
    add("sun", clamp(1 - (model.startingSun - 50) / 2000, 0.75, 1.05), `Bắt đầu với ${model.startingSun} Sun`, `Starts with ${model.startingSun} sun`);
    if (!L.sunDropper) add("nosun", 1.15, "Trời không rơi Sun", "No sun from the sky");
  }
  if (L.conveyor) add("belt", 0.92, "Băng chuyền phát sẵn cây", "A conveyor hands out plants");
  if (L.lastStand) add("laststand", 0.85, "Last Stand: được xếp cây trước", "Last Stand: build before the fight");
  const per10 = m.waves ? (m.pf / m.waves) * 10 : 0;
  const usual = data && data.pfPer10 !== undefined ? data.pfPer10 : 1.5;
  if (m.waves) add("pf", clamp(1 + (usual - per10) * 0.05, 0.85, 1.12), `${m.pf} Plant Food cho ${m.waves} đợt`, `${m.pf} Plant Food over ${m.waves} waves`);
  if (model.noBoosts) add("boosts", 1.05, "Cấm cây boost", "No boosted plants");
  if (model.noBuyPf) add("buypf", 1.03, "Không mua thêm được Plant Food", "Plant Food can't be bought");
  if (L.graves) add("graves", 1 + Math.min(0.15, 0.01 * L.graves), `${L.graves} bia mộ chắn sân`, `${L.graves} gravestones in the way`);
  if (L.craters) add("craters", 1 + Math.min(0.15, 0.012 * L.craters), `${L.craters} hố không trồng được`, `${L.craters} craters`);
  if (L.sliders) add("sliders", 1.03, "Gạch trượt đổi hàng zombie", "Sliders move zombies across lanes");
  if (L.tide !== null) add("tide", 1.03, "Thuỷ triều ăn mất ô trồng", "The tide takes planting space");
  if (L.planks && L.planks.length < 5) add("planks", 1 + 0.03 * (5 - L.planks.length), `Chỉ ${L.planks.length} hàng có ván, còn lại là biển`, `Only ${L.planks.length} rows have planks, the rest is sea`);
  if (L.power) add("power", 0.95, "Power Tile hỗ trợ", "Power tiles help");
  if (L.gold) add("gold", 0.96, "Ô vàng sinh thêm Sun", "Gold tiles give sun");
  if (L.railCols) add("rails", 0.97, "Xe ray dời cây được", "Rails move your plants");
  if (L.protect) add("protect", 1 + Math.min(0.15, 0.03 * L.protect), `Phải giữ ${L.protect} cây`, `${L.protect} plants to protect`);
  if (L.mold) add("mold", 1.06, "Nấm mốc chiếm ô", "Mold covers cells");
  for (const c of model.challenges) {
    if (c.kind === "plantsLost") add("plantsLost", 1.04 + 0.1 / (1 + Math.max(0, c.value)), `Chỉ được mất ${c.value} cây`, `Lose at most ${c.value} plants`);
    else if (c.kind === "maxPlants") add("maxPlants", c.value <= 10 ? 1.12 : c.value <= 16 ? 1.07 : 1.03, `Tối đa ${c.value} cây trên sân`, `At most ${c.value} plants`);
    else if (c.kind === "maxSun") add("maxSun", 1.08, `Chỉ được tiêu ${c.value} Sun`, `Spend at most ${c.value} sun`);
    else if (c.kind === "distance") add("distance", 1.06, "Không để zombie giẫm luống hoa", "Keep zombies off the flowers");
    else if (c.kind === "holdout") add("holdout", 1.04, "Phải nhịn tiêu Sun", "Hold back your sun");
    else if (c.kind === "timer" || c.kind === "killInTime") add(c.kind, 1.04, "Giới hạn thời gian", "Time pressure");
    else if (c.kind === "saveMowers") add("saveMowers", 1.04, "Giữ máy cắt cỏ", "Keep the mowers");
    else if (c.kind === "noPlantfood") add("noPlantfood", 1.06, "Không được dùng Plant Food", "No Plant Food");
  }
  const avg = (s.minPct + s.maxPct) / 2;
  add("pace", clamp(1 + (avg - 0.28) * 0.35, 0.9, 1.08),`Đợt kế tới khi đợt trước còn ${Math.round(s.minPct * 100)}–${Math.round(s.maxPct * 100)}% máu`, `Next wave comes at ${Math.round(s.minPct * 100)}–${Math.round(s.maxPct * 100)}% health left`);
  return out;
}

/* mean wave, the biggest waves, the opening and the whole length, each against the campaign's median */
export function baseOf(m, medians) {
  const r = (k) => Math.max(0.05, m[k] / Math.max(1e-6, medians[k]));
  return r("mean") ** 0.35 * r("peak") ** 0.25 * r("early") ** 0.25 * r("total") ** 0.15;
}
export const factorOf = (mods) => mods.reduce((a, x) => a * x.value, 1);

export function percentileOf(raw, raws) {
  if (!raws || !raws.length) return 50;
  let lo = 0, hi = raws.length;
  while (lo < hi) {
    const mid = (lo + hi) >> 1;
    if (raws[mid] <= raw) lo = mid + 1;
    else hi = mid;
  }
  return Math.round((lo / raws.length) * 100);
}
/** the raw score that sits at percentile p of the campaign */
export function rawAt(p, raws) {
  if (!raws || !raws.length) return 1;
  const i = clamp((p / 100) * (raws.length - 1), 0, raws.length - 1);
  const a = Math.floor(i), b = Math.ceil(i);
  return raws[a] + (raws[b] - raws[a]) * (i - a);
}
export const TIERS = [[15, "Rất dễ", "Very easy"], [35, "Dễ", "Easy"], [60, "Vừa", "Medium"], [80, "Khó", "Hard"], [95, "Rất khó", "Very hard"], [101, "Cực khó", "Brutal"]];
export const tierOf = (p) => { const t = TIERS.find(([lim]) => p < lim) || TIERS[TIERS.length - 1]; return [t[1], t[2]]; };

/* ------------------------------------------------------------------ pacing */
export function rhythmOf(table) {
  const idx = table.map((_, i) => i).filter((i) => i > 0 && !table[i].flag);
  let a = 0, b = 0, r2 = 0;
  if (idx.length >= 3) {
    const mx = sum(idx) / idx.length, my = sum(idx.map((i) => table[i].threat)) / idx.length;
    const sxx = sum(idx.map((i) => (i - mx) ** 2)), sxy = sum(idx.map((i) => (i - mx) * (table[i].threat - my)));
    const syy = sum(idx.map((i) => (table[i].threat - my) ** 2));
    b = sxx ? sxy / sxx : 0;
    a = my - b * mx;
    r2 = sxx && syy ? (sxy * sxy) / (sxx * syy) : 0;
  } else if (idx.length) a = sum(idx.map((i) => table[i].threat)) / idx.length;
  const floor = 0.35 * (idx.length ? sum(idx.map((i) => table[i].threat)) / idx.length : 1);
  const kinds = table.map((w, i) => {
    const ratio = w.threat / Math.max(a + b * i, floor, 0.5);
    return { i, ratio, pf: w.pf, kind: w.flag ? "flag" : i === 0 ? "opening" : ratio >= 1.25 ? "big" : ratio <= 0.75 ? "rest" : "normal" };
  });
  let streak = 0, longest = 0, longestEnd = 0;
  for (const k of kinds) {
    if (k.kind === "rest" || k.kind === "opening" || k.pf > 0) streak = 0;
    else if (++streak > longest) { longest = streak; longestEnd = k.i; }
  }
  const relief = (i) => kinds[i] && (kinds[i].kind === "rest" || kinds[i].pf > 0);
  const big = kinds.filter((k) => (k.kind === "big" || k.kind === "flag") && k.i < table.length - 1);
  const unsupported = big.filter((k) => !(k.pf > 0 || relief(k.i - 1) || relief(k.i + 1) || relief(k.i + 2))).map((k) => k.i);
  const rests = kinds.filter((k) => k.kind === "rest").length;
  return { kinds, longest, longestFrom: longestEnd - longest + 1, longestTo: longestEnd, rests, big: big.length, unsupported, straight: table.length >= 8 && rests === 0 && b > 0 && r2 >= 0.6 };
}

/* ------------------------------------------------------------------ what the level is about */
export function signatureOf(table, model) {
  const info = new Map(); // family -> the codename that carries most of it
  for (const w of model.waves) {
    for (const s of w.spawns) {
      const e = info.get(s.family) || new Map();
      e.set(s.info, (e.get(s.info) || 0) + s.points);
      info.set(s.family, e);
    }
  }
  const lead = (family) => {
    const e = info.get(family);
    return e ? [...e].sort((a, b) => b[1] - a[1])[0][0] : null;
  };
  const total = sum(table.map((w) => sum([...w.families.values()])));
  const found = new Map();
  table.forEach((w, i) => {
    for (const [family, points] of w.families) {
      if (GENERIC.has(family) || points <= 0) continue;
      const e = found.get(family) || { family, points: 0, waves: [], first: i };
      e.points += points;
      e.waves.push(i);
      found.set(family, e);
    }
  });
  const half = table.length / 2;
  const list = [...found.values()].map((e) => {
    const others = [...table[e.first].families].filter(([f, p]) => f !== e.family && !GENERIC.has(f) && p > 0);
    const late = sum(e.waves.filter((i) => i >= half).map((i) => table[i].families.get(e.family)));
    const z = lead(e.family);
    return { ...e, share: total ? e.points / total : 0, alone: others.length === 0, escalates: late >= e.points - late, climax: e.waves.includes(table.length - 1), introAt: table.length > 1 ? e.first / (table.length - 1) : 0, zombie: z, name: z ? z.name : e.family, words: z ? z.words : [] };
  }).sort((x, y) => y.share - x.share);
  const top = list[0] || null;
  return { list, top, second: list[1] || null, level: !top || top.share < SIGNATURE_WEAK ? "none" : top.share < SIGNATURE_STRONG ? "weak" : "strong" };
}

/* how players usually answer each kind: suggestions, not rules */
export const COUNTERS = [
  [/flying|balloon|jetpack|seagull|dodo|parrot|dove|bird|pilot/, "Cây thổi bay (Blover, Hurrikale) hoặc cây bắn được trên không", "Blover / Hurrikale or anti-air plants"],
  [/gargantuar/, "Giữ cây nổ tức thì (Cherry Bomb, Squash) và Plant Food", "Keep instant kills (Cherry Bomb, Squash) and Plant Food"],
  [/digger|excavator|prospector|sneaky/, "Cây bắn ngược hoặc che hàng sau cùng", "Rear-facing plants, guard the back column"],
  [/pusher|troglobite|arcade|piano|barrel|camel/, "Cây xuyên thấu hoặc nổ để phá vật đẩy", "Piercing or explosive plants against what it pushes"],
  [/fast|jumper|swarmer|imp|chicken|weasel|hamster|kicker|bull/, "Cây làm chậm và sát thương diện rộng", "Slows and area damage"],
  [/stunner|wizard|hunter|octopus|fisherman|tombraiser|ra|king|boombox|mc/, "Diệt sớm khi vừa ra, đừng để đứng lâu", "Kill it early, don't let it stand"],
  [/armor|heavy|football|mech|knight|protector|juggler|shield|bully|superfan|allstar/, "Sát thương đơn mục tiêu cao, cây né được lá chắn", "Strong single-target damage, ways around its guard"],
];
export function counterTips(signature) {
  const words = signature.list.slice(0, 2).map((s) => `${s.family} ${s.words.join(" ")} ${s.zombie ? s.zombie.cls : ""}`.toLowerCase());
  const out = [];
  for (const w of words) {
    const hit = COUNTERS.find(([re]) => re.test(w));
    if (hit && !out.some((t) => t[0] === hit[1])) out.push([hit[1], hit[2]]);
  }
  return out;
}

/* ------------------------------------------------------------------ advice */
const wavesText = (list) => list.slice(0, 4).map((i) => i + 1).join(", ") + (list.length > 4 ? "…" : "");
export function adviceOf(report, data) {
  const out = [];
  const warn = (vi, en) => out.push({ level: "warn", text: [vi, en] });
  const note = (vi, en) => out.push({ level: "info", text: [vi, en] });
  const { table, rhythm, signature, metrics, model, percentile } = report;
  const top = signature.top;
  if (table.length < 2) return out;
  if (signature.level === "none") {
    warn("Màn không có mối đe doạ đặc trưng nên dễ thành kiểu mì ăn liền. Chọn một loại zombie làm điểm nhấn và cho nó chiếm từ 20% sức ép.", "No signature threat, so the level feels generic. Pick one zombie as its theme and give it at least 20% of the pressure.");
  } else {
    const name = top.name;
    if (signature.level === "weak") note(`Điểm nhấn ${name} còn mờ (${Math.round(top.share * 100)}% sức ép).`, `The theme (${name}) is faint: ${Math.round(top.share * 100)}% of the pressure.`);
    if (!top.alone) note(`${name} ra mắt ở đợt ${top.first + 1} cùng loại đặc biệt khác: nên cho ra mắt riêng.`, `${name} first appears on wave ${top.first + 1} next to other specials: introduce it alone.`);
    if (["big", "flag"].includes(rhythm.kinds[top.first].kind)) note(`${name} ra mắt ngay ở đợt lớn (đợt ${top.first + 1}).`, `${name} debuts on a big wave (${top.first + 1}).`);
    if (top.introAt > 0.55) note(`${name} xuất hiện muộn (đợt ${top.first + 1}/${table.length}).`, `${name} shows up late (wave ${top.first + 1}/${table.length}).`);
    if (!top.climax) note(`Đợt cuối không có ${name}: thiếu cao trào.`, `No ${name} in the last wave: no climax.`);
  }
  // the campaign median is 4 tense waves in a row, so only longer runs are called out
  if (rhythm.longest > 4) warn(`Đợt ${rhythm.longestFrom + 1}–${rhythm.longestTo + 1}: ${rhythm.longest} đợt căng liền, không nghỉ cũng không Plant Food.`, `Waves ${rhythm.longestFrom + 1}–${rhythm.longestTo + 1}: ${rhythm.longest} tense waves in a row with no breather or Plant Food.`);
  if (rhythm.unsupported.length) warn(`Sau đợt lớn (đợt ${wavesText(rhythm.unsupported)}) không có khoảng nghỉ hay Plant Food.`, `No breather or Plant Food around the big wave(s) ${wavesText(rhythm.unsupported)}.`);
  if (rhythm.straight) warn("Sức ép tăng đều tăm tắp theo điểm: nên đan xen đợt nghỉ.", "Pressure climbs in a straight line: break it up with rest waves.");
  if (table[0] && [...table[0].families].some(([f, p]) => !GENERIC.has(f) && p > 0)) note("Đợt 1 đã có zombie đặc biệt.", "The first wave already sends a special zombie.");
  if (data && data.medians && metrics.early > data.medians.early * 1.8 && model.startingSun <= 75 && !model.lawn.conveyor && !model.lawn.lastStand) warn("3 đợt đầu nặng hơn hẳn mức thường trong khi Sun khởi đầu ít.", "The first three waves are far heavier than usual for this starting sun.");
  if (!metrics.pf && percentile > 50 && !model.lawn.conveyor) note("Cả màn không có Plant Food nào.", "The whole level has no Plant Food.");
  return out;
}

/* ------------------------------------------------------------------ all of it */
export function analyzeModel(model, data = DATA) {
  const table = waveTable(model);
  const metrics = metricsOf(table, model);
  const modifiers = modifiersOf(model, metrics, data);
  const base = data && data.medians ? baseOf(metrics, data.medians) : 1;
  const raw = base * factorOf(modifiers);
  const percentile = percentileOf(raw, data && data.raws);
  const report = { model, table, metrics, modifiers, base, raw, percentile, tier: tierOf(percentile), rhythm: rhythmOf(table), signature: signatureOf(table, model) };
  report.advice = adviceOf(report, data);
  report.tips = counterTips(report.signature);
  report.similar = data && data.levels ? data.levels.filter((l) => l[1] === model.world).sort((x, y) => Math.abs(x[2] - raw) - Math.abs(y[2] - raw)).slice(0, 3).map((l) => ({ name: l[0], percentile: percentileOf(l[2], data.raws) })) : [];
  return report;
}
export const analyze = (ctx, level, data = DATA) => analyzeModel(readLevel(ctx, level), data);
