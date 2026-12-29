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

// Raiding Party: sub_11e0328 spawns a raider, then sub_628058 (0x628058) = slot 13 + slot 49, the same spawn hook as from
// the street. ZombieSwashbuckler::vfunc_49 (0xbd2300) picks the column, vfunc_204 (0xbd26e0) plays the swing sound.
function raid(cpp, extra = {}) {
  globalThis.PvZ2Apk.cppCoresOn = cpp;
  const board = new Board(element(), {
    zombies: [{ id: "swashbuckler", typeName: "swashbuckler", zombieClass: "ZombieSwashbuckler",
      propsClass: "ZombieSwashbucklerProps", classChain: ["ZombieSwashbuckler", "Zombie", "BoardEntity"],
      animRigClass: "ZombieAnimRig", popAnim: "", hp: 190, speed: 0.18, actions: [],
      obb: { type: { objdata: { TypeName: "swashbuckler", ZombieClass: "ZombieSwashbuckler" } },
        props: { objdata: { Hitpoints: 190, Speed: 0.18, MinLandingColumn: 4, MaxLandingColumn: 4, FallIntoDrinkChance: 0 } } } }],
    classDefaults: { ZombiePropertySheet: { CanTriggerZombieWin: true } },
  });
  const sounds = [];
  board.mode = "battle";
  board.battlePhase = "playing";
  board.godSandbox = false;
  board.mowers.length = 0;
  board._playSfx = name => sounds.push(name);
  board._getPam = () => null;
  board.runtimeWaves = [{ actions: [] }, { actions: [] }];
  board.currentWaveIdx = -1;
  board.waveCountdown = 100;
  board._h3_executeRawWaveAction({ objclass: "RaidingPartyZombieSpawnerProps",
    fields: { SwashbucklerCount: 1, GroupSize: 1, TimeBetweenGroups: 1 }, ...extra }, { maxDelay: 0, plannedHp: 0 });
  const [z] = board.zombies;
  const swings = () => sounds.filter(s => s === "Play_Swashbucklers_Swing").length;
  const column = () => (z.m_swingLandingX - LAWN_X) / CELL_W;
  const advance = (seconds) => { for (let f = 0; f < Math.round(seconds * 60); f++) stepBoard(board, 1 / 60); };
  return { board, z, swings, column, advance };
}
function assertLanded(board, z) {
  assert.equal(z.swingState, null);
  assert.equal(z.isSwingingOnRope(), false);
  assert.equal(z.m_swinging, false);
  assert.equal(z.isImmuneToPlantEffect("squash"), true, "Squash can target it again");
  for (const id of [2, 3, 44]) assert.equal(z.onConditionApplied(board, id), true, "condition " + id);
}

test("cpp: a Raiding Party swashbuckler swings through its class states and ends the swing on landing", () => {
  const { board, z, swings, column, advance } = raid(true);
  assert.equal(z.m_cppState, 16, "ZS_SB_Intro");
  assert.equal(z.swingState, null, "no legacy swing next to the class one");
  assert.equal(z.m_swinging, true);
  assert.equal(z.onConditionApplied(board, 2), false, "stun is rejected on the rope");
  assert.ok(Math.abs(column() - 4.5) < 0.01, "MinLandingColumn 4, tile centre");
  advance(0.1);
  assert.equal(swings(), 1);
  z.cppOnSwingIntroAnimDone(); // no PAM here, so the clip callbacks are called by hand
  assert.equal(z.m_cppState, 17, "ZS_SB_SwingSucceed");
  z.cppOnSwingSucceedAnimDone();
  assertLanded(board, z);
});

test("default engine: a Raiding Party swashbuckler swings once, with its sound, and lands", () => {
  const { board, z, swings, column, advance } = raid(false);
  assert.equal(z.swingState.cyclesLeft, 1, "vfunc_204 plays swing back once");
  assert.ok(Math.abs(column() - 4.5) < 0.01);
  advance(5.2); // swing back 77 frames + swing success 66 frames at 30 fps
  assert.equal(swings(), 1);
  assertLanded(board, z);
});

test("a Raiding Party column picked in the editor is the landing column on both engines", () => {
  for (const cpp of [true, false]) {
    const { z, column } = raid(cpp, { simColStart: 6, simColEnd: 6, simRows: [1] });
    assert.ok(Math.abs(column() - 6.5) < 0.01, "cpp " + cpp);
    assert.equal(z.col, 6, "cpp " + cpp);
    assert.equal(z.row, 1);
  }
});
