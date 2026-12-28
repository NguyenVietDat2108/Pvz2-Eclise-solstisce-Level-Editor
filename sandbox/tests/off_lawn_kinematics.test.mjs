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
const { ensureUpdateCaches } = await import("../static/engine/core/UpdateCaches.mjs");
const { addOffLawnGridItem, resetOffLawnObjective, stepOffLawnObjective } = await import("../static/engine/board/OffLawnObjective.mjs");
const { nativeProjectileSplashMatches, nativeSweptProjectileRect, nativeSweptRectMatches, applySplashDamage, stepProjectiles } = await import("../static/engine/projectiles/ProjectilePipeline.mjs");
const gridRecord = (id, props) => ({ id, name: id, typeName: id, gridClass: "GridItemGravestone",
  classChain: ["GridItemGravestone", "GridItemAnimation", "GridItem"], propsClass: "GridItemGravestoneProps", hp: 200,
  obb: { type: { objdata: { GridItemClass: "GridItemGravestone", TypeName: id } },
    props: { objdata: { Hitpoints: 200, ...props } } },
});
function battle(cpp) {
  window.PvZ2Apk.cppCoresOn = cpp;
  const board = new Board(element(), { zombies: [{ id: "test_shield_target", typeName: "test_shield_target", zombieClass: "ZombieBasic",
    classChain: ["ZombieBasic", "Zombie"], propsClass: "ZombiePropertySheet", hp: 200, speed: 0.1,
    obb: { type: { objdata: { TypeName: "test_shield_target", ZombieClass: "ZombieBasic", AnimRigClass: "ZombieAnimRig_Tutorial" } },
      props: { objdata: { Hitpoints: 200, Speed: .1, SpeedVariance: 0, HitRect: {mX:5,mY:10,mWidth:40,mHeight:95} } } },
  }], classDefaults:{ ZombiePropertySheet:{ CanTriggerZombieWin:true } }, gridItems: [
    gridRecord("test_wide_grid", { GridExtents: { mX: 2, mY: 2 } }),
    gridRecord("test_no_collision", { HitRectOffsetX: 64, HitRectOffsetWidth: -128, GridExtents: { mX: 1, mY: 1 } }),
    { ...gridRecord("test_sap", {}), gridClass: "GridItemSap", classChain: ["GridItemSap", "GridItemAnimation", "GridItem"], propsClass: "GridItemSapProps",
      obb: { type: { objdata: { GridItemClass: "GridItemSap", TypeName: "test_sap" } }, props: { objdata: { Hitpoints: 100 } } } },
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
  test(`${mode}: native meter radius uses signed halfwidth and excludes a smaller cutoff`, () => {
    const board = battle(cpp);
    board.offLawnSimGrids = [{ id: "test_no_collision", col: 20, row: 2 }];
    resetOffLawnObjective(board, []);
    const item = board.offLawnItems[0].item;
    const hp = item.hp;
    const splash = { ...hitFields, CollisionFlags: ["ground"], BaseDamage: 0, SplashRadius: .3, SplashDamage: 20 };
    launchOnStep(board, splash, { x: 1514.8, y: 374, z: 1 }, .1);
    assert.equal(item.hp, hp - 20, "radius sqrt(.3)*64 minus signed halfwidth -32 allows ~3 BU");
    launchOnStep(board, splash, { x: 1516, y: 374, z: 1 }, .1);
    assert.equal(item.hp, hp - 20, "4 BU is outside the native signed rectangle test");
    launchOnStep(board, { ...splash, SplashRadiusBaseDamageCutoff: .25 }, { x: 1514, y: 374, z: 1 }, .1);
    assert.equal(item.hp, hp - 20, "separate native base-damage cutoff rejects outside centre");
  });
  test(`${mode}: hidden override creates replacement then expires old item and only its source`, () => {
    const board = battle(cpp);
    board.offLawnSimGrids = [{ id: "test_sap", col: 20, row: 2 }];
    resetOffLawnObjective(board, []);
    const old = board.offLawnItems[0];
    board._getPam = () => ({ fps: 10, clips: { animation3: { start: 0, end: 10, fps: 10 } } });
    const replacement = addOffLawnGridItem(board, "test_no_collision", 20, 2);
    assert.ok(replacement);
    assert.equal(board.offLawnItems.length, 2);
    assert.ok(old.item._gridOverrideFadeAt !== undefined);
    board.time = old.item._gridOverrideFadeAt + .01;
    stepOffLawnObjective(board, .01);
    assert.deepEqual(board.offLawnItems.map(e => e.item), [replacement]);
    assert.equal(board.offLawnSimGrids.length, 1);
  });
  test(`${mode}: native projected swept rectangle reaches diagonal corner but rejects high and wrong-lane hits`, () => {
    const sweep = nativeSweptProjectileRect({ x: 100, y: 200 }, { x: 130, y: 230 }, { mX: -2, mY: -2, mWidth: 4, mHeight: 4 });
    assert.deepEqual(sweep, { mX: 98, mY: 198, mWidth: 34, mHeight: 34 });
    assert.equal(nativeSweptRectMatches(sweep, { mX: 100, mY: 225, mWidth: 4, mHeight: 4 }, 0, 1, 1), true);
    assert.equal(nativeSweptRectMatches(sweep, { mX: 100, mY: 245, mWidth: 4, mHeight: 4 }, 0, 1, 1), false);
    assert.equal(nativeSweptRectMatches(sweep, { mX: 100, mY: 225, mWidth: 4, mHeight: 4 }, 0, 1, 2), false);
    assert.equal(nativeProjectileSplashMatches(1514.8, 2, .3, { mX:1544,mY:311,mWidth:-64,mHeight:76 }, 2), true);
  });
  test(`${mode}: nonlanding off-lawn shot uses ordinary factory and preserves signed initial height`, () => {
    const board = battle(cpp); resetOffLawnObjective(board, []);
    board._h2_buildProjectileSpec = () => ({ className: "PrimalPeashooterProjectile", projAlias: "synthetic", baseDamage: 0,
      collisionRect: {mX:-5,mY:-5,mWidth:10,mHeight:10}, collisionFlags:["ground_zombies"], scaleMin:0, scaleMax:0 });
    launchOnStep(board, { InitialVelocity: [range(0),range(1000),range(0)] }, { x: 104, y: 374, z: -500 }, 1/60);
    assert.equal(board.offLawnShots.length, 0);
    const shot = board.projectiles[0];
    assert.ok(shot);
    assert.equal(shot.projClassName, "PrimalPeashooterProjectile");
    assert.equal(shot.zHeight, -500 * (window.PvZ2ApkShared.CELL_H / 76));
    assert.equal(shot.vy, 1000 * (window.PvZ2ApkShared.CELL_H / 76));
    assert.equal(shot.x, board._boardToScreenX(104));
  });
  test(`${mode}: ordinary direct and splash hits never manufacture bypass_shield from piercing/lobbing`, () => {
    const board = battle(cpp);
    const z = board.spawnZombie("test_shield_target", 2, board._boardToScreenX(500), false);
    const seen = [];
    board._damageZombie = (_z, damage, bypass, _conds, _fire, opts) => seen.push({ damage, bypass, flags:opts.damageFlags });
    const row = 2, groundY = board._boardToScreenY(212+row*76), x0=board._boardToScreenX(450), x1=board._boardToScreenX(510);
    board.projectiles.push({ _h4Hydrated:true, projClassName:"Projectile", projFields:{},
      x:x0,y:groundY - 32*(window.PvZ2ApkShared.CELL_H/76),groundY,row,
      vx:(x1-x0)*60, vy:0, age:0, dmg:20, pierce:true, damageFlags:[],
      collisionRect:{mX:-5,mY:-5,mWidth:10,mHeight:10},hitSet:new Set() });
    stepProjectiles(board, 1/60, ensureUpdateCaches(board));
    assert.deepEqual(seen[0], {damage:20,bypass:false,flags:[]});
    applySplashDamage(board,{x:z.x,row,splash:20,splashRadius:1,collisionFlags:["ground"],hitSet:new Set()},row,null,["lobbed","catapult"]);
    assert.deepEqual(seen[1], {damage:20,bypass:false,flags:["catapult"]});
    applySplashDamage(board,{x:z.x,row,splash:20,splashRadius:1,collisionFlags:["ground"],hitSet:new Set()},row,null,["bypass_shield"]);
    assert.deepEqual(seen[2], {damage:20,bypass:true,flags:["bypass_shield"]});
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
