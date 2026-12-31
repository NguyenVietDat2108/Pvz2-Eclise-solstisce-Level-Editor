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
const sheet = alias => LEVEL.objects.find(o => o.aliases?.[0] === alias);
const POOL = sheet("ConveyorBelt").objdata.InitialPlantList;
const WAVES = sheet("WaveManager").objdata.Waves.map(w => w.map(r => sheet(r.slice(5, r.indexOf("@")))));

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
    plant("peashooter", "PlantPeashooter", 300, 100, pea), plant("repeater", "PlantPeashooter", 300, 200, pea),
    ...POOL.map(c => c.PlantType).filter(id => !/^(peashooter|repeater)$/.test(id)).map(id => plant(id, "PlantWallnut", 3000, 50)),
    plant("containmint_X29Y2", "PlantContainmint", 300, 0), plant("sunobjective_dummy", "PlantMagnifyingGrass", 100000, 0, {}, { propsClass: "MagnifyingGrassProps" }),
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
    grid("sunobjective_trap", "GridItemProjectileTrap", TRAP, { ProjectileTypeToSpawn: "RTID(SunObjectiveTrapProjectile@ProjectileTypes)", ProjectileFireOriginOffset: { x: -4352, y: -228, z: 10 }, TimeBetweenTriggersInSeconds: 0, TriggerRect: { mX: 99999, mY: 99999, mWidth: 0, mHeight: 0 }, TriggeringEntityTypes: [] }),
    ...Array.from({ length: 10 }, (_, i) => levelGrid(`entity_targeting_${i + 1}`, "GridItemEntityTargeting", STAFF.slice(1), `EntityTargeting_${i + 1}`)),
    ...Array.from({ length: 3 }, (_, i) => levelGrid(`gravestone_${i + 1}`, "GridItemGravestone", [], `Gravestone_${i + 1}`)),
    ...Array.from({ length: 5 }, (_, i) => levelGrid(`gravestonePlantOnDestruction_${i + 1}`, "GridItemGravestonePlantOnDestruction", ["GridItemGravestone"], `GravestonePlantOnDestruction_${i + 1}`)),
    grid("gravestone_dark", "GridItemGravestone", [], { Hitpoints: 700 }), grid("boulder_trap_falling_forward", "GridItemProjectileTrap", TRAP, {}),
  ],
  projectiles: Object.fromEntries([
    shot("InstantTrapTriggerProj", "SandbagProjectileProps", "SandbagProjectile", { BaseDamage: 0, DiesOnImpact: true, CollisionFlags: ["ground"], InitialVelocity: down, CollisionRect: { mX: -20, mY: -20, mWidth: 40, mHeight: 40 } }),
    shot("SunObjectiveTrapProjectile", "ProjectilePropertySheet", "Projectile", { BaseDamage: 10000, DiesOnImpact: true, HasShadow: false, CollisionFlags: ["griditems", "ground"], InitialVelocity: down, CollisionRect: { mX: -15, mY: -15, mWidth: 30, mHeight: 30 } }),
    shot("SunObjectiveKillProjectile", "ProjectilePropertySheet", "Projectile", { BaseDamage: 0, SplashDamage: 10500, SplashRadius: 0.5, CollisionFlags: ["ground"], InitialVelocity: down, CollisionRect: { mX: -15, mY: -15, mWidth: 30, mHeight: 30 } }),
    shot("PeaDefault", "ProjectilePropertySheet", "Projectile", { BaseDamage: 20, CollisionFlags: ["ground_zombies", "griditems"], InitialVelocity: [{ Min: 350, Max: 350 }, still, still], CollisionRect: { mX: -10, mY: -10, mWidth: 20, mHeight: 20 } }),
  ].map(p => [p.id, p])),
};

// ---------------------------------------------------------------------------------------------- driving the board
function start(sun = 9000, cpp = false, state = STATE) {
  window.PvZ2Apk.cppCoresOn = cpp;
  const b = new Board(element(), CATALOG);
  b.mode = "battle"; b.heard = []; b._playSfx = id => { b.heard.push(id); }; b._getPam = () => null;
  b.resetWithState(structuredClone(state));
  b._nativeBattleStartTime = 0; b.battlePhase = "playing"; b.streetPreviewZombies = []; b.paused = false; b.sun = sun;
  stepBoard(b, 1 / 30); stepBoard(b, 1 / 30);
  return b;
}
const boardX = (b, z) => b._screenToBoardX(z.x);
function run(b, seconds, guard = true) {
  for (let t = 0; t < seconds - 1e-9; t += 1 / 30) {
    stepBoard(b, 1 / 30);
    if (guard) for (const z of b.zombies) if (z.hp > 0 && boardX(b, z) < 700) b._damageZombie(z, 99999);     // nobody defends the house here
  }
}
/** Lets the waves come as fast as the game allows (4 s apart) until wave n has started. */
function toWave(b, n) {
  for (let i = 0; i < 200 * n && b.currentWaveIdx + 1 < n; i++) { b.waveCountdown = Math.min(b.waveCountdown, 0); run(b, 0.25); }
  assert.equal(b.currentWaveIdx + 1, n);
  run(b, 1);
}
function tap(b) {
  const V = syncSharedViewport(), s = b.offLawnShooters[0];
  return tapOffLawnObjective(b, V.LAWN_X + (s.hit.x + 20 - 200) * V.BOARD_TO_PX, V.LAWN_Y + (s.hit.y + 20 - 160) * (V.CELL_H / 76));
}
const pay = (b, times) => { for (let i = 0; i < times; i++) { assert.ok(tap(b), "the battery takes a tap"); run(b, 0.6); } };
const states = b => [...(b._snowieActionEventSubsystem?.global || [])];
const hidden = (b, id) => b.offLawnItems.filter(e => e.item.id === id).map(e => e.item);
const bars = b => [1, 2, 3, 4, 5, 6].flatMap(n => hidden(b, `custom_spend_${n}`));
const mowers = b => b.offLawnItems.map(e => e.item).filter(i => /^entity_targeting/.test(i.id)).map(i => `${i.id.slice(17)}/${i.row}`).sort();
const five = n => [0, 1, 2, 3, 4].map(r => `${n}/${r}`);
const put = (b, id, col, row, hp) => { b.spawnPlant(id, col, row, 1, false, false, true); const p = b.plants.find(q => q.id === id && q.col === col && q.row === row); assert.ok(p, id); if (hp) p.hp = hp; };
/** What the conveyor belt can bring now, as plant and tier. */
const cards = b => b.conveyorPool.filter(c => b._beltEntryWeight(c) > 0).map(c => `${c.id} ${c.tier}`);
const types = objs => objs.flatMap(o => o.objdata.Zombies || []).map(z => z.Type.slice(5, z.Type.indexOf("@")));
const lawn = b => { const seen = []; b._getImg = url => ({ width: 100, height: 100, url }); drawGroundImages(b, { drawImage: i => seen.push(i.url.match(/BACKGROUNDS_(\w+)\.png/)[1]) }); return seen.sort(); };
const world = name => ["", "_LEFT", "_RIGHT"].map(side => `${name}_TEXTURE${side}`);

test("the level is built from classes and types of the game, by the generator beside it", () => {
  const again = python("import sys;sys.path.insert(0,'minigames');import build_rise_of_the_lawn as r;sys.stdout.write(r.dumps(r.build()))");
  assert.equal(again.replace(/\r\n/g, "\n"), LEVEL_TEXT.replace(/\r\n/g, "\n"));
  const names = new Set(fs.readFileSync(new URL("../../decompiled_apk_obb/apk/libPVZ2_decompiled/cpp_classes_index.json", import.meta.url), "utf8").match(/\w+/g));
  const unknown = [...new Set(LEVEL.objects.map(o => o.objclass))].filter(c => c !== "SnowieProjectileProps" && !names.has(c));
  assert.deepEqual(unknown, []);          // SnowieProjectileProps is libSnowie's, which the mod itself loads
  for (const id of LEVEL_TEXT.matchAll(/"TypeName": "(\w+)"/g)) assert.ok(CATALOG.gridItems.some(g => g.id === id[1]), id[1]);
  const aliases = new Set(LEVEL.objects.flatMap(o => o.aliases || []));
  for (const [, alias] of LEVEL_TEXT.matchAll(/RTID\((\w+)@CurrentLevel\)/g)) assert.ok(aliases.has(alias), alias);
});

test("the file has one value a line, like the mod's own levels", () => {
  assert.ok(LEVEL_TEXT.split("\n").every(l => l.length < 200));
});

test("an item type the level makes itself never takes the name of one it places by name", () => {
  // InitialGridItemPlacements finds a type by its TypeName, and one of the level's own hides the mod's type of that name.
  const own = LEVEL.objects.filter(o => o.objclass === "GridItemType"), placed = new Set(sheet("Hidden").objdata.InitialGridItemPlacements.map(g => g.TypeName));
  assert.equal(own.length, 18);
  assert.deepEqual(own.filter(o => placed.has(o.objdata.TypeName) || LEVEL_TEXT.includes(`${o.objdata.TypeName}@GridItemTypes`)), []);
});

test("opening and saving the level in the editor keeps every object", () => {
  const out = JSON.parse(python("import sys,json;from level_codec import compile_level_json;print(json.dumps(compile_level_json(json.load(sys.stdin))))", JSON.stringify(STATE)));
  assert.deepEqual(out.objects, LEVEL.objects);
});

test("ten flags are ten periods in the order of history, each with its own flag zombie and its own mechanic", () => {
  const wm = sheet("WaveManager").objdata;
  assert.deepEqual([wm.FlagWaveInterval, WAVES.length, wm.SuppressFlagZombie], [5, 50, true]);     // the stage would send a Jurassic flag each time
  const worlds = ["dino", "iceage", "mummy", "dark", "lostcity", "pirate", "cowboy", "eighties", "tutorial", "future"];
  worlds.forEach((world, p) => {
    const waves = WAVES.slice(p * 5, p * 5 + 5);
    waves.forEach((w, i) => assert.deepEqual(types(w).filter(z => /_flag$/.test(z)), i === 4 ? [`${world}_flag`] : [], `wave ${p * 5 + i + 1}`));
    assert.ok(waves.every(w => types(w).includes(world)), world);
  });
  const helpers = /_(Check|Clock|Belt|Sides|Text|\d+)$/;
  const own = p => [...new Set(WAVES.slice(p * 5, p * 5 + 5).flat().filter(o => !helpers.test(o.aliases[0])).map(o => o.objdata.Type || o.objclass))];
  assert.deepEqual(worlds.map((_, p) => own(p).join("+")), ["DinoWaveActionProps", "FrostWindWaveActionProps", "sandstorm",
    "SpawnGravestonesWaveActionProps+SpawnZombiesFromGridItemSpawnerProps", "ParachuteRainZombieSpawnerProps", "RaidingPartyZombieSpawnerProps",
    "SpawnZombiesJitteredWaveActionProps", "", "SpawnModernPortalsWaveActionProps", "SpiderRainZombieSpawnerProps"]);     // Neon has its jams
  assert.ok(types(WAVES[33]).filter(z => /west_bull|chicken_farmer/.test(z)).length >= 4, "the Wild West stampede");
  const texts = [...LEVEL_TEXT.matchAll(/"WaveStartMessage": "(.*)"/g)].map(m => m[1]);
  assert.ok(texts.length > 30 && texts.every(t => /^[A-Z0-9 :,!-]{1,34}$/.test(t)), "short English capitals: a second line would cover the lawn");
});

test("the song changes with every period, the only way a level can do it: by the jams of an Eighties stage", () => {
  const jams = WAVES.map(w => w.flatMap(o => o.objdata.NotificationEvents || []));
  jams.forEach((j, w) => assert.equal(j.length, w >= 35 && w < 40 || w % 5 === 0 && w ? 1 : 0, `wave ${w + 1}`));
  const first = jams.filter((_, w) => w % 5 === 0).map(j => j[0]);
  first.slice(1).forEach((j, i) => assert.notEqual(j, first[i]));
  assert.equal(new Set(jams.slice(35, 40).flat()).size, 5, "Neon Mixtape Tour plays another one each wave");
  assert.deepEqual([sheet("Stage").objclass, sheet("Stage").objdata.MusicSuffix, LEVEL.objects[0].objdata.StageModule],
    ["EightiesStageProperties", "Eighties", "RTID(Stage@CurrentLevel)"]);
  assert.ok(!/MusicWorld_Track/.test(LEVEL_TEXT), "the mod's sound banks have no such events");
});

test("sun comes from beaten zombies only", () => {
  const def = LEVEL.objects[0].objdata;
  assert.deepEqual([def.StartingSun, def.AddBonusStartingSun, def.Modules.filter(m => /Sun|SeedBank/.test(m))], [0, false, []]);
  assert.ok(!POOL.some(c => /sun|shroom|lily|gold/.test(c.PlantType)), "no plant that makes sun");
  const b = start(0); run(b, 20, false);
  assert.equal(b.sun + b.suns.reduce((n, s) => n + s.val, 0), 0);
  toWave(b, 2);
  const z = b.zombies.find(q => q.hp > 0), before = b.suns.length;
  b._damageZombie(z, 99999); run(b, 0.1);
  assert.deepEqual(b.suns.slice(before).map(s => s.val), [50]);
});

test("each period brings its own cards, better than the last ones and at a tier the almanac cannot change", () => {
  const wm = p => WAVES[p * 5].flatMap(o => o.objclass === "ModifyConveyorWaveActionProps" ? o.objdata.Remove.map(r => r.Type.slice(5, r.Type.indexOf("@"))) : []);
  assert.ok(LEVEL.objects.every(o => o.objclass !== "ModifyConveyorWaveActionProps" || o.objdata.Add.length === 0), "a card a wave adds has the player's own tier");
  assert.ok(!POOL.some(c => c.PlantType === "peapod"));
  const script = sheet("RL_Script").objdata.EntitiesToSpawn.filter(a => a.ActionType === "spawn_plant").map(a => a.ActionArgs);
  let now = POOL.filter(c => !c.MinCount), tier = 0;
  const kinds = { shooter: /pea|peater|laser|citron/, wall: /nut$|endurian/ };
  for (let p = 0; p < 10; p++) {
    if (p) {
      const col = 30 + 2 * p + 1, fresh = script.filter(a => a.endsWith(`OnXLocation:${col}`)).map(a => a.match(/Type:(\w+)/)[1]);
      const next = now.filter(c => !wm(p).includes(c.PlantType)).concat(POOL.filter(c => fresh.includes(c.PlantType)));
      assert.ok(fresh.length && next.length !== 0 && next.some(c => !now.includes(c)), `new cards in period ${p + 1}`);
      now = next;
    }
    const mean = now.reduce((n, c) => n + c.Level, 0) / now.length;
    assert.ok(mean >= tier, `tier of period ${p + 1}`); tier = mean;
    for (const [kind, re] of Object.entries(kinds)) assert.ok(now.some(c => re.test(c.PlantType)), `${kind} in period ${p + 1}`);
    assert.ok(now.length >= 3 && now.length <= 6, `${now.length} cards in period ${p + 1}`);
  }
  assert.deepEqual([POOL[0].Level, tier], [0, 2]);       // Level 0 is tier 1; -1 or none would be the player's own tier
  const b = start(); b.chooserTier = 3; b.chooserPlantTiers = Object.fromEntries(POOL.map(c => [c.PlantType, 3]));
  b.resetWithState(structuredClone(STATE));
  assert.deepEqual(b.conveyorPool.map(c => c.tier), POOL.map(c => c.Level + 1));
});

test("no script touches a plant on the lawn", () => {
  // A script's transform spawns the new plant at the player's own tier (libSnowie 0xaee4c passes level -1), and a script that
  // destroys one plant of a cell with more plants crashes the game: the loop at libSnowie 0xb1760 keeps the old end of the list.
  const shots = LEVEL.objects.filter(o => o.objclass === "SnowieProjectileProps");
  assert.deepEqual(shots.map(o => o.objdata.CollisionFlags), [["ground"]]);
  const acts = shots.flatMap(o => o.objdata.EntitiesToSpawn);
  assert.deepEqual(acts.filter(a => a.ActionOwner !== "Projectile" || /^(transform|destroy)$/.test(a.ActionType)), []);
  const grown = acts.filter(a => a.ActionType === "spawn_plant").map(a => a.ActionArgs);
  assert.ok(grown.length === POOL.filter(c => c.MinCount).length && grown.every(a => /IgnoreGridLayers, mX:[4-6]\d, mY:6,/.test(a)), "only far off the lawn");
});

test("a flag that finds the bar short of full ends the game", () => {
  const b = start(200);
  tap(b); run(b, 1);
  assert.equal(b.sun, 200, "a tap needs its sun");
  b.sun = 300; pay(b, 1);
  assert.deepEqual([b.sun, states(b)], [50, ["rl_left1"]]);
  toWave(b, 4);
  assert.ok(!b.zombies.some(z => /death_cannon/.test(z.typeName || z.id)));
  toWave(b, 5);
  assert.ok(b.zombies.some(z => /death_cannon/.test(z.typeName || z.id)), "the mod's own answer to an unpaid bar");
});

for (const cpp of [false, true]) {
  const mode = cpp ? "?engine=cpp" : "default engine";
  test(`${mode}: a full bar leaves, and the next period brings it back empty with new mowers, music, lawn and cards`, () => {
    const b = start(9000, cpp);
    const first = ["peashooter 1", "wallnut 1", "cabbagepult 1", "potatomine 1"];
    assert.deepEqual([bars(b).length, states(b), mowers(b), cards(b)], [1, ["rl_left2"], five(1), first]);
    pay(b, 1);
    assert.deepEqual([bars(b).map(i => i.hp), states(b)], [[10000], ["rl_left1"]]);
    pay(b, 1);
    assert.deepEqual([bars(b).length, states(b)], [0, ["rl_full"]]);
    toWave(b, 5);
    assert.ok(!b.zombies.some(z => /death_cannon/.test(z.typeName || z.id)));
    assert.deepEqual([bars(b).length, mowers(b), lawn(b), cards(b), b.activeJam || ""], [0, five(1), [], first, ""], "nothing changes before the flag wave is over");
    put(b, "wallnut", 3, 2, 1500);
    toWave(b, 6);
    assert.deepEqual([bars(b).map(i => i.hp), states(b), mowers(b), lawn(b)], [[40000], ["rl_left4"], five(2), world("ICEAGE")]);
    assert.deepEqual(cards(b), ["wallnut 1", "potatomine 1", "repeater 1", "pepperpult 1"]);
    assert.equal(b.activeJam, "jam_ballad");
    assert.deepEqual(b.plants.filter(p => p.id === "wallnut").map(p => p.hp), [1500], "what stands on the lawn stays");
    assert.ok(b.plants.every(p => p.col < 9 || /sunobjective/.test(p.id)));
    pay(b, 4); toWave(b, 11);
    assert.deepEqual([bars(b).map(i => i.hp), states(b), mowers(b), lawn(b)], [[40000], ["rl_left4"], five(3), world("EGYPT")]);
    assert.deepEqual([cards(b), b.activeJam], [["wallnut 1", "repeater 1", "kernelpult 1", "snapdragon 1"], "jam_rap"]);
  });
}

test("taps on a full bar count for the next one", () => {
  const b = start();
  pay(b, 3);
  assert.deepEqual(states(b), ["rl_ahead1"]);
  toWave(b, 6);
  assert.deepEqual([states(b), bars(b).map(i => i.hp)], [["rl_left3"], [29500]]);
  pay(b, 3);
  assert.deepEqual([states(b), bars(b).length], [["rl_full"], 0]);
});

test("a mower clears its row once, and the next period puts a new one there", () => {
  const b = start(), V = syncSharedViewport(), send = (row, x) => b.spawnZombie("dino", row, V.LAWN_X + (x - 200) * V.BOARD_TO_PX);
  pay(b, 2);
  const row = [send(2, 190), send(2, 500)], other = send(1, 600);
  run(b, 3, false);
  assert.ok(row.every(z => !(z.hp > 0)) && other.hp > 0);
  assert.deepEqual(mowers(b), five(1).filter(m => m !== "1/2"));
  const late = send(2, 190); run(b, 2, false);
  assert.ok(late.hp > 0, "no second run");
  b._damageZombie(late, 99999); b._damageZombie(other, 99999);
  toWave(b, 6);
  assert.deepEqual(mowers(b), five(2));
  const next = send(2, 190); run(b, 2, false);
  assert.ok(!(next.hp > 0));
});

test("plants never aim at the hidden items", () => {
  const b = start();
  for (let r = 0; r < 5; r++) put(b, "peashooter", 1, r);
  run(b, 6);
  assert.equal(b.projectiles.filter(p => p.ownerPlant).length, 0);
});

test("a trap's script shot runs on every plant group it passes over", () => {
  // Not used by the level: here the first tap also sets off one more trap, whose shot goes down the lawn (sub_c9e850).
  const level = structuredClone(LEVEL), body = alias => level.objects.find(o => o.aliases?.[0] === alias);
  Object.assign(body("TrapTile_9").objdata, { ProjectileFireOriginOffset: { x: -256, y: -654, z: 0 }, ProjectileTypeToSpawn: "RTID(Sweep@CurrentLevel)" });
  level.objects.push({ objclass: "SnowieProjectileProps", aliases: ["Sweep"], objdata: {
    ClassName: "SnowieProjectile", BaseDamage: 0, DiesOnImpact: false, HasShadow: false, CollisionFlags: ["plants"], DamageFlags: ["no_flash"],
    InitialVelocity: [still, { Min: 1200, Max: 1200 }, still], InitialScale: still, CollisionRect: { mX: -288, mY: -20, mWidth: 576, mHeight: 40 },
    EntitiesToSpawn: [{ ActionType: "destroy", ActionArgs: "Include[wallnut]", ActionOwner: "Target", ActivateOn: "Collision" }] } });
  body("Hidden").objdata.InitialGridItemPlacements.push({ GridX: 8, GridY: 7, TypeName: "traptile_9" });
  const script = body("RL_Script").objdata.EntitiesToSpawn;
  script.push({ ...script[0], ActionType: "spawn_projectile", ActionArgs: "Type:InstantTrapTriggerProj, SetPosition, mX:744, mY:730, mZ:1000, OnXLocation:29" });
  const b = start(9000, false, importLevel(JSON.stringify(level)));
  for (const row of [0, 2, 4]) { put(b, "wallnut", 0, row); put(b, "wallnut", 5, row); put(b, "peashooter", 3, row); }
  pay(b, 1); run(b, 4);
  assert.deepEqual(b.plants.filter(p => p.hp > 0 && p.row < 5).map(p => p.id), ["peashooter", "peashooter", "peashooter"]);
});
