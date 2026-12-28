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
const { DamageInfo, DamageFlags } = await import("../static/engine/core/CombatTypes.mjs");
const { tickZombieConditions } = await import("../static/engine/zombies/ConditionsSystem.mjs");
const { sweptStraightProjectileGridHit, stepProjectiles } = await import("../static/engine/projectiles/ProjectilePipeline.mjs");
const { ensureUpdateCaches } = await import("../static/engine/core/UpdateCaches.mjs");
const { ZOMBIE_SLOT } = await import("../static/engine/core/CppCores.mjs");
const baseAttack = { mX: 5, mY: 10, mWidth: 30, mHeight: 90 };
const basicProps = { Hitpoints: 200, Speed: 0.18, SpeedVariance: 0, AttackRect: baseAttack,
  HitRect: { mX: 5, mY: 10, mWidth: 40, mHeight: 95 }, ArmDropFraction: -1, CanTriggerZombieWin: true };
const entries = [
  ["test_basic", "ZombieBasic", {}],
  ["test_pilot", "ZombieLostCityLostPilot", { HangingAttackRectOffsetY: -30 }],
  ["test_surfer", "ZombieBeachSurfer", { SurfboardAttackRectOffsetX: -17 }],
  ["test_swing", "ZombieSwashbuckler", {}],
];
function battle(cpp) {
  window.PvZ2Apk.cppCoresOn = cpp;
  const zombies = entries.map(([id, zombieClass, extra]) => ({ id, typeName: id, zombieClass,
    classChain: [zombieClass, "Zombie", "BoardEntity"], propsClass: "ZombiePropertySheet", animRigClass: "ZombieAnimRig_Tutorial",
    hp: 200, speed: 0.18,
    obb: { type: { objdata: { TypeName: id, ZombieClass: zombieClass, AnimRigClass: "ZombieAnimRig_Tutorial" } }, props: { objdata: { ...basicProps, ...extra } } },
  }));
  const gridItems = [{ id: "test_grid", name: "test_grid", typeName: "test_grid", gridClass: "GridItemGravestone",
    classChain: ["GridItemGravestone", "GridItemAnimation", "GridItem"], propsClass: "GridItemGravestoneProps", hp: 200,
    obb: { type: { objdata: { GridItemClass: "GridItemGravestone", TypeName: "test_grid" } },
      props: { objdata: { Hitpoints: 200, HitRectOffsetX: 40, HitRectOffsetWidth: -59, GridExtents: { mX: 1, mY: 1 } } } },
  }];
  const board = new Board(element(), { zombies, gridItems, classDefaults: { ZombiePropertySheet: { CanTriggerZombieWin: true } } });
  board.mode = "battle"; board.battlePhase = "playing"; board.godSandbox = false; board._playSfx = noop; board._getPam = () => null;
  board.state = { ...board.state, zombieFamilyResistances: {
    global: [{ FamilyType: "TestFamily", DamageResistance: 0.5, ConditionResistance: 0.5 }],
    test_basic: [{ FamilyType: "TestFamily", DamageResistance: 0.5, ConditionResistance: 0.5 }],
  } };
  const spawn = id => board.spawnZombie(id, 2, board._boardToScreenX(500), false);
  return { board, spawn };
}
for (const cpp of [false, true]) {
  test(`${cpp ? "cpp" : "default"}: live damage scales by source resistances, strips fatal and dispatches once`, () => {
    const { board, spawn } = battle(cpp);
    const z = spawn("test_basic");
    assert.ok(z && typeof z.cppCall === "function");
    const seen = [];
    board.eventBus = { dispatch: (...args) => seen.push(args) };
    const opts = { sourceTags: ["TestFamily"], damageFlags: ["fatal", "no_sound"], condSpecs: [{ cond: 0, dur: 8 }] };
    board._damageZombie(z, 100, false, [], false, opts);
    assert.equal(z.hp, 175, "global and type resistance multiply; fatal is stripped");
    assert.equal(z.chillTimer, 2, "condition duration uses the same family source in both modes");
    const listened = seen.filter(([id]) => id === 0xc35748);
    assert.equal(listened.length, 1);
    assert.equal(listened[0][2].amount, 25);
    assert.deepEqual(listened[0][2].sourceTags, ["TestFamily"]);
    const direct = new DamageInfo({ amount: 100, sourceTags: ["TestFamily"], resistancePiercing: .25, flags: DamageFlags.FATAL });
    const scaled = z.cppCall(ZOMBIE_SLOT.scaleIncomingDamage, direct);
    assert.equal(scaled.amount, 50);
    assert.equal(scaled.flags, 0);
    assert.deepEqual(scaled.sourceTags, ["TestFamily"]);
    assert.equal(scaled.resistancePiercing, .25);
  });
  test(`${cpp ? "cpp" : "default"}: default condition payload and stackable slow cap expire with the timer`, () => {
    const { board, spawn } = battle(cpp);
    const z = spawn("test_basic");
    board._applyZombieCondition(z, 45, 1, { additionalDataValue: 27 });
    assert.equal(z.poisonDps, 27);
    board._applyZombieCondition(z, 52, 1, { additionalDataValue: 0.7 });
    assert.equal(board._getZombieConditionSpeedFactor(z), 0.7);
    board.time += 1.25;
    tickZombieConditions(board, z, 1.25);
    assert.equal(board._r4_hasZombieConditionEnum(z, 52), false);
    assert.equal(board._getZombieConditionSpeedFactor(z), 1);
  });
  test(`${cpp ? "cpp" : "default"}: Board attack geometry dispatches LostPilot native signed offset`, () => {
    const { board, spawn } = battle(cpp);
    const z = spawn("test_pilot");
    z.parachutePhase = "hang"; z.hangingAttackRectOffsetY = -30;
    const base = board._baseGetZombieAttackRectBoard(z);
    const rect = board._getZombieAttackRectBoard(z);
    assert.deepEqual(rect, { ...base, mY: base.mY - 30 });
    assert.deepEqual(rect, z.getAttackRect(board));
  });
  test(`${cpp ? "cpp" : "default"}: Board dispatches Surfer and Swashbuckler class overrides without recursion`, () => {
    const { board, spawn } = battle(cpp);
    const surfer = spawn("test_surfer");
    surfer.cppHasSurfboard = () => true;
    const base = board._baseGetZombieAttackRectBoard(surfer);
    assert.deepEqual(board._getZombieAttackRectBoard(surfer), { ...base, mX: base.mX - 17 });
    assert.deepEqual(board._getZombieAttackRectBoard(surfer), surfer.getAttackRect(board));
    const swing = spawn("test_swing");
    swing.isSwingingOnRope = () => true;
    swing.cppComputeSwingWaistOffsetBoard = () => ({ dx: -9, dy: 11 });
    const direct = swing.getAttackRect();
    assert.deepEqual(board._getZombieAttackRectBoard(swing), direct);
    assert.notDeepEqual(direct, board._baseGetZombieAttackRectBoard(swing));
  });
  test(`${cpp ? "cpp" : "default"}: the real projectile pipeline passes its family and condition source`, () => {
    const { board, spawn } = battle(cpp);
    const z = spawn("test_basic");
    const row = 2;
    const groundY = board._boardToScreenY(212 + row * 76);
    const x0 = board._boardToScreenX(450);
    const x1 = board._boardToScreenX(510);
    board.projectiles.push({
      _h4Hydrated: true, projClassName: "Projectile", projFields: {},
      x: x0, y: groundY - 32 * (window.PvZ2ApkShared.CELL_H / 76), groundY,
      row, vx: (x1 - x0) * 60, vy: 0, age: 0, dmg: 100, sourceTags: ["TestFamily"],
      condSpecs: [{ cond: 0, dur: 8 }], damageFlags: ["fatal", "no_sound"],
      collisionRect: { mX: -5, mY: -5, mWidth: 10, mHeight: 10 }, hitSet: new Set(),
    });
    stepProjectiles(board, 1 / 60, ensureUpdateCaches(board));
    assert.equal(z.hp, 175);
    assert.equal(z.chillTimer, 2);
  });
  test(`${cpp ? "cpp" : "default"}: live projectile hits the native GridItem rect, not its tile centre`, () => {
    const { board } = battle(cpp);
    const row = 2;
    board.spawnGridItem("test_grid", 4, row);
    const grid = board.gridItems[0];
    assert.ok(grid.destructible && grid.hasDirectHitRect !== false);
    const rect = grid.getCollisionRect(board);
    assert.equal(rect.mWidth, 5);
    const gy = board._boardToScreenY(212 + row * 76);
    const start = board._boardToScreenX(rect.mX - 14);
    const advance = delta => (board._boardToScreenX(rect.mX + delta) - board._boardToScreenX(rect.mX)) * 60;
    board.projectiles.push({ _h4Hydrated: true, projFields: {}, projClassName: "Projectile",
      x: start, y: gy - 32 * (window.PvZ2ApkShared.CELL_H / 76), groundY: gy,
      row, vx: advance(5), vy: 0, age: 0, dmg: 20,
      collisionRect: { mX: -1, mY: -5, mWidth: 2, mHeight: 10 }, hitSet: new Set(),
    });
    const before = grid.hp;
    stepProjectiles(board, 1 / 60, ensureUpdateCaches(board));
    assert.equal(grid.hp, before, "shot is still nine board units outside shifted grid rect");
    board.projectiles[0].vx = advance(20);
    stepProjectiles(board, 1 / 60, ensureUpdateCaches(board));
    assert.equal(grid.hp, before - 20, "shot sweeps through the real shifted narrow rect");
  });
  test(`${cpp ? "cpp" : "default"}: signed shot rect sweeps the true target rect`, () => {
    const { board } = battle(cpp);
    const grid = { getCollisionRect: () => ({ mX: 500, mY: 200, mWidth: 5, mHeight: 76 }) };
    const x = v => board._boardToScreenX(v);
    const pr = { x: x(490), collisionRect: { mX: 2, mWidth: 3 } };
    assert.equal(sweptStraightProjectileGridHit(board, pr, grid, x(470)), false, "narrow shifted grid must not hit on centre tolerance");
    pr.x = x(510);
    assert.equal(sweptStraightProjectileGridHit(board, pr, grid, x(480)), true, "sweep may cross the whole grid in one tick");
    pr.x = x(495);
    assert.equal(sweptStraightProjectileGridHit(board, pr, grid, x(480)), false, "touching edge is not overlap");
  });
}
