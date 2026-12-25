/* Objective workshop: wave events by one press.  The values are ones the mod's own levels use most. */
import { L, P } from "./lang.js";
import { cellsOf, freeCells, gridSpawnAction, low } from "./level.js";

const some = (list, n, rnd) => list.slice().sort(() => rnd() - 0.5).slice(0, n);
const pack = (id, n) => [{ id, row: null, count: Math.max(1, n) }];

/* c = {zombie, imp, grave, n, state, rnd}: a kind of this level, an imp of its world, a gravestone, a fair number */
export const EVENTS = [
  { id: "sandstorm", icon: "sandstorm", cls: "StormZombieSpawnerProps", name: ["Bão cát", "Sandstorm"], hint: ["Cả đám được bão đưa thẳng tới giữa sân.", "A storm drops a group in the middle of the lawn."],
    make: (c) => ({ objclass: "StormZombieSpawnerProps", fields: { Type: "sandstorm", ColumnStart: 4, ColumnEnd: 7, GroupSize: 2, TimeBetweenGroups: 1 }, zombies: pack(c.zombie, c.n) }) },
  { id: "snowstorm", icon: "snowstorm", cls: "StormZombieSpawnerProps", name: ["Bão tuyết", "Snowstorm"], hint: ["Như bão cát, nhưng là tuyết.", "Like the sandstorm, with snow."],
    make: (c) => ({ objclass: "StormZombieSpawnerProps", fields: { Type: "snowstorm", ColumnStart: 4, ColumnEnd: 7, GroupSize: 2, TimeBetweenGroups: 1 }, zombies: pack(c.zombie, c.n) }) },
  { id: "ground", icon: "ground", cls: "SpawnZombiesFromGroundSpawnerProps", name: ["Chui lên từ đất", "Up from the ground"], hint: ["Zombie trồi lên ngay trên sân, từ cột 5 tới cột 9.", "Zombies rise on the lawn, columns 5 to 9."],
    // columns 5-9: counted from 0, ColumnEnd left out (SpawnZombiesFromGroundWaveAction::vfunc_27 0x5e13a0)
    make: (c) => ({ objclass: "SpawnZombiesFromGroundSpawnerProps", fields: { ColumnStart: 4, ColumnEnd: 9 }, zombies: pack(c.zombie, c.n) }) },
  { id: "imprain", icon: "imprain", cls: "SpiderRainZombieSpawnerProps", name: ["Mưa Imp", "Imp rain"], hint: ["Imp rơi từ trời xuống nửa sân bên phải.", "Imps fall on the right half of the lawn."],
    make: (c) => ({ objclass: "SpiderRainZombieSpawnerProps", fields: { SpiderZombieName: c.imp || "future_imp", SpiderCount: Math.max(3, c.n + 1), ColumnStart: 5, ColumnEnd: 8, GroupSize: 2, TimeBetweenGroups: 1, ZombieFallTime: 1.5, TimeBeforeFullSpawn: 1, WaveStartMessage: "[WARNING_SPIDERRAIN]" } }) },
  { id: "parachute", icon: "parachute", cls: "ParachuteRainZombieSpawnerProps", name: ["Nhảy dù", "Parachutes"], hint: ["Zombie phi công nhảy dù vào giữa sân.", "Lost pilots parachute into the middle."],
    make: (c) => ({ objclass: "ParachuteRainZombieSpawnerProps", fields: { SpiderZombieName: "lostcity_lostpilot", SpiderCount: Math.max(3, c.n), ColumnStart: 4, ColumnEnd: 8, GroupSize: 2, TimeBetweenGroups: 1, ZombieFallTime: 1.5, TimeBeforeFullSpawn: 1, WaveStartMessage: "[WARNING_PARACHUTERAIN]" } }) },
  { id: "raid", icon: "raid", cls: "RaidingPartyZombieSpawnerProps", name: ["Đu dây lên sân", "Raiding party"], hint: ["Cướp biển đu dây đáp xuống sân.", "Swashbucklers swing in on ropes."],
    make: (c) => ({ objclass: "RaidingPartyZombieSpawnerProps", fields: { SwashbucklerCount: Math.max(3, c.n), GroupSize: 2, TimeBetweenGroups: 1 } }) },
  { id: "wind", icon: "wind", cls: "FrostWindWaveActionProps", name: ["Gió lạnh", "Freezing wind"], hint: ["Gió thổi qua 2 hàng, cây ở đó bị đóng băng dần.", "Wind in 2 rows slowly freezes the plants there."],
    make: (c) => ({ objclass: "FrostWindWaveActionProps", fields: { Winds: some([0, 1, 2, 3, 4], 2, c.rnd).sort().map((r) => ({ Direction: "right", Row: r })) } }) },
  { id: "dino", icon: "dino", cls: "DinoWaveActionProps", name: ["Khủng long ghé sân", "A dinosaur visits"], hint: ["Một con khủng long ngẫu nhiên đứng ở một hàng, giúp zombie.", "A random dinosaur stands in one row and helps the zombies."],
    make: (c) => ({ objclass: "DinoWaveActionProps", fields: { DinoType: some(["raptor", "stego", "ptero", "tyranno", "ankylo"], 1, c.rnd)[0], DinoRow: Math.floor(c.rnd() * 5), DinoWaveDuration: 3 } }) },
  { id: "graves", icon: "grave", cls: "SpawnGravestonesWaveActionProps", name: ["Bia mộ mọc lên", "Graves rise"], hint: ["3 bia mộ mọc ở nửa sân bên phải.", "3 gravestones appear on the right half."],
    make: (c) => gridSpawnAction(c.grave || "gravestone_egypt", 3, freeCells(c.state, cellsOf(5, 8))) },
  { id: "sun", icon: "sun", cls: "SunDropperWaveActionProps", name: ["Thưởng Sun", "Bonus Sun"], hint: ["Rơi 100 Sun, để người chơi thở một nhịp.", "Drops 100 Sun, a breather for the player."],
    make: () => ({ objclass: "SunDropperWaveActionProps", fields: { SunAmountToDrop: 100 } }) },
];
const BY_ID = new Map(EVENTS.map((e) => [e.id, e]));
/* what feels at home where; every other world gets the plain ones */
const HOME = {
  "Ancient Egypt": ["sandstorm", "graves"], "Pirate Seas": ["raid", "imprain"], "Wild West": ["ground"], "Far Future": ["imprain", "ground"], "Dark Ages": ["graves", "ground"],
  "Frostbite Caves": ["wind", "snowstorm"], "Lost City": ["parachute", "ground"], "Jurassic Marsh": ["dino"], Feastivus: ["snowstorm", "ground"], "Big Wave Beach": ["ground"],
};
export const homeEvents = (group) => (HOME[group] || ["ground", "graves"]).map((id) => BY_ID.get(id));

/** name of an action the wave already has; "" for ordinary spawning */
export function eventName(a) {
  const cls = String((a && a.objclass) || "");
  if (!cls || cls === "SpawnZombiesJitteredWaveActionProps") return "";
  if (cls === "StormZombieSpawnerProps") return P(BY_ID.get(low(a.fields && a.fields.Type) === "snowstorm" ? "snowstorm" : "sandstorm").name);
  if (cls === "SpawnZombiesFromGridItemSpawnerProps") return L("Chui lên từ vật cản", "Rise from objects");
  if (cls === "TidalChangeWaveActionProps") return L("Thuỷ triều đổi", "The tide changes");
  if (cls === "SpawnModernPortalsWaveActionProps") return L("Cổng không gian", "A portal opens");
  if (cls === "BeachStageEventZombieSpawnerProps") return L("Phục kích lúc triều rút", "Low tide ambush");
  const e = EVENTS.find((x) => x.cls === cls);
  return e ? P(e.name) : cls.replace(/(Wave)?(Action|Spawner)Props$/, "");
}

/** the kind an event brings: something in the middle of what this wave (or the level) sends, never a Gargantuar */
export function eventContext(state, i, chart, { imp = "", grave = "", cost = () => 1, rnd = Math.random } = {}) {
  const here = chart[i] && chart[i].types.length ? chart[i].types : chart.flatMap((w) => w.types);
  const kinds = [...new Set(here.map((t) => t.id))].filter((id) => !/gargantuar/.test(low(id))).sort((a, b) => cost(a) - cost(b));
  const zombie = kinds[Math.min(1, kinds.length - 1)] || "tutorial";
  const power = chart[i] ? chart[i].power : 4;
  return { state, zombie, imp, grave, rnd, n: Math.max(2, Math.min(8, Math.round((power * 0.35) / Math.max(1, cost(zombie))))) };
}
export function addEvent(state, i, id, c) {
  const w = (state.waves || [])[i], e = BY_ID.get(id);
  if (!w || !e) return null;
  if (!Array.isArray(w.actions)) w.actions = [];
  const a = e.make(c);
  w.actions.push(a);
  return a;
}
export function dropEvent(state, i, action) {
  const w = (state.waves || [])[i];
  if (w && Array.isArray(w.actions)) w.actions = w.actions.filter((a) => a !== action);
}
/** three events of the world, one in each third of the level, not on flags and not where one is already */
export function sprinkle(state, group, chart, opts, times = 3) {
  const rnd = opts.rnd || Math.random;
  const list = homeEvents(group), n = chart.length;
  const count = Math.min(times, Math.max(1, Math.floor(n / 4)));
  const put = [];
  for (let k = 0; k < count; k++) {
    const from = Math.max(1, Math.floor((k * n) / count)), to = Math.floor(((k + 1) * n) / count);
    const free = [];
    for (let i = from; i < to; i++) if (!chart[i].flag && !(state.waves[i].actions || []).some((a) => eventName(a))) free.push(i);
    if (!free.length) continue;
    const i = free[Math.floor(rnd() * free.length)], e = list[k % list.length];
    addEvent(state, i, e.id, eventContext(state, i, chart, opts));
    put.push({ wave: i + 1, id: e.id, name: P(e.name) });
  }
  return put;
}
