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
const {stepDeferredActions}=await import("../static/engine/board/DeferredActions.mjs");
const { ensureUpdateCaches } = await import("../static/engine/core/UpdateCaches.mjs");
const { ZOMBIE_STATE } = await import("../static/engine/core/CppCores.mjs");

const cannonId = "test_cannon";
const gridId = "test_grid";
const cannonProps = { Hitpoints: 150, Ammo: 3, TimeToWalkInToPosition: 0.5, InitialShotCooldown: 2, ShotCooldown: 2, Speed: 0.2 };
const type = { TypeName: cannonId, ZombieClass: "ZombiePirateCannon", AnimRigClass: "ZombieAnimRig_PirateCannon", HomeWorld: "pirate" };
const action = {
  objclass: "SpawnZombiesFromGridItemSpawnerProps",
  objdata: { GridTypes: ["RTID(" + gridId + "@GridItemTypes)"], Zombies: [{ Type: "RTID(" + cannonId + "@ZombieTypes)" }] },
};

function createBoard(cpp, extraProps = {}) {
  globalThis.PvZ2Apk.cppCoresOn = cpp;
  const catalog = {
    zombies: [{
      id: cannonId, typeName: cannonId, classChain: ["ZombiePirateCannon", "Zombie", "BoardEntity"],
      zombieClass: type.ZombieClass, propsClass: "ZombiePirateCannonProps", animRigClass: type.AnimRigClass,
      homeWorld: "pirate", hp: cannonProps.Hitpoints, speed: cannonProps.Speed,
      obb: { type: { objdata: type }, props: { objdata: { ...cannonProps, ...extraProps } } },
    }],
    classDefaults: { ZombiePropertySheet: { CanTriggerZombieWin: true } },
  };
  const board = new Board(element(), catalog);
  board.mode = "battle";
  board.godSandbox = false;
  board.mowers.length = 0;
  board._playSfx = noop;
  board._getPam = () => null;
  return board;
}

function tick(board, frames = 1) {
  for (let i = 0; i < frames && !board.outcome; i++) {
    board.time += 1 / 60;
    stepZombies(board, 1 / 60, {}, ensureUpdateCaches(board));
  }
}
function addGrid(board, destroyed = false) {
  board.gridItems.push({ id: gridId, col: 0, row: 0, maxHp: 10, hp: destroyed ? 0 : 10, _dying: destroyed });
}
function riseAndCheck(board) {
  board._executeWaveEvent(action);
  stepDeferredActions(board,1/60);
  assert.equal(board.zombies.length, 1, "the grid action must create a zombie");
  const z = board.zombies[0];
  assert.equal(z.cppState(), ZOMBIE_STATE.RISE_FROM_GROUND);
  assert.equal(z.m_startBoardX, 0);
  assert.equal(z.m_targetBoardX, 0);
  tick(board, 30);
  assert.equal(board.outcome, null, "no loss during emergence");
  assert.ok(z.riseTimer > 0);
  tick(board, 90);
  return z;
}

for (const cpp of [false, true]) {
  const mode = cpp ? "cpp" : "default";
  test(mode + ": cannon summoned by grid rises then crosses native win line", () => {
    const board = createBoard(cpp);
    addGrid(board);
    const z = riseAndCheck(board);
    assert.equal(board._screenToBoardX(z.x), 0);
    assert.equal(board.outcome, "lose");
    assert.equal(board.loseZombie, z);
    assert.equal(z.m_targetBoardX, 0, "do not re-run vfunc_49 on the first Walk frame");
  });

  test(mode + ": removed or dying grid item suppresses action", () => {
    for (const destroyed of [false, true]) {
      const board = createBoard(cpp);
      if (destroyed) addGrid(board, true);
      board._executeWaveEvent(action);
      tick(board, 90);
      assert.equal(board.zombies.length, 0);
      assert.equal(board.outcome, null);
    }
  });

  test(mode + ": normal street cannon retains ordinary walk-in initialization", () => {
    const board = createBoard(cpp);
    const z = board.spawnZombie(cannonId, 2);
    assert.ok(z.m_startBoardX >= 832);
    assert.ok(z.m_targetBoardX >= 792 && z.m_targetBoardX <= 798.4);
    assert.equal(z.m_ammoRemaining, 3);
    tick(board, 30);
    assert.ok(board._screenToBoardX(z.x) >= 792);
    assert.equal(z.row, 2);
    assert.equal(board.outcome, null);
  });

  test(mode + ": mower activation precedes a core-owned zombie crossing the house line", () => {
    const board = createBoard(cpp);
    const z = board.spawnZombie(cannonId, 2);
    z.cppSetState(16); // ZS_PCannon_Waiting: core updates without changing position.
    z.x = board._h4_boardToScreenX(100);
    const mower = { row: 2, active: false, used: false };
    board.mowers.push(mower);
    board._activateMower = (m) => { m.active = true; };
    tick(board);
    assert.equal(mower.active, true);
    assert.equal(board.outcome, null);
  });

  test(mode + ": property-based loss exceptions still apply on a core-owned frame", () => {
    const board = createBoard(cpp, { CanTriggerZombieWin: false });
    addGrid(board);
    const z = riseAndCheck(board);
    assert.equal(board._screenToBoardX(z.x), 0);
    assert.equal(board.outcome, null);
    const diesInstead = createBoard(cpp);
    diesInstead.state = { ...diesInstead.state, source: { objects: [{ objclass: "ZombiesAteYourBrainsProperties", objdata: { ZombieDiesInsteadOfWinning: true } }] } };
    addGrid(diesInstead);
    riseAndCheck(diesInstead);
    assert.equal(diesInstead.outcome, null);
    assert.equal(diesInstead.zombies.length, 0);
  });
}
