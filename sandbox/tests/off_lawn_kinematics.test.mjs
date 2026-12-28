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
const { resetOffLawnObjective, stepOffLawnObjective } = await import("../static/engine/board/OffLawnObjective.mjs");
const gridRecord = (id, props) => ({ id, name: id, typeName: id, gridClass: "GridItemGravestone",
  classChain: ["GridItemGravestone", "GridItemAnimation", "GridItem"], propsClass: "GridItemGravestoneProps", hp: 200,
  obb: { type: { objdata: { GridItemClass: "GridItemGravestone", TypeName: id } },
    props: { objdata: { Hitpoints: 200, ...props } } },
});
function battle(cpp) {
  window.PvZ2Apk.cppCoresOn = cpp;
  const board = new Board(element(), { gridItems: [
    gridRecord("test_wide_grid", { GridExtents: { mX: 2, mY: 2 } }),
    gridRecord("test_no_collision", { HitRectOffsetX: 64, HitRectOffsetWidth: -128, GridExtents: { mX: 1, mY: 1 } }),
  ] });
  board.mode = "battle"; board.battlePhase = "playing"; board.godSandbox = false;
  board._playSfx = noop; board._getPam = () => null;
  board._h3_resolveProjectileDef = (ref) => ({ getField: (field) => ref[field] });
  return board;
}
function launchOnStep(board, props, from, dt) {
  board.offLawnShooters = [{ wait: 0, projectile: props, from }];
  stepOffLawnObjective(board, dt);
}
const range = (Min, Max = Min) => ({ Min, Max });
const hitFields = { InitialVelocity: [0, 0, -20], BaseDamage: 40, CollisionRect: { mX: -2, mY: -2, mWidth: 4, mHeight: 4 }, CollisionFlags: ["griditems", "ground"] };
for (const cpp of [false, true]) {
  const mode = cpp ? "cpp" : "default";
  test(`${mode}: off-lawn projectile samples all six components and integrates with native half acceleration`, () => {
    const board = battle(cpp);
    resetOffLawnObjective(board, []);
    const oldRandom = Math.random;
    Math.random = () => 0.75;
    try {
      launchOnStep(board, { InitialVelocity: [range(10, 30), range(-8, 0), range(-100)],
        InitialAcceleration: [range(8), range(4), range(-20)] }, { x: 1000, y: 390, z: 120 }, 0.25);
    } finally { Math.random = oldRandom; }
    const shot = board.offLawnShots[0];
    // Native Projectile::initializeTrajectory: p += v*dt + a*dt^2/2; v += a*dt.
    assert.deepEqual([shot.x,shot.y,shot.z], [1006.5,389.625,94.375]);
    assert.deepEqual([shot.vx,shot.vy,shot.vz], [27,-1,-105]);
    stepOffLawnObjective(board, 1);
    assert.equal(board.offLawnShots.length, 0);
  });
  test(`${mode}: off-lawn upward shot with downward acceleration is retained until landing`, () => {
    const board = battle(cpp); resetOffLawnObjective(board, []);
    launchOnStep(board, { InitialVelocity: [0,0,20], InitialAcceleration: [0,0,-80] }, { x: 1000, y: 390, z: 5 }, 0.1);
    assert.equal(board.offLawnShots.length, 1);
    assert.equal(board.offLawnShots[0].z, 6.6);
    stepOffLawnObjective(board, 1);
    assert.equal(board.offLawnShots.length, 0);
  });
  test(`${mode}: direct landing queries native multi-cell grave and rejects negative-width rect`, () => {
    const board = battle(cpp);
    board.offLawnSimGrids = [ { id: "test_wide_grid", col: 20, row: 2 }, { id: "test_no_collision", col: 20, row: 2 } ];
    resetOffLawnObjective(board, []);
    const [wide, noCollision] = board.offLawnItems;
    const before = wide.item.hp;
    launchOnStep(board, hitFields, { x: 1580, y: 360, z: 1 }, 0.1);
    assert.equal(wide.item.hp, before - 40, "second column of GridExtents is inside v20 collision rect");
    assert.equal(noCollision.item.hp, before, "width <= 0 cannot take direct damage");
  });
  test(`${mode}: hidden grid met by an ordinary flying trap shot uses native extents`, () => {
    const board = battle(cpp);
    board.offLawnSimGrids = [ { id: "test_wide_grid", col: 20, row: 2 } ];
    resetOffLawnObjective(board, []);
    const { item } = board.offLawnItems[0];
    const hp = item.hp;
    board.projectiles.push({ trapShot: true, collisionFlags: ["griditems"], collisionRectBoard: { mX:-2, mWidth:4 },
      x: board._boardToScreenX(1580), row: 2, dmg: 40, hitSet: new Set() });
    stepOffLawnObjective(board, 1/60);
    assert.equal(item.hp, hp - 40);
    assert.equal(board.projectiles.length, 0);
    // Next projectile crossed the whole grid between two steps. Its current
    // rect is no longer in contact but the native swept rect still hits.
    const proj = { trapShot: true, collisionFlags: ["griditems"], collisionRectBoard: { mX:-2,mWidth:4 },
      x: board._boardToScreenX(1460), row: 2, dmg: 40, hitSet: new Set() };
    board.projectiles.push(proj);
    stepOffLawnObjective(board, 1/60);
    assert.equal(item.hp, hp - 40);
    proj.x = board._boardToScreenX(1640);
    stepOffLawnObjective(board, 1/60);
    assert.equal(item.hp, hp - 80);
    assert.equal(board.projectiles.length, 0);
  });
}
