/* Objective workshop: the designer.  It builds a level that plays like a designed one, not like instant noodles:
 *  - one signature zombie walks in alone on a calm wave, comes back combined with others and peaks in the last wave;
 *  - the waves between two flags build up, breathe and peak.  The shapes are the wave budgets of the game's own level
 *    generator (LEVELGEN.json), kept as ratios, so a big wave is followed by a breather instead of a straight ramp;
 *  - Plant Food rides on the wave before every flag (the generator weighs it there too), more often with the
 *    "support" rhythm;
 *  - the world's own wave events and lawn, placed the way the mod's campaign levels place them;
 *  - the difficulty asked for is a percentile of the campaign: the zombie budget is searched until difficulty.mjs
 *    agrees.
 * All of this is a design choice, not engine behaviour.  Pure data: no DOM, no fetch. */
import { DATA } from "./difficulty_data.mjs";
import { analyzeModel, rawAt, GENERIC, waveTable, metricsOf, modifiersOf, factorOf, baseOf } from "./difficulty.mjs";
import { depthFactor, landingProfile, low, readLevel, zombieInfo } from "./threat.mjs";
import { NOT_ALONE, skeleton } from "./maker.js";
import { challengeOf, factsOfModel, guardedPlants, herdDinos, herdPlan, lanesFor, lineAt, leadsFor, playable, pressure, readChallenge, rolesFor } from "./challenges.mjs";

/* group of solstice_codenames.json -> world of the calibration.  Front lawn and holiday worlds borrow modern day. */
export const WORLD_KEY = {
  "Ancient Egypt": "egypt", "Pirate Seas": "pirate", "Wild West": "cowboy", "Far Future": "future", "Dark Ages": "dark",
  "Big Wave Beach": "beach", "Frostbite Caves": "iceage", "Lost City": "lostcity", "Neon Mixtape Tour": "eighties",
  "Jurassic Marsh": "dino",
};
export const worldKeyOf = (group) => WORLD_KEY[group] || "frontlawn";
export const worldData = (key) => DATA.worlds[key] || DATA.worlds.modern;

const clamp = (v, lo, hi) => Math.max(lo, Math.min(hi, v));
const sum = (a) => a.reduce((x, y) => x + y, 0);
const rtidOf = (id, domain) => `RTID(${id}@${domain})`;

/** small seeded generator: the same seed builds the same level */
export function rngOf(seed) {
  let a = seed >>> 0;
  return () => {
    a = (a + 0x6d2b79f5) >>> 0;
    let t = a;
    t = Math.imul(t ^ (t >>> 15), t | 1);
    t ^= t + Math.imul(t ^ (t >>> 7), t | 61);
    return ((t ^ (t >>> 14)) >>> 0) / 4294967296;
  };
}
function pickWeighted(rng, list, weight) {
  if (!list.length) return null;
  const w = list.map((x) => Math.max(0, weight(x)));
  const total = sum(w);
  if (!(total > 0)) return null;
  let r = rng() * total;
  for (let i = 0; i < list.length; i++) if (w[i] > 0 && (r -= w[i]) < 0) return list[i];
  return list[list.length - 1];
}
const shuffled = (rng, list) => list.map((x) => [rng(), x]).sort((a, b) => a[0] - b[0]).map((p) => p[1]);

/* ------------------------------------------------------------------ the zombies of a world */
const blankModel = () => ({ info: new Map(), localTypes: new Map(), localGrid: new Map(), byAlias: new Map() });
/* the almanac's "buckethead with a hat on a hat" and friends that only make sense in their own scripts */
const SCRIPTED = /(^|_)(almanac|segment|dummy|test|prop|cutscene)($|_)|_dot|wizard_sheep/;

/** {key, basics, specials, garg, themes}: what this world sends, the campaign's habits first */
export function castOf(ctx, group, pool = null, exclude = null) {
  const key = worldKeyOf(group);
  const data = worldData(key);
  const campaign = DATA.worlds[key] ? data.zombies : [];
  const usage = new Map(campaign.map((z) => [low(z[0]), { levels: z[1], walk: z[3] }]));
  // The installed world roster is the authority; campaign frequency orders candidates, not eligibility.
  const ids = pool == null ? campaign.map((z) => z[0]) : pool;
  const model = blankModel();
  const seen = new Set();
  const all = [];
  for (const id of ids) {
    if (seen.has(low(id)) || NOT_ALONE.test(low(id)) || SCRIPTED.test(low(id))) continue;
    if (exclude && exclude.some((x) => low(x) === low(id))) continue;
    seen.add(low(id));
    const info = zombieInfo(ctx, model, id);
    const use = usage.get(low(id));
    if (!info.known || info.harmless || !(info.points > 0) || (use && use.walk < 0.4)) continue;
    all.push({ id, name: info.name, family: info.family, points: info.points, hp: info.hp, levels: use ? use.levels : 0, roles: rolesFor(ctx.zombies.get(low(id))) });
  }
  const often = Math.max(2, Math.round((data.levels || 30) * 0.12));
  const basicsAll = all.filter((z) => z.family === "basic" || z.family === "armor");
  const common = basicsAll.filter((z) => z.levels >= often);
  const basics = [...(common.length >= 2 ? common : basicsAll)].sort((a, b) => a.points - b.points || b.levels - a.levels);
  // Some holiday rosters contain only named walkers. Use a real, installed walker as their opener.
  if (!basics.length) {
    const anchor = all.filter((z) => z.family !== "gargantuar").sort((a,b) => a.points - b.points || b.levels - a.levels)[0];
    if (anchor) basics.push(anchor);
  }
  const heavy = [...basicsAll].sort((a, b) => a.points - b.points || b.levels - a.levels);
  const giants = all.filter((z)=>z.family==="gargantuar").sort((a,b)=>b.levels-a.levels||a.points-b.points);
  const garg=giants[0]||null;
  const specials = all.filter((z) => !basics.includes(z) && !GENERIC.has(z.family) && z.family !== "gargantuar").sort((a, b) => b.levels - a.levels || a.points - b.points);
  // Distinct installed aliases stay distinct. Campaign family frequency is a prior, not a filter.
  const history = new Map(DATA.worlds[key] ? data.signatures || [] : []);
  const themes = [...specials,...giants].map(z=>({...z,signature:history.get(z.family)||0}))
    .sort((a,b)=>b.signature-a.signature||b.levels-a.levels||a.points-b.points||a.id.localeCompare(b.id));
  return { key, basics, heavy, specials, giants, garg, themes, all };
}

/* ------------------------------------------------------------------ the rhythm between two flags */
function splitSegment(rng, len) {
  if (len <= 6) return [len];
  if (len > 12) return [6, ...splitSegment(rng, len - 6)];
  const lo = Math.max(3, len - 6), hi = Math.min(6, len - 3);
  const a = lo + Math.floor(rng() * (hi - lo + 1));
  return [a, len - a];
}
function shapeFor(rng, len) {
  const list = DATA.shapes && DATA.shapes[len];
  if (list && list.length) return list[Math.floor(rng() * list.length)];
  return len === 2 ? [0.3, 1] : [1];
}
/** [{v: budget relative to the segment's flag, role, seg}] for `waves` waves with a flag every `flag` */
export function rhythm(rng, waves, flag) {
  const out = [];
  const every = Math.max(1, flag);
  for (let seg = 0, start = 0; start < waves; seg++, start += every) {
    const len = Math.min(every, waves - start);
    const parts = splitSegment(rng, len);
    parts.forEach((n, p) => {
      const shape = shapeFor(rng, n);
      const last = p === parts.length - 1;
      shape.forEach((v, j) => {
        const end = j === shape.length - 1;
        out.push({ v: last ? v : v * 0.55, role: end ? (last ? "flag" : "big") : "build", seg });
      });
    });
  }
  out.length = waves;
  out.forEach((w, i) => {
    if (i === 0) w.role = "open";
    else if (i === waves - 1) w.role = "finale";
    // a dip after something bigger, and the first wave after a flag, are breathers
    else if (w.role === "build" && (out[i - 1].role === "flag" || w.v < out[i - 1].v * 0.75)) w.role = "rest";
  });
  // two or three tense waves between breathers, never a see-saw and never a long grind
  let tense = 0;
  for (let i = 1; i < out.length; i++) {
    const w = out[i];
    if (w.role === "rest") {
      if (out[i - 1].role !== "flag" && tense < 2) {
        w.role = "build";
        w.v = Math.max(w.v, out[i - 1].v * 0.85);
        tense++;
      } else tense = 0;
    } else if (w.role === "build" && tense >= 3) {
      w.role = "rest";
      w.v *= 0.5;
      tense = 0;
    } else if (w.role === "flag") tense = 0;
    else tense++;
  }
  return out;
}

/* ------------------------------------------------------------------ the world's events */
const EVENT_KINDS = {
  egypt: ["sandstorm"], pirate: ["raid"], cowboy: ["ground"], future: ["imprain", "portal"], dark: ["necromancy"],
  beach: ["lowtide"], iceage: ["snowstorm"], lostcity: ["parachute", "ground"], eighties: [], dino: [], modern: ["portal"], frontlawn: ["ground"],
};
const EVENT_NAMES = {
  sandstorm: ["bão cát", "sandstorms"], snowstorm: ["bão tuyết", "snowstorms"], raid: ["cướp biển đu dây", "raiding parties"],
  ground: ["zombie chui lên từ đất", "zombies from the ground"], imprain: ["mưa Imp", "imp rain"], portal: ["cổng không gian", "portals"],
  necromancy: ["xác sống đội mộ", "necromancy"], lowtide: ["phục kích lúc triều rút", "low tide ambushes"], parachute: ["phi công nhảy dù", "parachute drops"],
  wind: ["gió băng", "freezing winds"], tide: ["thuỷ triều lên xuống", "a moving tide"], dino: ["khủng long ghé sân", "visiting dinosaurs"],
  jam: ["đổi nhạc jam", "music jams"], graves: ["bia mộ mọc thêm", "rising graves"],
};
const JAM_OF = [[/glitter/, "jam_pop"], [/punk/, "jam_punk"], [/(^|_)mc|breakdancer/, "jam_rap"], [/gargantuar/, "jam_metal"], [/boombox/, "jam_ballad"], [/arcade|8bit/, "jam_8bit"]];
const jamOf = (id) => (JAM_OF.find(([re]) => re.test(low(id))) || [null, "jam_rap"])[1];
const PORTALS = { future: ["future_basic1", "future_jetpack", "future_shield", "future_bucket"], modern: ["egypt", "pirate", "beach", "future_2"], frontlawn: ["egypt", "pirate"] };

/* ------------------------------------------------------------------ the lawn */
/** symmetric cells: row r comes with row 4 - r */
function mirrored(rng, cols, count) {
  const out = [];
  const taken = new Set();
  const put = (c, r) => { const k = `${c}:${r}`; if (!taken.has(k)) { taken.add(k); out.push([c, r]); } };
  for (const c of shuffled(rng, cols)) {
    for (const r of shuffled(rng, [0, 1, 2])) {
      if (out.length >= count) return out;
      put(c, r);
      if (r !== 2) put(c, 4 - r);
      if (out.length >= count) return out;
    }
  }
  return out;
}

/** {modules: [{alias, objclass, objdata}], graves: [ids], note: [vi, en][]} */
function lawnFor(ctx, key, rng, hard, theme, cast) {
  const modules = [];
  const items = [];
  const note = [];
  const graves = [];
  const has = (id) => ctx.grid.has(low(id));
  const item = (id, c, r) => items.push({ GridX: c, GridY: r, TypeName: id });
  if (key === "egypt" || key === "dark") {
    const n = Math.round(4 + hard * (key === "dark" ? 6 : 8));
    const cells = mirrored(rng, key === "dark" ? [4, 5, 6, 7, 3] : [5, 6, 7, 4], n);
    const plain = key === "dark" ? "gravestone_dark" : "gravestone_egypt";
    cells.forEach(([c, r], i) => {
      let id = plain;
      if (key === "dark" && i % 4 === 1 && has("gravestoneSunOnDestruction")) id = "gravestoneSunOnDestruction";
      else if (key === "dark" && i % 5 === 3 && has("gravestonePlantfoodOnDestruction")) id = "gravestonePlantfoodOnDestruction";
      else if (key === "egypt" && hard >= 0.6 && i % 4 === 3 && has("gravestoneZombieOnDestruction_1")) id = "gravestoneZombieOnDestruction_1";
      graves.push(id);
      item(id, c, r);
    });
    note.push([`${cells.length} bia mộ xếp đối xứng ở nửa sân phải`, `${cells.length} gravestones, mirrored on the right half`]);
  } else if (key === "pirate") {
    const patterns = hard < 0.4 ? [[0, 1, 2, 3, 4]] : hard < 0.75 ? [[0, 1, 3, 4], [0, 1, 2, 3], [1, 2, 3, 4]] : [[1, 2, 3], [0, 4], [2, 3], [0, 1, 3, 4]];
    const rows = patterns[Math.floor(rng() * patterns.length)];
    modules.push({ alias: "Planks", objclass: "PiratePlankProperties", objdata: { PlankRows: rows } });
    note.push([`ván ở hàng ${rows.map((r) => r + 1).join(", ")}`, `planks in rows ${rows.map((r) => r + 1).join(", ")}`]);
  } else if (key === "cowboy") {
    const col = 2 + Math.floor(rng() * 3);
    const [r0, r1] = rng() < 0.5 ? [0, 4] : [1, 3];
    modules.push({ alias: "Rails", objclass: "RailcartProperties", objdata: { RailcartType: "railcart_cowboy", Railcarts: [{ Column: col, Row: r0 + Math.floor(rng() * (r1 - r0 + 1)) }], Rails: [{ Column: col, RowStart: r0, RowEnd: r1 }] } });
    note.push([`đường ray cột ${col + 1} với một xe gòong`, `a minecart rail in column ${col + 1}`]);
  } else if (key === "future") {
    const groups = hard < 0.75 ? ["alpha", "beta"] : ["alpha"];
    const linked = [];
    const used = new Set();
    groups.forEach((g, gi) => {
      const c = gi ? 2 : 0;
      for (const [dc, r] of [[0, gi ? 3 : 1], [1, gi ? 1 : 0], [1, gi ? 4 : 3]]) {
        if (used.has(`${c + dc}:${r}`)) continue;
        used.add(`${c + dc}:${r}`);
        linked.push({ Group: g, Location: { mX: c + dc, mY: r }, PropagationDelay: 1 });
      }
    });
    modules.push({ alias: "PowerTiles", objclass: "PowerTileProperties", objdata: { LinkedTiles: linked } });
    note.push([`${linked.length} Power Tile chia ${groups.length} nhóm`, `${linked.length} power tiles in ${groups.length} groups`]);
  } else if (key === "beach") {
    const level = hard < 0.6 ? 3 : 4;
    modules.push({ alias: "Tide", objclass: "TideProperties", objdata: { StartingWaveLocation: level } });
    for (const [c, r] of mirrored(rng, [2, 3, 4], 4)) if (c >= 9 - level - 3) item("lilypad", c, r);
    note.push([`triều lên ${level} cột, có vài lá súng`, `the tide covers ${level} columns, with lily pads`]);
  } else if (key === "iceage") {
    const n = 2 + Math.round(hard * 2);
    const cols = shuffled(rng, [4, 5, 6]);
    for (let i = 0; i < n; i++) {
      const up = i % 2 === 0;
      const r = up ? 1 + Math.floor(rng() * 4) : Math.floor(rng() * 4);
      const c = cols[i % cols.length];
      if (!items.some((x) => x.GridX === c && x.GridY === r)) item(up ? "slider_up" : "slider_down", c, r);
    }
    note.push([`${items.length} gạch trượt đổi hàng`, `${items.length} sliders that change lanes`]);
    if (hard >= 0.45) {
      const resident = cast.basics.find((z) => low(z.id) === "iceage_armor1") || cast.basics[0];
      const frozen = mirrored(rng, [6, 7], hard >= 0.75 ? 4 : 2).map(([c, r]) => ({ GridX: c, GridY: r, Condition: "icecubed", TypeName: resident.id }));
      modules.push({ alias: "Frozen", objclass: "InitialZombieProperties", objdata: { InitialZombiePlacements: frozen } });
      note.push([`${frozen.length} zombie đóng băng sẵn trên sân`, `${frozen.length} frozen zombies already on the lawn`]);
    }
  } else if (key === "lostcity") {
    const n = hard < 0.6 ? 8 : 6;
    for (const [c, r] of mirrored(rng, [0, 2, 5, 7], n)) item("goldtile", c, r);
    note.push([`${items.length} ô vàng sinh Sun`, `${items.length} gold tiles that give Sun`]);
  }
  if (items.length) modules.unshift({ alias: "GI", objclass: "InitialGridItemProperties", objdata: { InitialGridItemPlacements: items } });
  return { modules, graves, note };
}

/** how likely a kind is picked as signature: what the campaign built levels around, then what it sends often */
function themeWeight(z, hard) {
  if (z.family === "gargantuar") return hard > 0.7 ? (z.signature || 1) : 0;
  // a hard level needs a signature that hurts: swarms of cheap imps only carry the easy ones
  const weak = (hard >= 0.75 && z.points < 2.5 ? 0.2 : 1) * (z.family === "imp" && !z.signature ? 0.2 : 1);
  if (z.signature) return z.signature * 2 * weak;
  return (z.levels >= 6 ? 1 : 0.05) * weak;
}

/* ------------------------------------------------------------------ one plan, then as much budget as asked */
/** 0 up to 85%, 1 at 98%.  The campaign is no ceiling for a player who has beaten it: the user cleared a 98% level on the
 *  first try, because its breathers and debut waves were a pause to build in.  Past 85% those carry an escort too, the
 *  opening climbs over six waves instead of three (the budget is far bigger, the player still starts with 50 sun), and the score aimed at climbs beyond the campaign's hardest ordinary levels. */
export const brutality = (percentile) => clamp((percentile - 85) / 13, 0, 1);
export const targetOf = (percentile, raws) => rawAt(percentile, raws) * (1 + BRUTAL * brutality(percentile) ** 1.5);
const BRUTAL = 0.8;
/* threat of waves 1-6 in the mod's steepest openings: SECRET10 5 9 17 21 24 25, SECRET14 8 10 16 30 30 41 */
const OPENING = [8, 10, 17, 26, 30, 41];
/* and how fast the rest may grow, per wave played: SECRET10 ends its 16 waves on a flag of 119, SECRET14 its 14 on 164, their
 * ordinary waves reach 87 and 64.  Half as much again is beyond anything in the mod and still leaves time to build */
const FLAG_CLIMB = 14, WAVE_CLIMB = 7;
/* a level this close to the score aimed at (log ratio) is taken without another try */
const ON_TARGET = 0.12;
/** everything that does not depend on the budget: cast, rhythm, introductions, events, Plant Food, lawn */
function prepare(ctx, o) {
  const rng = rngOf(o.seed);
  const cast = castOf(ctx, o.group, o.pool, o.exclude);
  const data = worldData(cast.key);
  const hard = clamp(o.percentile / 100, 0.05, 0.98);
  if (!cast.basics.length) throw new Error("no basic zombie for this world");
  let theme = o.theme ? cast.themes.find((z) => low(z.id) === low(o.theme)) : null;
  if (!theme && o.theme && o.theme !== "none") {
    throw new Error("Unavailable signature zombie: " + o.theme);
  }
  const ch = challengeOf(o.challenge);
  if (ch && !playable(ch, cast, { mode: o.mode, theme: o.theme, waves: o.waves, flag: o.flag })) throw new Error("This world has no zombies for the challenge " + ch.id);
  // the challenge picks its own signature
  if (ch && ch.lead && !theme) theme = pickWeighted(rng, leadsFor(ch, cast), (z) => 1 + (z.levels || 0) + (z.signature || 0) * 2);
  // the herd counts bodies: nobody walks in alone, a chosen Gargantuar takes the place of the world's own
  const herd = Boolean(ch && ch.id === "herd");
  if (herd && theme && theme.family === "gargantuar") { cast.garg = theme; theme = null; }
  if (!theme && !herd && o.theme !== "none") theme = pickWeighted(rng, cast.themes, z => themeWeight(z,hard)/cast.themes.filter(t=>t.family===z.family).length) || null;
  const waves = rhythm(rng, o.waves, o.flag);
  const segments = waves[waves.length - 1].seg + 1;
  // the signature walks in alone on an early calm wave; an expensive one waits for the first big wave
  const calm = (from, to) => { for (let i = from; i < to && i < waves.length - 1; i++) if (waves[i].role === "build" || waves[i].role === "rest") return i; return -1; };
  let themeIntro = -1;
  if (theme) {
    if (theme.family === "gargantuar" || theme.points > 8) themeIntro = waves.findIndex((w, i) => i > 1 && (w.role === "big" || w.role === "flag"));
    else themeIntro = calm(2, waves.length);
    if (themeIntro < 0 || themeIntro >= waves.length-2) themeIntro = Math.min(2,waves.length-3);
    if (Number.isInteger(o.debut) && o.debut>=1 && o.debut<=waves.length-3) themeIntro=o.debut;
  }
  const supportPool = cast.themes.filter(z=>(!theme||z.family!==theme.family)&&z.family!=="gargantuar"&&((o.supports||[]).includes(z.id)||z.points<=Math.max(6,theme?.points||6)));
  const supports = [];
  const wanted = herd ? 0 : Number.isInteger(o.supportLimit)?clamp(o.supportLimit,0,3):hard < 0.3 ? 1 : hard < 0.75 ? 2 : 3;
  const left = [...supportPool];
  while (supports.length < wanted && left.length) {
    const requested=(o.supports||[]).find(id=>left.some(z=>z.id===id));
    const s=requested?left.find(z=>z.id===requested):pickWeighted(rng,left,z=>(z.levels||1)+(z.signature||0));
    if(!s)break;
    for(let j=left.length-1;j>=0;j--)if(left[j].family===s.family)left.splice(j,1);
    supports.push(s);
  }
  // each kind gets its own first showing, at least two waves apart
  const supportIntro = [];
  const showcase = theme ? waves.findLastIndex((w,i)=>i>themeIntro && i<waves.length-1 && (w.role==="big"||w.role==="flag"||w.role==="build")) : -1;
  // Leave a wave between introductions and never fake a debut on a rest or a flag.
  // A short level should have a smaller cast, not several introductions piled onto its last two waves.
  const spaces = waves.map((w, i) => w.role === "build" && i !== showcase && i >= themeIntro + 2 && i < waves.length - 1 ? i : -1).filter((i) => i >= 0);
  for (let k = 0; k < supports.length; k++) {
    const ideal = Math.max(themeIntro + 2, Math.round((k + 1) * waves.length / (supports.length + 1)));
    const eligible = spaces.filter((i) => !supportIntro.length || i >= supportIntro.at(-1) + 2);
    if (!eligible.length) break;
    supportIntro.push(eligible.reduce((best, i) => Math.abs(i - ideal) < Math.abs(best - ideal) ? i : best));
  }
  supports.length = supportIntro.length;
  if (theme && themeIntro>=0) waves[themeIntro].purpose="debut";
  supportIntro.forEach(i=>waves[i].purpose="support-debut");
  if(showcase>=0)waves[showcase].purpose="return";

  // events: the world's own, on a build or big wave of each stretch, never on the first showing of the signature
  const events = new Map();
  const put = (i, kind) => { if (i < 0 || i >= waves.length) return; const l = events.get(i) || []; if (!l.includes(kind)) l.push(kind); events.set(i, l); };
  const excluded = new Set((o.exclude || []).map(low));
  const allowedCarrier = (id) => ctx.zombies.has(low(id)) && !excluded.has(low(id));
  const fixed = { raid: "swashbuckler", imprain: "future_imp", parachute: "lostcity_lostpilot" };
  const portals = (PORTALS[cast.key] || []).filter((t) => {
    const grid = ctx.grid.get(low("zombieportal_" + t));
    const entries = grid?.obb?.props?.objdata?.ZombieTypesToSpawn;
    return Array.isArray(entries) && entries.length && entries.every((z) => allowedCarrier(z.ZombieTypeName));
  });
  const kinds = (EVENT_KINDS[cast.key] || []).filter((k) =>
    (!fixed[k] || allowedCarrier(fixed[k])) && (k !== "portal" || portals.length) && (k !== "necromancy" || o.lawn !== false));
  const taken = new Set([themeIntro, ...supportIntro]);
  const spots = (seg) => waves.map((w, i) => (w.seg === seg && (w.role === "build" || w.role === "big") && !taken.has(i) && i > Math.max(1, themeIntro) ? i : -1)).filter((i) => i >= 0);
  if (o.events !== false) {
    for (let seg = 0; seg < segments; seg++) {
      const here = spots(seg);
      if (here.length && kinds.length) put(here[Math.floor(rng() * here.length)], kinds[seg % kinds.length]);
    }
    const last = waves.length - 1;
    const flags = waves.map((w, i) => (w.role === "flag" || w.role === "finale" ? i : -1)).filter((i) => i >= 0);
    if (kinds.length && cast.key !== "dark") put(last, kinds[0]);
    if (cast.key === "iceage") flags.forEach((i, k) => { if (k > 0 || flags.length === 1) put(i, "wind"); });
    if (cast.key === "dino") flags.forEach((i) => put(i, "dino"));
    if (cast.key === "dino") for (let seg = 0; seg < segments; seg++) { const here = spots(seg); if (here.length) put(here[here.length - 1], "dino"); }
    if (cast.key === "beach") flags.forEach((i) => { put(i, "tide"); const next = i + 1; if (next < waves.length) put(next, "tide"); });
    if (cast.key === "dark" && flags.length > 1) put(flags[0] + 1, "graves");
    if (cast.key === "eighties") waves.forEach((w, i) => { if (i === 0 || w.seg !== waves[i - 1].seg || i === themeIntro) put(i, "jam"); });
  }

  // flowers: the mod's own levels carry an event in 31% of their waves (median of 53), so about every third one here
  const drop = ch && ch.id === "line" && o.events !== false && kinds.find((k) => k !== "portal" && k !== "necromancy");
  if (drop) for (let i = 2; i < waves.length; i += 3) if (!taken.has(i)) put(i, drop);

  // herding: the world drops or drags zombies past the wall on every second wave, like the dinosaurs of S-16
  if (herd && o.events !== false) {
    events.clear();
    const pull = cast.key === "dino" ? "dino" : kinds.find((k) => k !== "portal" && k !== "necromancy");
    if (pull) for (let i = 1; i < waves.length; i += pull === "dino" ? 1 : 2) if (i !== themeIntro) put(i, pull);
  }

  // No special can arrive via a fixed carrier or portal before its announced walking debut.
  for(const [i,kinds] of events){
    const notYet=[...(theme&&i<=themeIntro?[theme.id]:[]),...supports.filter((_,k)=>i<=supportIntro[k]).map(z=>z.id)];
    events.set(i,kinds.filter(kind=>!notYet.includes(fixed[kind]) && !(kind==="portal"&&notYet.length) && !(["debut","support-debut"].includes(waves[i].purpose) && kind!=="jam")));
  }

  // Plant Food: one before every flag, the rest spread by rhythm
  const flagsAt = waves.map((w, i) => (w.role === "flag" || w.role === "finale" ? i : -1)).filter((i) => i >= 0);
  const usual = (DATA.pfPer10 || 2) * (o.style === "support" ? 1.35 : 1) * (1.3 - 0.6 * hard);
  const total = Math.max(flagsAt.length, Math.round((o.waves * usual) / 10));
  const pf = new Map();
  const give = (i) => { if (i > 0 && i < waves.length && !pf.has(i)) pf.set(i, 1); };
  flagsAt.forEach((i) => give(i - 1));
  const extra = o.style === "support"
    ? waves.map((w, i) => (w.role === "big" ? i + 1 : -1)).filter((i) => i > 0)
    : waves.map((w, i) => (w.role === "big" ? i : -1)).filter((i) => i > 0);
  for (const i of shuffled(rng, extra)) { if (pf.size >= total) break; give(i); }
  for (let i = 3; i < waves.length && pf.size < total; i += 4) give(i);

  if (ch && ch.net.includes("pf")) pf.clear();
  if (ch && ch.net.includes("halfpf")) [...pf.keys()].sort((a, b) => a - b).forEach((i, k) => { if (k % 2) pf.delete(i); });

  const lawn = o.lawn === false ? { modules: [], graves: [], note: [] } : lawnFor(ctx, cast.key, rng, hard, theme, cast);
  // endangered plants: dry land only, never on a rail; graves and frozen zombies make room for them
  let guarded = [];
  if (ch && ch.id === "protect") {
    const rails = lawn.modules.flatMap((m) => (m.objdata.Rails || []).map((r) => r.Column));
    guarded = guardedPlants(hard, rng, (o.catalog && o.catalog.plants) || [], { most: cast.key === "beach" ? 3 : cast.key === "pirate" ? 4 : 6, ban: rails });
    if (!guarded.length) throw new Error("No plant to protect in this catalog");
    const taken = new Set(guarded.map((g) => `${g.GridX}:${g.GridY}`)), free = (x) => !taken.has(`${x.GridX}:${x.GridY}`);
    for (const m of lawn.modules) for (const key of ["InitialGridItemPlacements", "InitialZombiePlacements"]) if (m.objdata[key]) m.objdata[key] = m.objdata[key].filter(free);
    lawn.modules.push({ alias: "ProtectThePlant", objclass: "ProtectThePlantChallengeProperties", objdata: { MustProtectCount: guarded.length, Plants: guarded } });
    const name = (o.catalog.plants.find((x) => low(x.id) === guarded[0].PlantType) || {}).name || guarded[0].PlantType;
    lawn.note.push([`${guarded.length} ${name} phải giữ sống ở cột ${guarded[0].GridX + 1}`, `${guarded.length} ${name} to keep alive in column ${guarded[0].GridX + 1}`]);
  }
  return { o, ch, guarded, bodies: ch && ch.id === "herd" ? herdPlan(waves, hard) : null, cast, data, hard, portals, theme, supports, supportIntro, themeIntro, showcase, waves, events, pf, lawn, segments, compSeed: Math.floor(rng() * 1e9) };
}

/** share of a wave's budget the signature takes, by role */
const SHARE = { build: 0.3, big: 0.35, flag: 0.35, finale: 0.45 };
const oThemeShare=v=>v==="featured"?1.25:v==="accent"?0.65:1;

/** a wave with exactly `bodies` zombies: the cheapest walkers, then tougher ones while the budget lasts */
function crowd(p, i, bodies, budget, tune) {
  const { cast, theme, waves, themeIntro } = p, picks = new Map();
  let room = budget, left = bodies;
  const add = (z, n) => { picks.set(z, (picks.get(z) || 0) + n); room -= z.points * n; left -= n; };
  if (theme && i > themeIntro && (waves[i].role === "flag" || waves[i].role === "finale")) add(theme, Math.min(left, 2));
  // walkers have to fall fast: the toughest armour of a world is a Gargantuar in all but name
  const soft = cast.heavy.filter((z) => !z.roles.has("tank")), ladder = soft.length ? soft : cast.basics;
  // the head counts are the puzzle and stay put; the difficulty search (tune 0..1) moves health and Gargantuars instead
  const slow = p.bodies[i].slow ? Math.max(1, Math.round(p.bodies[i].slow * (0.4 + tune * 1.8))) : 0;
  if (cast.garg && slow) { const keep = left; add(cast.garg, slow); left = keep; }
  if (p.bodies[i].hp && left > 0) {
    // the crowd is made of armour: thin zombies would call the next waves early and pile up by themselves
    const want = p.bodies[i].hp * (0.8 + tune * 0.6), by = [...ladder].sort((a, b) => a.hp - b.hp || a.points - b.points), n = left;
    const hi = by.find((z) => z.hp >= want) || by.at(-1), lo = [...by].reverse().find((z) => z.hp <= want) || by[0];
    const strong = hi.hp > lo.hp ? clamp(Math.round((n * (want - lo.hp)) / (hi.hp - lo.hp)), 0, n) : n;
    if (strong) add(hi, strong);
    if (n > strong) add(lo, n - strong);
    return picks;
  }
  if (left > 0) add(ladder[0], left);
  for (let guard = 0; guard < 200; guard++) {
    const from = ladder.find((z) => picks.get(z) > 0);
    const to = from && ladder.find((z) => z.points > from.points && z.points - from.points <= room);
    if (!to) break;
    picks.set(from, picks.get(from) - 1);
    if (!picks.get(from)) picks.delete(from);
    picks.set(to, (picks.get(to) || 0) + 1);
    room -= to.points - from.points;
  }
  return picks;
}

/** plain walkers beside a zombie's first showing, on levels past 85%: the newcomer still stands out, the wave still bites */
function escort(p, i, budget, b, add) {
  if (!(b > 0)) return;
  const at = i / Math.max(1, p.waves.length - 1), basics = p.cast.basics.filter((z, k) => k <= 1 || at >= 0.2);
  for (let room = budget, guard = 0; guard < 10; guard++) {
    const z = [...basics].reverse().find((x) => x.points <= room / 2) || basics.find((x) => x.points <= room);
    if (!z || !add(z)) break;
    room -= z.points;
  }
}

/** zombies of one wave (+ the ones an event brings), for a budget in threat points */
function compose(p, i, budget, rng, boost, previousTheme=0, brought=0, tune=0) {
  const { cast, theme, supports, supportIntro, themeIntro, waves, hard } = p;
  const w = waves[i];
  const tough = clamp((hard - 0.6) / 0.35, 0, 1);
  const b = brutality(p.o.percentile);
  const cap = w.role === "flag" || w.role === "finale" ? 22 + Math.round(tough * 8 + b * 6) : w.role === "open" ? 6 : w.role === "rest" ? 6 + Math.round(b * 8) : 12 + Math.round(tough * 5 + b * 5);
  const picks = new Map();
  let spent = 0, bodies = 0;
  const add = (z, n = 1) => { let k = 0; for (; k < n && bodies < cap; k++) { picks.set(z, (picks.get(z) || 0) + 1); spent += z.points; bodies++; } return k; };
  const special = w.role !== "open" && w.role !== "rest";

  if (i === themeIntro && theme) {
    add(theme, 1);
    escort(p, i, budget * 0.6 * b, b, add);
    return picks;
  } else if (p.bodies && !supportIntro.includes(i)) {
    return crowd(p, i, Math.max(1, p.bodies[i].quick - brought), budget, tune);
  } else if (p.ch && p.ch.lead && theme && i > themeIntro && w.role !== "rest") {
    // the challenge is about this zombie: some in every wave, more and more of them, always with company
    const calm = Math.min(1, 12 / waves.length); // long levels: about as many in total, spread thinner
    const most = Math.max(1, Math.round((w.role === "finale" ? 6 : w.role === "flag" ? 5 : w.role === "big" ? 4 : 1 + (2 * i) / waves.length) * (p.ch.id === "guard" ? calm : 1)));
    add(theme, clamp(Math.floor((budget * 0.55) / theme.points), 1, most));
  } else if (theme && i > themeIntro && themeIntro >= 0 && special) {
    const heavy = theme.family === "gargantuar" || theme.points > 8;
    if (!heavy || w.role !== "build" || i===p.showcase) {
      const strength = oThemeShare(p.o.themeShare);
      const want = budget * (SHARE[w.role] || 0.3) * boost * strength;
      let n = Math.floor(want / theme.points);
      if (n === 0 && (w.role !== "build" && theme.points <= budget * 0.9)) n = 1;
      if (n === 0 && theme.points <= budget * 0.6 && rng() < 0.5) n = 1;
      if (i===p.showcase) n=Math.max(1,n);
      if (w.role === "finale") n = Math.max(heavy ? 1 : 2, n,previousTheme);
      const room = theme.points <= 2 ? 0.45 : theme.points <= 6 ? 0.3 : 0.15;
      const most = Math.max(w.role === "finale" ? 3 : 1, Math.round(room * cap * Math.min(1.8, boost)));
      add(theme, Math.min(n, w.role==="finale"?Math.max(most,previousTheme):most));
    }
  }
  const introIndex=supportIntro.indexOf(i);
  if(introIndex>=0){ add(supports[introIndex],1); if(budget-spent>=cast.basics[0].points*2)add(cast.basics[0],1); escort(p, i, budget * 0.6 * b, b, add); return picks; }
  let shown = 0;
  supports.forEach((s, k) => {
    const at = supportIntro[k];
    if (i === at) { add(s, 1); shown++; return; }
    if (i < at || !special || shown >= (tough > 0.5 ? 3 : 2) || i === themeIntro || rng() > 0.55 + tough * 0.3) return;
    const want = budget * (0.18 + 0.1 * tough);
    let n = Math.floor(want / s.points);
    if (n === 0 && s.points <= budget * 0.45) n = 1;
    if (n) { add(s, Math.min(n, s.points <= 2 ? 5 : 3)); shown++; }
  });
  // a Gargantuar of its own in the big finishes of hard levels
  const g = cast.garg;
  const stage = w.role === "flag" || w.role === "finale" || (hard >= 0.85 && w.role === "big");
  if (g && (!theme || g.family !== theme.family) && hard >= 0.6 && stage && i >= waves.length / 2 && budget - spent >= g.points * 1.2) {
    add(g, w.role === "finale" && hard >= 0.85 && budget - spent >= g.points * 2.5 ? 2 : 1);
  }
  // basics fill the rest; heavier armour comes in later, unless the budget is too big for the cap
  const at = i / Math.max(1, waves.length - 1);
  const tier = (z, k) => k <= 1 || (k === 2 && (at >= 0.25 || budget > 14)) || (k >= 3 && (at >= 0.5 || budget > 30));
  const basics = cast.basics.filter(tier);
  const cheapest = basics[0];
  if (!bodies && i !== themeIntro) add(cheapest, 1);
  if (i !== themeIntro) {
    for (let guard = 0; guard < 40 && bodies < cap; guard++) {
      const room = budget - spent;
      if (room < cheapest.points * 0.5) break;
      const can = (w.role === "open" || (w.role === "rest" && b < 0.5) ? basics.slice(0, 2) : basics).filter((z) => z.points <= room + 0.5);
      if (!can.length) break;
      add(pickWeighted(rng, can, (z) => 1 / Math.sqrt(z.points)));
    }
  }
  // too many bodies: swap cheap basics for tougher ones instead, but never in a breather
  for (let guard = 0; guard < 80 && bodies >= cap && w.role !== "rest" && w.role !== "open"; guard++) {
    const room = budget - spent;
    const mine = cast.heavy.filter((z) => picks.get(z) > 0);
    const low1 = mine[0];
    const up = low1 && cast.heavy.find((z) => z.points > low1.points && z.points - low1.points <= room);
    if (!up) break;
    picks.set(low1, picks.get(low1) - 1);
    if (!picks.get(low1)) picks.delete(low1);
    picks.set(up, (picks.get(up) || 0) + 1);
    spent += up.points - low1.points;
  }
  return picks;
}

const zombieRefs = (picks, lanes = null) => [...picks].flatMap(([z, n]) => Array.from({ length: n }, () => ({ Type: rtidOf(z.id, "ZombieTypes") }))).map((z, k) => (lanes ? { ...z, Row: lanes[k] } : z));

/** the wave's event as a game action.  `brought` = zombies the event carries, taken from the budget */
function eventAction(ctx, p, kind, i, budget, rng) {
  const { cast, theme, hard, waves } = p;
  const w = waves[i];
  const cheap = cast.basics.slice(0, 3);
  const pointsOf = (id) => zombieInfo(ctx, blankModel(), id).points || 1;
  const troop = (factor=1) => {
    const picks = [];
    let room = budget/factor;
    // now and then the signature itself rides the event: that is what makes it this level's event
    if (theme && theme.family !== "gargantuar" && i > p.themeIntro && theme.points <= room * 0.6 && rng() < 0.4) {
      picks.push({ Type: rtidOf(theme.id, "ZombieTypes") });
      room -= theme.points;
    }
    for (let guard = 0; guard < 12 && (room >= cheap[0].points * 0.5 || !picks.length); guard++) {
      const can = cheap.filter((z) => z.points <= room + 0.5);
      const z = can.length ? pickWeighted(rng, can, (x) => 1 / x.points ** 0.5) : cheap[0];
      picks.push({ Type: rtidOf(z.id, "ZombieTypes") });
      room -= z.points;
    }
    return picks;
  };
  const count = (id, lo, hi, factor=1) => clamp(Math.round(budget / (pointsOf(id)*factor)), lo, hi);
  const rows = () => shuffled(rng, [0, 1, 2, 3, 4]);
  switch (kind) {
    case "sandstorm":
    case "snowstorm": return { objclass: "StormZombieSpawnerProps", objdata: { Type: kind, ColumnStart: hard < 0.5 ? 6 : 5, ColumnEnd: hard < 0.5 ? 7 : 6, GroupSize: 1, TimeBetweenGroups: 1, Zombies: troop(landingProfile("storm",{ColumnStart:hard<0.5?6:5,ColumnEnd:hard<0.5?7:6}).factor) } };
    case "ground": return { objclass: "SpawnZombiesFromGroundSpawnerProps", objdata: { ColumnStart: hard < 0.5 ? 7 : 6, ColumnEnd: 9, Zombies: troop(landingProfile("ground",{ColumnStart:hard<0.5?7:6,ColumnEnd:9}).factor) } };
    case "raid": return { objclass: "RaidingPartyZombieSpawnerProps", objdata: { SwashbucklerCount: count("swashbuckler", 1, 8,depthFactor(5)), GroupSize: 1, TimeBetweenGroups: 1 } };
    case "imprain": return { objclass: "SpiderRainZombieSpawnerProps", objdata: { SpiderZombieName: "future_imp", SpiderCount: count("future_imp", 1, 12,landingProfile("rain",{ColumnStart:5,ColumnEnd:7}).factor), ColumnStart: 5, ColumnEnd: 7, GroupSize: 2, TimeBetweenGroups: 1, ZombieFallTime: 1.5, TimeBeforeFullSpawn: 1, WaveStartMessage: "[WARNING_SPIDERRAIN]" } };
    case "parachute": return { objclass: "ParachuteRainZombieSpawnerProps", objdata: { SpiderZombieName: "lostcity_lostpilot", SpiderCount: count("lostcity_lostpilot", 1, 8,landingProfile("rain",{ColumnStart:4,ColumnEnd:7}).factor), ColumnStart: 4, ColumnEnd: 7, GroupSize: 1, TimeBetweenGroups: 1, ZombieFallTime: 1.5, TimeBeforeFullSpawn: 1, WaveStartMessage: "[WARNING_PARACHUTERAIN]" } };
    case "lowtide": {
      const id = theme && theme.points <= 4 && theme.family !== "gargantuar" && i > p.themeIntro ? theme.id : cheap[Math.min(1, cheap.length - 1)].id;
      return { objclass: "BeachStageEventZombieSpawnerProps", objdata: { ColumnStart: 4, ColumnEnd: 6, GroupSize: count(id, 1, 5,landingProfile("beach",{ColumnStart:4,ColumnEnd:6}).factor), ZombieCount: count(id, 1, 5,landingProfile("beach",{ColumnStart:4,ColumnEnd:6}).factor), ZombieName: id, TimeBeforeFullSpawn: "0.5", TimeBetweenGroups: "0.25", WaveStartMessage: "[WARNING_LOW_TIDE]" } };
    }
    case "portal": {
      const types = p.portals;
      if (!types.length) return null;
      const PortalType = types[Math.floor(rng() * types.length)];
      return { objclass: "SpawnModernPortalsWaveActionProps", objdata: { PortalColumn: 5 + Math.floor(rng() * 2), PortalRow: 1 + Math.floor(rng() * 3), PortalType, SpawnEffectAnimID: "", SpawnSoundID: "" } };
    }
    case "necromancy": {
      const types = [...new Set(p.lawn.graves)];
      if (!types.length) return null;
      return { objclass: "SpawnZombiesFromGridItemSpawnerProps", objdata: { GridTypes: types.map((t) => rtidOf(t, "GridItemTypes")), Zombies: troop(), AdditionalPlantfood: "0", SuppressActionIfNoGridItemsFound: true, ZombieSpawnWaitTime: 0, WaveStartMessage: "Necromancy!" } };
    }
    case "graves": return { objclass: "SpawnGravestonesWaveActionProps", objdata: { GravestonePool: [{ Count: 2 + Math.round(hard), Type: rtidOf("gravestone_dark", "GridItemTypes") }], SpawnPositionsPool: rows().flatMap((r) => [{ mX: 4, mY: r }, { mX: 6, mY: r }]), SpawnEffectAnimID: "POPANIM_EFFECTS_TOMBSTONE_DARK_SPAWN_EFFECT", SpawnSoundID: "Play_Zomb_Egypt_TombRaiser_Grave_Rise" } };
    case "wind": return { objclass: "FrostWindWaveActionProps", objdata: { Winds: rows().slice(0, hard < 0.6 ? 1 : 2).map((r) => ({ Direction: "right", Row: r })) } };
    case "tide": return { objclass: "TidalChangeWaveActionProps", objdata: { TidalChange: { ChangeAmount: w.role === "flag" || w.role === "finale" ? (hard < 0.6 ? 4 : 5) : 3, ChangeType: "absolute" } } };
    case "dino": return { objclass: "DinoWaveActionProps", objdata: { DinoType: ["raptor", "stego", "ptero", "tyranno", "ankylo"][Math.floor(rng() * 5)], DinoRow: Math.floor(rng() * 5), DinoWaveDuration: 3 } };
    case "jam": {
      // the signature's song opens and closes the level, the supports' songs sit in between
      const songs = [theme, ...p.supports].filter(Boolean);
      const who = !songs.length ? { id: "eighties_punk" } : w.seg === 0 || w.seg === p.segments - 1 ? songs[0] : songs[w.seg % songs.length];
      return { objclass: "SpawnZombiesJitteredWaveActionProps", objdata: { NotificationEvents: [jamOf(who.id)] } };
    }
    default: return null;
  }
}
/** an event must not decide the goal by itself: nobody lands on the flowers or on a plant that has to live */
function landClear(p, a) {
  const d = a && a.objdata;
  if (!d) return a;
  const from = p.ch && p.ch.id === "line" ? Math.floor(lineAt(p.hard)) + 1 : p.guarded.length ? Math.max(...p.guarded.map((g) => g.GridX)) + 1 : 0;
  if (!from) return a;
  if (d.ColumnStart !== undefined) {
    // flowers: the drop comes down right in front of them, past most of the defence, as in FUTURE33 and EGYPT23
    d.ColumnStart = p.guarded.length ? Math.min(8, Math.max(d.ColumnStart, from)) : from;
    d.ColumnEnd = p.guarded.length ? Math.max(d.ColumnEnd, d.ColumnStart) : from + 1;
  }
  if (d.PortalColumn !== undefined) d.PortalColumn = Math.min(8, Math.max(d.PortalColumn, from));
  if (d.SpawnPositionsPool) d.SpawnPositionsPool = d.SpawnPositionsPool.filter((c) => !p.guarded.some((g) => g.GridX === c.mX && g.GridY === c.mY));
  return a;
}
const CARRIES = new Set(["sandstorm", "snowstorm", "ground", "raid", "imprain", "parachute", "lowtide", "necromancy"]);

/** the level file for a plan at budget scale `scale` (threat points of an ordinary wave) */
function assemble(ctx, p, scale, boost, catalog) {
  const { o, data, waves, events, pf } = p;
  const flagRatio = clamp(data.flagRatio || 2.7, 2, 3.2);
  const n = waves.length;
  const curve = data.curve && data.curve.length ? data.curve : [0.2, 0.4, 0.6, 0.8, 1, 1.1, 1.2, 1.25, 1.3, 1.35];
  const flagAt = new Map();
  waves.forEach((w, i) => { if (w.role === "flag" || w.role === "finale") flagAt.set(w.seg, i); });
  const objects = [];
  const list = [];
  const plan = [];
  let themePeak=0;
  const laneMemo = {};
  waves.forEach((w, i) => {
    const waveRng=rngOf(p.compSeed+104729*i);
    const end = flagAt.has(w.seg) ? flagAt.get(w.seg) : n - 1;
    const envelope = Math.max(0.6, curve[Math.round((end / Math.max(1, n - 1)) * (curve.length - 1))]);
    let budget = scale * envelope * flagRatio * w.v * (w.role === "finale" ? 1.15 : 1);
    if (p.ch) budget *= pressure(p.ch.id, i, n);
    // the first waves ramp in gently even on a hard level
    const b = brutality(o.percentile);
    if (i > 0 && i < 6) budget *= [0, 0.45, 0.65, 0.85, 1, 1][i] * (1 - b) + [0, 0.12, 0.2, 0.35, 0.55, 0.75][i] * b;
    // the player still has 50 sun: no opening outgrows the steepest ones of the mod (SECRET10 and SECRET14)
    if (o.mode === "normal") budget = Math.min(budget, w.role === "flag" || w.role === "finale" ? FLAG_CLIMB * (i + 1) : OPENING[i] ?? WAVE_CLIMB * (i + 1));
    // the opening stays as small as the campaign's, a breather stays a breather
    if (w.role === "open") budget = Math.min(budget, Math.max(1, data.firstWave || 2) * 1.5);
    if (w.role === "rest") budget *= 0.8;
    const kinds = events.get(i) || [];
    const carried = kinds.filter((k) => CARRIES.has(k));
    const share = carried.length ? Math.min(0.45, 0.35 * carried.length) : 0;
    // zombies an event brings belong to the herd too, so they are counted before the walkers
    const ready = new Map();
    let brought = 0;
    if (p.bodies) for (const k of carried) {
      const a = eventAction(ctx, p, k, i, p.cast.basics[0].points * 3, waveRng);
      if (!a) continue;
      ready.set(k, a);
      // never more than the wave may hold, or a second crowd would grow after the first flag
      const x = a.objdata, room = Math.max(1, p.bodies[i].quick - 1 - brought);
      if (x.Zombies) x.Zombies.length = Math.min(room, x.Zombies.length);
      for (const key of ["SpiderCount", "SwashbucklerCount", "ZombieCount"]) if (x[key] !== undefined) x[key] = Math.min(room, Number(x[key]));
      brought += x.Zombies ? x.Zombies.length : Number(x.SpiderCount ?? x.SwashbucklerCount ?? x.ZombieCount ?? 0);
    }
    const picks = compose(p, i, budget * (1 - share), waveRng, boost,themePeak, brought, Math.log(scale) / Math.log(240));
    themePeak=Math.max(themePeak,[...picks].filter(([z])=>z.id===p.theme?.id).reduce((n,[,qty])=>n+qty,0));
    const refs = [];
    const spawn = { aliases: [`Wave${i + 1}`], objclass: "SpawnZombiesJitteredWaveActionProps", objdata: { Zombies: zombieRefs(picks, p.ch ? lanesFor(p.ch.id, i, picks, p.theme?.id, waveRng, laneMemo) : null) } };
    if (pf.get(i)) spawn.objdata.AdditionalPlantfood = pf.get(i);
    objects.push(spawn);
    refs.push(rtidOf(`Wave${i + 1}`, "CurrentLevel"));
    const made = [];
    kinds.forEach((kind, k) => {
      const pack = p.bodies && kind === "dino" ? herdDinos(i, p.hard, waveRng) : null;
      if (pack) {
        pack.forEach((dino, j) => { const alias = `Wave${i + 1}Dino${j + 1}`; objects.push({ aliases: [alias], objclass: "DinoWaveActionProps", objdata: { ...dino, DinoWaveDuration: 3 } }); refs.push(rtidOf(alias, "CurrentLevel")); });
        made.push(kind);
        return;
      }
      const a = ready.get(kind) || landClear(p, eventAction(ctx, p, kind, i, carried.length ? Math.min((budget * share) / carried.length, Infinity) : 0, waveRng));
      if (!a) return;
      const alias = `Wave${i + 1}Event${k + 1}`;
      objects.push({ aliases: [alias], ...a });
      refs.push(rtidOf(alias, "CurrentLevel"));
      made.push(kind);
    });
    list.push(refs);
    plan.push({ role: w.role, purpose:w.purpose||null, seg: w.seg, pf: pf.get(i) || 0, events: made, zombies: [...picks].map(([z, c]) => ({ id: z.id, name: z.name, count: c })) });
  });

  const last = o.percentile >= 85 ? "insane" : o.percentile >= 62 ? "hard" : o.percentile >= 35 ? "mid" : "easy";
  const level = skeleton({ name: o.name, stage: o.stage, mower: o.mower, mowers: o.mowers && !(p.ch && p.ch.net.includes("mowers")), sunFalls: o.sunFalls, sun: o.sun, level: last, style: o.mode, belt: o.belt, preset: o.preset }, catalog);
  const def = level.objects[0].objdata;
  if (p.ch && p.ch.net.includes("pf")) def.SuppressPlantfoodPurchase = true;
  def.Modules.push("RTID(NewWaves@CurrentLevel)");
  for (const m of p.lawn.modules) def.Modules.push(rtidOf(m.alias, "CurrentLevel"));
  level.objects.push(
    ...p.lawn.modules.map((m) => ({ aliases: [m.alias], objclass: m.objclass, objdata: m.objdata })),
    { aliases: ["NewWaves"], objclass: "WaveManagerModuleProperties", objdata: { WaveManagerProps: "RTID(WaveManager@CurrentLevel)" } },
    { aliases: ["WaveManager"], objclass: "WaveManagerProperties", objdata: { FlagWaveInterval: o.flag, WaveCount: n, ZombieCountdownHugeWaveDelay: 5, Waves: list } },
    ...objects,
  );
  return { level, plan };
}

/* ------------------------------------------------------------------ the whole thing */
/**
 * o = {group, pool, stage, mower, waves, flag, percentile, theme, events, lawn, style: "auto"|"support", mode:
 * "normal"|"conveyor"|"last", belt, preset, mowers, sun, sunFalls, name, seed}.  catalog = /api/catalog's catalog.
 * -> {level, report, plan, theme, supports, themeIntro, percentile, notes, seed}
 */
export function design(ctx, o, catalog) {
  const key = worldKeyOf(o.group);
  const data = worldData(key);
  const opts = {
    percentile: 50, waves: 12, flag: 6, events: true, lawn: true, style: "auto", mode: "normal", mowers: true,
    sun: 50, sunFalls: (data.sunShare ?? 1) >= 0.5, name: "Custom Level", seed: 1, ...o,
  };
  const target = targetOf(opts.percentile, DATA.raws);
  let best = null, p = null;
  // a random signature that cannot carry the asked difficulty is swapped for another one
  for (let tries = 0; tries < (opts.theme && !opts.challenge ? 1 : 4); tries++) {
    const plan = prepare(ctx, { ...opts, catalog, seed: opts.seed + tries * 7919 });
    const made = fit(ctx, plan, target, catalog);
    // a challenge whose numbers do not bite on these waves is worth nothing, however close the difficulty is
    if (plan.ch) made.challenge = readChallenge(plan.ch, factsOfModel(ctx, made.report.model, { hard: plan.hard, noSun: opts.mode !== "normal" }), (id) => (ctx.zombies.get(low(id)) || {}).name || id);
    const better = !best || (Boolean(made.challenge) === Boolean(best.challenge) ? made.gap < best.gap : Boolean(made.challenge));
    if (better) { best = made; p = plan; }
    if (made.gap < ON_TARGET && (!plan.ch || made.challenge)) break;
  }
  return { ...best, theme: p.theme, supports: p.supports, supportIntro:p.supportIntro, themeIntro: p.themeIntro, percentile: best.report.percentile, notes: notesOf(p, best), seed: opts.seed, options: opts };
}

/** the budget scale whose level lands on the target score */
function fit(ctx, p, target, catalog) {
  const search = (boost) => {
    let lo = 1, hi = 240, best = null;
    for (let it = 0; it < 14; it++) {
      const scale = Math.sqrt(lo * hi);
      const made = assemble(ctx, p, scale, boost, catalog);
      // Searching only needs the raw score. Don't build advice, counter tips or sort
      // comparable campaign levels for every throw-away candidate on the UI thread.
      const model = readLevel(ctx, made.level);
      const metrics = metricsOf(waveTable(model), model);
      const raw = baseOf(metrics, DATA.medians) * factorOf(modifiersOf(model, metrics, DATA));
      const gap = Math.abs(Math.log(Math.max(0.01, raw) / Math.max(0.01, target)));
      if (!best || gap < best.gap) best = { ...made, model, gap, scale };
      if (raw < target) lo = scale;
      else hi = scale;
    }
    const { model, ...result } = best;
    return { ...result, report: analyzeModel(model) };
  };
  // the signature must stay the heart of the level: give it more room when the basics drowned it
  let best = null;
  for (const boost of [1, 1.4, 1.9]) {
    const candidate = search(boost);
    const sig = candidate.report.signature;
    // Keep the closest playable candidate. Only break a near-tie to favour the requested theme.
    const strong = Boolean(p.theme && sig.top?.family === p.theme.family && sig.level === "strong");
    const cost = candidate.gap + (p.theme && !strong ? 0.035 : 0);
    if (!best || cost < best.cost) best = { ...candidate, cost };
    if (!p.theme || (strong && candidate.gap < ON_TARGET)) break;
  }
  return best;
}

function notesOf(p, best) {
  const out = [];
  const name = (z) => z.name || z.id;
  const last = p.waves.length;
  if (p.theme) {
    const hits=best.report.model.waves.map((w,i)=>({i,count:w.spawns.filter(s=>s.info.id===p.theme.id).reduce((n,s)=>n+s.count,0)})).filter(w=>w.count);
    const peak=hits.reduce((a,b)=>b.count>=a.count?b:a,{i:-1,count:0});
    out.push([`Điểm nhấn: ${name(p.theme)}. Ra mắt đợt ${(hits[0]?.i??-1)+1}; đông nhất đợt ${peak.i+1} (${peak.count} con); đợt cuối ${hits.find(w=>w.i===last-1)?.count||0} con.`,`Signature: ${name(p.theme)}. First in wave ${(hits[0]?.i??-1)+1}; peak count ${peak.count} in wave ${peak.i+1}; finale ${hits.find(w=>w.i===last-1)?.count||0}.`]);
  }
  if (p.supports.length) out.push([`Phụ hoạ: ${p.supports.map((z, k) => `${name(z)} (từ đợt ${p.supportIntro[k] + 1})`).join(", ")}.`, `Support: ${p.supports.map((z, k) => `${name(z)} (from wave ${p.supportIntro[k] + 1})`).join(", ")}.`]);
  const rests = p.waves.map((w, i) => (w.role === "rest" ? i + 1 : 0)).filter(Boolean);
  out.push([`Nhịp: ${p.segments} chặng, nghỉ ở đợt ${rests.join(", ") || "đầu mỗi chặng"}.`, `Rhythm: ${p.segments} stretches, breathers on wave ${rests.join(", ") || "at each start"}.`]);
  const food = [...p.pf.keys()].sort((a, b) => a - b).map((i) => i + 1);
  out.push([`Plant Food ở đợt ${food.join(", ")} (trước mỗi cờ${p.o.style === "support" ? " và sau đợt lớn" : ""}).`, `Plant Food on wave ${food.join(", ")} (before every flag${p.o.style === "support" ? " and after big waves" : ""}).`]);
  const used = [...new Set(best.plan.flatMap((w) => w.events))];
  if (used.length) out.push([`Sự kiện của thế giới: ${used.map((k) => (EVENT_NAMES[k] || [k])[0]).join(", ")}.`, `World events: ${used.map((k) => (EVENT_NAMES[k] || [k, k])[1]).join(", ")}.`]);
  if (p.lawn.note.length) out.push([`Sân: ${p.lawn.note.map((n) => n[0]).join("; ")}.`, `Lawn: ${p.lawn.note.map((n) => n[1]).join("; ")}.`]);
  return out;
}
