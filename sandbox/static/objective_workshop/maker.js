/* Objective workshop: the level maker.  World + length + difficulty -> a complete level the game can start, play and end:
 * stage, seed bank, sun, mowers, waves that grow, flags, win and lose rule.  Pure data, no DOM. */
import { L } from "./lang.js";
import { cellsOf, low, num, placeGridItems, rtidAlias } from "./level.js";

/* world -> codenames of the mod.  g = zombie group in solstice_codenames.json */
export const WORLDS = [
  { g: "Tutorial/Worldless", stage: "FrontLawnStage", mower: "FrontLawnMowers", grave: "gravestone_tutorial", name: ["Sân trước nhà", "Front lawn"], icon: "frontlawn" },
  { g: "Ancient Egypt", stage: "EgyptStage", night: "EgyptNightStage", mower: "EgyptMowers", grave: "gravestone_egypt", name: ["Ai Cập cổ đại", "Ancient Egypt"], icon: "egypt" },
  { g: "Pirate Seas", stage: "PirateStage", mower: "PirateMowers", name: ["Biển cướp biển", "Pirate Seas"], icon: "pirate", planks: true },
  { g: "Wild West", stage: "WestStage", night: "WestNightStage", mower: "WestMowers", grave: "gravestone_cowboy", name: ["Miền Tây hoang dã", "Wild West"], icon: "cowboy" },
  { g: "Far Future", stage: "FutureStage", mower: "FutureMowers", grave: "gravestone_future", name: ["Tương lai xa", "Far Future"], icon: "future" },
  { g: "Dark Ages", stage: "DarkStage", day: "DarkDayStage", mower: "DarkMowers", grave: "gravestone_dark", name: ["Thời Trung cổ", "Dark Ages"], icon: "dark", dark: true },
  { g: "Big Wave Beach", stage: "BeachStage", mower: "BeachMowers", name: ["Bãi biển sóng lớn", "Big Wave Beach"], icon: "beach" },
  { g: "Frostbite Caves", stage: "IceageStage", mower: "IceageMowers", name: ["Hang động băng giá", "Frostbite Caves"], icon: "iceage" },
  { g: "Lost City", stage: "LostCityStage", night: "LostCityNightStage", mower: "LostCityMowers", grave: "gravestone_lostcity", name: ["Thành phố mất tích", "Lost City"], icon: "lostcity" },
  { g: "Neon Mixtape Tour", stage: "EightiesStage", mower: "EightiesMowers", name: ["Đêm nhạc Neon", "Neon Mixtape Tour"], icon: "eighties" },
  { g: "Jurassic Marsh", stage: "DinoStage", night: "DinoNightStage", mower: "DinoMowers", name: ["Đầm lầy kỷ Jura", "Jurassic Marsh"], icon: "marsh" },
  { g: "Feastivus", stage: "FrontLawnXmasStage", mower: "FrontLawnMowers", name: ["Feastivus", "Feastivus"], icon: "feastivus" },
  { g: "Springening", stage: "FrontLawnSpringStage", mower: "FrontLawnMowers", name: ["Springening", "Springening"], icon: "springening" },
  { g: "Summer Nights", stage: "FrontLawnSummerNightsStage", mower: "FrontLawnMowers", name: ["Summer Nights", "Summer Nights"], icon: "summernights" },
  { g: "Fall Food Fight", stage: "FrontLawnFallStage", mower: "FrontLawnMowers", name: ["Food Fight", "Food Fight"], icon: "foodfight" },
  { g: "Valenbrainz", stage: "FrontLawnValentinesStage", mower: "FrontLawnMowers", name: ["Valenbrainz", "Valenbrainz"], icon: "valenbrainz" },
  { g: "StPatricks Day", stage: "FrontLawnPaddysStage", mower: "FrontLawnMowers", name: ["St. Patrick", "St. Patrick's"], icon: "stpatrick" },
];
export const LENGTHS = [
  { id: "short", waves: 8, flag: 8, name: ["Ngắn: 8 đợt, 1 cờ", "Short: 8 waves, 1 flag"] },
  { id: "mid", waves: 12, flag: 6, name: ["Vừa: 12 đợt, 2 cờ", "Medium: 12 waves, 2 flags"] },
  { id: "long", waves: 20, flag: 10, name: ["Dài: 20 đợt, 2 cờ", "Long: 20 waves, 2 flags"] },
  { id: "epic", waves: 30, flag: 10, name: ["Rất dài: 30 đợt, 3 cờ", "Epic: 30 waves, 3 flags"] },
];
/* peak = strength of the last ordinary wave of a 12-wave level, in basic zombies */
export const LEVELS = [
  { id: "easy", start: 1, peak: 5, specials: 1, food: 3, sun: 100, name: ["Dễ", "Easy"], hint: ["cho người mới", "for newcomers"] },
  { id: "mid", start: 1, peak: 9, specials: 2, food: 4, sun: 50, name: ["Vừa", "Medium"], hint: ["như màn thường", "like a normal level"] },
  { id: "hard", start: 2, peak: 16, specials: 3, food: 5, sun: 50, name: ["Khó", "Hard"], hint: ["cần bày trận kỹ", "needs a real plan"] },
  { id: "insane", start: 3, peak: 27, specials: 4, food: 5, sun: 50, giant: true, name: ["Rất khó", "Brutal"], hint: ["có Gargantuar", "with Gargantuars"] },
];
/* how the player gets plants and Sun */
export const STYLES = [
  { id: "normal", name: ["Thường", "Normal"], hint: ["trồng cây bằng Sun như mọi màn", "plants cost Sun as usual"] },
  { id: "conveyor", name: ["Băng chuyền", "Conveyor belt"], hint: ["cây tự chạy ra, không cần Sun", "plants arrive by themselves, no Sun needed"] },
  { id: "last", name: ["Trụ vững", "Last Stand"], hint: ["có sẵn nhiều Sun, bày trận xong mới bắt đầu", "lots of Sun up front, set up first, then start"] },
];
const LAST = { easy: [2500, 4], mid: [1800, 3], hard: [1500, 2], insane: [1250, 1] };
/* plants the mod's own sheet keeps out of Last Stand */
const LAST_BAN = ["sunflower", "iceburg", "gravebuster", "twinsunflower", "sunshroom", "puffshroom", "sunbean", "toadstool", "stallia", "goldleaf", "primalsunflower", "moonflower", "goldbloom", "solartomato", "shinevine", "solarsage", "sundewtangler", "seashroom"];
const WALLS = /nut|endurian|pumpkin|guard/, BOOMS = /bomb|jalapeno|squash|mine|iceburg|springbean|chilibean|stallia|hotpotato|blover|tangle/;
/* not for ordinary waves: flags (the game adds them), helpers other zombies bring along, bosses */
export const NOT_ALONE = /_flag|postrush|_barrel$|^chicken$|_weasel$|parrot$|^vase_|yeti|swashbuckler|lostpilot|_template|minion|^gum$|^triggerer|^doublewave|_speed|^boss_/;

const listOf = (v) => (Array.isArray(v) ? v : v && typeof v === "object" ? Object.values(v) : []).filter((x) => x && x.id);
export const stageOf = (catalog, id) => listOf(catalog.stages).find((s) => s.id === id) || null;

/** worlds this copy of the game has: stage known (or no stage list to ask) and at least three zombies */
export function worldsFor(catalog, idx, zGroup) {
  const stages = listOf(catalog.stages);
  return WORLDS.filter((w) => (!stages.length || stages.some((s) => s.id === w.stage)) && zombiesOf(w, idx, zGroup).length >= 3);
}
export function zombiesOf(world, idx, zGroup) {
  return [...idx.zombies.values()].filter((z) => zGroup(z.id) === world.g && !NOT_ALONE.test(low(z.id)));
}

const PLAIN = /^(tutorial|mummy|pirate|cowboy|future|dark|beach|beach_fem|iceage|lostcity|lostcity_bug|eighties|eighties_8bit|dino|feastivus|spring|summer_basic|summer_bug|foodfight|valentines|stpatrick|halloween|birthday|lunar)$/;
/** strength in basic zombies: the game's own wave points when the catalog has them */
export function costOf(z) {
  const id = low(z.id);
  const wp = num(z.wavePointCost, 0) || num(z.props && z.props.WavePointCost, 0);
  const guess = /gargantuar/.test(id) ? 15 : /armor4|armor3/.test(id) ? 7 : /armor2/.test(id) ? 4 : /armor1/.test(id) ? 2 : /imp/.test(id) ? 1 : 2.5;
  const plain = PLAIN.test(id) || (num(z.hp, 0) > 0 && num(z.hp, 0) <= 200 && !/armor/.test(id));
  if (wp > 100) return wp / 100;
  if (/armor|gargantuar/.test(id)) return guess;
  return wp > 0 || plain || z.isBasicZombie ? 1 : guess;
}
const isGiant = (z) => /gargantuar/.test(low(z.id));

/** the usual three first, then some special ones; Gargantuars only when asked for */
export function pickLineup(world, idx, zGroup, level, catalog, rnd = Math.random) {
  const all = zombiesOf(world, idx, zGroup);
  const st = stageOf(catalog, world.stage) || {};
  const byName = (n) => (n ? all.find((z) => low(z.typeName || z.id) === low(rtidAlias(n) || n) || low(z.id) === low(n)) : null);
  const plainId = low((byName(st.basicZombieTypeName) || all.find((z) => !/armor|imp|gargantuar/.test(low(z.id))) || all[0] || {}).id);
  const root = (n) => all.find((z) => low(z.id) === `${plainId.replace(/_basic$/, "")}_armor${n}`);
  const base = [all.find((z) => low(z.id) === plainId), byName(st.armor1ZombieTypeName) || root(1), level.peak > 5 ? byName(st.armor2ZombieTypeName) || root(2) : null].filter(Boolean);
  const out = [...new Set(base)];
  const rest = all.filter((z) => !out.includes(z) && !/armor[1-9]|imp$/.test(low(z.id)) && !isGiant(z));
  for (let i = 0; i < level.specials && rest.length; i++) out.push(rest.splice(Math.floor(rnd() * rest.length), 1)[0]);
  if (level.giant) {
    const g = all.find(isGiant);
    if (g) out.push(g);
  }
  return out.map((z) => z.id);
}

/** [{count, zombies: [{id, count}], flag}] - gets stronger wave by wave, flag waves are a wall, each kind gets its first show */
export function planWaves({ ids, idx, length, level, rnd = Math.random }) {
  const kinds = ids.map((id) => idx.zombies.get(low(id))).filter(Boolean).map((z) => ({ id: z.id, cost: costOf(z) })).sort((a, b) => a.cost - b.cost);
  if (!kinds.length) return [];
  const n = length.waves;
  const peak = level.peak * Math.sqrt(n / 12);
  const start = Math.max(level.start, kinds[0].cost);
  const shown = new Set();
  const out = [];
  for (let i = 0; i < n; i++) {
    const p = n > 1 ? i / (n - 1) : 1;
    const flag = (i + 1) % length.flag === 0;
    let money = (start + (peak - start) * p ** 1.15) * (flag ? 1.8 : 1);
    const open = kinds.filter((k, j) => i >= Math.floor((j / kinds.length) * 0.8 * n));
    const got = new Map();
    const buy = (k) => { got.set(k.id, (got.get(k.id) || 0) + 1); money -= k.cost; shown.add(k.id); };
    // a new kind walks in as soon as the wave can afford it; the last wave shows whoever is left
    for (const k of open) if (!shown.has(k.id) && (k.cost <= money || i === n - 1)) buy(k);
    const mix = open.filter((k) => k.cost <= money || k === kinds[0]).sort(() => rnd() - 0.5).slice(0, 4);
    for (let guard = 0; guard < 60 && money >= kinds[0].cost * 0.6; guard++) {
      const can = mix.filter((k) => k.cost <= money + 0.4);
      if (!can.length) break;
      const w = can.map((k) => 1 / Math.sqrt(k.cost));
      let r = rnd() * w.reduce((a, b) => a + b, 0), at = 0;
      while (at < can.length - 1 && (r -= w[at]) > 0) at++;
      if ([...got.values()].reduce((a, b) => a + b, 0) >= 30) break;
      buy(can[at]);
    }
    if (!got.size) buy(kinds[0]);
    const zombies = [...got].map(([id, count]) => ({ id, count }));
    out.push({ zombies, flag, count: zombies.reduce((a, z) => a + z.count, 0), power: Math.round(zombies.reduce((a, z) => a + z.count * kinds.find((k) => k.id === z.id).cost, 0)) });
  }
  return out;
}

/** the plan as waves of the editor's level state */
export function toStateWaves(plan, food) {
  return plan.map((w, i) => ({
    actions: [{
      objclass: "SpawnZombiesJitteredWaveActionProps",
      fields: food && (i + 1) % food === 0 ? { AdditionalPlantfood: 1 } : {},
      zombies: w.zombies.map((z) => ({ id: z.id, row: null, count: z.count })),
    }],
  }));
}

/* ------------------------------------------------------------------ the parts every level needs */
const MODULES = {
  intro: { cls: "StandardLevelIntroProperties", ids: ["StandardIntro"] },
  win: { cls: "ZombiesDeadWinConProperties", ids: ["ZombiesDeadWinCon"] },
  lose: { cls: "ZombiesAteYourBrainsProperties", ids: ["DefaultZombieWinCondition"] },
  sun: { cls: "SunDropperProperties", ids: ["DefaultSunDropper"] },
  mower: { cls: "LawnMowerProperties", ids: ["ModernMowers", "FrontLawnMowers"] },
};
/** name of a shared module, checked against this copy of the game when its list is there */
export function moduleId(catalog, key, want = null) {
  const m = MODULES[key];
  const mods = listOf(catalog.levelModules).concat(key === "mower" ? listOf(catalog.mowers) : key === "sun" ? listOf(catalog.sunDroppers) : []);
  const names = [want, ...m.ids].filter(Boolean);
  if (!mods.length) return names[0];
  return names.find((n) => mods.some((x) => x.id === n)) || (mods.find((x) => x.objclass === m.cls) || {}).id || names[0];
}
const shared = (id) => `RTID(${id}@LevelModules)`;
/* the same defaults the mod's ELM sheet writes into a new level */
const DEFINITION = {
  FirstRewardParam: "moneybag",
  NormalPresentTable: "egypt_normal_01",
  ShinyPresentTable: "egypt_shiny_01",
  Loot: shared("DefaultLoot"),
  ResourceGroupNames: ["DelayLoad_Background_Beach", "DelayLoad_Background_Beach_Compressed", "Tombstone_Dark_Special", "Tombstone_Dark_Effects"],
};

/** level file with everything but waves and objectives */
export function skeleton(o, catalog) {
  const mods = [];
  if (o.mowers) mods.push(shared(moduleId(catalog, "mower", o.mower)));
  const last = o.style === "last", belt = o.style === "conveyor";
  // the Last Stand module is an intro of its own
  mods.push(last ? "RTID(LastStand@CurrentLevel)" : shared(moduleId(catalog, "intro")), "RTID(SeedBank@CurrentLevel)");
  if (o.sunFalls && !last && !belt) mods.push(shared(moduleId(catalog, "sun")));
  mods.push(shared(moduleId(catalog, "win")), shared(moduleId(catalog, "lose")));
  const bank = { SelectionMethod: o.preset && o.preset.length ? "preset" : "chooser" };
  if (o.preset && o.preset.length) bank.PresetPlantList = o.preset.map((id) => ({ PlantType: id, Level: -1 }));
  if (last && !bank.PresetPlantList) {
    const have = new Set((catalog.plants || []).map((p) => low(p.id)));
    bank.PlantExcludeList = LAST_BAN.filter((id) => !have.size || have.has(id));
  }
  const belts = {
    InitialPlantList: (o.belt || []).map((id) => ({ PlantType: id, Weight: BOOMS.test(low(id)) ? 10 : WALLS.test(low(id)) ? 15 : 25, ...(BOOMS.test(low(id)) ? { MaxCount: 2, MaxWeightFactor: 0 } : WALLS.test(low(id)) ? { MaxCount: 4, MaxWeightFactor: 0.2 } : {}) })),
    DropDelayConditions: [{ Delay: 3, MaxPackets: 0 }, { Delay: 6, MaxPackets: 2 }, { Delay: 9, MaxPackets: 4 }, { Delay: 12, MaxPackets: 8 }],
    SpeedConditions: [{ Speed: 100, MaxPackets: 0 }],
  };
  return {
    objects: [
      { objclass: "LevelDefinition", objdata: { Name: o.name, Description: o.name, StartingSun: o.sun, StageModule: shared(o.stage), ...DEFINITION, Modules: mods } },
      belt ? { aliases: ["SeedBank"], objclass: "ConveyorSeedBankProperties", objdata: belts } : { aliases: ["SeedBank"], objclass: "SeedBankProperties", objdata: bank },
      ...(last ? [{ aliases: ["LastStand"], objclass: "LastStandMinigameProperties", objdata: { StartingSun: LAST[o.level][0], StartingPlantfood: LAST[o.level][1] } }] : []),
    ],
    version: 1,
  };
}

/** fills an imported skeleton: waves, flags, planks, gravestones */
export function furnish(state, o, plan) {
  state.waves = toStateWaves(plan, o.food);
  if (!state.waveConfig) state.waveConfig = {};
  state.waveConfig.flagInterval = o.flag;
  state.waveConfig.waveCount = plan.length;
  if (!state.lawn) state.lawn = {};
  if (o.planks) state.lawn.plankRows = [0, 1, 2, 3, 4];
  if (o.graves && o.grave) placeGridItems(state, o.grave, o.graves, cellsOf(5, 8));
  return state;
}

/* ------------------------------------------------------------------ is this level complete enough for the game? */
const END_RULE = /WinCon|WinCondition|Zomboss|VaseBreaker|Beghouled|IZ|Bowling|Escape|AteYour|ZombiesDead|EvilDave/i;
function moduleTexts(state) {
  const objs = (state && state.source && Array.isArray(state.source.objects) && state.source.objects) || [];
  const ld = objs.find((x) => x && /LevelDefinition$/.test(String(x.objclass || "")));
  const refs = ld && ld.objdata && Array.isArray(ld.objdata.Modules) ? ld.objdata.Modules.map((m) => (typeof m === "string" ? m : JSON.stringify(m))) : [];
  return refs.concat(objs.map((x) => String((x && x.objclass) || "")));
}
/** what is missing: [{id, title, why}].  Special modes bring their own rules, so only plain gaps are reported */
export function missingParts(state) {
  const out = [];
  if (!state) return out;
  const meta = state.meta || {}, bank = state.seedBank || {}, texts = moduleTexts(state);
  const has = (re) => texts.some((t) => re.test(t));
  const special = has(/Zomboss|VaseBreaker|Beghouled|IZ|Bowling|EvilDave/i);
  if (!meta.stage) out.push({ id: "stage", title: L("Chưa chọn sân", "No stage picked"), why: L("Game không biết vẽ khung cảnh nào.", "The game does not know which lawn to draw.") });
  if (!(state.waves || []).length && !special) out.push({ id: "waves", title: L("Chưa có đợt zombie nào", "No waves yet"), why: L("Màn trống trơn, không có gì để đánh.", "There is nothing to fight."), byHand: true });
  if (!special && !has(/ZombiesDead/i) && !has(/WinCon\b|WinConProperties/i)) out.push({ id: "win", title: L("Chưa có luật thắng", "No rule for winning"), why: L("Hạ hết zombie rồi màn vẫn không kết thúc.", "The level does not end when every zombie is gone.") });
  if (!special && !has(/ZombieWinCondition|AteYour/i)) out.push({ id: "lose", title: L("Chưa có luật thua", "No rule for losing"), why: L("Zombie vào tới nhà mà không thua.", "Zombies reach the house and nothing happens.") });
  if (!meta.introModule && !special && !has(/Intro|LastStand/i)) out.push({ id: "intro", title: L("Chưa có phần mở đầu", "No opening"), why: L("Thiếu cảnh lia sân và bảng chọn cây lúc vào màn.", "The camera pan and the plant selection at the start are missing.") });
  if (!special && !bank.mode && !(bank.presetPlants || []).length && !(bank.conveyorPlants || []).length && !has(/SeedBank/i)) out.push({ id: "bank", title: L("Chưa có thanh chọn cây", "No seed bank"), why: L("Người chơi không có cây để trồng.", "The player has no plants to plant.") });
  return out;
}
export const hasEndRule = (state) => moduleTexts(state).some((t) => END_RULE.test(t));

/** adds the missing parts to a compiled level file.  Everything already there stays as it is */
export function addParts(doc, parts, catalog, stage) {
  const out = JSON.parse(JSON.stringify(doc));
  if (!Array.isArray(out.objects)) out.objects = [];
  let ld = out.objects.find((x) => x && /LevelDefinition$/.test(String(x.objclass || "")));
  if (!ld) out.objects.unshift((ld = { objclass: "LevelDefinition", objdata: {} }));
  if (!ld.objdata) ld.objdata = {};
  const d = ld.objdata, want = new Set(parts.map((p) => p.id));
  if (!Array.isArray(d.Modules)) d.Modules = [];
  if (want.has("stage")) d.StageModule = shared(stage || "FrontLawnStage");
  if (want.has("intro")) d.Modules.push(shared(moduleId(catalog, "intro")));
  if (want.has("bank")) {
    const used = new Set(out.objects.flatMap((x) => (x && x.aliases) || []));
    let name = "SeedBank";
    for (let i = 2; used.has(name); i++) name = `SeedBank${i}`;
    d.Modules.push(`RTID(${name}@CurrentLevel)`);
    out.objects.splice(out.objects.indexOf(ld) + 1, 0, { aliases: [name], objclass: "SeedBankProperties", objdata: { SelectionMethod: "chooser" } });
    if (!d.Modules.some((m) => /SunDropper/i.test(String(m)))) d.Modules.push(shared(moduleId(catalog, "sun")));
  }
  if (want.has("win")) d.Modules.push(shared(moduleId(catalog, "win")));
  if (want.has("lose")) d.Modules.push(shared(moduleId(catalog, "lose")));
  if (d.StartingSun === undefined) d.StartingSun = 50;
  for (const [k, v] of Object.entries(DEFINITION)) if (d[k] === undefined) d[k] = v;
  return out;
}

/* ------------------------------------------------------------------ small helpers */
/** puts a whole new level into the editor's state object without swapping the object itself */
export function replaceState(state, next) {
  for (const k of Object.keys(state)) delete state[k];
  Object.assign(state, next);
}
/** "Sa mạc nổi gió 1" -> "Sa_mac_noi_gio_1.json", not one of `taken` */
export function fileNameFor(name, taken = []) {
  const stem = String(name || "").replace(/đ/g, "d").replace(/Đ/g, "D").normalize("NFD").replace(/[\u0300-\u036f]/g, "").replace(/[^A-Za-z0-9]+/g, "_").replace(/^_+|_+$/g, "") || "Man_moi";
  const used = new Set(taken.map(low));
  let out = `${stem}.json`;
  for (let i = 2; used.has(low(out)); i++) out = `${stem}_${i}.json`;
  return out;
}
export async function post(url, body) {
  const r = await fetch(url, { method: "POST", headers: { "Content-Type": "application/json" }, body: JSON.stringify(body) });
  const out = await r.json();
  if (!r.ok || out.error) throw new Error(out.error || `HTTP ${r.status}`);
  return out;
}
