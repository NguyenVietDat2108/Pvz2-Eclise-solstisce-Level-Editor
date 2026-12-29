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
const { Board, LAWN_X, CELL_W } = globalThis.PvZ2ApkShared;

const basicChain = ["ZombieBasic", "Zombie", "BoardEntity"];
function record(id, props = {}, popAnim = "") {
  const all = { Hitpoints: 400, Speed: 0, ...props };
  return { id, typeName: id, zombieClass: "ZombieBasic", propsClass: "ZombiePropertySheet", classChain: basicChain,
    animRigClass: "ZombieAnimRig", popAnim, hp: all.Hitpoints, speed: all.Speed, actions: [],
    obb: { type: { objdata: { TypeName: id, ZombieClass: "ZombieBasic", PopAnim: popAnim } }, props: { objdata: all } } };
}

function createBoard() {
  const board = new Board(element(), {
    zombies: [
      record("test_enemy"),
      // the mod's spawners and triggers: ArtCenter far off the screen, or the invisible DUMMY PopAnim
      record("test_hidden_art", { ArtCenter: { x: 99999, y: 99999 } }),
      record("test_hidden_dummy", {}, "POPANIM_ZOMBIE_ZOMBIE_DUMMY"),
      record("test_tumbleweed", {}, "POPANIM_ZOMBIE_ZOMBIE_DUMMY_TUMBLEWEED"),
    ],
    classDefaults: { ZombiePropertySheet: { CanTriggerZombieWin: true } },
  });
  board.mode = "battle";
  board.battlePhase = "playing";
  board._playSfx = noop;
  board._getPam = () => null;
  return board;
}

test("Clear Zombies keeps the level's hidden zombies and removes the ones in play", () => {
  const board = createBoard();
  const on = LAWN_X + CELL_W * 4.5;
  const gone = [
    board.spawnZombie("test_enemy", 2, on),
    board.spawnZombie("test_enemy", 0, LAWN_X + CELL_W * 9 + 40), // a wave zombie still walking in from the right
    board.spawnZombie("test_tumbleweed", 1, on),
  ];
  const art = board.spawnZombie("test_hidden_art", 2, on);
  const dummy = board.spawnZombie("test_hidden_dummy", 3, on);
  const row6 = board.spawnZombie("test_enemy", 5, on, false, { allowOffLawnRow: true });
  const piano = board.spawnZombie("test_enemy", 1, on);
  piano.isUnderDancerPiano = true;
  const house = board.spawnZombie("test_enemy", 4, LAWN_X - CELL_W);
  house._placedOffLawn = true;
  const walkedOn = board.spawnZombie("test_enemy", 4, on);
  walkedOn._placedOffLawn = true;
  board.clearAllZombies();
  assert.deepEqual([...board.zombies], [art, dummy, row6, piano, house]);
  for (const z of [...gone, walkedOn]) assert.ok(!board.zombies.includes(z), z.id);
});

test("Clear Zombies keeps the queued spawns of invisible helpers only", () => {
  const board = createBoard();
  const fn = noop;
  board.pendingWaveSpawns = [
    { rem: 1, ze: { id: "test_enemy", row: 1, count: 1 } },
    { rem: 1, ze: { id: "test_hidden_art", row: 2, count: 1 } },
  ];
  const plantEvent = { rem: 1, fn };
  const hidden = { rem: 1, fn, isWaveAction: true, zombieIds: ["test_hidden_dummy"] };
  const mixed = { rem: 1, fn, isWaveAction: true, zombieIds: ["test_hidden_dummy", "test_enemy"] };
  const unnamed = { rem: 1, fn, isWaveAction: true };
  board.pendingAmbushActions.push(plantEvent, hidden, mixed, unnamed);
  board.clearAllZombies();
  assert.deepEqual(board.pendingWaveSpawns.map((p) => p.ze.id), ["test_hidden_art"]);
  assert.deepEqual([...board.pendingAmbushActions], [plantEvent, hidden]);
});
