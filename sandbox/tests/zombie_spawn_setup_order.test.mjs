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
const { stepBoard } = await import("../static/engine/board/BoardStep.mjs");
const { LAWN_X, CELL_W } = globalThis.PvZ2ApkShared;

// Zombie init sub_c3b740 runs slot 169 (setupFromProps) before the spawner's slot 49, so what slot 49 enters stands.
function record(id, chain, props) {
  return { id, typeName: id, zombieClass: chain[0], propsClass: chain[0] + "Props", classChain: chain,
    animRigClass: "ZombieAnimRig", popAnim: "", hp: props.Hitpoints, speed: props.Speed,
    actions: [],
    obb: { type: { objdata: { TypeName: id, ZombieClass: chain[0] } }, props: { objdata: props } } };
}
function createBoard(sounds) {
  globalThis.PvZ2Apk.cppCoresOn = true;
  const general = { Hitpoints: 999999, Speed: 0, LifetimeSeconds: 30, CanTriggerZombieWin: false,
    AttackRect: { mWidth: 0, mHeight: 0 }, HitRect: { mWidth: 0, mHeight: 0 } };
  const board = new Board(element(), {
    zombies: [
      record("test_swash", ["ZombieSwashbuckler", "Zombie", "BoardEntity"],
        { Hitpoints: 190, Speed: 0.12, MinLandingColumn: 4, MaxLandingColumn: 4, FallIntoDrinkChance: 0 }),
      record("test_general", ["ZombieGeneralCaesar", "ZombieGeneralBase", "ZombieWithActions", "Zombie", "BoardEntity"],
        general),
    ],
    classDefaults: { ZombiePropertySheet: { CanTriggerZombieWin: true } },
  });
  board.mode = "battle";
  board.battlePhase = "playing";
  board.godSandbox = false;
  board.mowers.length = 0;
  board._playSfx = name => sounds.push(name);
  board._getPam = () => null;
  board.runtimeWaves = [{ actions: [] }, { actions: [] }];
  board.currentWaveIdx = -1;
  board.waveCountdown = 100;
  return board;
}
function advance(board, seconds) {
  for (let f = 0; f < Math.round(seconds * 60) && !board.outcome; f++) stepBoard(board, 1 / 60);
}

test("cpp: a swashbuckler from the street keeps the rope swing its spawn hook started", () => {
  const sounds = [];
  const board = createBoard(sounds);
  const z = board.spawnZombie("test_swash", 2, null);
  assert.equal(z.m_cppState, 16, "ZS_SB_Intro after vfunc_49");
  advance(board, 0.5); // no PAM here, so "swing back" never finishes and the intro state must simply stay
  assert.equal(z.m_cppState, 16);
  assert.equal(z.m_swinging, true);
  assert.equal(z.zHeightBoard, 0, "vfunc_49 0xbd2300 places it at z = 0");
  assert.equal(sounds.filter(s => s === "Play_Swashbucklers_Swing").length, 1);
});

test("cpp: a general keeps the retreat deadline its spawn hook sets", () => {
  const board = createBoard([]);
  const z = board.spawnZombie("test_general", 2, LAWN_X + CELL_W / 2);
  advance(board, 0.5);
  assert.ok(z._lifetimeDeadline > 0, "vfunc_49 0xb6fafc: LifetimeSeconds + current time");
});
