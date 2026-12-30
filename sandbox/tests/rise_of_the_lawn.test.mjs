// The Rise of the Lawn level (minigames/rise_of_the_lawn.json) on the live engine. The catalog below is a small stand-in:
// type names, classes and round numbers only. The level itself is the file that ships.
import test from "node:test";
import assert from "node:assert/strict";
import fs from "node:fs";
import { execFileSync } from "node:child_process";
import { fileURLToPath } from "node:url";
import { Board, stepBoard, element } from "./_live_boot.mjs";

window.SolsticeSchemaInspector ??= { getSchema: () => ({ classes: {} }) };   // none here: do not look for it again each frame
const SANDBOX = fileURLToPath(new URL("..", import.meta.url));
const { tapOffLawnObjective } = await import("../static/engine/board/OffLawnObjective.mjs");
const { syncSharedViewport } = await import("../static/engine/core/ViewportState.mjs");
const { drawGroundImages } = await import("../static/engine/projectiles/GroundImageRender.mjs");

const python = (code, input) => execFileSync(process.env.PYTHON || "python3", ["-c", code],
  { cwd: SANDBOX, input, encoding: "utf8", maxBuffer: 1 << 26, env: { ...process.env, PYTHONIOENCODING: "utf-8", PYTHONDONTWRITEBYTECODE: "1" } });
const LEVEL_TEXT = fs.readFileSync(new URL("../minigames/rise_of_the_lawn.json", import.meta.url), "utf8");
const LEVEL = JSON.parse(LEVEL_TEXT);
const importLevel = text => JSON.parse(python("import sys,json;from level_codec import import_level_json;print(json.dumps(import_level_json(json.load(sys.stdin))))", text));
const STATE = importLevel(LEVEL_TEXT);
// The same level with the backdrops the shipped one leaves out: the sandbox can still draw them.
const PAINTED_TEXT = python("import sys;sys.path.insert(0,'minigames');import build_rise_of_the_lawn as r;r.BACKDROP=True;sys.stdout.write(r.dumps(r.build()))");
const PAINTED = JSON.parse(PAINTED_TEXT), PAINTED_STATE = importLevel(PAINTED_TEXT);

// ---------------------------------------------------------------------------------------------- stand-in catalog
const still = { Min: 0, Max: 0 }, down = [still, still, { Min: -2000, Max: -2000 }];
const plant = (id, framework, hp, cost, props = {}, more = {}, levels) => ({
  id, name: id, typeName: id, plantFramework: framework, frameworkChain: [framework, "PlantFramework", "RtObject"], animRigClass: "PlantAnimRig",
  propsClass: "PlantPropertySheet", classChain: ["PlantPropertySheet", "PropertySheetBase"], hp, cost, height: "normal", plantGridType: "ground", ...more,
  tiers: [1, 2, 3].map(tier => ({ tier, levelIndex: tier - 1, props: { Hitpoints: hp, Cost: cost, PacketCooldown: 1 } })),
  obb: { type: { objdata: { TypeName: id, PlantFramework: framework } }, props: { objdata: { Hitpoints: hp, Cost: cost, PacketCooldown: 1, ...props } }, ...(levels ? { levels } : {}) },
});
const pea = { Actions: [{ Type: "projectile", Projectile: "RTID(PeaDefault@ProjectileTypes)", CooldownTimeMin: 1.35, CooldownTimeMax: 1.5 }] };
const zombie = (id, zombieClass, hp) => ({
  id, name: id, typeName: id, zombieClass, classChain: [zombieClass, "Zombie"], propsClass: "ZombiePropertySheet", hp, speed: 0.2,
  hitRect: { mX: 2, mY: 10, mWidth: 26, mHeight: 95 }, attackRect: { mX: 5, mY: 0, mWidth: 10, mHeight: 65 },
  obb: { type: { objdata: { TypeName: id, ZombieClass: zombieClass, AnimRigClass: "ZombieAnimRig" } },
    props: { objdata: { Hitpoints: hp, Speed: 0.2, SpeedVariance: 0, EatDPS: 100, HitRect: { mX: 2, mY: 10, mWidth: 26, mHeight: 95 }, AttackRect: { mX: 5, mY: 0, mWidth: 10, mHeight: 65 } } } },
});
const grid = (id, gridClass, chain, props) => ({
  id, name: id, typeName: id, gridClass, category: gridClass, classChain: [gridClass, ...chain, "GridItemAnimation", "GridItem"],
  ...(props ? { hp: props.Hitpoints, obb: { type: { objdata: { TypeName: id, GridItemClass: gridClass } }, props: { objdata: props } }, ...(props.PlantTypeToSpawn ? { plantTypeToSpawn: props.PlantTypeToSpawn } : {}) } : {}),
});
const levelGrid = (id, gridClass, chain, alias) => ({
  ...grid(id, gridClass, chain), properties: `RTID(${alias}@CurrentLevel)`,
  obb: { type: { objdata: { TypeName: id, GridItemClass: gridClass, Properties: `RTID(${alias}@CurrentLevel)` } } },
});
const shot = (id, objclass, className, objdata) => ({ id, aliases: [id], objclass, className, obb: { objclass, aliases: [id], objdata: { ClassName: className, ...objdata } }, ...objdata });
const zombieIds = [...new Set(LEVEL_TEXT.match(/RTID\((\w+)@ZombieTypes\)/g).map(s => s.slice(5, s.indexOf("@"))))];
const TRAP = ["GridItemTriggerTile"], STAFF = ["GridItemEntityTargeting", "GridItemBreakableTarget"];
const CATALOG = {
  plants: [
    plant("peashooter", "PlantPeashooter", 300, 100, pea), plant("repeater", "PlantPeashooter", 300, 200, pea), plant("threepeater", "PlantPeashooter", 600, 325, pea),
    plant("wallnut", "PlantWallnut", 3000, 50), plant("tallnut", "PlantWallnut", 6000, 125), plant("potatomine", "PlantWallnut", 300, 25),
    plant("cabbagepult", "PlantWallnut", 300, 100),
    plant("peapod", "PlantPeapod", 300, 125, { ...pea, CanPlantAgainToUpgrade: true }), plant("shinevine", "PlantShineVine", 300, 75, { MultiPlantLayer: "armor" }, { multiPlantLayer: "armor" }),
    plant("containmint_X29Y5", "PlantContainmint", 300, 0), plant("sunobjective_dummy", "PlantMagnifyingGrass", 100000, 0, {}, { propsClass: "MagnifyingGrassProps" }),
    plant("sunobjective_setup", "PlantMagnifyingGrass", 100000, 0, {
      SunMoneyPerShot: 1000, HitRectAdjust: { mX: -1671, mY: 0, mWidth: 13, mHeight: 5 },
      Actions: [{}, { Type: "projectile", Projectile: "RTID(InstantTrapTriggerProj@ProjectileTypes)", SpawnOffset: { x: -64, y: 0 }, TriggerType: "manual" }],
    }, { propsClass: "MagnifyingGrassProps" }, { objdata: { FloatStats: [{ Name: "MagnifyingGrass_SunMoneyPerShot", Values: [50, 100, 150, 200, 250, 300, 400, 500, 1000, 5000] }] } }),
  ],
  zombies: zombieIds.map(id => zombie(id, "ZombieBasic", /gargantuar/.test(id) ? 3600 : 190)),
  classDefaults: { ZombiePropertySheet: { CanTriggerZombieWin: true } },
  gridItems: [
    ...Array.from({ length: 10 }, (_, i) => levelGrid(`custom_spend_${i + 1}`, "GridItem_HealerStaff", STAFF, `CustomSpend_${i + 1}`)),
    ...Array.from({ length: 10 }, (_, i) => levelGrid(`traptile_${i + 1}`, "GridItemProjectileTrap", TRAP, `TrapTile_${i + 1}`)),
    levelGrid("custom_sunobjective_kill", "GridItemProjectileTrap", TRAP, "CustomSunObjectiveKill"),
    grid("sunobjective_trap", "GridItemProjectileTrap", TRAP, { ProjectileTypeToSpawn: "RTID(SunObjectiveKillProjectile@ProjectileTypes)", ProjectileFireOriginOffset: { x: -96, y: -228, z: 0 }, TimeBetweenTriggersInSeconds: 0, TriggerRect: { mX: 99999, mY: 99999, mWidth: 0, mHeight: 0 }, TriggeringEntityTypes: [] }),
    grid("gravestone_containmintX29Y5", "GridItemGravestonePlantOnDestruction", ["GridItemGravestone"], { Hitpoints: 100000, HitRectOffsetX: 10, HitRectOffsetWidth: -30, PlantTypeToSpawn: "containmint_X29Y5" }),
  ],
  projectiles: Object.fromEntries([
    shot("InstantTrapTriggerProj", "SandbagProjectileProps", "SandbagProjectile", { BaseDamage: 0, DiesOnImpact: true, CollisionFlags: ["ground"], InitialVelocity: down, CollisionRect: { mX: -20, mY: -20, mWidth: 40, mHeight: 40 } }),
    shot("SunObjectiveKillProjectile", "ProjectilePropertySheet", "Projectile", { BaseDamage: 0, SplashDamage: 10500, SplashRadius: 0.5, CollisionFlags: ["ground"], InitialVelocity: down, CollisionRect: { mX: -15, mY: -15, mWidth: 30, mHeight: 30 } }),
    shot("PeaDefault", "ProjectilePropertySheet", "Projectile", { BaseDamage: 20, CollisionFlags: ["ground_zombies", "griditems"], InitialVelocity: [{ Min: 350, Max: 350 }, still, still], CollisionRect: { mX: -10, mY: -10, mWidth: 20, mHeight: 20 } }),
  ].map(p => [p.id, p])),
};

// ---------------------------------------------------------------------------------------------- driving the board
function start(sun = 9000, cpp = false, state = STATE) {
  window.PvZ2Apk.cppCoresOn = cpp;
  const b = new Board(element(), CATALOG);
  b.mode = "battle"; b._playSfx = () => {}; b._getPam = () => null;
  b.resetWithState(structuredClone(state));
  b._nativeBattleStartTime = 0; b.battlePhase = "playing"; b.streetPreviewZombies = []; b.paused = false; b.sun = sun;
  return b;
}
function run(b, seconds) {
  for (let t = 0; t < seconds - 1e-9; t += 1 / 30) {
    stepBoard(b, 1 / 30);
    for (const z of b.zombies) if (z.hp > 0 && b._screenToBoardX(z.x) < 330) b._damageZombie(z, 99999);     // nobody defends the house here
  }
  assert.ok(!b.outcome, "still playing");
}
function tap(b) {
  const V = syncSharedViewport(), s = b.offLawnShooters[0];
  return tapOffLawnObjective(b, V.LAWN_X + (s.hit.x + 20 - 200) * V.BOARD_TO_PX, V.LAWN_Y + (s.hit.y + 20 - 160) * (V.CELL_H / 76));
}
const until = (b, done, seconds) => { for (let t = 0; t < seconds && !done(); t++) run(b, 1); assert.ok(done(), `${done} within ${seconds} s`); };
const pay = (b, times) => { for (let i = 0; i < times; i++) { assert.ok(tap(b), "the battery takes a tap"); run(b, 0.6); } };
const states = b => [...(b._snowieActionEventSubsystem?.global || [])];
const put = (b, id, col, row, hp) => { b.spawnPlant(id, col, row, 1, false, false, true); const p = b.plants.find(q => q.id === id && q.col === col && q.row === row); assert.ok(p, id); if (hp) p.hp = hp; };
const cards = b => b.seedPackets.map(p => p.id).filter(id => b.canPlacePlant(id, 4, 2));
const at = (b, col, row) => b.plants.filter(p => p.col === col && p.row === row).map(p => [p.id, Math.round(p.hp)]);

test("the level is built from classes and types of the game, by the generator beside it", () => {
  const again = python("import sys;sys.path.insert(0,'minigames');import build_rise_of_the_lawn as r;sys.stdout.write(r.dumps(r.build()))");
  assert.equal(again.replace(/\r\n/g, "\n"), LEVEL_TEXT.replace(/\r\n/g, "\n"));
  const names = new Set(fs.readFileSync(new URL("../../decompiled_apk_obb/apk/libPVZ2_decompiled/cpp_classes_index.json", import.meta.url), "utf8").match(/\w+/g));
  const unknown = [...new Set(LEVEL.objects.map(o => o.objclass))].filter(c => c !== "SnowieProjectileProps" && !names.has(c));
  assert.deepEqual(unknown, []);          // SnowieProjectileProps is libSnowie's, which the mod itself loads
  for (const id of LEVEL_TEXT.matchAll(/"TypeName":"(\w+)"/g)) assert.ok(CATALOG.gridItems.some(g => g.id === id[1]), id[1]);
});

test("opening and saving the level in the editor keeps every object", () => {
  const out = JSON.parse(python("import sys,json;from level_codec import compile_level_json;print(json.dumps(compile_level_json(json.load(sys.stdin))))", JSON.stringify(STATE)));
  assert.deepEqual(out.objects, LEVEL.objects);
});

test("zombies carry the sun of their kind and drop it when they die", () => {
  const b = start();
  until(b, () => b.zombies.length >= 2, 80);
  assert.ok(b.zombies.every(z => /^dino/.test(z.typeName || z.id)), "the first age sends its own zombies");
  const z = b.zombies[0], before = b.suns.length;
  b._damageZombie(z, 99999); run(b, 0.1);
  assert.deepEqual(b.suns.slice(before).map(s => s.val), [50]);
  const carried = new Set([...LEVEL_TEXT.matchAll(/"Condition":"suncarrier(\d+)"/g)].map(m => +m[1]));
  assert.deepEqual([...carried].sort((x, y) => x - y), [25, 50, 100, 250]);
});

test("cards have a fixed tier that rises with the ages, whatever the almanac says", () => {
  const list = LEVEL.objects.find(o => o.objclass === "SeedBankProperties").objdata.PresetPlantList;
  assert.deepEqual(list.map(p => p.Level), [0, 0, 0, 0, 0, 1, 1, 2, 2]);     // 0 is tier 1; -1 or none would be the player's own tier
  const b = start(); b.chooserTier = 3; b.chooserPlantTiers = Object.fromEntries(list.map(p => [p.PlantType, 3]));
  b.resetWithState(structuredClone(STATE));
  assert.deepEqual(b.seedPackets.map(p => p.tier), [1, 1, 1, 1, 1, 2, 2, 3, 3]);
});

test("the shipped level leaves out the backdrops that kill the mod while it starts", () => {
  assert.doesNotMatch(LEVEL_TEXT, /ShadowImage|DelayLoad_Background|IMAGE_BACKGROUNDS/);
});

test("no script touches a plant", () => {
  // A script's transform spawns the new plant at the player's own tier (libSnowie 0xaee4c passes level -1), and a script that
  // destroys one plant of a cell with more plants crashes the game: the loop at libSnowie 0xb1760 keeps the old end of the list.
  const shots = LEVEL.objects.filter(o => o.objclass === "SnowieProjectileProps");
  assert.deepEqual(shots.map(o => o.objdata.CollisionFlags), [["ground"]]);
  const acts = shots.flatMap(o => o.objdata.EntitiesToSpawn);
  assert.deepEqual(acts.filter(a => a.ActionOwner !== "Projectile" || /^(transform|destroy|spawn_plant)$/.test(a.ActionType)), []);
});

test("no sun, no age", () => {
  const b = start(200);
  tap(b); run(b, 17);
  assert.equal(b.sun, 200);
  assert.ok(!states(b).includes("rl_tool"));
});

for (const cpp of [false, true]) {
  const mode = cpp ? "?engine=cpp" : "default engine";
  test(`${mode}: an age costs sun and comes after its research, and opens its cards`, () => {
    const b = start(9000, cpp);
    assert.deepEqual(cards(b), ["peashooter", "wallnut"]);
    const sun = b.sun;
    pay(b, 1);
    assert.equal(sun - b.sun, 250);
    run(b, 10);
    assert.ok(!states(b).includes("rl_tool"), "still researching");
    assert.deepEqual(cards(b), ["peashooter", "wallnut"]);
    run(b, 6);
    assert.ok(states(b).includes("rl_tool"));
    assert.deepEqual(cards(b), ["peashooter", "wallnut", "peapod", "potatomine", "shinevine"]);
    pay(b, 1); run(b, 22);
    assert.ok(!states(b).includes("rl_bronze"), "one of two taps does not start the Bronze Age");
    pay(b, 1); run(b, 22);
    assert.deepEqual(cards(b), ["peashooter", "wallnut", "peapod", "potatomine", "shinevine", "repeater", "cabbagepult"]);
    pay(b, 3); run(b, 27);
    assert.deepEqual(cards(b), b.seedPackets.map(p => p.id));
    const left = b.sun;
    if (b.offLawnShooters.length) tap(b);
    run(b, 1);
    assert.equal(b.sun, left, "nothing more to buy");
  });

  test(`${mode}: planting on top of a unit adds to it: a Pea Pod gains a head, a Shine Vine goes over anything`, () => {
    const b = start(9000, cpp);
    put(b, "wallnut", 3, 0, 1500);
    assert.ok(!b.canPlacePlant("peapod", 2, 0) && !b.canPlacePlant("shinevine", 3, 0), "not in the Stone Age");
    pay(b, 1); run(b, 16);
    put(b, "peapod", 2, 0);
    for (let heads = 2; heads <= 5; heads++) {
      assert.ok(b.canPlacePlant("peapod", 2, 0), `head ${heads}`);
      put(b, "peapod", 2, 0); run(b, 0.5);
      assert.deepEqual(at(b, 2, 0).map(p => p[0]), ["peapod"], "still one unit");
    }
    assert.ok(!b.canPlacePlant("peapod", 2, 0), "five heads are the most");
    assert.ok(b.canPlacePlant("shinevine", 3, 0) && !b.canPlacePlant("peashooter", 3, 0));
    put(b, "shinevine", 3, 0); run(b, 4);
    assert.deepEqual(at(b, 3, 0).sort(), [["shinevine", 300], ["wallnut", 1500]], "the unit under it stays as it was");
  });

  test(`${mode}: a new age changes the world but not the battle`, () => {
    const b = start(9000, cpp, PAINTED_STATE);
    put(b, "wallnut", 0, 0); put(b, "wallnut", 0, 3, 2000);
    until(b, () => b.zombies.length >= 2, 80);
    const zombies = [...b.zombies], wave = b.currentWaveIdx;
    for (const z of zombies) z.speed = z.baseSpeed = 0;
    pay(b, 1); const sun = b.sun;
    run(b, 16);
    assert.deepEqual([at(b, 0, 0), at(b, 0, 3)], [[["wallnut", 3000]], [["wallnut", 2000]]]);
    assert.ok(zombies.every(z => b.zombies.includes(z)), "the zombies on the lawn stay");
    assert.equal(b.sun, sun); assert.ok(b.currentWaveIdx >= wave);
    const images = [];
    const paint = () => { images.length = 0; b._getImg = url => ({ width: 100, height: 100, url }); drawGroundImages(b, { drawImage: i => images.push(i.url.match(/BACKGROUNDS_(\w+)\.png/)[1]) }); return images.slice().sort(); };
    assert.deepEqual(paint(), ["EGYPT_TEXTURE", "EGYPT_TEXTURE_LEFT", "EGYPT_TEXTURE_RIGHT"]);
    for (const z of zombies) b._damageZombie(z, 99999);     // the next wave comes at once
    until(b, () => b.zombies.some(z => !zombies.includes(z) && /^mummy|^egypt/.test(z.typeName || z.id)), 80);
    pay(b, 2); run(b, 24);
    assert.deepEqual(paint(), ["LOSTCITY_TEXTURE", "LOSTCITY_TEXTURE_LEFT", "LOSTCITY_TEXTURE_RIGHT"], "the old backdrop is gone");
    pay(b, 3); run(b, 29);
    assert.deepEqual(paint(), ["DARK_TEXTURE", "DARK_TEXTURE_LEFT", "DARK_TEXTURE_RIGHT"]);
  });
}

test("plants never aim at the hidden items", () => {
  const b = start();
  for (let r = 0; r < 5; r++) put(b, "peashooter", 1, r);
  run(b, 6);
  assert.equal(b.projectiles.filter(p => p.ownerPlant).length, 0);
});

test("a trap's script shot runs on every plant group it passes over", () => {
  // Not used by the level: the first tap also sets off one more trap, whose shot goes down the lawn (sub_c9e850).
  const level = structuredClone(PAINTED), body = alias => level.objects.find(o => o.aliases?.[0] === alias);
  const tile = structuredClone(body("TrapTile_1"));
  tile.aliases = ["TrapTile_10"];
  Object.assign(tile.objdata, { ProjectileFireOriginOffset: { x: -256, y: -654, z: 0 }, ProjectileTypeToSpawn: "RTID(Sweep@CurrentLevel)" });
  level.objects.push(tile, { objclass: "SnowieProjectileProps", aliases: ["Sweep"], objdata: {
    ClassName: "SnowieProjectile", BaseDamage: 0, DiesOnImpact: false, HasShadow: false, CollisionFlags: ["plants"], DamageFlags: ["no_flash"],
    InitialVelocity: [still, { Min: 1200, Max: 1200 }, still], InitialScale: still, CollisionRect: { mX: -288, mY: -20, mWidth: 576, mHeight: 40 },
    EntitiesToSpawn: [{ ActionType: "destroy", ActionArgs: "Include[wallnut]", ActionOwner: "Target", ActivateOn: "Collision" }] } });
  body("Hidden").objdata.InitialGridItemPlacements.push({ GridX: 8, GridY: 7, TypeName: "traptile_10" });
  const act = level.objects.filter(o => o.objclass === "SnowieProjectileProps").flatMap(o => o.objdata.EntitiesToSpawn.map(a => [o, a]))
    .find(([, a]) => /InstantTrapTriggerProj.*HasGlobalState:rl_first/.test(a.ActionArgs));
  act[0].objdata.EntitiesToSpawn.push({ ...act[1], ActionArgs: "Type:InstantTrapTriggerProj, SetPosition, mX:744, mY:730, mZ:1000, OnXLocation:29" });
  const b = start(9000, false, importLevel(JSON.stringify(level)));
  for (const row of [0, 2, 4]) { put(b, "wallnut", 0, row); put(b, "wallnut", 5, row); put(b, "peashooter", 3, row); }
  pay(b, 1); run(b, 4);
  assert.deepEqual(b.plants.filter(p => p.hp > 0 && p.row < 5).map(p => p.id), ["peashooter", "peashooter", "peashooter"]);
});
