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
const { ZOMBIE_STATE } = await import("../static/engine/core/CppCores.mjs");


const { stepBoard } = await import("../static/engine/board/BoardStep.mjs");


// A small data-defined clock chain with arbitrary aliases: container -> setup -> clock.
// The production LEVELMODULES use this same chain. No assets or game package data are required.
const { LAWN_X, CELL_W } = globalThis.PvZ2ApkShared;
const genChain = ["ZombieGeneralTreadmill", "ZombieGeneralBase", "ZombieWithActions", "Zombie", "BoardEntity"];
const ballChain = ["ZombieHamsterBall", "Zombie", "BoardEntity"];
const basicChain = ["ZombieBasic", "Zombie", "BoardEntity"];
const ref = id => ({ id, domain: "ZombieActions" });
const action = (id, objclass, objdata) => ({ id, objclass, obb: { objdata } });
function record(id, chain, props, actions = [], popAnim = "") {
  return { id, typeName: id, zombieClass: chain[0], propsClass: chain[0] + "Props", classChain: chain,
    animRigClass: "ZombieAnimRig", popAnim, hp: props.Hitpoints, speed: props.Speed, actions: actions.map(ref),
    obb: { type: { objdata: { TypeName: id, ZombieClass: chain[0], PopAnim: popAnim } }, props: { objdata: props } } };
}
function createBoard(cpp, attack, animationLoops = 0) {
  globalThis.PvZ2Apk.cppCoresOn = cpp;
  const protectedProps = { Hitpoints: 999999, Speed: 0, CanTriggerZombieWin: false, CanSurrender: true,
    AttackRect: { mWidth: 0, mHeight: 0 }, HitRect: { mWidth: 0, mHeight: 0 } };
  const board = new Board(element(), {
    zombies: [
      record("test_clock", genChain, protectedProps, ["test_tick", ...(attack ? ["test_expire"] : []), "test_stay"],
        "POPANIM_ZOMBIE_ZOMBIE_TIMER" + (attack ? "_MULTICOLOR" : "")),
      record("test_setup", genChain, protectedProps, ["test_setup_drop"]),
      record("test_case", ballChain, { Hitpoints: 1, Speed: 0, ZombieInsideBallType: "test_setup" }),
      record("test_enemy", basicChain, { Hitpoints: 400, Speed: 0, CanTriggerZombieWin: true }),
      record("test_nonclock_general", genChain, protectedProps, ["test_plain_anim"]),
    ],
    zombieActions: [
      action("test_tick","ZombiePlayAnimationActionDefinition",{ AnimationToPlay: "t3", AnimationLoops: animationLoops, Phase: "Entering", PhaseAfter: "Attacking", TimeBeforeFirst: 0.02, MinDuration: 0.02, Weight: 1 }),
      action("test_setup_drop","ZombieDropActionDefinition",{ Phase: "Entering", PhaseAfter: "Attacking", AwardDrop: "test_setup_props", Weight: 1, TimeBeforeFirst: 0.02 }),
      action("test_setup_props","ZombieDropProps",{ Zombies: [{ Type: "test_clock", SpawnGridYDelta: -1 }] }),
      action("test_expire","ZombieDropActionDefinition",{ Phase: "Attacking", PhaseAfter: "Emerging", AwardDrop: "test_expire_props", Weight: 1, TimeBeforeFirst: 0.02 }),
      action("test_expire_props","ZombieDropProps",{ Zombies: [{ Type: "test_enemy", SpawnGridXDelta: -15 }] }),
      action("test_stay","ZombiePlayAnimationActionDefinition",{ AnimationToPlay: "t0", Phase: attack ? "Emerging" : "Attacking", MinDuration: 1, Weight: 1 }),
      action("test_plain_anim","ZombiePlayAnimationActionDefinition",{ AnimationToPlay: "idle", Phase: "Entering" }),
    ],
    classDefaults: { ZombiePropertySheet: { CanTriggerZombieWin: true } },
  });
  board.mode = "battle";
  board.battlePhase = "playing";
  board.godSandbox = false;
  board.mowers.length = 0;
  board._playSfx = noop;
  board._getPam = () => null;
  board.runtimeWaves = [{ actions: [] }, { actions: [] }];
  board.currentWaveIdx = -1;
  board.waveCountdown = 100;
  return board;
}
function advance(board, seconds) {
  for (let f = 0; f < Math.round(seconds * 60) && !board.outcome; f++) stepBoard(board, 1 / 60);
}
for (const cpp of [false, true]) {
  test((cpp ? "cpp" : "default") + ": Clear Zombies preserves the unstarted setup chain and removes regular actors", () => {
    const board = createBoard(cpp, true);
    const x = LAWN_X + CELL_W / 2;
    const box = board.spawnZombie("test_case", 2, x);
    const setup = board.spawnZombie("test_setup", 2, x);
    const enemy = board.spawnZombie("test_enemy", 2, x + CELL_W);
    const other = board.spawnZombie("test_nonclock_general", 2, x);
    board.clearAllZombies();
    assert.deepEqual([...board.zombies], [box, setup]);
    assert.ok(!board.zombies.includes(enemy));
    assert.ok(!board.zombies.includes(other));
    advance(board, .3);
    const timer = board.zombies.find(z => z.id === "test_clock");
    assert.ok(timer, "the setup keeps running and delivers the clock");
    assert.equal(timer.m_clockRemaining, 3);
  });

  test((cpp ? "cpp" : "default") + ": AnimationLoops replays full multicolor interval before the expiry drop", () => {
    const board = createBoard(cpp, true, 1);
    const timer = board.spawnZombie("test_clock", 2, LAWN_X + CELL_W / 2);
    advance(board, 4.25);
    assert.equal(timer.m_clockRemaining, 3);
    assert.equal(timer.m_clockZero, false);
    assert.equal(board.outcome, null);
    advance(board, 4.1);
    assert.equal(timer.m_clockZero, true);
    assert.equal(board.outcome, "lose");
  });

  for (const attack of [false, true]) test((cpp ? "cpp" : "default") + ": Clear Zombies preserves elapsed clock and " + (attack ? "expiry loss" : "blank zero"), () => {
    const board = createBoard(cpp, attack);
    const x = LAWN_X + CELL_W / 2;
    const timer = board.spawnZombie("test_clock", 2, x);
    advance(board, 1.55);
    assert.equal(timer.m_clockRemaining, 2);
    assert.ok(timer.m_clockTick > 0 && timer.m_clockTick < 1);
    const tick = timer.m_clockTick;
    const phase = timer.actionPhase;
    const enemy = board.spawnZombie("test_enemy", 2, x + CELL_W);
    board.clearAllZombies();
    assert.deepEqual([...board.zombies], [timer]);
    assert.equal(timer.m_clockTick, tick);
    assert.equal(timer.actionPhase, phase);
    assert.ok(!board.zombies.includes(enemy));
    if (attack) {
      // The multicolor PAM shows t0 for one second before STOP: no attack yet.
      advance(board, 1.70);
      assert.equal(timer.m_clockRemaining, 0);
      assert.equal(timer.m_clockZero, false);
      assert.equal(board.outcome, null);
    }
    // Clear repeatedly even during expiry: the spawned out-of-bounds attacker may not yet
    // have been processed by the house-line rule in the frame where the drop occurs.
    for (let f = 0; f < 180 && !board.outcome; f++) {
      stepBoard(board, 1 / 60);
      board.clearAllZombies();
    }
    assert.equal(timer.m_clockRemaining, 0);
    if (attack) {
      assert.equal(board.outcome, "lose");
      assert.equal(board.loseZombie._levelClockOutcome, true);
    } else assert.equal(board.outcome, null);
  });
}
