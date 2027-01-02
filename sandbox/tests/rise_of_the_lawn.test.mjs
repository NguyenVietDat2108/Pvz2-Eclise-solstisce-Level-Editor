// The Rise of the Lawn level (minigames/rise_of_the_lawn_unlock.json) on the live engine. The catalog below is a small stand-in:
// type names, classes and round numbers only. The level itself is the file that ships.
import test from "node:test";
import assert from "node:assert/strict";
import fs from "node:fs";
import { execFileSync } from "node:child_process";
import { fileURLToPath } from "node:url";
import { Board, stepBoard, element } from "./_live_boot.mjs";

window.SolsticeSchemaInspector ??= { getSchema: () => ({ classes: {} }) };   // none here: do not look for it again each frame
const SANDBOX = fileURLToPath(new URL("..", import.meta.url));
const { drawBackgroundShadows, tapOffLawnObjective } = await import("../static/engine/board/OffLawnObjective.mjs");
const { stepBoardBeforeStart } = await import("../static/engine/board/BoardStep.mjs");
const { syncSharedViewport } = await import("../static/engine/core/ViewportState.mjs");

const python = (code, input) => execFileSync(process.env.PYTHON || "python3", ["-c", code],
  { cwd: SANDBOX, input, encoding: "utf8", maxBuffer: 1 << 26, env: { ...process.env, PYTHONIOENCODING: "utf-8", PYTHONDONTWRITEBYTECODE: "1" } });
const LEVEL_TEXT = fs.readFileSync(new URL("../minigames/rise_of_the_lawn_unlock.json", import.meta.url), "utf8");
const LEVEL = JSON.parse(LEVEL_TEXT);
const importLevel = text => JSON.parse(python("import sys,json;from level_codec import import_level_json;print(json.dumps(import_level_json(json.load(sys.stdin))))", text));
const STATE = importLevel(LEVEL_TEXT);
const sheet = alias => LEVEL.objects.find(o => o.aliases?.[0] === alias);
const PACKETS = sheet("SeedBank").objdata.PresetPlantList;
const { cards: CARD_TABLE, decks: DECKS, locked: LOCKED, plan: PLAN, taps: PERIOD_TAPS, mowerArt: MOWER_ART, planked: PLANKED, water: WATER, waterLock: WATER_LOCK } = JSON.parse(python("import sys,json;sys.path.insert(0,'minigames');import build_rise_of_the_lawn as r;"
  + "print(json.dumps({'cards':r.CARDS,'decks':r.DECKS,'locked':[sorted(x) for x in r.LOCKED],'taps':[p['taps'] for p in r.PERIODS],'mowerArt':[r.mower_art(p) for p in range(len(r.PERIODS))],'planked':r.PLANKED,'water':r.WATER,'waterLock':r.WATER_LOCK,'plan':[r.PLAN[p['key']][1] for p in r.PERIODS]}))"));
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
    plant("peashooter", "PlantPeashooter", 300, 100, pea),
    ...[...new Set([...PACKETS.map(c => c.PlantType), "wallnut", "primalpeashooter", "primalpotatomine"])].filter(id => id !== "peashooter").map(id => plant(id, "PlantWallnut", 3000, 50)),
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
    grid("nae13_destroyable_1", "GridItemEntityTargeting", STAFF.slice(1), {}),
    levelGrid("custom_sunobjective_kill", "GridItemProjectileTrap", TRAP, "CustomSunObjectiveKill"),
    grid("sunobjective_trap", "GridItemProjectileTrap", TRAP, { ProjectileTypeToSpawn: "RTID(SunObjectiveTrapProjectile@ProjectileTypes)", ProjectileFireOriginOffset: { x: -4352, y: -228, z: 10 }, TimeBetweenTriggersInSeconds: 0, TriggerRect: { mX: 99999, mY: 99999, mWidth: 0, mHeight: 0 }, TriggeringEntityTypes: [] }),
    ...Array.from({ length: 10 }, (_, i) => levelGrid(`entity_targeting_${i + 1}`, "GridItemEntityTargeting", STAFF.slice(1), `EntityTargeting_${i + 1}`)),
    ...Array.from({ length: 3 }, (_, i) => levelGrid(`gravestone_${i + 1}`, "GridItemGravestone", [], `Gravestone_${i + 1}`)),
    ...Array.from({ length: 5 }, (_, i) => levelGrid(`gravestonePlantOnDestruction_${i + 1}`, "GridItemGravestonePlantOnDestruction", ["GridItemGravestone"], `GravestonePlantOnDestruction_${i + 1}`)),
    grid("gravestone_dark", "GridItemGravestone", [], { Hitpoints: 700 }), grid("gravestone_egypt", "GridItemGravestone", [], { Hitpoints: 700 }),
    grid("gravestonePlantfoodOnDestruction", "GridItemGravestonePlantfoodOnDestruction", ["GridItemGravestone"], { Hitpoints: 700 }),
    grid("egg", "GridItemGravestonePlantOnDestruction", ["GridItemGravestone"], { Hitpoints: 500, PlantTypeToSpawn: "" }),
    ...["slider_up", "slider_down"].map(id => grid(id, "GridItemSliderTile", [], {})), grid("boulder_trap_falling_forward", "GridItemProjectileTrap", TRAP, {}),
    grid("crater", "GridItemCrater", [], {}), { ...grid("railcart_cowboy", "GridItemRailcart", [], { ImagePrefix: "IMAGE_RAILCART_COWBOY" }), classChain: ["GridItemRailcart", "GridItem"] },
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
const globals = b => [...(b._snowieActionEventSubsystem?.global || [])];
const states = b => globals(b).filter(s => !/^(rl_era|rl_mower|music_)/.test(s)), eras = b => globals(b).filter(s => /^rl_era/.test(s));
const hidden = (b, id) => b.offLawnItems.filter(e => e.item.id === id).map(e => e.item);
const bars = b => [1, 2, 3].flatMap(n => hidden(b, `custom_spend_${n}`));
const mowers = b => b.offLawnItems.map(e => e.item).filter(i => /^entity_targeting/.test(i.id)).map(i => `${i.id.slice(17)}/${i.row}`).sort();
const five = n => [0, 1, 2, 3, 4].map(r => `${n}/${r}`);
/** Puts a plant on the lawn whatever the locks of its cell say. */
const put = (b, id, col, row, hp) => {
  const items = b.gridItems;
  b.gridItems = items.filter(g => !/^custom_spend/.test(g.id));
  b.spawnPlant(id, col, row, 1, false, false, true);
  b.gridItems = items;
  const p = b.plants.find(q => q.id === id && q.col === col && q.row === row);
  assert.ok(p, id); if (hp) p.hp = hp;
};
/** The pictures of the ice floes. Both types have one TypeName; the sandbox calls the first by it and the other by its alias. */
const picture = g => g.id === "nae13_destroyable_1" || /^rl_ice_/i.test(g.id);
/** The seed packets under ice. */
const frozen = b => b.offLawnItems.map(e => e.item).filter(i => i.row === 20).map(i => b.seedPackets[i.col].id).sort();
const closed = p => CARD_TABLE.map(c => c[0]).filter(id => !DECKS[p].includes(id)).sort();
/** The seed packets whose plant the lawn takes now. */
const cards = (b, col = 4, row = 1) => b.seedPackets.map(p => p.id).filter(id => b.canPlacePlant(id, col, row));
const types = objs => objs.flatMap(o => o.objdata.Zombies || []).map(z => z.Type.slice(5, z.Type.indexOf("@")));
const lawn = b => { const seen = []; b._getImg = url => ({ width: 100, height: 100, url }); drawBackgroundShadows(b, { drawImage: i => seen.push(i.url.match(/BACKGROUNDS_(\w+)\.png/)[1]) }); return seen.sort(); };
const world = name => ["", "_LEFT", "_RIGHT"].map(side => `${name}_TEXTURE${side}`);

test("the level is built from classes and types of the game, by the generator beside it", () => {
  const again = python("import sys;sys.path.insert(0,'minigames');import build_rise_of_the_lawn as r;sys.stdout.write(r.dumps(r.build()))");
  assert.equal(again.replace(/\r\n/g, "\n"), LEVEL_TEXT.replace(/\r\n/g, "\n"));
  const names = new Set(fs.readFileSync(new URL("../../decompiled_apk_obb/apk/libPVZ2_decompiled/cpp_classes_index.json", import.meta.url), "utf8").match(/\w+/g));
  const unknown = [...new Set(LEVEL.objects.map(o => o.objclass))].filter(c => c !== "SnowieProjectileProps" && !names.has(c));
  assert.deepEqual(unknown, []);          // SnowieProjectileProps is libSnowie's, which the mod itself loads
  for (const id of LEVEL_TEXT.matchAll(/"TypeName": "(\w+)"/g)) assert.ok(id[1] === "miniboss" || [...CATALOG.gridItems, ...CATALOG.plants].some(g => g.id === id[1]), id[1]);     // miniboss: as the mod's own Under-dancers
  const aliases = new Set(LEVEL.objects.flatMap(o => o.aliases || []));
  for (const [, alias] of LEVEL_TEXT.matchAll(/RTID\((\w+)@CurrentLevel\)/g)) assert.ok(aliases.has(alias), alias);
});

test("the file has one value a line, like the mod's own levels", () => {
  assert.ok(LEVEL_TEXT.split("\n").every(l => l.length < 200));
});

test("an item type the level makes itself never takes the name of one it places by name", () => {
  // InitialGridItemPlacements finds a type by its TypeName, and one of the level's own hides the mod's type of that name.
  const own = LEVEL.objects.filter(o => o.objclass === "GridItemType"), placed = new Set(sheet("Hidden").objdata.InitialGridItemPlacements.map(g => g.TypeName));
  assert.equal(own.length, 78);
  assert.deepEqual(own.filter(o => placed.has(o.objdata.TypeName) || LEVEL_TEXT.includes(`${o.objdata.TypeName}@GridItemTypes`)), []);
});

test("opening and saving the level in the editor keeps every object", () => {
  const out = JSON.parse(python("import sys,json;from level_codec import compile_level_json;print(json.dumps(compile_level_json(json.load(sys.stdin))))", JSON.stringify(STATE)));
  assert.deepEqual(out.objects, LEVEL.objects);
});

test("ten flags are ten periods in the order of history, each with its own flag zombie and its own mechanic", () => {
  const wm = sheet("WaveManager").objdata;
  assert.deepEqual([wm.FlagWaveInterval, WAVES.length, wm.SuppressFlagZombie], [5, 55, true]);     // the stage would send a Jurassic flag each time
  const worlds = ["dino", "iceage", "mummy", "dark", "lostcity", "pirate", "cowboy", "eighties", "tutorial", "future"];
  worlds.forEach((world, p) => {
    const waves = WAVES.slice(p * 5, p * 5 + 5);
    waves.forEach((w, i) => assert.deepEqual(types(w).filter(z => /_flag$/.test(z)), i === 4 ? [`${world}_flag`] : [], `wave ${p * 5 + i + 1}`));
    assert.ok(waves.every(w => types(w).includes(world)), world);
  });
  // the eleventh flag, the Time Rift, brings all of them back
  const rift = types(WAVES.slice(50).flat()), all = worlds.map(w => `${w}_flag`);
  assert.deepEqual(WAVES.slice(50).map(w => types(w).filter(z => /_flag$/.test(z)).length), [0, 0, 0, 0, 10]);
  assert.deepEqual(rift.filter(z => /_flag$/.test(z)), all);
  assert.ok(worlds.every(w => rift.filter(z => z.startsWith(w)).length >= 5), "zombies of every age");
  const helpers = /_(Check|Clean|Clock|Sides|Shut|Text|\d+)$/;
  const own = p => [...new Set(WAVES.slice(p * 5, p * 5 + 5).flat().filter(o => !helpers.test(o.aliases[0])).map(o => o.objdata.Type || o.objclass))];
  const want = { DinoWaveActionProps: 0, FrostWindWaveActionProps: 1, snowstorm: 1, sandstorm: 2, RaidingPartyZombieSpawnerProps: 5 };
  for (const [kind, p] of Object.entries(want)) assert.deepEqual(worlds.map((_, q) => q).filter(q => own(q).includes(kind)), [p], kind);
  assert.deepEqual(worlds.map((_, p) => WAVES.slice(p * 5, p * 5 + 5).flat().find(o => o.objclass === "SpiderRainZombieSpawnerProps")?.objdata.SpiderZombieName).map((z, p) => z && [p, z]).filter(Boolean),
    [[5, "pirate_imp"], [9, "future_imp"]]);
  const things = p => new Set(WAVES.slice(p * 5, p * 5 + 5).flatMap(w => w.filter(o => !helpers.test(o.aliases[0]) || !/^Spawn(Grave|Zombies)/.test(o.objclass))).flatMap(o => [
    ...(o.objdata.GravestonePool || []).map(g => g.Type), o.objdata.PortalType && `portal ${o.objdata.PortalType}`, o.objdata.DinoType, o.objdata.Type, o.objclass].filter(Boolean)));
  worlds.forEach((world, p) => {
    const special = new Set(types(WAVES.slice(p * 5, p * 5 + 5).flat()).filter(z => z !== world && !/_(armor1|armor2|flag)$/.test(z)));
    assert.ok(special.size >= 3, `${world}: ${[...special]}`);          // zombies only this world has
    assert.ok(world === "eighties" || things(p).size >= 2, `${world}: ${[...things(p)]}`);     // Neon has a jam for every wave
  });
  assert.ok(new Set(WAVES.slice(40, 45).flat().map(o => o.objdata.PortalType).filter(Boolean)).size >= 7, "Modern Day opens the other ages");
  assert.ok(types(WAVES[33]).filter(z => /west_bull|chicken_farmer/.test(z)).length >= 4, "the Wild West stampede");
  const mix = new Set(WAVES.slice(50).flat().filter(o => !helpers.test(o.aliases[0])).flatMap(o => [o.objclass, o.objdata.Type, o.objdata.PortalType, o.objdata.DinoType, ...(o.objdata.GravestonePool || []).map(g => g.Type)]));
  for (const kind of ["DinoWaveActionProps", "FrostWindWaveActionProps", "snowstorm", "sandstorm", "RTID(gravestone_egypt@GridItemTypes)", "RTID(gravestone_dark@GridItemTypes)",
    "ParachuteRainZombieSpawnerProps", "RaidingPartyZombieSpawnerProps", "SpawnZombiesFromGroundSpawnerProps", "SpawnModernPortalsWaveActionProps", "SpiderRainZombieSpawnerProps"]) assert.ok(mix.has(kind), kind);
  const texts = [...LEVEL_TEXT.matchAll(/"WaveStartMessage": "(.*)"/g)].map(m => m[1]);
  // an item goes to a cell with locks only without RandomPlacement (0xd03278 asks sub_aa2d10 for a free cell otherwise)
  const onLawn = WAVES.flat().filter(o => /^Spawn(Gravestones|ModernPortals)/.test(o.objclass) && !(o.objdata.GridClassesToDestroy || []).length);
  assert.ok(onLawn.length > 20 && onLawn.every(o => o.objdata.RandomPlacement === false));
  assert.ok(texts.length > 20 && texts.every(t => /^[A-Z0-9 :,!-]{1,34}$/.test(t)), "short English capitals: a second line would cover the lawn");
});

test("what stays on the lawn never shares a cell with something that comes later", () => {
  const taken = new Map();
  for (const o of WAVES.flat()) {
    if ((o.objdata.GridClassesToDestroy || []).includes("GridItem")) {
      taken.clear();
    }
    if ((o.objdata.GridClassesToDestroy || []).includes("GridItemSliderTile")) {
      assert.deepEqual([o.aliases[0], [...taken.values()].filter(v => /slider/.test(v)).length], ["W11_Clean", 4], "the ice goes when Ancient Egypt begins");
      for (const [k, v] of taken) if (/slider/.test(v)) taken.delete(k);
    }
    if ((o.objdata.GridClassesToDestroy || []).includes("GridItemRailcart")) for (const [k, v] of taken) if (/railcart/.test(v)) taken.delete(k);
    if ((o.objdata.GridClassesToDestroy || []).includes("GridItemGravestone")) for (const [k, v] of taken) if (/gravestone|egg/.test(v)) taken.delete(k);   // an egg is a kind of gravestone
    const type = o.objdata.GravestonePool?.[0]?.Type || o.objdata.PortalType || "";
    if (/custom_spend|RL_/.test(type)) continue;
    const cells = o.objdata.PortalType ? [[o.objdata.PortalColumn, o.objdata.PortalRow]] : (o.objdata.SpawnPositionsPool || []).map(c => [c.mX, c.mY]);
    for (const cell of cells.filter(([c, r]) => c < 9 && r < 5)) {
      assert.ok(!taken.has(`${cell}`), `${type} on ${taken.get(`${cell}`)} at ${cell}`);
      if (!o.objdata.PortalType) taken.set(`${cell}`, type);
    }
  }
  assert.ok(![...taken.values()].some(v => /slider/.test(v)), "the Time Rift starts on an empty lawn");
});

test("the level plays Ultimate Battle of Modern Day, and only the zombies of Neon Mixtape Tour bring jams", () => {
  // A world's song is chosen once, when the level starts (StageModule 0x8226b0), and the mod's sound banks have no other event for it.
  const { StageModule, MusicType } = LEVEL.objects[0].objdata;
  assert.deepEqual([sheet("Stage").objclass, sheet("Stage").objdata.MusicSuffix, MusicType, StageModule],
    ["EightiesStageProperties", "Modern", "MiniGame_A", "RTID(Stage@CurrentLevel)"]);
  const jams = WAVES.map(w => w.flatMap(o => o.objdata.NotificationEvents || []));
  jams.forEach((j, w) => assert.equal(j.length, (w >= 35 && w < 40) || w === 53 ? 1 : 0, `wave ${w + 1}`));
  assert.equal(new Set(jams.flat()).size, 5);
  assert.ok(!/MusicWorld_Track/.test(LEVEL_TEXT));
});

test("every period names the song of its world, for a mod with the song patch of tools/mod_music_fix", () => {
  const songs = ["Dino", "IceAge", "Egypt", "DarkAges", "LostCity", "Pirate", "WildWest", "Eighties", "Modern", "Future", "Modern"];
  const acts = [...LEVEL_TEXT.matchAll(/"ActionType": "(\w+_global_state)",\s*"ActionArgs": "Type:music_(\w+), OnXLocation:(\d+)"/g)]
    .map(([, kind, song, at]) => ({ kind, song, at }));
  const added = acts.filter(a => a.kind === "add_global_state");
  assert.deepEqual(added.map(a => a.song), songs);
  assert.equal(new Set(added.map(a => a.at)).size, songs.length, "one era, one song");
  const first = acts.filter(a => a.at === added[0].at && a !== added[0]);
  assert.deepEqual(first.map(a => a.song).sort(), [...new Set(songs)].sort(), "a new try forgets the song of the last one");
  const b = start(20), state = () => [...(b._snowieActionEventSubsystem?.global ?? [])].filter(s => /^music_/.test(s));
  assert.deepEqual(state(), ["music_Dino"]);
  b.sun = 9000; pay(b, PERIOD_TAPS[0]); toWave(b, 6); run(b, 4);
  assert.deepEqual(state(), ["music_IceAge"]);
});

test("every age says how much sun its bar takes, and nothing else", () => {
  const { Name, Description } = LEVEL.objects[0].objdata;
  assert.deepEqual([Name, Description], ["Change of Scene-datngvi", "Fill the sun bar in every age before its flag comes."]);
  const said = WAVES.map(w => w.filter(o => /_Text$/.test(o.aliases[0])).map(o => o.objdata.WaveStartMessage));
  for (let p = 0; p < 11; p++) assert.deepEqual(said.slice(p * 5, p * 5 + 5), [[`SUN BAR: ${250 * PERIOD_TAPS[p]} SUN`], [], [], [], []], `period ${p + 1}`);
});

test("sun comes from beaten zombies only", () => {
  const def = LEVEL.objects[0].objdata;
  assert.deepEqual([def.StartingSun, def.AddBonusStartingSun, def.Modules.filter(m => /Sun/.test(m))], [850, false, []]);
  assert.ok(!/SunOnDestruction|goldtile/.test(LEVEL_TEXT), "no tombstone or tile that gives sun");
  const carried = w => w.reduce((n, o) => n + (+(/^suncarrier(\d+)$/.exec(o.objdata.ForcedCondition?.Condition || "")?.[1] || 0)) * (o.objdata.Zombies || []).length, 0);
  WAVES.forEach((w, i) => assert.ok(carried(w) <= PLAN[i / 5 | 0][i % 5] && carried(w) >= PLAN[i / 5 | 0][i % 5] - 50, `wave ${i + 1}: ${carried(w)}`));
  assert.ok(!PACKETS.some(c => /sun|moon|lily|gold|marigold/.test(c.PlantType)), "no plant that makes sun");
  const b = start(0); run(b, 20, false);
  assert.equal(b.sun + b.suns.reduce((n, s) => n + s.val, 0), 0);
  toWave(b, 2);
  const z = b.zombies.filter(q => q.hp > 0), before = b.suns.reduce((n, s) => n + s.val, 0), all = b.sun;
  for (const q of z) b._damageZombie(q, 99999);
  run(b, 0.1);
  const got = b.sun - all + b.suns.reduce((n, s) => n + s.val, 0) - before;
  assert.ok(got >= 50 && got <= PLAN[0][0] + PLAN[0][1], `${got}`);
});

test("the cards are seed packets with fixed tiers, one for each age and from its own world", () => {
  assert.ok(LEVEL.objects.every(o => !/Conveyor/.test(o.objclass)));
  assert.ok(!PACKETS.some(c => c.PlantType === "peapod"));
  const b = start(); b.chooserTier = 3; b.chooserPlantTiers = Object.fromEntries(PACKETS.map(c => [c.PlantType, 3]));
  b.resetWithState(structuredClone(STATE));
  assert.deepEqual(b.seedPackets.map(p => `${p.id} ${p.tier}`), PACKETS.map(c => `${c.PlantType} ${c.Level + 1}`));
  // HomeWorld in the mod's PLANTTYPES, which is not that of the original game
  const home = { primalpeashooter: 0, pepperpult: 1, bloomerang: 2, endurian: 3, bonkchoy: 4, fumeshroom: 5, splitpea: 6, electricblueberry: 7, citron: 9 };
  assert.deepEqual(CARD_TABLE.map(([plant, , when]) => [plant, when[0]]), Object.entries(home));
  assert.deepEqual(DECKS.map(d => d.length), [1, 1, 1, 1, 1, 1, 1, 1, 8, 1, 9], "its own card and no other, but where the portals of Modern Day bring the old ones back");
  assert.equal(CARD_TABLE.find(c => c[0] === "endurian")[1], 2, "the tier of Endurian that recharges fastest");
  const garden = sheet("Garden").objdata.InitialPlantPlacements;
  assert.ok(garden.length && garden.every(p => /^primal(peashooter|potatomine)$/.test(p.TypeName) && p.Level === 0));
});

test("the locks on a cell let through exactly the deck of the period", () => {
  const list = LOCKED.flat().reduce((o, k) => (o[k] ??= sheet(`CustomSpend_${3 + k}`).objdata.PlantingRestrictions, o), {});
  assert.ok(Object.values(list).every(r => r.ListType === "includelist"));
  DECKS.forEach((deck, p) => {
    const open = PACKETS.map(c => c.PlantType).filter(id => LOCKED[p].every(k => list[k].List.includes(id)));
    assert.deepEqual(open, deck, `period ${p + 1}`);
    if (p) assert.notDeepEqual(deck, DECKS[p - 1], `period ${p + 1} changes the cards`);
  });
  assert.deepEqual(DECKS[8], CARD_TABLE.filter(c => c[2][0] < 8).map(c => c[0]), "Modern Day opens the cards of the ages behind its portals");
  assert.ok(DECKS[9].every(id => CARD_TABLE.find(c => c[0] === id)[1] >= 2), "no early card is left in Far Future");
  assert.deepEqual([DECKS.length, DECKS[10], LOCKED[10]], [11, CARD_TABLE.map(c => c[0]), []], "all nine in the Time Rift");
});

test("the waves of a period are about the zombies its plants beat", () => {
  const count = (p, kind) => WAVES.slice(p * 5, p * 5 + 5).map(w => types(w).filter(id => new RegExp(`^(${kind})$`).test(id)).length);
  const beats = [
    [0, "primalpeashooter", "dino_imp"], [1, "pepperpult", "iceage_hunter"], [2, "bloomerang", "camel_onehump|camel_twohump"], [3, "endurian", "dark_juggler"],
    [4, "bonkchoy", "lostcity_bug|lostcity_bug_armor1"], [5, "fumeshroom", "pirate_armor1|pirate_armor2"], [6, "splitpea", "prospector"],
    [7, "electricblueberry", "eighties_glitter|eighties_mc|eighties_punk|eighties_arcade"], [9, "citron", "mech_cone|disco_mech|football_mech"],
  ];
  assert.deepEqual(beats.map(([p, plant]) => [p, plant]), DECKS.flatMap((d, p) => p === 8 || p === 10 ? [] : d.map(id => [p, id])));
  for (const [p, plant, kind] of beats) {
    const n = count(p, kind);
    assert.ok(n.filter(Boolean).length >= 4 && n.reduce((a, b) => a + b) >= 6, `${kind} for ${plant} in period ${p + 1}: ${n}`);
  }
  // what only a card of another age is good against comes now and then, not in numbers
  for (const [p, kind] of [[1, "iceage_weaselhoarder"], [2, "explorer"], [5, "barrelroller"], [6, "piano"], [7, "eighties_breakdancer"], [9, "future_protector"]])
    assert.ok(count(p, kind).every(n => n <= 2) && count(p, kind).reduce((a, b) => a + b) <= 5, `${kind} in period ${p + 1}: ${count(p, kind)}`);
});

test("no script touches a plant on the lawn", () => {
  // A script's transform spawns the new plant at the player's own tier (libSnowie 0xaee4c passes level -1), and a script that
  // destroys one plant of a cell with more plants crashes the game: the loop at libSnowie 0xb1760 keeps the old end of the list.
  const shots = LEVEL.objects.filter(o => o.objclass === "SnowieProjectileProps" && o.objdata.EntitiesToSpawn);
  assert.deepEqual(shots.map(o => o.objdata.CollisionFlags).sort(), [["ground"], ["off_ground_zombies"]]);
  const acts = shots.flatMap(o => o.objdata.EntitiesToSpawn);
  assert.deepEqual(acts.filter(a => a.ActionOwner !== "Projectile" || /^(transform|destroy)$/.test(a.ActionType)), []);
  assert.ok(!acts.some(a => a.ActionType === "spawn_plant"));
});

test("a flag that finds the bar short of full ends the game", () => {
  const b = start(200);
  tap(b); run(b, 1);
  assert.equal(b.sun, 200, "a tap needs its sun");
  b.sun = 300; pay(b, 1);
  assert.deepEqual([b.sun, states(b)], [50, [`rl_left${PERIOD_TAPS[0] - 1}`]]);
  toWave(b, 4);
  assert.ok(!b.zombies.some(z => /death_cannon/.test(z.typeName || z.id)));
  toWave(b, 5);
  assert.ok(b.zombies.some(z => /death_cannon/.test(z.typeName || z.id)), "the mod's own answer to an unpaid bar");
});

for (const cpp of [false, true]) {
  const mode = cpp ? "?engine=cpp" : "default engine";
  test(`${mode}: a full bar leaves, and the next period brings it back empty with new mowers, lawn and cards`, () => {
    const b = start(9000, cpp);
    const deck = p => DECKS[p];
    assert.deepEqual([bars(b).length, states(b), mowers(b), cards(b)], [1, [`rl_left${PERIOD_TAPS[0]}`], five(1), deck(0)]);
    pay(b, 1);
    assert.deepEqual([bars(b).map(i => i.hp), states(b)], [[10000 * (PERIOD_TAPS[0] - 1)], [`rl_left${PERIOD_TAPS[0] - 1}`]]);
    pay(b, PERIOD_TAPS[0] - 1);
    assert.deepEqual([bars(b).length, states(b)], [0, ["rl_full"]]);
    toWave(b, 5);
    assert.ok(!b.zombies.some(z => /death_cannon/.test(z.typeName || z.id)));
    assert.deepEqual([bars(b).length, mowers(b), lawn(b), cards(b)], [0, five(1), ["DINO_TEXTURE"], deck(0)], "nothing changes before the flag wave is over");
    put(b, "wallnut", 3, 2, 1500);
    toWave(b, 6);
    assert.deepEqual([bars(b).map(i => i.hp), states(b), mowers(b), lawn(b)], [[10000 * PERIOD_TAPS[0]], [`rl_left${PERIOD_TAPS[0]}`], five(2), world("ICEAGE")]);
    for (const [c, r] of [[0, 0], [4, 1], [6, 4]]) assert.deepEqual(cards(b, c, r), deck(1), `cell ${c}, ${r}`);
    assert.deepEqual(b.plants.filter(p => p.id === "wallnut").map(p => p.hp), [1500], "what stands on the lawn stays");
    assert.ok(b.plants.every(p => p.col < 9 || /sunobjective/.test(p.id)));
    pay(b, PERIOD_TAPS[0]); toWave(b, 11);
    assert.deepEqual([bars(b).map(i => i.hp), states(b), mowers(b), lawn(b)], [[10000 * PERIOD_TAPS[0]], [`rl_left${PERIOD_TAPS[0]}`], five(3), world("EGYPT")]);
    pay(b, PERIOD_TAPS[0]); toWave(b, 16);
    assert.deepEqual([mowers(b), lawn(b), cards(b)], [five(4), world("DARK"), deck(3)]);
  });
}

test("every period opens its own deck, and its ice, graves, planks, carts and rails go with it", () => {
  const b = start(99999);
  for (let p = 1; p < 11; p++) {
    if (p === 10) {     // the ages leave their things, and a plant stands among them
      for (const [id, c, r] of [["egg", 7, 2], ["gravestone_egypt", 6, 0]]) b.spawnGridItem(id, c, r, { keepExisting: true });
      put(b, "wallnut", 3, 2);
    }
    b.sun = 9000; pay(b, PERIOD_TAPS[p - 1]); toWave(b, p * 5 + 1);
    if (p === 10) {
      assert.deepEqual(b.gridItems.filter(g => g.col < 9 && g.row < 5).map(g => g.id), [], "nothing is left on the lawn");
      assert.deepEqual(b.carts.map(c => `${c.col}/${c.row}`), ["8/0", "8/4"], "only the carts of the Time Rift");
      assert.ok(b.plants.some(q => q.id === "wallnut" && q.hp > 0 && q.col === 3 && q.row === 2), "but the plants are");
      assert.deepEqual([frozen(b), cards(b)], [[], CARD_TABLE.map(c => c[0])]);
      assert.deepEqual([bars(b).map(i => i.hp), mowers(b)], [[10000 * PERIOD_TAPS[10]], five(9)]);     // the game's RiftStage has the mower of Modern Day
      assert.deepEqual(b.projectiles.filter(q => q.shadowImage).map(q => q.shadowImage).sort(), [...world("IMAGE_BACKGROUNDS_RIFT"), ...Array(15).fill("IMAGE_RAILCART_COWBOY_MID")].sort());
      continue;
    }
    assert.deepEqual(cards(b), DECKS[p], `period ${p + 1}`);
    assert.deepEqual([bars(b).map(i => i.hp), mowers(b)], [[10000 * PERIOD_TAPS[p]], five(p + 1)]);
    assert.deepEqual(frozen(b), closed(p), `cards under ice in period ${p + 1}`);
    const kinds = new Set(b.gridItems.filter(g => g.col < 9 && g.row < 5 && !/custom_spend/.test(g.id)).map(g => g.id));
    const mine = new Set(WAVES[p * 5].flatMap(o => (o.objdata.GravestonePool || []).map(g => g.Type.slice(5, g.Type.indexOf("@")))));
    assert.deepEqual([kinds.has("slider_up"), kinds.has("slider_down")], [p === 1, p === 1], `ice in period ${p + 1}`);
    assert.deepEqual(b.carts.map(c => `${c.col}/${c.row}`), p === 6 ? ["8/1", "8/3"] : [], `carts in period ${p + 1}`);
    if (p >= 4) assert.ok(![...kinds].some(k => /^gravestone/.test(k)), `graves in period ${p + 1}: ${[...kinds]}`);
    assert.equal(b.gridItems.filter(g => picture(g) && b.gridItems.some(s => /slider/.test(s.id) && s.col === g.col && s.row === g.row)).length, p === 1 ? 4 : 0, `pictures of the ice in period ${p + 1}`);
    assert.equal(b.gridItems.filter(g => picture(g) && g.col < 9 && g.row < 5).length, p === 1 ? 4 : 0, `nothing but them in period ${p + 1}`);
    // the planks are drawn on top of the Pirate Seas lawn, three times in each of their three rows, and go with it
    const all = b.projectiles.filter(q => q.shadowImage).map(q => q.shadowImage), rails = all.filter(i => /RAILCART/.test(i));
    const ground = all.filter(i => !/RAILCART/.test(i)), planks = ground.filter(i => /PIRATE_PLANK/.test(i));
    assert.equal(rails.length, p === 6 ? 15 : 0, `rails in period ${p + 1}`);      // five cells, three times each
    assert.equal(planks.length, p === 5 ? 9 : 0, `planks in period ${p + 1}`);
    assert.equal(ground.length - planks.length, 3, `one lawn of three pieces in period ${p + 1}: ${ground}`);
    if (p === 5) assert.ok(ground.findIndex(i => /PLANK/.test(i)) > ground.findIndex(i => /PIRATE_TEXTURE$/.test(i)), "planks after the lawn");
    for (const k of mine) if (!/custom_spend|^RL_|railcart/.test(k)) assert.ok(kinds.has(k), `${k} comes up on cells that hold locks`);
  }
});

test("a card that may not be planted now lies under ice, on top of its packet", () => {
  const b = start();
  toWave(b, 1);
  assert.deepEqual(frozen(b), closed(0));
  assert.deepEqual([cards(b), closed(0).length], [DECKS[0], 8]);
  CARD_TABLE.forEach((_, k) => {
    // where the game draws it on a 16:9 screen, in units of 1/600 of the height, against the packet (11, 70 + 59 k, 93 x 59)
    const { PopAnimRenderOffset: at, PopAnimRenderScale: scale, HitRectOffsetX: hit } = sheet(`RL_shut_${k}_props`).objdata;
    const x = 232 + 64 * k - at.x + 105 * scale.x + 600 * (16 / 9 - 1.33), y = 222 + 76 * 20 - at.y + 98 * scale.y;
    assert.ok(Math.abs(x - 57.5) < 1.5 && Math.abs(y - 99.5 - 59 * k) < 1.5, `card ${k + 1} at ${x}, ${y}`);
    assert.ok(hit + 200 + 64 * k > 18000, "nothing else is in reach of the shot that frees it");
  });
});

test("taps on a full bar count for the next one", () => {
  const b = start();
  pay(b, PERIOD_TAPS[0] + 1);
  assert.deepEqual(states(b), ["rl_ahead1"]);
  toWave(b, 6);
  assert.deepEqual([states(b), bars(b).map(i => i.hp)], [[`rl_left${PERIOD_TAPS[1] - 1}`], [10000 * PERIOD_TAPS[1] - 10500]]);
  pay(b, PERIOD_TAPS[1] - 1);
  assert.deepEqual([states(b), bars(b).length], [["rl_full"], 0]);
});

const sendTo = (b, row, x, id = "dino") => { const V = syncSharedViewport(); return b.spawnZombie(id, row, V.LAWN_X + (x - 200) * V.BOARD_TO_PX); };
const runners = b => b.projectiles.filter(q => /MOWERS_MOWER/.test(q.pamId || ""));

test("a row has one mower for the whole level: where it ran, no later period puts one", () => {
  const b = start(), send = (row, x) => sendTo(b, row, x);
  pay(b, PERIOD_TAPS[0]); toWave(b, 1);
  for (const z of b.zombies) b._damageZombie(z, 99999);
  const row = [send(2, 190), send(2, 500)], other = send(1, 600);
  run(b, 3, false);
  assert.ok(row.every(z => !(z.hp > 0)) && other.hp > 0);
  assert.deepEqual(mowers(b), five(1).filter(m => m !== "1/2"));
  const late = send(2, 190); run(b, 2, false);
  assert.ok(late.hp > 0, "no second run");
  b._damageZombie(late, 99999); b._damageZombie(other, 99999);
  toWave(b, 6);
  assert.deepEqual(mowers(b), five(2).filter(m => m !== "2/2"), "the other four change their look");
  const next = send(2, 190), beside = send(3, 190); run(b, 2, false);
  assert.ok(next.hp > 0 && !(beside.hp > 0), "the used row stays open, the others still have theirs");
  assert.deepEqual(mowers(b), ["2/0", "2/1", "2/4"]);
  b._damageZombie(next, 99999); pay(b, PERIOD_TAPS[0]); toWave(b, 11);
  assert.deepEqual(mowers(b), ["3/0", "3/1", "3/4"]);
});

test("a zombie in the air sets the mower of its row off too, and only once", () => {
  // the trap tile of a mower takes no notice of one (0xa83d78), so a shot in front of the house waits for them
  const b = start(); pay(b, PERIOD_TAPS[0]); toWave(b, 1);
  for (const z of b.zombies) b._damageZombie(z, 99999);
  const bug = sendTo(b, 1, 230, "lostcity_bug"), gull = sendTo(b, 3, 230, "seagull"), rest = sendTo(b, 1, 600);
  for (const z of [bug, gull]) z.flying = true;
  for (let t = 0; t < 12 && (bug.hp > 0 || gull.hp > 0); t++) run(b, 1, false);
  assert.ok(!(bug.hp > 0) && !(gull.hp > 0) && !b.outcome, "the mowers run them over");
  run(b, 3, false);
  assert.ok(!(rest.hp > 0), "and whoever else is in that row");
  assert.deepEqual(mowers(b), ["1/0", "1/2", "1/4"]);
  const late = sendTo(b, 1, 190); run(b, 2, false);
  assert.ok(late.hp > 0, "no second run");
});

test("nothing a plant does reaches the hidden items, the mowers' among them", () => {
  // a pea fired backward or a splash on the first column meets whatever has its hit rectangle next to the lawn (x 200 to 776)
  const reach = [-200, 1400], X = { 9: 200 + 9 * 64, 10: 200 + 10 * 64 };
  const items = LEVEL.objects.filter(o => /^GridItem(HealerStaff|EntityTargeting)Props$/.test(o.objclass));
  assert.ok(items.length > 25);
  // on the plants' side: a plant food that picks grid items passes them by, and the splash of an age's change still breaks them (with
  // no side at all the game's own code breaks them for nobody)
  for (const o of items) assert.deepEqual(o.objdata.Teams, ["plants"], `${o.aliases[0]} is on the plants' side`);
  for (const o of items.filter(o => o.aliases[0] !== "CustomSpend_10")) assert.ok(o.objdata.Hitpoints >= 10000, `${o.aliases[0]} stands more than a plant food does`);
  const b = start(99999); toWave(b, 1);
  const near = [...b.gridItems, ...b.offLawnItems.map(e => e.item)].filter(i => /^(entity_targeting|custom_spend|nae13)/.test(i.id)).filter(i => {
    const p = i.obb?.props?.objdata ?? i.props ?? {}, x = 200 + 64 * i.col + Number(p.HitRectOffsetX ?? 0);
    return x > reach[0] && x < reach[1] && i.col < 27;
  });
  assert.deepEqual([near.map(i => `${i.id} ${i.col}/${i.row}`), Object.keys(X).length], [[], 2]);
});

test("a mower starts its engine before it runs, as the game's own does", () => {
  const near = sheet("RL_mow_start_props").objdata, touch = sheet("TrapTile_10").objdata, shot = sheet("RL_MowerStart").objdata;
  const edge = (t, col) => 200 + 64 * col + 32 + t.TriggerRect.mX + t.TriggerRect.mWidth;
  assert.deepEqual([edge(touch, 22), edge(near, 20)], [188, 194], "a zombie meets the start line first");
  for (let p = 1; p <= 10; p++) assert.equal(sheet(`EntityTargeting_${p}`).objdata.PopAnimHitAnim, "transition");
  // the scratch hurts every mower, whichever of the two places it stands on, and only the one of its row
  const at = 200 + 64 * 20 + 32 + near.ProjectileFireOriginOffset.x, left = p => 200 + 64 * 21 + sheet(`EntityTargeting_${p}`).objdata.HitRectOffsetX;
  for (let p = 1; p <= 10; p++) assert.ok(Math.max(left(p) - at, at - left(p) - 20, 0) < 64 * shot.SplashRadius, `mower ${p}`);
  assert.ok(64 * shot.SplashRadius < 38 && shot.SplashDamage === 1 && shot.DamageFlags.includes("no_flash"));
  const b = start(99999); toWave(b, 1);
  for (const z of [...b.zombies]) b._damageZombie(z, 99999);
  // (that the scratch plays the clip is measured on the game's own code; the editor's engine gives a trap's plain shot no such reach)
  const set = () => b.gridItems.concat(b.offLawnItems.map(e => e.item)).filter(i => i.col === 20 && i._trapCooldown > 0).map(i => i.row);
  sendTo(b, 2, 215); for (let t = 0; t < 300 && !set().length; t++) stepBoard(b, 1 / 30);
  assert.deepEqual([set(), runners(b).length], [[2], 0]);
  let wait = 0; while (!runners(b).length && wait < 3) { stepBoard(b, 1 / 30); wait += 1 / 30; }
  assert.ok(wait > 0.25 && wait < 1.2, `the engine runs for ${wait.toFixed(2)} s before the mower leaves`);
});

test("the mower that runs is the one that stood there", () => {
  assert.equal(new Set(MOWER_ART).size, 10);
  const b = start(99999);
  toWave(b, 1);
  for (const p of [0, 1, 2]) {
    if (p) { b.sun = 9000; pay(b, PERIOD_TAPS[p - 1]); toWave(b, p * 5 + 1); }
    assert.deepEqual([eras(b), sheet(`EntityTargeting_${p + 1}`).objdata.PopAnim], [[`rl_era${p}`], MOWER_ART[p]]);
    for (const z of [...b.zombies]) b._damageZombie(z, 99999);
    const row = p + 1, z = sendTo(b, row, 185);
    let ran = [], both = 0;
    for (let t = 0; t < 12 && !ran.length; t++) { stepBoard(b, 1 / 30); ran = runners(b); }
    assert.deepEqual(ran.map(q => [q.pamId, q.clipName, q.row]), [[MOWER_ART[p], "attack", row]], `period ${p + 1}`);
    assert.ok(Math.abs(b._screenToBoardX(ran[0].x) - 168) < 13, "it starts where the other one stands");
    for (let t = 0; t < 4; t++) { both += mowers(b).includes(`${p + 1}/${row}`) && runners(b).length; stepBoard(b, 1 / 30); }
    assert.ok(both <= 1, "the standing one is gone at once");
    assert.ok(!(z.hp > 0) && !mowers(b).includes(`${p + 1}/${row}`));
    run(b, 4, false);
    assert.equal(runners(b).length, 0, "it leaves the lawn");
  }
});

test("Pirate Seas: two rows are water, and who stands on it when the lawn changes drowns", () => {
  assert.deepEqual([PLANKED, WATER], [[0, 2, 4], [1, 3]]);
  assert.ok(DECKS[5].every(id => !sheet(`CustomSpend_${3 + WATER_LOCK}`).objdata.PlantingRestrictions.List.includes(id)));
  assert.ok(!LOCKED[5].includes(WATER_LOCK) && !LOCKED[6].includes(WATER_LOCK), "nothing else needs that lock while the water is there");
  const walkers = WAVES.slice(25, 30).flat().filter(o => o.objclass === "SpawnZombiesJitteredWaveActionProps").flatMap(o => o.objdata.Zombies);
  assert.ok(walkers.length > 60 && walkers.every(z => /seagull|pelican/.test(z.Type) ? !z.Row : PLANKED.includes(z.Row - 1)), "who walks comes over a plank");
  assert.ok(WAVES.flatMap((w, i) => i < 5 || i >= 25 && i < 30 ? [] : w).every(o => (o.objdata.Zombies || []).every(z => /crystalskull/.test(z.Type) ? PLANKED.includes(z.Row - 1) : !z.Row)), "a skull that drowns with a sun in its pull leaves the sun hanging");
  const b = start(99999);
  for (let p = 1; p <= 5; p++) { b.sun = 9000; pay(b, PERIOD_TAPS[p - 1]); if (p < 5) toWave(b, p * 5 + 1); else toWave(b, 25); }
  const wet = [sendTo(b, 1, 690), sendTo(b, 1, 750), sendTo(b, 3, 720)], dry = [sendTo(b, 1, 500), sendTo(b, 0, 690), sendTo(b, 2, 720), sendTo(b, 4, 750)];
  for (const [c, r] of [[7, 1], [6, 1], [7, 3], [3, 1], [4, 3], [7, 0], [7, 2], [7, 4]]) put(b, "wallnut", c, r);
  const nuts = () => b.plants.filter(p => p.id === "wallnut" && p.hp > 0).map(p => `${p.col}/${p.row}`).sort();
  run(b, 0.6, false);
  assert.equal(b.currentWaveIdx + 1, 25);
  assert.ok([...wet, ...dry].every(z => z.hp > 0) && nuts().length === 8, "no water yet");
  for (let i = 0; i < 40 && b.currentWaveIdx + 1 < 26; i++) { b.waveCountdown = Math.min(b.waveCountdown, 0); run(b, 0.25, false); }
  run(b, 1, false);
  assert.deepEqual([wet.map(z => z.hp > 0), dry.map(z => z.hp > 0)], [[false, false, false], [true, true, true, true]]);
  assert.deepEqual(nuts(), ["3/1", "4/3", "7/0", "7/2", "7/4"], "plants on the water go down too, those on grass and planks stay");
  assert.ok(b.heard.includes("Play_Zombie_Splash"));
  const late = sendTo(b, 3, 600); run(b, 1, false);
  assert.ok(!(late.hp > 0), "the water stays deep");
  for (const [c, r] of [[7, 1], [6, 3]]) assert.deepEqual(cards(b, c, r), [], `nobody plants on the water at ${c}, ${r}`);
  for (const [c, r] of [[4, 1], [5, 2], [6, 0]]) assert.deepEqual(cards(b, c, r), DECKS[5], `cell ${c}, ${r}`);
  b.sun = 9000; pay(b, PERIOD_TAPS[5]); toWave(b, 31);
  const after = sendTo(b, 1, 600); run(b, 1.5, false);
  assert.ok(after.hp > 0, "the water goes with the period");
  assert.deepEqual(cards(b, 7, 1), DECKS[6]);
});

test("the rails lie under Jurassic Marsh's lawn while the camera still pans, as in the game (board state 3)", () => {
  const b = new Board(element(), CATALOG); b.mode = "battle"; b.resetWithState(structuredClone(STATE));
  assert.notEqual(b.battlePhase, "playing");
  assert.ok(b.railMask?.[8]?.some(Boolean), "the level has rails from the start");
  stepBoardBeforeStart(b, 1 / 30);
  assert.deepEqual(lawn(b), ["DINO_TEXTURE"]);
  for (let t = 0; t < 180; t++) stepBoardBeforeStart(b, 1 / 30);
  assert.deepEqual(lawn(b), ["DINO_TEXTURE"], "one lawn, however long the intro takes");
});

test("a straight shot flies over the ice floes of Frostbite Caves", () => {
  const b = start(99999); pay(b, PERIOD_TAPS[0]); toWave(b, 6);
  const ice = b.gridItems.filter(picture);
  assert.equal(ice.length, 4, "every floe has its picture");
  for (const g of ice) assert.ok(g.getCollisionRect(b).mX > 9000, "its hit box stands off the lawn, as its own sheet says");
  const shot = ice[0]; b.gridItems = b.gridItems.filter(g => g.id !== "egg");
  b.zombies = []; b.plants = []; b.pendingWaveSpawns = []; b.projectiles = b.projectiles.filter(q => q.shadowImage);
  put(b, "peashooter", 1, shot.row);
  const z = b.spawnZombie("iceage", shot.row) || b.zombies.at(-1), V = syncSharedViewport(), hp = z.hp;
  z.x = V.LAWN_X + 8 * V.CELL_W; z.speed = 0;
  for (let t = 0; t < 120; t++) { b.waveCountdown = 99; stepBoard(b, 1 / 30); }
  assert.ok(z.hp < hp, "the zombie behind the ice is hit");
  assert.ok(ice.every(g => g.hp === ice[0].hp && g.hp === g.maxHp), "and the ice is not");
});

test("Wild West: two mine carts on a rail carry plants, and nobody plants on the rail without one", () => {
  const b = start(99999), rail = [0, 1, 2, 3, 4];
  assert.deepEqual(rail.map(r => cards(b, 8, r)), rail.map(() => []), "the last column is rail ground in every age");
  assert.deepEqual([lawn(b), b.carts], [["DINO_TEXTURE"], []], "and Jurassic Marsh hides the rails from the start");
  for (let p = 1; p <= 6; p++) { b.sun = 9000; pay(b, PERIOD_TAPS[p - 1]); toWave(b, p * 5 + 1); }
  assert.deepEqual(rail.map(r => cards(b, 8, r)), rail.map(r => r === 1 || r === 3 ? DECKS[6] : []));
  assert.ok(b.spawnPlant("splitpea", 8, 1, 2, true));
  const pea = b.plants.find(p => p.id === "splitpea"), cart = b.carts.find(c => c.row === 1);
  assert.equal(pea?.cartRef, cart);
  cart.targetRow = 2; run(b, 1);
  assert.deepEqual([cart.row, pea.row], [2, 2], "the plant rides along");
  assert.deepEqual([cards(b, 8, 1), cards(b, 8, 2)], [[], []], "the empty rail takes nothing, and the cart is taken");
  const locks = k => b.gridItems.filter(g => g.id === `custom_spend_${3 + k}` && g.col === 8).length;
  assert.deepEqual(LOCKED[6].map(locks), LOCKED[6].map(() => 5));
  b.sun = 9000; pay(b, PERIOD_TAPS[6]); toWave(b, 35);
  for (const z of [...b.zombies]) b._damageZombie(z, 99999);       // the last column is where zombies come in
  for (const q of b.plants.filter(q => q.col === 8)) b._removePlant ? b._removePlant(q) : b.plants.splice(b.plants.indexOf(q), 1);
  assert.ok(b.spawnPlant("splitpea", 8, 3, 2, true));
  const last = b.plants.find(q => q.col === 8);
  toWave(b, 36);
  assert.ok(last.hp > 0 && b.plants.includes(last) && !b.carts.length, "the carts go, the plant stays");
  assert.deepEqual(rail.map(r => cards(b, 8, r)), rail.map(() => []));
  assert.deepEqual(LOCKED[6].filter(k => !LOCKED[7].includes(k)).map(locks), LOCKED[6].filter(k => !LOCKED[7].includes(k)).map(() => 0), "the locks a cart moved open with the others");
});

test("Under-dancers: a piano nobody sees comes from below the lawn and lets the gunslingers dance", () => {
  const dancers = WAVES.map((w, i) => w.some(o => (o.objdata.Zombies || []).some(z => z.Type === "RTID(piano@CurrentLevel)")) ? i + 1 : 0).filter(Boolean);
  assert.deepEqual(dancers, [34, 35, 54]);
  for (const n of dancers) assert.ok(types(WAVES[n - 1]).filter(z => /^cowboy/.test(z)).length >= 6, `wave ${n} has who dances`);
  const crater = sheet("Hidden").objdata.InitialGridItemPlacements.filter(g => g.TypeName === "crater");
  assert.deepEqual(crater.map(g => [g.GridX, g.GridY]), [[8, 8]], "below the lawn, where no mower and no plant is");
  const piano = sheet("ZombiePianoDefault").objdata;
  assert.deepEqual([sheet("piano").objdata.ZombieClass, piano.CanTriggerZombieWin, piano.HitRect.mWidth, piano.ArtCenter.x], ["ZombiePiano", false, 0, 99999]);
  assert.ok(sheet("DancerLoot").objdata.Overrides.every(o => o.ZombieType === "RTID(piano@CurrentLevel)"));
});

test("every plant is one a player can own by Neon Mixtape Tour 10-10, and none shoots at what cannot be seen", () => {
  // Dusklobber and Homing Thistle (PlantHomingThistle) fly at any grid item that can break once no zombie is left (0x1272590), so
  // they would shoot the locks, clocks and bars. No level gives Dusklobber or Nightshade, and the mod has the latter switched off.
  const used = new Set([...PACKETS.map(c => c.PlantType), ...sheet("Garden").objdata.InitialPlantPlacements.map(p => p.TypeName)]);
  const given = ["bloomerang", "fumeshroom", "bonkchoy", "endurian", "primalpotatomine", "pepperpult", "splitpea", "primalpeashooter", "citron", "electricblueberry"];
  assert.deepEqual([...used].filter(id => !given.includes(id)), []);
});

test("plants never aim at the hidden items", () => {
  const b = start();
  for (let r = 0; r < 5; r++) put(b, "peashooter", 2, r);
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
  for (const row of [0, 2, 4]) { put(b, "wallnut", 0, row); put(b, "wallnut", 4, row); put(b, "peashooter", 3, row); }
  pay(b, 1); run(b, 4);
  assert.deepEqual(b.plants.filter(p => p.hp > 0 && p.row < 5 && !/^primal/.test(p.id)).map(p => p.id), ["peashooter", "peashooter", "peashooter"]);
});
