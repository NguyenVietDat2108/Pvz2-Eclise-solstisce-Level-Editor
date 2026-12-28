import assert from "node:assert/strict";
import test from "node:test";
import path from "node:path";
import { pathToFileURL } from "node:url";

// The mod's level clock (ZombieTimerAttack): clip t<N> from the level's TimerTickdownAction, one tick per second,
// and at t0 the zero action drops a tutorial zombie 15 columns left of the lawn (TimerKillPlayerDrops).
const noop = () => {};
const ctx = new Proxy({}, { get: () => noop });
const el = () => ({ width: 1366, height: 768, style: {}, getContext: () => ctx, classList: { add: noop, remove: noop }, addEventListener: noop, removeEventListener: noop, getBoundingClientRect: () => ({ left: 0, top: 0, width: 1366, height: 768 }), querySelectorAll: () => [], querySelector: () => null });
globalThis.window = globalThis;
globalThis.self = globalThis;
const define = (k, v) => Object.defineProperty(globalThis, k, { value: v, configurable: true, writable: true });
define("location", { search: "?engine=cpp", href: "http://127.0.0.1:8766/" });
define("navigator", { userAgent: "test" });
define("performance", { now: () => Date.now() });
define("requestAnimationFrame", () => 1);
define("localStorage", { getItem: () => null, setItem: noop, removeItem: noop });
define("document", { createElement: el, getElementById: () => null, querySelector: () => null, querySelectorAll: () => [], addEventListener: noop, removeEventListener: noop, body: el() });
define("fetch", async () => ({ ok: false, status: 404, json: async () => ({}), text: async () => "{}" }));
const boot = await import(pathToFileURL(path.resolve("sandbox/static/engine/SolsticeBootstrap.mjs")).href);
boot.bootSolsticeEngine();
const Reg = globalThis.PvZ2Apk.RtClassRegistry;

function clock(limit) {
  const spawned = [];
  const clips = [];
  const z = Reg.construct("ZombieGeneralTreadmill");
  z.ensureAnimRig = () => (z.m_animRig ||= { playAnim: (clip) => clips.push(clip) });
  z.m_board = {
    time: 0, LAWN_X: 457, CELL_W: 98.304, _getPam: () => null,
    zombieMap: new Map([["tutorial", {}]]),
    spawnZombie: (id, row, x) => spawned.push({ id, row, x }),
  };
  z.row = 3;
  z.x = 505;
  z._generalActionWait = Infinity;
  const action = { objclass: "ZombiePlayAnimationActionDefinition", getField: key => key === "AnimationToPlay" ? "t" + limit : undefined };
  return { z, spawned, clips, action };
}

test("the level clock plays one clip per remaining second and releases the level action once at zero", () => {
  const { z, spawned, clips, action } = clock(3);
  assert.equal(z.cppTickLevelClock(1), false);
  assert.equal(z.cppStartLevelClock(z.m_board, action), true);
  assert.equal(z.cppTickLevelClock(0.25), true);
  assert.deepEqual(clips, ["t3"]);
  for (let i = 0; i < 11; i++) z.cppTickLevelClock(0.25);
  assert.equal(z.m_clockRemaining, 0);
  assert.equal(z.m_clockZero, true);
  assert.deepEqual(clips, ["t3", "t2", "t1", "t0"]);
  assert.equal(z._generalActionWait, 0);
  assert.equal(spawned.length, 0, "the timer itself must not duplicate the level drop");
  z._generalActionWait = 7;
  z.cppTickLevelClock(5);
  assert.equal(z._generalActionWait, 7);
  assert.equal(z.m_clockRemaining, 0);
});

test("the zero action can drop beyond the house while ordinary drops stay on the lawn", () => {
  const { z, spawned, action } = clock(1);
  const board = Object.assign(z.m_board, {
    _h3_isPlainRecord: () => true, _h3_parseRtid: () => null, _h3_ensureZombieEngineIndex: () => ({}),
  });
  const def = { getField: key => key === "Zombies" ? [{ Type: "tutorial", SpawnGridXDelta: -15 }] : [] };
  const drop = globalThis.PvZ2Apk.Board.prototype._r4_executeDropProps;
  drop.call(board, z, def);
  assert.ok(spawned[0].x > 0);
  z.cppStartLevelClock(board, action);
  z.cppTickLevelClock(1);
  drop.call(board, z, def);
  assert.equal(spawned.length, 2);
  assert.ok(spawned[1].x < 0);
});

test("a treadmill zombie without a t<N> action is not a clock", () => {
  const { z, spawned, clips, action } = clock(3);
  assert.equal(z.cppStartLevelClock(z.m_board, { ...action, objclass: "ZombieDropActionDefinition" }), false);
  assert.equal(z.cppTickLevelClock(1), false);
  assert.deepEqual([clips.length, spawned.length], [0, 0]);
});

test("melee can interrupt grounded windups, but not airborne or spent plants", () => {
  const board = {
    _h2_restoreCrushCappedPlants: noop, _h2_ensureTickSubsystems: noop,
    _isPlantCellCloaked: () => false, _isPlantFrozenSolid: () => false,
    _h2_hasItem: (chain, name) => chain.includes(name), gridItems: [],
  };
  const target = p => globalThis.PvZ2Apk.Board.prototype._isPlantTargetable.call(board, p, false, true);
  const squash = { invulnerable: true, squashState: "windup", m_framework: { canBeDamagedByZombies: () => 1 } };
  assert.equal(target(squash), true);
  assert.equal(target({ ...squash, squashState: "jump_up" }), false);
  assert.equal(target({ ...squash, pfTimer: 1 }), false);
  const onion = { frameworkChain: ["PlantStunion"], _stunionTriggered: true };
  assert.equal(target(onion), true);
  assert.equal(target({ ...onion, _stunionFired: true }), false);
  assert.equal(target({ _iceburgTriggered: true }), true);
  assert.equal(target({ _iceburgTriggered: true, _iceburgFired: true }), false);
});

test("DarkStage scales the two axes of the effect, leaving its board coordinates and clock alone", () => {
  const { LAWN_X, LAWN_Y, CELL_W, CELL_H, PAM_SCALE } = globalThis.PvZ2ApkShared;
  const pam = { clips: { animation: {} }, origin: [0, 0] };
  const calls = [];
  const board = {
    stageInfo: { isDarkStage: true }, animTime: 1.25, time: 0, battlePhase: "chooser",
    _getPam: () => pam, _drawPamRig: (...args) => calls.push(args),
  };
  const draw = globalThis.PvZ2Apk.Board.prototype._drawDarkBrazier;
  for (const [side, x, y] of [["TOP", 675, -15], ["BOTTOM", 715, 538]]) {
    draw.call(board, ctx, "POPANIM_BACKGROUNDS_BACKGROUND_DARK_BRAZIER_" + side, x, y);
    const [, , clip, time, px, py, scale, , , aspect, anchor] = calls.pop();
    assert.equal(clip, "animation");
    assert.equal(time, board.animTime);
    assert.ok(Math.abs(px - (LAWN_X + (x - 200) * CELL_W / 64)) < 1e-6);
    assert.ok(Math.abs(py - (LAWN_Y + (y - 160) * CELL_H / 76)) < 1e-6);
    assert.ok(Math.abs(scale * PAM_SCALE * aspect - 0.618 * CELL_W / 128) < 1e-6);
    assert.ok(Math.abs(scale * PAM_SCALE - 0.618 * CELL_H / 152) < 1e-6);
    assert.deepEqual(anchor, [0, 0]);
  }
});

test("an expired cannon walk keeps its last position and fires from the barrel", () => {
  const cannon = Reg.construct("ZombiePirateCannon");
  const shots = [];
  cannon.m_board = {
    _screenToBoardX: x => x, _h4_boardToScreenX: x => x,
    spawnZombie: (id, row, x) => shots.push([id, row, x]),
  };
  cannon.cppResolveProps = () => ({ TimeToWalkInToPosition: 0.5, ChanceImpFallsInWater: 0 });
  cannon.cppSetState = state => { cannon.m_cppState = state; };
  cannon.cppPlayAnim = noop;
  cannon.m_cppStateTime = 25 / 30;
  cannon.m_targetBoardX = 795;
  cannon.x = 232;
  cannon.row = 0;
  cannon.updateStateWalk();
  assert.equal(cannon.m_cppState, 16);
  assert.equal(cannon.x, 232);
  cannon.enterStatePCannonFiring();
  assert.deepEqual(shots, [["pirate_imp", 0, 167]]);
});

test("changing levels rebuilds the action cache even with a shared catalog", async () => {
  const { ensureUpdateCaches } = await import("../static/engine/core/UpdateCaches.mjs");
  const sim = { catalog: {} };
  const getClip = () => ensureUpdateCaches(sim).zaByAlias.get("TimerTickdownAction")?.fields.AnimationToPlay;
  assert.equal(getClip(), "t30");
  for (const clip of ["t450", "t480"]) {
    sim._levelZombieActions = { TimerTickdownAction: {
      objclass: "ZombiePlayAnimationActionDefinition", obb: { objdata: { AnimationToPlay: clip } },
    } };
    assert.equal(getClip(), clip);
  }
});
