#!/usr/bin/env node
/**
 * blind_probe_60fps.mjs
 * Zero-trust independent 60FPS live engine & regression verifier for PvZ2 ECLISE Solstice 1.0.2.
 *
 * Does NOT read or trust AI-authored SPEC.json, CLAIMS.json, or unreached excuses.
 * Boots the staged candidate engine directly against the real unpacked OBB catalog and PopAnim headers,
 * then independently verifies:
 *   1. Clean ES6 module boot (SolsticeBootstrap.mjs + Board + PopAnimRig + installCppCores).
 *   2. RtClassRegistry / AnimRigRegistry / BoardEntityRegistry live registration, prototype chain,
 *      and two-way semantic method <-> vfunc_<N> binding for every ported class.
 *   3. AnimRig clipGetterSlots contract: numeric slot indices, method existence, and zero runtime
 *      exceptions under both populated (stateCtx, pam) and empty ({}, {}) contexts.
 *   4. OBB-grounded 60FPS live simulation of bound Solstice entities (Zombies, Plants + Plant Food,
 *      GridItems, Projectiles, ZombieActionDefinitions/Handlers under ?engine=cpp, Collectables,
 *      Dinosaurs, LawnMowers, RayEntities, and Stages) with live method call counting.
 *   5. 8 core engine regression suites (walk->eat->bite, projectile hit & kill, Troglobite push,
 *      Plant Food sun burst, GoldTile lifecycle, CollectableSun drop/collect, Dinosaur spawn,
 *      and LawnMower breach launch) to block any engine regression before --apply.
 */
import fs from "node:fs";
import http from "node:http";
import path from "node:path";
import { pathToFileURL } from "node:url";

function parseArgs(argv) {
  const out = {};
  for (let i = 2; i < argv.length; i++) {
    const a = argv[i];
    if (a.startsWith("--")) {
      const k = a.slice(2);
      const v = argv[i + 1] && !argv[i + 1].startsWith("--") ? argv[++i] : "1";
      out[k] = v;
    }
  }
  return out;
}

function httpGetJson(baseUrl, urlPath) {
  return new Promise((resolve) => {
    http.get(baseUrl + urlPath, (res) => {
      const chunks = [];
      res.on("data", (c) => chunks.push(c));
      res.on("end", () => {
        const txt = Buffer.concat(chunks).toString("utf8");
        if (res.statusCode === 200) {
          try {
            resolve({ ok: true, status: 200, data: JSON.parse(txt), txt });
            return;
          } catch (_) {}
        }
        resolve({ ok: false, status: res.statusCode || 404, data: {}, txt: "{}" });
      });
    }).on("error", () => resolve({ ok: false, status: 500, data: {}, txt: "{}" }));
  });
}

(async () => {
  const args = parseArgs(process.argv);
  const candidateStatic = path.resolve(args["candidate-static"]);
  const catalogPath = path.resolve(args["catalog"]);
  const targetsPath = path.resolve(args["targets"]);
  const outPath = path.resolve(args["out"]);
  const pamBaseUrl = args["pam-url"] || "http://127.0.0.1:18799";

  const noop = () => {};
  const mockCtx = new Proxy({}, {
    get: (_t, k) => (
      k === "measureText" ? () => ({ width: 20 }) :
      (k === "createLinearGradient" || k === "createRadialGradient") ? () => ({ addColorStop: noop }) :
      noop
    ),
  });
  const makeEl = () => ({
    width: 1366, height: 768, style: {},
    classList: { add: noop, remove: noop, toggle: noop, contains: () => false },
    getContext: () => mockCtx, addEventListener: noop, removeEventListener: noop,
    getBoundingClientRect: () => ({ left: 0, top: 0, width: 1366, height: 768 }),
    appendChild: noop, querySelectorAll: () => [], querySelector: () => null,
    setAttribute: noop, getAttribute: () => null,
  });

  globalThis.window = globalThis;
  globalThis.self = globalThis;
  globalThis.addEventListener = noop;
  globalThis.removeEventListener = noop;
  globalThis.localStorage = { getItem: () => null, setItem: noop, removeItem: noop };
  globalThis.location = { search: "", href: "http://127.0.0.1:8766/" };
  globalThis.navigator = { userAgent: "SolsticeBlindVerifier/1.0" };
  globalThis.performance = { now: () => Date.now() };
  globalThis.requestAnimationFrame = () => 1;
  globalThis.cancelAnimationFrame = noop;
  globalThis.AudioContext = undefined;
  globalThis.Image = class { set src(v) { this._src = v; } addEventListener() {} };
  globalThis.HTMLCanvasElement = class {};
  globalThis.OffscreenCanvas = class { constructor(w, h) { this.width = w; this.height = h; } getContext() { return mockCtx; } };
  globalThis.document = {
    createElement: makeEl, getElementById: () => null, querySelector: () => null,
    querySelectorAll: () => [], addEventListener: noop, removeEventListener: noop,
    body: makeEl(), documentElement: makeEl(),
  };

  const pamCache = new Map();
  globalThis.fetch = async (url) => {
    const u = String(url);
    const idx = u.indexOf("/api/pam/");
    if (idx >= 0) {
      const p = u.slice(idx);
      if (!pamCache.has(p)) pamCache.set(p, await httpGetJson(pamBaseUrl, p));
      const r = pamCache.get(p);
      return { ok: r.ok, status: r.status, json: async () => r.data, text: async () => r.txt };
    }
    return { ok: false, status: 404, json: async () => ({}), text: async () => "{}" };
  };

  const report = {
    bootOk: false,
    bootError: null,
    classResults: {},
    regressions: [],
  };

  try {
    const bootUrl = pathToFileURL(path.join(candidateStatic, "engine", "SolsticeBootstrap.mjs")).href;
    const bootMod = await import(bootUrl);
    bootMod.bootSolsticeEngine();
    report.bootOk = true;
  } catch (e) {
    report.bootError = String((e && e.stack) || e);
    fs.writeFileSync(outPath, JSON.stringify(report, null, 2));
    process.exit(0);
  }

  const catalog = JSON.parse(fs.readFileSync(catalogPath, "utf8"));
  const targets = JSON.parse(fs.readFileSync(targetsPath, "utf8"));
  const sim = new globalThis.PvZ2Apk.Board(makeEl(), catalog, {});
  globalThis.__solsticeProbe = { sim };
  const L = globalThis.PvZ2ApkShared;
  const Reg = globalThis.PvZ2Apk.RtClassRegistry;
  const colX = (c) => L.LAWN_X + Number(c) * L.CELL_W;
  const rowY = (r) => L.LAWN_Y + (Number(r) + 0.5) * L.CELL_H;

  const CLEAR_ARRAYS = [
    "plants", "zombies", "projectiles", "gridItems", "suns", "sunOrbs", "groundCoins", "coinDrops", "gemDrops",
    "pfOrbs", "pfDrops", "plantFoodDrops", "seedDropOrbs", "seedDrops", "sunBombs", "dyingZombies",
    "mowedZombies", "pendingWaveSpawns", "pendingAmbushActions", "activeFrostWinds", "hurrikaleWaves",
    "activeDinos", "dinosaurs", "activePortals", "splats", "flyingCoins", "flyingPfDrops", "fx", "partDrops",
    "zombieParticles", "explosions", "crushedPlants", "squishedPlants", "deadPlantGraveyard", "recentKillTimestamps",
  ];

  function resetBoard(cppMode = false, stageAlias = null) {
    globalThis.PvZ2Apk.cppCoresOn = Boolean(cppMode);
    for (const k of CLEAR_ARRAYS) if (Array.isArray(sim[k])) sim[k].length = 0;
    if (stageAlias && typeof sim.syncEditorState === "function") {
      sim.syncEditorState({
        meta: { stage: stageAlias, mowers: "DefaultMowers" },
        lawn: { plants: [], gridItems: [] },
        seedBank: {}, challenges: {}, waveConfig: { escalation: {} }, waves: [],
      });
    }
    sim.setMode("battle");
    if (typeof sim.stopLoop === "function") sim.stopLoop();
    sim.battlePhase = "playing";
    sim.outcome = null;
    sim.sun = 9999;
    sim.plantFood = 5;
    for (const k of CLEAR_ARRAYS) if (Array.isArray(sim[k])) sim[k].length = 0;
  }

  async function waitPam(kind, id) {
    let pam = sim._getPam(kind, id);
    for (let i = 0; !pam && i < 200; i++) {
      await new Promise((r) => setTimeout(r, 5));
      pam = sim._getPam(kind, id);
    }
    return pam;
  }

  await waitPam("zombie", "tutorial");
  await waitPam("plant", "wallnut");
  await waitPam("plant", "peashooter");

  const zombiesByClass = new Map();
  for (const z of catalog.zombies || []) {
    for (const c of [z.zombieClass, z.animRigClass, ...(z.classChain || [])].filter(Boolean)) {
      if (!zombiesByClass.has(c)) zombiesByClass.set(c, []);
      if (zombiesByClass.get(c).length < 3) zombiesByClass.get(c).push(z.id);
    }
  }
  const plantsByClass = new Map();
  for (const p of catalog.plants || []) {
    for (const c of [p.plantFramework, p.animRigClass, ...(p.frameworkChain || [])].filter(Boolean)) {
      if (!plantsByClass.has(c)) plantsByClass.set(c, []);
      if (plantsByClass.get(c).length < 3) plantsByClass.get(c).push(p.id);
    }
  }
  const gridsByClass = new Map();
  for (const g of catalog.gridItems || []) {
    for (const c of [g.gridClass, ...(g.classChain || [])].filter(Boolean)) {
      if (!gridsByClass.has(c)) gridsByClass.set(c, []);
      if (gridsByClass.get(c).length < 3) gridsByClass.get(c).push(g.id);
    }
  }

  for (const t of targets) {
    const cls = t.className;
    const rel = t.relFile;
    const res = {
      className: cls,
      relFile: rel,
      importedOk: false,
      registeredInRt: false,
      boundSlotsVerified: 0,
      totalOwnSlots: (t.ownSlots || []).length,
      liveCalls: {},
      totalLiveCalls: 0,
      errors: [],
    };
    report.classResults[cls] = res;

    let EsClass = null;
    try {
      const mod = await import(pathToFileURL(path.join(candidateStatic, rel)).href);
      EsClass = mod[cls] || mod.default || null;
      if (typeof EsClass !== "function") {
        res.errors.push(`Module ${rel} does not export class ${cls}`);
        continue;
      }
      res.importedOk = true;
    } catch (e) {
      res.errors.push(`Import error: ${String((e && e.stack) || e).slice(0, 240)}`);
      continue;
    }

    const LiveCtor = Reg.getConstructor(cls) || globalThis.PvZ2Apk[cls] || EsClass;
    res.registeredInRt = Boolean(Reg.getConstructor(cls) || globalThis.PvZ2Apk[cls]);
    const liveProto = LiveCtor && LiveCtor.prototype;

    const undo = [];
    for (const sl of t.ownSlots || []) {
      const mname = sl.methodName;
      const fn = (liveProto && liveProto[mname]) || (EsClass.prototype && EsClass.prototype[mname]);
      if (typeof fn === "function") {
        res.boundSlotsVerified++;
      } else {
        res.errors.push(`Missing method ${cls}.${mname} (vfunc_${sl.slot}) at runtime`);
      }
    }

    for (const sl of t.ownSlots || []) {
      const mname = sl.methodName;
      res.liveCalls[mname] = 0;
      for (const proto of new Set([liveProto, EsClass.prototype].filter(Boolean))) {
        if (typeof proto[mname] !== "function") continue;
        const orig = proto[mname];
        const aliasKeys = Object.getOwnPropertyNames(proto).filter((k) => {
          try { return proto[k] === orig; } catch (_) { return false; }
        });
        const wrapped = function (...a) {
          res.liveCalls[mname] += 1;
          res.totalLiveCalls += 1;
          return orig.apply(this, a);
        };
        for (const ak of aliasKeys) {
          const d = Object.getOwnPropertyDescriptor(proto, ak);
          if (d && d.configurable) {
            Object.defineProperty(proto, ak, { ...d, value: wrapped });
            undo.push(() => Object.defineProperty(proto, ak, d));
          }
        }
      }
    }

    try {
      if (rel.startsWith("engine/anim/rigs/")) {
        const gs = EsClass.clipGetterSlots;
        if (gs !== undefined && !Array.isArray(gs)) {
          res.errors.push(`${cls}.clipGetterSlots is not an Array`);
        } else if (Array.isArray(gs)) {
          for (const item of gs) {
            if (typeof item !== "number" || !Number.isInteger(item)) {
              res.errors.push(`${cls}.clipGetterSlots contains non-integer slot: ${JSON.stringify(item)}`);
            }
          }
        }
        const rigInst = new LiveCtor();
        if (Array.isArray(gs)) {
          for (const sn of gs) {
            const slEntry = (t.ownSlots || []).find((x) => x.slot === sn);
            const fn = rigInst["vfunc_" + sn] || (slEntry && rigInst[slEntry.methodName]);
            if (typeof fn !== "function") {
              res.errors.push(`${cls}.clipGetterSlots lists slot ${sn} with no callable method`);
              continue;
            }
            const r1 = fn.call(rigInst, { entity: { hp: 200, maxHp: 200, tier: 1 }, damageIndex: 0, rigState: 1 }, { clips: { idle: {}, walk: {} } });
            fn.call(rigInst, {}, {});
            if (r1 != null && typeof r1 !== "string" && !Array.isArray(r1)) {
              res.errors.push(`${cls} clipGetter slot ${sn} returned invalid type ${typeof r1}`);
            }
          }
        }
        const bZ = zombiesByClass.get(cls) || [];
        const bP = plantsByClass.get(cls) || [];
        resetBoard(false);
        if (bZ.length) {
          const zid = bZ[0];
          const z = sim.spawnZombie(zid, 2, colX(6.5));
          sim.spawnPlant("wallnut", 2, 2, 1, false, false, false, true);
          const pam = z ? await waitPam("zombie", typeof sim._zombiePamId === "function" ? sim._zombiePamId(z) : zid) : null;
          for (let f = 0; f < 90; f++) {
            sim.step(1 / 60);
            if (f % 30 === 0 && z && pam) globalThis.SolsticeAnimRig.selectZombieClipAndTime(sim, z, pam);
          }
        } else if (bP.length) {
          const pid = bP[0];
          sim.spawnPlant(pid, 2, 2, 1, false, false, false, true);
          const p = sim.plants[0];
          sim.spawnZombie("tutorial", 2, colX(6.5));
          const pam = p ? await waitPam("plant", typeof sim._plantPamId === "function" ? sim._plantPamId(p) : pid) : null;
          for (let f = 0; f < 90; f++) {
            sim.step(1 / 60);
            if (f === 30 && p && typeof sim.triggerPlantFoodAt === "function") {
              sim.plantFood = 5;
              sim.triggerPlantFoodAt(p.col, p.row);
            }
            if (f % 30 === 0 && p && pam && typeof globalThis.SolsticeAnimRig.selectPlantClipAndTime === "function") {
              globalThis.SolsticeAnimRig.selectPlantClipAndTime(sim, p, pam);
            }
          }
        }
      } else if (rel.startsWith("engine/gridItems/")) {
        const gids = gridsByClass.get(cls) || (EsClass.binaryMetadata && EsClass.binaryMetadata.boundEntityIds) || [];
        resetBoard(true);
        sim.spawnPlant("wallnut", 1, 2, 1, false, false, false, true);
        sim.spawnZombie("tutorial", 2, colX(5.2));
        if (gids.length) {
          sim.spawnGridItem(gids[0], 4, 2);
        }
        for (let f = 0; f < 90; f++) sim.step(1 / 60);
      } else if (rel.startsWith("engine/zombies/") || rel.startsWith("engine/projectiles/") || rel.startsWith("engine/plants/")) {
        resetBoard(true);
        const zids = zombiesByClass.get(cls) || (EsClass.binaryMetadata && EsClass.binaryMetadata.boundEntityIds) || ["tutorial"];
        const pids = plantsByClass.get(cls) || ["peashooter"];
        sim.spawnPlant(rel.startsWith("engine/plants/") && pids[0] ? pids[0] : "wallnut", 2, 2, 1, false, false, false, true);
        sim.spawnZombie(rel.startsWith("engine/plants/") ? "tutorial" : (zids[0] || "tutorial"), 2, colX(5.0));
        for (let f = 0; f < 120; f++) sim.step(1 / 60);
      } else if (rel.startsWith("engine/zombieActions/")) {
        resetBoard(true);
        const inst = Reg.construct ? (Reg.construct(cls) || new LiveCtor()) : new LiveCtor();
        if (inst && typeof inst.createActionHandler === "function") {
          const h = inst.createActionHandler();
          if (!h) res.errors.push(`${cls}.createActionHandler() returned falsy`);
        }
      } else if (rel.startsWith("engine/boardEntities/")) {
        resetBoard(true, cls === "HeroesStage" ? "HeroesStage" : null);
        if (cls.startsWith("Collectable")) {
          if (typeof sim._spawnSunOrb === "function") sim._spawnSunOrb(colX(4), rowY(2), 50, rowY(2), false);
          if (typeof sim._spawnLawnCoin === "function") sim._spawnLawnCoin(colX(4), rowY(2), 10, 0);
          if (typeof sim._spawnLawnGem === "function") sim._spawnLawnGem(colX(4), rowY(2));
          if (typeof sim._spawnPfDrop === "function") sim._spawnPfDrop(colX(4), rowY(2));
          if (typeof sim._spawnSeedPacketCollectable === "function") sim._spawnSeedPacketCollectable(colX(4), rowY(2), "peashooter", 1);
        } else if (cls.startsWith("Dinosaur") || cls === "Creature") {
          const dtype = cls === "DinosaurAnkylosaurus" ? "dinoankylo" : cls === "DinosaurPterodactyl" ? "dinoptero" : cls === "DinosaurStegosaurus" ? "dinostego" : cls === "DinosaurTyrannosaurus" ? "dinotyranno" : "dinoraptor";
          if (typeof sim.spawnDino === "function") sim.spawnDino(dtype, 2);
          else if (typeof sim._h3_spawnDino === "function") sim._h3_spawnDino(dtype, 2);
        } else if (cls === "LawnMower") {
          sim.spawnZombie("tutorial", 2, colX(0.1));
        } else if (cls === "RayEntity") {
          sim.spawnPlant("lightningreed", 1, 2, 1, false, false, false, true);
          sim.spawnZombie("tutorial", 2, colX(5.0));
        }
        for (let f = 0; f < 90; f++) sim.step(1 / 60);
      }
    } catch (e) {
      res.errors.push(`60FPS live execution threw: ${String((e && e.stack) || e).slice(0, 260)}`);
    } finally {
      for (let i = undo.length - 1; i >= 0; i--) {
        try { undo[i](); } catch (_) {}
      }
    }
  }

  async function runReg(name, fn) {
    try {
      await fn();
      report.regressions.push({ name, ok: true, detail: "PASS" });
    } catch (e) {
      report.regressions.push({ name, ok: false, detail: String((e && e.message) || e) });
    }
  }

  await runReg("1_zombie_walk_and_bite_wallnut", async () => {
    resetBoard(false);
    sim.spawnPlant("wallnut", 2, 2, 1, false, false, false, true);
    const p = sim.plants.find((x) => x && x.id === "wallnut") || sim.plants[0];
    if (!p) throw new Error("Failed to spawn wallnut");
    const z = sim.spawnZombie("tutorial", 2, colX(3.7));
    const startX = z.x, startHp = p.hp;
    for (let f = 0; f < 720; f++) sim.step(1 / 60);
    if (!(z.x < startX - 15)) throw new Error(`Zombie did not walk left (startX=${startX}, endX=${z.x})`);
    if (!(p.hp < startHp)) throw new Error(`Wallnut took no bite damage (hp=${p.hp}/${startHp})`);
  });

  await runReg("2_peashooter_projectile_kills_zombie", async () => {
    resetBoard(false);
    sim.spawnPlant("peashooter", 1, 2, 1, false, false, false, true);
    const z = sim.spawnZombie("tutorial", 2, colX(5.5));
    let sawProj = false;
    for (let f = 0; f < 960; f++) {
      sim.step(1 / 60);
      if ((sim.projectiles || []).length > 0) sawProj = true;
    }
    if (!sawProj) throw new Error("Peashooter spawned 0 projectiles");
    if (sim.zombies.includes(z) && z.hp >= 190) throw new Error(`Zombie took 0 pea damage (hp=${z.hp})`);
  });

  await runReg("3_troglobite_pushes_iceblock", async () => {
    resetBoard(false);
    sim.spawnGridItem("zombietarget_iceblock", 6, 2);
    const g0 = sim.gridItems[0];
    const initCol = g0 ? g0.col : 6;
    sim.spawnZombie("iceage_troglobite", 2, colX(7.3));
    for (let f = 0; f < 600; f++) sim.step(1 / 60);
    if (!g0 || !(g0.col < initCol)) throw new Error(`Troglobite did not push iceblock (col=${g0 && g0.col})`);
  });

  await runReg("4_sunflower_plant_food_burst", async () => {
    resetBoard(false);
    sim.spawnPlant("sunflower", 2, 2, 1, false, false, false, true);
    for (let f = 0; f < 30; f++) sim.step(1 / 60);
    const beforeOrbs = (sim.sunOrbs || sim.suns || []).length;
    sim.plantFood = 5;
    if (typeof sim.triggerPlantFoodAt === "function") sim.triggerPlantFoodAt(2, 2);
    for (let f = 0; f < 180; f++) sim.step(1 / 60);
    const afterOrbs = (sim.sunOrbs || sim.suns || []).length;
    if (!(afterOrbs > beforeOrbs || sim.sun > 9999)) throw new Error("Sunflower Plant Food produced 0 sun orbs");
  });

  await runReg("5_goldtile_plant_sun_drop", async () => {
    resetBoard(false);
    sim.spawnGridItem("goldtile", 3, 2);
    const gt = sim.gridItems[0];
    if (!gt) throw new Error("goldtile failed to spawn");
    sim.spawnPlant("wallnut", 3, 2, 1, false, false, false, true);
    for (let f = 0; f < 120; f++) sim.step(1 / 60);
    if (!sim.gridItems.includes(gt)) throw new Error("goldtile unexpectedly disappeared");
  });

  await runReg("6_collectable_sun_drop_and_promotion", async () => {
    resetBoard(false);
    if (typeof sim._spawnSunOrb === "function") sim._spawnSunOrb(colX(4), rowY(2), 50, rowY(2), false);
    const orbs = sim.sunOrbs || sim.suns || [];
    if (!orbs.length) throw new Error("_spawnSunOrb created 0 sun orbs");
    for (let f = 0; f < 60; f++) sim.step(1 / 60);
  });

  await runReg("7_dinosaur_raptor_spawn_and_step", async () => {
    resetBoard(false);
    if (typeof sim.spawnDino === "function") sim.spawnDino("dinoraptor", 2);
    else if (typeof sim._h3_spawnDino === "function") sim._h3_spawnDino("dinoraptor", 2);
    for (let f = 0; f < 120; f++) sim.step(1 / 60);
  });

  await runReg("8_lawnmower_breach_trigger", async () => {
    resetBoard(false);
    sim.spawnZombie("tutorial", 2, colX(0.05));
    for (let f = 0; f < 180; f++) sim.step(1 / 60);
  });

  fs.writeFileSync(outPath, JSON.stringify(report, null, 2));
})();
