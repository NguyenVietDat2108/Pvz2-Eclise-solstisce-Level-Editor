import assert from "node:assert/strict";
import test from "node:test";
import path from "node:path";
import { pathToFileURL } from "node:url";

// What the mod's minigames lean on: Power Lilies hidden below the lawn, several items of one type in a cell, zombies that
// stand still because their sheet names no ground track, and the zombies a level buys on top of its own waves.
const noop = () => {};
const ctx = new Proxy({}, { get: () => noop });
const el = () => ({ width: 1366, height: 768, style: {}, getContext: () => ctx, classList: { add: noop, remove: noop }, addEventListener: noop, removeEventListener: noop, appendChild: noop, setAttribute: noop });
globalThis.window = globalThis;
globalThis.self = globalThis;
const define = (k, v) => Object.defineProperty(globalThis, k, { value: v, configurable: true, writable: true });
define("location", { search: "?engine=js", href: "http://127.0.0.1:8766/" });
define("navigator", { userAgent: "test" });
define("performance", { now: () => Date.now() });
define("requestAnimationFrame", () => 1);
define("localStorage", { getItem: () => null, setItem: noop, removeItem: noop });
define("document", { createElement: el, getElementById: () => null, querySelector: () => null, querySelectorAll: () => [], addEventListener: noop, removeEventListener: noop, body: el(), documentElement: el() });
define("fetch", async () => ({ ok: false, status: 404, json: async () => ({}), text: async () => "{}" }));
const load = (file) => import(pathToFileURL(path.resolve("sandbox/static/engine/" + file)).href);
const boot = await load("SolsticeBootstrap.mjs");
boot.bootSolsticeEngine();
const { buildOffLawnLilies, isOffLawnDriven, stepOffLawnObjective } = await load("board/OffLawnObjective.mjs");
const sharedMethods = (name) => {
  for (let o = globalThis.PvZ2Apk.Board.prototype; o; o = Object.getPrototypeOf(o)) if (Object.hasOwn(o, name)) return o[name];
  throw new Error("missing " + name);
};

const lily = { id: "powerlily_actual", frameworkChain: ["PlantPowerLily", "PlantFramework"],
  obb: { props: { objdata: { Actions: [{ Type: "sun", SpawnOffset: { x: 0, y: -60 } }] } } } };
const sprout = { id: "powerlily", frameworkChain: ["PlantSprout", "PlantFramework"] };
const weights = Array.from({ length: 9 }, () => [{ PlantTypeName: "powerlily_actual", Weight: 50 }]);
function lilySim(list) {
  const sim = {
    plantMap: new Map([["powerlily", sprout], ["powerlily_actual", lily], ["spikeweed", { frameworkChain: ["PlantSpikeweed"] }]]),
    _h2_resolvePlantTierProfile: () => ({ tierProps: { TimeToGerminate: 30, PlantWeights: weights } }),
    _h2_pickSproutGerminationPlant: (rec, props) => props.PlantWeights[rec.col]?.[0].PlantTypeName || "",
    battlePhase: "playing", time: 0, drops: [], _spawnPfDrop(x, y) { this.drops.push([this.time, x, y]); },
  };
  sim.offLawnLilies = buildOffLawnLilies(sim, list);
  return sim;
}

test("Power Lilies hidden below the lawn give one Plant Food each, once they have grown", () => {
  const sim = lilySim([{ id: "powerlily", col: 0, row: 6 }, { id: "powerlily_actual", col: 2, row: 6 },
    { id: "spikeweed", col: 30, row: 6 }, { id: "powerlily", col: 16, row: 0 }, { id: "powerlily", col: 3, row: 6, frozen: true }]);
  assert.equal(sim.offLawnLilies.length, 2);
  for (let i = 0; i < 60 * 40; i++) { sim.time = i / 60; stepOffLawnObjective(sim, 1 / 60); }
  assert.equal(sim.drops.length, 2);
  assert.ok(Math.abs(sim.drops[0][0] - 0.6) < 0.05, String(sim.drops[0][0]));
  assert.ok(Math.abs(sim.drops[1][0] - 31.07) < 0.06, String(sim.drops[1][0]));
  assert.ok(sim.drops[0][1] > sim.drops[1][1]);
});

test("hidden Power Lilies wait for the battle", () => {
  const sim = lilySim([{ id: "powerlily_actual", col: 2, row: 6 }]);
  sim.battlePhase = "chooser";
  for (let i = 0; i < 600; i++) stepOffLawnObjective(sim, 1 / 60);
  assert.equal(sim.drops.length, 0);
});

test("zombies bought on top of a level's waves follow its start, step, cap and suppressed waves", () => {
  const asked = [];
  const sim = { _h3_levelRandom: () => () => 0, _h3_wavePointTypes: () => [], _h3_flagWaveInterval: () => 4, state: {},
    _h3_buyWaveZombies: (points) => asked.push(points) };
  const cfg = { start: 100, inc: 100, max: 400, firstWave: 1, pool: [], suppressed: new Set([2]) };
  const waves = sharedMethods("_h3_buildDynamicZombies").call(sim, cfg, 6);
  assert.equal(waves.length, 6);
  // wave 1: 100, wave 2 suppressed but still grows, wave 3 is a flag (300 x 2.5), wave 4: 400, last wave: 400 x 2.5
  assert.deepEqual(asked, [100, 750, 400, 1000]);
});

test("only the fourth DynamicZombies entry is read, and an empty pool buys nothing", () => {
  const read = (list) => sharedMethods("_h3_dynamicZombiesConfig").call({ state: { source: { objects: [
    { objclass: "WaveManagerModuleProperties", objdata: { DynamicZombies: list } },
    { objclass: "WaveManagerProperties", objdata: { SuppressedDynamicZombieWaves: [3] } }] } } });
  const entry = (name) => ({ StartingPoints: 50, PointIncrementPerWave: 10, StartingWave: 2, ZombiePool: [`RTID(${name}@ZombieTypes)`] });
  const cfg = read([entry("a"), entry("b"), entry("c"), entry("d")]);
  assert.deepEqual(cfg.pool, ["d"]);
  assert.ok(cfg.suppressed.has(3));
  assert.equal(read([entry("a")]), null);
  assert.equal(read([entry("a"), entry("b"), entry("c"), { ZombiePool: [] }]), null);
});

test("a zombie whose sheet names no ground track stands still unless its class drives itself", () => {
  const { stepZombieRootMotion } = globalThis.SolsticeAnimRig;
  const at = (track, chain) => {
    const z = { x: 500, flying: true, classChain: chain, obb: { props: { objdata: { GroundTrackName: track } } } };
    stepZombieRootMotion({}, z, null, 30, 1, 1);
    return z.x;
  };
  assert.equal(at("none", ["ZombieEightiesGlitter", "Zombie"]), 500);
  assert.equal(at("none", ["ZombieChicken", "Zombie"]), 470);
  assert.equal(at("_ground", ["Zombie"]), 470);
});

test("hidden protected plants grow as real plants, except the ones the off-lawn objective plays", () => {
  const sim = { plantMap: new Map([["powerlily", sprout], ["powerlily_actual", lily], ["sunshroom", { frameworkChain: ["PlantSunShroom"] }],
    ["sunobjective_setup", { frameworkChain: ["PlantMagnifyingGrass"] }]]) };
  assert.equal(isOffLawnDriven(sim, "sunshroom", 1, 8), false);
  for (const id of ["powerlily", "powerlily_actual", "sunobjective_setup"]) assert.equal(isOffLawnDriven(sim, id, 0, 6), true, id);
});

test("a level's random zombies stay the same for the whole session", () => {
  const seedOf = (name, always) => {
    const sim = { hooks: { nativeAppStartUnixSeconds: () => 1000, nativeEscalationUnixSeconds: () => 5 },
      state: { source: { objects: [{ objclass: "LevelDefinition", objdata: { Name: name } },
        { objclass: "WaveManagerProperties", objdata: { WavesAlwaysRandomized: always } }] } },
      _h3_escalationRandom: sharedMethods("_h3_escalationRandom") };
    return sharedMethods("_h3_levelRandom").call(sim).legacy31();
  };
  assert.equal(seedOf("a", false), seedOf("a", false));
  assert.notEqual(seedOf("a", false), seedOf("b", false));
  assert.equal(seedOf("a", true), seedOf("b", true));
});

test("a zombie type of the level's own brings its own props and actions", async () => {
  const { getZombieMeta } = await load("core/UpdateCaches.mjs");
  const push = { objclass: "ZombiePushGridItemActionDefinition", aliases: ["Push"], classChain: [], obb: { objdata: { RelocationDuration: 2 } } };
  const base = { id: "iceage_hunter", classChain: ["Zombie"], obb: { props: { objdata: { Hitpoints: 1 } } } };
  const sim = { catalog: { zombies: [base], zombieActions: { Push: push }, classDefaults: {} }, _baseZombieMap: new Map([["iceage_hunter", base]]) };
  sim.zombieMap = new Map(sim._baseZombieMap);
  assert.equal(getZombieMeta(sim, "iceage_hunter").props.Hitpoints, 1);
  sim.zombieMap.set("trog1", { id: "trog1", classChain: ["ZombieIceAgeTroglobite"], actions: [{ id: "Push" }], obb: { props: { objdata: { Hitpoints: 560 } } } });
  sim.zombieMap.set("iceage_hunter", { ...base, obb: { props: { objdata: { Hitpoints: 9 } } } });
  assert.equal(getZombieMeta(sim, { id: "trog1" }).resolvedActions[0].fields.RelocationDuration, 2);
  assert.equal(getZombieMeta(sim, "iceage_hunter").props.Hitpoints, 9);
  assert.equal(getZombieMeta(sim, "nobody"), null);
});

test("power tiles keep the game clock and flash once when a plant comes", async () => {
  const { powerTilePose } = await load("gridItems/GridItemPowerTile.mjs");
  const clips = { animation: 1, animation2: 1, animation3: 1, animation4: 1, animation5: 1 };
  const board = { animTime: 7, plants: [] };
  const tiles = [{ id: "powertile_alpha", col: 1, row: 1 }, { id: "powertile_alpha", col: 4, row: 2 }];
  const poses = tiles.map((t) => powerTilePose(t, board, { clips }));
  assert.deepEqual(poses.map((p) => [p.clip, p.time]), [["animation", 7], ["animation", 7]]);
  board.animTime = 20; // still waiting for the battle: no flash comes back
  assert.equal(powerTilePose(tiles[0], board, { clips }).clip, "animation");
});
