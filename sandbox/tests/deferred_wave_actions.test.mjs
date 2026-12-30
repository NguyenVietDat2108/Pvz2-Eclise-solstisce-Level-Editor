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


const { enqueueDeferredWaveAction, stepDeferredActions, isDeferredWaveAction } =
  await import("../static/engine/board/DeferredActions.mjs");
const { LAWN_X, CELL_W } = globalThis.PvZ2ApkShared;

const zombieId = "audit_basic";
const gridId = "audit_gravestone";
function createBoard(cpp) {
  globalThis.PvZ2Apk.cppCoresOn = cpp;
  const board = new Board(element(), {
    zombies: [{
      id: zombieId, typeName: zombieId, zombieClass: "ZombieBasic",
      classChain: ["ZombieBasic", "Zombie", "BoardEntity"], animRigClass: "ZombieAnimRig_Tutorial",
      propsClass: "ZombiePropertySheet", hp: 200, speed: 0,
      obb: { type: { objdata: { TypeName: zombieId, ZombieClass: "ZombieBasic" }},
        props: { objdata: { Hitpoints: 200, Speed: 0, CanTriggerZombieWin: true }},
      },
    }],
    gridItems: [{
      id: gridId, typeName: gridId, gridClass: "GridItemGravestone",
      classChain: ["GridItemGravestone", "GridItemAnimation", "GridItem", "BoardEntity"],
      propsClass: "GridItemGravestonePropertySheet", hp: 100,
      obb: { type: { objdata: {TypeName: gridId, GridItemClass: "GridItemGravestone"} },
        props: { objdata: { Hitpoints: 100 } } },
    }],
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

for (const cpp of [false, true]) {
  const mode = cpp ? "cpp" : "default";
  test(mode + ": Clear Zombies cancels wave spawns but not a delayed plant/grid event", () => {
    const board = createBoard(cpp);
    const log = [];
    board.spawnZombie(zombieId, 2, LAWN_X + CELL_W);
    board.m_waveSpawn = true;
    board.m_waveSpawnIdx = 0;
    enqueueDeferredWaveAction(board, { rem: 0.08, fn: () => log.push("wave") });
    board.m_waveSpawn = false;
    // A plant's delayed Plant Food/animation cleanup or a trap callback shares this queue.
    const plantEvent = { rem: 0.08, fn: () => log.push("plant") };
    const gridEvent = { rem: 0.12, fn: () => log.push("grid") };
    board.pendingAmbushActions.push(plantEvent, gridEvent);
    stepBoard(board, 0.03);
    board.clearAllZombies();
    assert.equal(board.zombies.length, 0);
    assert.deepEqual([...board.pendingAmbushActions], [plantEvent, gridEvent]);
    assert.ok(Math.abs(plantEvent.rem - 0.05) < 1e-9);
    stepBoard(board, 0.06);
    stepBoard(board, 0.05);
    assert.deepEqual(log, ["plant", "grid"]);
  });

  test(mode + ": only owned delayed wave spawns count toward wave HP and loot", () => {
    const board = createBoard(cpp);
    board.currentWaveIdx = 0;
    board.currentWaveSpawnedHp = 0;
    board.currentWavePlannedHp = 400;
    board.m_waveSpawn = true;
    board.m_waveSpawnIdx = 0;
    const seen = [];
    let wave, plant, follow;
    enqueueDeferredWaveAction(board, { rem: 0.01, fn: () => {
      seen.push(board.m_waveSpawn);
      wave = board.spawnZombie(zombieId, 2, LAWN_X + CELL_W * 2);
      enqueueDeferredWaveAction(board, { rem: 0.01, fn: () => { follow = board.spawnZombie(zombieId, 2, LAWN_X + CELL_W * 3); } });
      board.pendingAmbushActions.push({ rem: 0.01, fn: () => { seen.push(board.m_waveSpawn); plant = board.spawnZombie(zombieId, 2, LAWN_X + CELL_W * 4); } });
    }});
    board.m_waveSpawn = false;
    board.m_waveSpawnIdx = -1;
    stepDeferredActions(board, 0.02);
    assert.equal(wave.waveIdx, 0);
    assert.equal(board.currentWaveSpawnedHp, 200);
    assert.ok(isDeferredWaveAction(board.pendingAmbushActions[0]));
    assert.equal(board.pendingAmbushActions[0].waveIdx, 0);
    assert.ok(!isDeferredWaveAction(board.pendingAmbushActions[1]));
    stepDeferredActions(board, 0.02);
    assert.deepEqual(seen, [true, false]);
    assert.notEqual(plant.waveIdx, 0);
    assert.equal(follow.waveIdx, 0);
    assert.equal(board.currentWaveSpawnedHp, 400);
    assert.equal(board._h3_currentWaveRemainingHp(), 400);
  });

  test(mode + ": Necromancy native base action uses random grid handles without replacement", () => {
    const board = createBoard(cpp);
    board.spawnGridItem(gridId, 4, 1);
    board.spawnGridItem(gridId, 6, 3);
    const action = { objclass: "SpawnZombiesFromGridItemSpawnerProps", objdata: {
      GridTypes: [gridId], Zombies: Array.from({length: 3}, () => ({Type: zombieId})),
      SuppressActionIfNoGridItemsFound: true, ZombieSpawnWaitTime: 0,
    }};
    const saved = Math.random;
    // Native selects an RNG index and erases that grid handle; choose final index predictably.
    Math.random = () => 0.999;
    try {
      board.runtimeWaves[0].actions = [action];
      board.triggerNextWave();
      assert.equal(board.currentWavePlannedHp, 400);
      stepDeferredActions(board, 2);
    } finally { Math.random = saved; }
    assert.equal(board.zombies.length, 2, "native caps spawn count to available matching grid handles");
    assert.deepEqual(board.zombies.map(z => z.row).slice(), [3, 1]);
    assert.ok(board.zombies.every(z => z.waveIdx === 0));
  });

  test(mode+": base Necromancy queries live handles only at strict absolute deadline and flushes together",()=>{
    const board=createBoard(cpp);
    const old=board.spawnGridItem(gridId,4,1);
    board.runtimeWaves[0].actions=[{objclass:"SpawnZombiesFromGridItemSpawnerProps",objdata:{
      GridTypes:[gridId],Zombies:[{Type:zombieId},{Type:zombieId}],ZombieSpawnWaitTime:2,
      SuppressActionIfNoGridItemsFound:true,
    }}];
    board.triggerNextWave();assert.equal(board.zombies.length,0);
    board._destroyGridItemAt(board.gridItems.indexOf(old),null);
    board.spawnGridItem(gridId,6,2);board.spawnGridItem(gridId,7,3);
    stepDeferredActions(board,2);assert.equal(board.zombies.length,0);
    stepDeferredActions(board,.01);assert.equal(board.zombies.length,2);
    assert.deepEqual(board.zombies.map(z=>z.row).sort(),[2,3]);
    assert.ok(board.zombies.every(z=>z.waveIdx===0));
    assert.equal(board.currentWavePlannedHp,400);
  });

  test(mode + ": a base grid spawner with no matching grid does not invent a spawn position", () => {
    const board = createBoard(cpp);
    board.runtimeWaves[0].actions = [{ objclass: "SpawnZombiesFromGridItemSpawnerProps", objdata: {
      GridTypes: [gridId], Zombies: [{Type: zombieId}], SuppressActionIfNoGridItemsFound: false,
    }}];
    board.triggerNextWave();
    stepDeferredActions(board, 2);
    assert.equal(board.currentWavePlannedHp, 0);
    assert.equal(board.zombies.length, 0);
  });
}

test("a watcher that lives as long as its plant does not hold the win back", async () => {
  const { hasPendingBoardActions } = await import("../static/engine/board/DeferredActions.mjs");
  const { PlantHolonut } = await import("../static/engine/plants/PlantHolonut.mjs");
  const p = { id: "holonut", hp: 3000, maxHp: 3000, col: 5, row: 2 };
  const board = { plants: [p], pendingAmbushActions: [], zombies: [], time: 0, _playSfx() {} };
  const fw = new PlantHolonut(p);
  fw.m_board = board; p.m_board = board;
  fw.initPlantFramework(board, null, {});
  assert.ok(board.pendingAmbushActions.length > 0, "the Holo-nut arms its watcher");
  assert.equal(hasPendingBoardActions(board), false);
  board.pendingAmbushActions.push({ rem: 1, fn() {} });
  assert.equal(hasPendingBoardActions(board), true);
});
