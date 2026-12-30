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

const zombie = { id: "test_walker", typeName: "test_walker", zombieClass: "ZombieBasic", classChain: ["ZombieBasic", "Zombie"],
  propsClass: "ZombiePropertySheet", hp: 200, speed: 0.1,
  obb: { type: { objdata: { TypeName: "test_walker", ZombieClass: "ZombieBasic", AnimRigClass: "ZombieAnimRig_Tutorial" } },
    props: { objdata: { Hitpoints: 200, Speed: 0.1, SpeedVariance: 0, HitRect: { mX: -120, mY: 0, mWidth: 240, mHeight: 120 } } } } };
const shot = (extra) => ({ ClassName: "SnowieProjectile", InitialVelocity: [0, 0, 0], InitialAcceleration: [0, 0, 0],
  Pierces: true, DiesOnImpact: false, LifeTime: -1, BaseDamage: 40, ...extra });
const trap = (projectile) => ({ id: "test_trap", name: "test_trap", typeName: "test_trap", gridClass: "GridItemProjectileTrap",
  classChain: ["GridItemProjectileTrap", "GridItemTriggerTile", "GridItemAnimation", "GridItem"], propsClass: "GridItemProjectileTrapProps", hp: 0,
  obb: { type: { objdata: { GridItemClass: "GridItemProjectileTrap", TypeName: "test_trap" } },
    props: { objdata: { ProjectileTypeToSpawn: projectile, TimeBetweenTriggersInSeconds: 60 } } } });

function battle(cpp, projectile) {
  window.PvZ2Apk.cppCoresOn = cpp;
  const board = new Board(element(), { zombies: [zombie], classDefaults: { ZombiePropertySheet: { CanTriggerZombieWin: true } }, gridItems: [trap(projectile)] });
  board.mode = "battle"; board.battlePhase = "playing"; board.godSandbox = false;
  board._playSfx = noop; board._getPam = () => null;
  board._h3_resolveProjectileDef = (ref) => ({ objclass: "SnowieProjectileProps", getField: (field) => ref[field] });
  return board;
}
function fire(board, col, row) {
  const g = board.spawnGridItem("test_trap", col, row) || board.gridItems.find((it) => it.id === "test_trap");
  const gm = board._h2_ensureGridIndex().byId.get("test_trap");
  board._r4_fireGridTrapProjectile(g, gm, trap(board._testShot).obb.props.objdata);
  return board.projectiles[board.projectiles.length - 1];
}

for (const cpp of [false, true]) {
  const mode = cpp ? "cpp" : "default";
  test(`${mode}: a trap shot whose sheet says Lifetime expires although LifeTime defaults to -1`, () => {
    const spec = shot({ Lifetime: 0.14, CollisionFlags: ["all_zombies"], CollisionRect: { mX: -10, mY: -10, mWidth: 20, mHeight: 20 } });
    const board = battle(cpp, spec); board._testShot = spec;
    const pr = fire(board, 4, 2);
    assert.equal(pr.maxLifetime, 0.14);
    for (let i = 0; i < 30; i++) board.step(1 / 30);
    assert.equal(board.projectiles.includes(pr), false, "one second later the shot is gone");
  });
  test(`${mode}: a trap shot meets a zombie that stands beyond the right edge when the boxes overlap`, () => {
    const spec = shot({ Lifetime: 0.14, CollisionFlags: ["all_zombies"], CollisionRect: { mX: -150, mY: -60, mWidth: 280, mHeight: 200 } });
    const board = battle(cpp, spec); board._testShot = spec;
    const z = board.spawnZombie("test_walker", 2, board._boardToScreenX(860)) || board.zombies[0];
    z.x = board._boardToScreenX(860);
    const pr = fire(board, 8, 2);
    pr.x = pr.startX = board._boardToScreenX(872);
    const hp = z.hp;
    for (let i = 0; i < 3; i++) board.step(1 / 30);
    assert.ok(z.hp < hp, "the trap hits it");
  });
  test(`${mode}: a pusher leaves a block alone once a Hot Potato has landed on it`, () => {
    const board = battle(cpp, shot({}));
    board._pushGridItemsAt = () => [];
    board._pushCellBlocked = () => false;
    const block = { id: "block", col: 5, row: 2 };
    assert.equal(board._pushCanPushChain({}, {}, block), true);
    block.targetDestroyedFlag = true;
    assert.equal(board._pushCanPushChain({}, {}, block), false);
  });
}
