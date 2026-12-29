import assert from "node:assert/strict";
import test from "node:test";

// Boot the same live ES6 registry as the editor. Only browser rendering and assets are stubbed.
const noop = () => {};
const ctx = new Proxy({}, { get: (_t, k) => (k === "measureText" ? () => ({ width: 20 }) : noop) });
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
globalThis.document = { createElement: element, getElementById: () => null, querySelector: () => null, querySelectorAll: () => [], addEventListener: noop, removeEventListener: noop, body: element(), head: element() };
globalThis.Image = class { addEventListener() {} };
globalThis.Audio = class { addEventListener() {} play() { return Promise.resolve(); } pause() {} };
globalThis.fetch = async () => ({ ok: false, status: 404, json: async () => ({}), text: async () => "{}" });

await import("../static/engine/SolsticeBootstrap.mjs");
const { Board } = globalThis.PvZ2ApkShared;
const { startNativeZombossLandingStun } = await import("../static/engine/zombieActions/ZombossJumpMotion.mjs");
const { LAWN_X, CELL_W } = globalThis.PvZ2ApkShared;

const CLIPS = { idle: 60, stomp: 30, walk_forward: 30, fire_attack: 30, fire_attack_idle: 30, fire_attack_end: 15, lazer_buildup: 30, lazer_loop: 15, lazer_end: 15, summoning: 60, stun_start: 15, stun_loop: 30, stun_end: 15 };
const pam = () => ({ fps: 30, frames: Array.from({ length: 60 }, () => []), clips: Object.fromEntries(Object.entries(CLIPS).map(([k, n]) => [k, { fps: 30, start: 0, end: n - 1, count: n, events: [] }])) });
const DEFS = {
  rush: ["ZombossRushActionDefinition", { RushTime: 1.6, RushLeadupTime: 1, RushDamageToInterrupt: 100, RushLeadupStartRate: 1, RushLeadupEndRate: 1, RushLeadupBackup: 60, RushStartRate: 1, RushEndRate: 1, RushOvershoot: 80 }],
  breath: ["ZombossDarkFireBreathActionDefinition", { FlameDuration: 2, FlameFillRowTime: 1, PlantfoodDamageToInterrupt: 100 }],
  laser: ["ZombossDinoLaserActionDefinition", { FlameDuration: 2, PlantfoodDamageToInterrupt: 100 }],
  summon: ["ZombossSummonActionDefinition", { SpawnZombieWavePointRange: { Min: 1, Max: 1 }, SpawnZombieTypes: [], SpawnStartTime: 0.5, SpawnEndTime: 1, SpawnWavesBetweenPlantFood: { Min: 1, Max: 1 } }],
};
const action = (key) => ({ def: { objclass: DEFS[key][0], fields: DEFS[key][1], getField: (k) => DEFS[key][1][k] }, actionIdentity: key });

function setup(cpp, cls, keys) {
  globalThis.PvZ2Apk.cppCoresOn = cpp;
  const id = cls.toLowerCase(), chain = [cls, "ZombieZombossMech", "ZombieWithActions", "Zombie", "BoardEntity"];
  const props = { GridExtents: { mX: 3, mY: 2 }, EyeLaserWarmUpTime: 0.1, EyeLaserSweepTime: 1, LaserMaxColumn: 5, LaserMinColumn: 0, LaserOffset: { x: 58, y: -74 } };
  const board = new Board(element(), { zombies: [{ id, name: id, class: cls, zombieClass: cls, classChain: chain, hp: 5000, props, obb: { props: { objdata: props } } }], classDefaults: { ZombiePropertySheet: {} } });
  board.mode = "battle"; board.battlePhase = "playing"; board.godSandbox = false; board.mowers.length = 0;
  board._playSfx = noop; board._getPam = pam;
  const z = board.spawnZombie(id, 2, LAWN_X + 7.5 * CELL_W);
  Object.defineProperty(z, "m_board", { value: board, writable: true, configurable: true });
  Object.assign(z, { isZombossMech: true, zombossRowSpan: 2, zombossColSpan: 3, m_zombossState: 21, m_cppState: 21, zombossStageIdx: 0, i32_488: 0 });
  z.zombossStages = [{ IdleTime: { Min: 1, Max: 1 }, StunTime: 2, StunDamageScale: 1.5, StunStaggerBackMovement: 80, StunStaggerBackTime: 0.4, AnimRateModifier: 1 }];
  z._h3Actions = keys.map(action);
  z._zombossIdleLeft = null;
  const step = (sec) => {
    for (let i = 0; i < Math.round(sec * 60); i++) {
      board._h3_stepZombieActions(z, 1 / 60);
      board._w5c_runZombieAnimEvents(z, 1 / 60);
    }
  };
  const plant = (col, row, extra = {}) => { const p = { id: "test", col, row, hp: 300, frameworkChain: [], ...extra }; board.plants.push(p); return p; };
  return { board, z, step, plant };
}

for (const cpp of [false, true]) {
  const mode = cpp ? "cpp" : "default";
  test(mode + ": a boss waits its stage IdleTime and only starts an action that can start", () => {
    const { z, step, plant } = setup(cpp, "ZombieZombossMech_Egypt", ["rush"]);
    step(0.9);
    assert.equal(z._b06ActiveHandler ?? null, null);
    step(0.3); // no plant in its rows: the pick fails and half an IdleTime is drawn
    assert.equal(z._b06ActiveHandler ?? null, null);
    assert.ok(z._zombossIdleLeft > 0 && z._zombossIdleLeft <= 0.5);
    plant(3, 1);
    step(0.6);
    assert.equal(z._b06ActiveHandler?.constructor.name, "ZombossRushActionHandler");
    z._h3Actions = [];
  });
  test(mode + ": the boss picks nothing during its intro or a stun", () => {
    const { z, step, plant } = setup(cpp, "ZombieZombossMech_Egypt", ["rush"]);
    plant(3, 1);
    z.m_cppState = z.m_zombossState = 20;
    step(3);
    assert.equal(z._b06ActiveHandler ?? null, null);
    assert.equal(z._zombossIdleLeft, null);
  });
  test(mode + ": the rush squashes both rows and a plant food plant stops it with a stun", () => {
    let t = setup(cpp, "ZombieZombossMech_Egypt", ["rush"]);
    const far = t.plant(3, 4);
    t.plant(3, 1); t.plant(3, 2);
    t.step(1.2 + 1 + 2.7);
    assert.deepEqual(t.board.plants.filter((p) => p.hp > 0), [far]);
    t = setup(cpp, "ZombieZombossMech_Egypt", ["rush"]);
    const fed = t.plant(3, 2, { pfTimer: 5, isInPlantFoodState: true });
    t.step(1.2 + 1 + 2.7);
    assert.equal(t.z.m_zombossState, 22);
    assert.equal(t.z._nativeStunDamageScale, 1.5);
    assert.ok(t.board.plants.includes(fed));
    t.step(3.5);
    assert.equal(t.z.m_zombossState, 21);
    assert.equal(t.z._nativeStunDamageScale, 1);
  });
  test(mode + ": the fire breath lights both footprint rows and too much plant food damage stuns the boss", () => {
    let t = setup(cpp, "ZombieZombossMech_Dark", ["breath"]);
    t.plant(3, 2);
    t.step(1 + 1 + 0.5);
    const rows = new Set(t.board._nativeOrbitalFlames.map((f) => f.row));
    assert.deepEqual([...rows].sort(), [1, 2]);
    assert.ok(t.board._nativeOrbitalFlames.every((f) => f.dps === 5000));
    t = setup(cpp, "ZombieZombossMech_Dark", ["breath"]);
    t.plant(3, 2);
    t.step(1.5);
    t.z.m_plantfoodDamageAccum = 100; // the engine's test is strictly greater
    t.step(0.05);
    assert.equal(t.z.m_zombossState, 21);
    t.z.m_plantfoodDamageAccum = 100.5;
    t.step(0.05);
    assert.equal(t.z.m_zombossState, 22);
  });
  test(mode + ": the Dino laser burns columns 5 to 0 of the bottom row", () => {
    const { board, step, plant } = setup(cpp, "ZombieZombossMech_Dino", ["laser"]);
    plant(3, 2); plant(0, 2);
    const other = plant(3, 1);
    step(1 + 1 + 1.4);
    assert.deepEqual(board._nativeOrbitalFlames.map((f) => [f.col, f.row, f.dps]), [5, 4, 3, 2, 1, 0].map((c) => [c, 2, 0]));
    assert.deepEqual(board.plants.filter((p) => p.hp > 0), [other]);
  });
  test(mode + ": a summon counts one wave, also when it is cut short", () => {
    const { board, z, step } = setup(cpp, "ZombieZombossMech_Dark", ["summon"]);
    step(1.2);
    assert.equal(z._b06ActiveHandler?.constructor.name, "ZombossSummonActionHandler");
    startNativeZombossLandingStun(board, z);
    assert.equal(z._nativeLostCityDropWave, 1);
    assert.equal(z._b06ActiveHandler.constructor.name, "NativeZombossStunRunner");
  });
  test(mode + ": a walking boss is drawn with the clip its action holds", () => {
    const { board, z } = setup(cpp, "ZombieZombossMech_Egypt", []);
    if (z.m_animRig) z.m_animRig.m_authoritative = false;
    Object.assign(z, { forcedClip: "walk_forward", forcedClipT: 0.5, forcedClipLoop: false });
    const drawn = globalThis.SolsticeAnimRig.selectZombieClipAndTime(board, z, pam());
    assert.equal(drawn.clip, "walk_forward");
    assert.equal(drawn.t, 0.5);
  });
}
