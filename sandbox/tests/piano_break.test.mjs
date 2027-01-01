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
const { stepZombies } = await import("../static/engine/zombies/ZombiePipeline.mjs");
const { ensureUpdateCaches } = await import("../static/engine/core/UpdateCaches.mjs");

// ZOMBIEPROPERTIES ZombiePianoDefault
const pianoProps = {
  Hitpoints: 1600, Speed: 0.1, EatDPS: 300,
  AttackRect: { mX: -14, mY: 10, mWidth: 74, mHeight: 95 }, HitRect: { mX: -18, mY: 10, mWidth: 76, mHeight: 100 },
  PlantsWhichBreakPianoOnCollision: { List: ["spikeweed", "spikerock", "cactus", "iceweed"], ListType: "includelist" },
};
const plants = {
  spikeweed: ["PlantSpikeweed"], spikerock: ["PlantSpikerock", "PlantSpikeweed"], cactus: ["PlantCactus"], iceweed: ["PlantIceweed"], peashooter: ["PlantPeashooter"],
};
function makeBoard() {
  const catalog = {
    plants: Object.entries(plants).map(([pid, fw]) => ({
      id: pid, name: pid, typeName: pid, plantFramework: fw[0], frameworkChain: [...fw, "PlantFramework"], typeClassChain: ["PlantType"],
      propsClass: "PlantPropertySheet", hp: 300, cost: 0, tiers: [{ tier: 1, hp: 300, cost: 0, cooldown: 1 }], actions: [{}],
      obb: { props: { objdata: { Hitpoints: 300, HitRect: { mX: -20, mY: -35, mWidth: 42, mHeight: 45 } } } },
    })),
    zombies: [{
      id: "piano", typeName: "piano", zombieClass: "ZombiePiano", propsClass: "ZombiePianoProps", classChain: ["ZombiePiano", "Zombie", "BoardEntity"],
      animRigClass: "ZombieAnimRig_Piano", hp: 1600, speed: 0.1,
      obb: { type: { objdata: { TypeName: "piano", ZombieClass: "ZombiePiano" } }, props: { objdata: pianoProps } },
    }],
    classDefaults: { ZombiePropertySheet: { CanTriggerZombieWin: true } },
  };
  const board = new Board(element(), catalog);
  board.mode = "battle"; board.battlePhase = "playing"; board.godSandbox = false; board.mowers.length = 0;
  board._playSfx = noop; board._getPam = () => null;
  return board;
}
function roll(id) {
  const board = makeBoard();
  assert.equal(board.spawnPlant(id, 3, 2, 1), true);
  const p = board.plants[0], z = board.spawnZombie("piano", 2, board._boardToScreenX(232 + 64 * 3 + 40), false);
  for (let i = 0; i < 180 && z.hp > 0 && board.plants.includes(p); i++) stepZombies(board, 1 / 60, {}, ensureUpdateCaches(board));
  return { p, z, stands: board.plants.includes(p) };
}

for (const id of ["spikeweed", "cactus", "iceweed"]) test(`a piano and ${id} destroy each other`, () => {
  const { z, stands } = roll(id);
  assert.ok(z.hp <= 0);
  assert.equal(stands, false);
});
test("spikerock breaks a piano for one of its three smashes", () => {
  const { p, z, stands } = roll("spikerock");
  assert.ok(z.hp <= 0);
  assert.equal(stands, true);
  assert.equal(p.remainingSmashes, 2);
});
test("a piano flattens other plants and rolls on", () => {
  const { z, stands } = roll("peashooter");
  assert.ok(z.hp > 0);
  assert.equal(stands, false);
});
test("the palette's piano is the game's own in a level with a hidden one", () => {
  const board = makeBoard();
  assert.equal(board._stockZombieKey("piano"), "piano");
  const stock = board.zombieMap.get("piano");
  board.zombieMap.set("piano@zombietypes", stock);
  board.zombieMap.set("piano", { ...stock, hp: 10 });
  board.applySandboxDrop({ kind: "zombie", id: "piano" }, 5, 1);
  assert.equal(board.zombies[0].hp, 1600);
  const added = { zombies: [{ id: "piano" }] };
  board._nameStockZombies(added, new Map());
  assert.equal(added.zombies[0].id, "piano@ZombieTypes");
});
