import assert from "node:assert/strict";
import test from "node:test";

// Boot the same live ES6 registry as the editor. Only browser rendering and assets are stubbed.
const noop = () => {};
const ctx = new Proxy({}, { get: (_t, k) => k === "measureText" ? () => ({ width: 20 }) : noop });
const element = () => ({
  width: 1366, height: 768, style: {}, classList: { add: noop, remove: noop, toggle: noop, contains: () => false },
  getContext: () => ctx, addEventListener: noop, removeEventListener: noop, appendChild: noop, remove: noop,
  getBoundingClientRect: () => ({ left: 0, top: 0, width: 1366, height: 768 }),
  querySelectorAll: () => [], querySelector: () => null, setAttribute: noop, getAttribute: () => null,
});
globalThis.window = globalThis;
globalThis.self = globalThis;
globalThis.addEventListener = noop;
const define = (k, v) => Object.defineProperty(globalThis, k, { value: v, configurable: true, writable: true });
define("location", { search: "", href: "http://localhost/" });
define("navigator", { userAgent: "SolsticeHeadlessTest" });
define("requestAnimationFrame", () => 1);
define("cancelAnimationFrame", noop);
define("localStorage", { getItem: () => null, setItem: noop, removeItem: noop });
globalThis.document = { createElement: element, getElementById: () => null, querySelector: () => null, querySelectorAll: () => [], addEventListener: noop, removeEventListener: noop, body: element(), documentElement: element() };
globalThis.Image = class { addEventListener() {} };
globalThis.Audio = class { addEventListener() {} play() { return Promise.resolve(); } pause() {} };
globalThis.fetch = async () => ({ ok: false, status: 404, json: async () => ({}), text: async () => "{}" });

await import("../static/engine/SolsticeBootstrap.mjs");
const { Board } = globalThis.PvZ2ApkShared;
const { beginLawnSetup } = await import("../static/engine/levelModules/LawnSetupModules.mjs");

const zombie = { id: "test_walker", typeName: "test_walker", zombieClass: "ZombieBasic", classChain: ["ZombieBasic", "Zombie"],
  propsClass: "ZombiePropertySheet", hp: 200, speed: 0.1,
  obb: { type: { objdata: { TypeName: "test_walker", ZombieClass: "ZombieBasic", AnimRigClass: "ZombieAnimRig_Tutorial" } },
    props: { objdata: { Hitpoints: 200, Speed: 0.1, SpeedVariance: 0, HitRect: { mX: -120, mY: 0, mWidth: 240, mHeight: 120 } } } } };
const wallnut = { id: "wallnut", name: "wallnut", typeName: "wallnut", plantFramework: "PlantWallnut", frameworkChain: ["PlantWallnut", "PlantFramework"], typeClassChain: ["PlantType"],
  propsClass: "PlantPropertySheet", hp: 4000, cost: 0, tiers: [{ tier: 1, hp: 4000, cost: 0, cooldown: 1 }], actions: [{}],
  obb: { props: { objdata: { Hitpoints: 4000, HitRect: { mX: -20, mY: -35, mWidth: 42, mHeight: 45 } } } } };

const item = (id, gridClass) => ({ id, name: id, typeName: id, gridClass, classChain: [gridClass, "GridItem"], propsClass: "GridItemPropertySheet", hp: 700,
  obb: { type: { objdata: { GridItemClass: gridClass, TypeName: id } }, props: { objdata: {} } } });
const grave = item("gravestone_dark", "GridItemGravestone"), listed = item("gravestone_sun", "GridItemGravestone");
const potion = item("zombiepotion_speed", "GridItemZombiePotion");

function battle(cpp, modules) {
  window.PvZ2Apk.cppCoresOn = cpp;
  const board = new Board(element(), { zombies: [zombie], classDefaults: { ZombiePropertySheet: { CanTriggerZombieWin: true } }, gridItems: [grave, listed, potion], plants: [wallnut] });
  board.mode = "battle"; board.battlePhase = "playing"; board.godSandbox = false;
  board._playSfx = noop; board._getPam = () => null;
  board.stageInfo = { gravestoneDefaultTypeName: "gravestone_dark" };
  board.state = { ...board.state, runtimeModules: modules.map(([objclass, objdata]) => ({ objclass, objdata })) };
  beginLawnSetup(board);
  return board;
}
const cells = (board, id) => board.gridItems.filter((g) => g.id === id).map((g) => `${g.col},${g.row}`);

for (const cpp of [false, true]) {
  const mode = cpp ? "cpp" : "default";
  test(`${mode}: listed gravestones stand where the level puts them, the counted ones in its columns`, () => {
    const board = battle(cpp, [["GravestoneProperties", { ForceSpawnData: [{ GridX: 8, GridY: 1, TypeName: "gravestone_sun" }, { GridX: 6, GridY: 0, TypeName: "" }],
      GravestoneCount: 5, GravestoneCountIncludesForceSpawns: true, SpawnColumnStart: 6, SpawnColumnEnd: 7 }]]);
    assert.deepEqual(cells(board, "gravestone_sun"), ["8,1"]);
    const usual = cells(board, "gravestone_dark");
    assert.equal(usual.length, 4, "one listed without a type, three of the count");
    assert.equal(new Set(usual).size, 4);
    assert.ok(usual.every((c) => ["5", "6"].includes(c[0])), "columns count from 1");
  });
  test(`${mode}: no more gravestones than free cells`, () => {
    const board = battle(cpp, [["GravestoneProperties", { GravestoneCount: 40, SpawnColumnStart: 9, SpawnColumnEnd: 9 }]]);
    assert.equal(cells(board, "gravestone_dark").length, 5);
  });
  test(`${mode}: potions take the rightmost free cells and stop at MaxPotionCount`, () => {
    const board = battle(cpp, [["ZombiePotionModuleProperties", { InitialPotionCount: 3, MaxPotionCount: 5, PotionSpawnTimer: { Min: 1, Max: 1 }, PotionTypes: ["zombiepotion_speed"] }]]);
    const first = cells(board, "zombiepotion_speed");
    assert.equal(first.length, 3);
    for (const c of first) for (let col = Number(c[0]) + 1; col < 9; col++) assert.ok(first.includes(`${col},${c[2]}`));
    for (let i = 0; i < 45; i++) board.step(1 / 30);
    assert.equal(cells(board, "zombiepotion_speed").length, 4, "one a second");
    for (let i = 0; i < 200; i++) board.step(1 / 30);
    assert.equal(cells(board, "zombiepotion_speed").length, 5);
  });
  test(`${mode}: a column level plants the packet in every free cell of its column`, () => {
    const board = battle(cpp, [["ColumnMinigameProperties", {}]]);
    board.spawnGridItem("gravestone_dark", 3, 4);
    const packet = () => ({ id: "wallnut", cost: 0, cooldownRem: 0, cooldownMax: 1, tier: 1 });
    assert.ok(board.tryPlantFromPacket(packet(), 3, 1));
    assert.deepEqual(board.plants.map((p) => `${p.col},${p.row}`).sort(), ["3,0", "3,1", "3,2", "3,3"]);
    const plain = battle(cpp, []);
    assert.ok(plain.tryPlantFromPacket(packet(), 3, 1));
    assert.equal(plain.plants.length, 1);
  });
  test(`${mode}: speedy zombies carry speedup4 from the moment they enter`, () => {
    const seen = [];
    const board = battle(cpp, [["ZombieModifierProperties", { Speedy: true }]]);
    const apply = board._applyZombieCondition;
    board._applyZombieCondition = function (z, name, ...rest) { seen.push(name); return apply.call(this, z, name, ...rest); };
    board.spawnZombie("test_walker", 2);
    for (let i = 0; i < 5; i++) board.step(1 / 30);
    assert.deepEqual(seen.filter((n) => n === "speedup4"), ["speedup4"], "once per zombie");
  });
}
