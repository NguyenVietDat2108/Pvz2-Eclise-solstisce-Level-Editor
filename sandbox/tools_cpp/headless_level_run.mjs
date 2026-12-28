// Headless level runner: plays a Solstice level on a board without pictures or sound (the recipe of
// sandbox/static/objective_workshop/measure.js) and reports what happened. Needs the sandbox server for
// /api/catalog and /api/levels/load (python sandbox/server.py --port 8799).
//
// Usage (project root):
//   node sandbox/tools_cpp/headless_level_run.mjs --path SECRET18.json [--path ...] [--seconds 900] [--engine cpp]
//   node sandbox/tools_cpp/headless_level_run.mjs --all [--seconds 600] [--wall 6000] --out sandbox/cache/level_audit.json
//   node sandbox/tools_cpp/headless_level_run.mjs --list-missing            # levels whose names the runner never saw
import fs from "node:fs";
import http from "node:http";
import path from "node:path";
import { pathToFileURL } from "node:url";

const argv = process.argv.slice(2);
const arg = (k, d) => { const i = argv.indexOf(k); return i >= 0 && argv[i + 1] && !argv[i + 1].startsWith("--") ? argv[i + 1] : (i >= 0 ? true : d); };
const BASE = String(arg("--base", "http://127.0.0.1:8799")).replace(/\/$/, "");
const paths = [];
for (let i = 0; i < argv.length; i++) if (argv[i] === "--path" && argv[i + 1]) paths.push(argv[++i]);
const all = argv.includes("--all");
const maxSim = Number(arg("--seconds", 900));
const maxWall = Number(arg("--wall", 6000));
const killAfter = Number(arg("--kill-after", 4));
const engineCpp = argv.includes("--engine");
const keepGoing = argv.includes("--keep-going");
const god = argv.includes("--god");
const spawnArg = typeof arg("--spawn", null) === "string" ? arg("--spawn", null) : null;
const clockStart = typeof arg("--clock-start", null) === "string" ? Number(arg("--clock-start", null)) : null;
const outFile = typeof arg("--out", null) === "string" ? arg("--out", null) : null;
const DT = 1 / 15;

const noop = () => {};
const errors = [];
const realError = console.error;
console.error = (...a) => { errors.push("console.error: " + a.map((x) => (x && x.stack) || String(x)).join(" ").slice(0, 300)); };
const ctx = new Proxy({}, { get: (_t, k) => (k === "measureText" ? () => ({ width: 20 }) : noop) });
const el = () => ({ width: 1366, height: 768, style: {}, classList: { add: noop, remove: noop, toggle: noop, contains: () => false }, getContext: () => ctx, addEventListener: noop, removeEventListener: noop, getBoundingClientRect: () => ({ left: 0, top: 0, width: 1366, height: 768 }), appendChild: noop, querySelectorAll: () => [], querySelector: () => null, setAttribute: noop, getAttribute: () => null });
globalThis.window = globalThis;
globalThis.self = globalThis;
const define = (k, v) => Object.defineProperty(globalThis, k, { value: v, configurable: true, writable: true });
define("location", { search: engineCpp ? "?engine=cpp" : "", href: BASE + "/" });
define("navigator", { userAgent: "SolsticeHeadlessRunner/1.0" });
define("performance", { now: () => Date.now() });
define("requestAnimationFrame", () => 1);
define("cancelAnimationFrame", noop);
define("localStorage", { getItem: () => null, setItem: noop, removeItem: noop });
define("addEventListener", noop);
define("removeEventListener", noop);
define("document", { createElement: el, getElementById: () => null, querySelector: () => null, querySelectorAll: () => [], addEventListener: noop, removeEventListener: noop, body: el(), documentElement: el() });
// node:http reads the 37 MB catalog in chunks; fetch (undici) trips over the server's stream
function httpGet(url, opts) {
  return new Promise((resolve, reject) => {
    const u = new URL(String(url), BASE + "/");
    const req = http.request(u, { method: (opts && opts.method) || "GET", headers: (opts && opts.headers) || {} }, (res) => {
      const chunks = [];
      res.on("data", (c) => chunks.push(c));
      res.on("end", () => resolve({ ok: res.statusCode === 200, status: res.statusCode, json: async () => JSON.parse(Buffer.concat(chunks).toString("utf8")), text: async () => Buffer.concat(chunks).toString("utf8") }));
    });
    req.on("error", reject);
    if (opts && opts.body) req.write(opts.body);
    req.end();
  });
}
define("fetch", httpGet);

const root = path.resolve("sandbox/static/engine");
const boot = await import(pathToFileURL(path.join(root, "SolsticeBootstrap.mjs")).href);
boot.bootSolsticeEngine();
const g = globalThis;

// objective_workshop/measure.js quietClass: a board without pictures, rigs or sound
function quietClass(Board) {
  class QuietBoard extends Board {}
  const off = (name, value) => Object.defineProperty(QuietBoard.prototype, name, { value: () => value, configurable: true, writable: true });
  for (const [name, value] of [["_getImg", null], ["_getPam", null], ["_playSfx", undefined], ["_loadEmbeddedObbFonts", undefined], ["_prewarmCoreUiAndEffectAssets", undefined], ["startLoop", undefined]]) off(name, value);
  for (const name of Object.getOwnPropertyNames(Board.prototype)) if (/^_(play|sync|update|start|stop)\w*(Bgm|Music|Jam)/.test(name) && typeof Object.getOwnPropertyDescriptor(Board.prototype, name).value === "function") off(name, undefined);
  return QuietBoard;
}
const Quiet = quietClass(g.PvZ2Apk.Board);

const catalogRes = await fetch("/api/catalog");
const catalogJson = await catalogRes.json();
const catalog = catalogJson.catalog;
if (!catalog) { console.log("no catalog from " + BASE); process.exit(2); }

async function loadState(rel) {
  const r = await fetch("/api/levels/load?source=obb&path=" + encodeURIComponent(rel));
  const out = await r.json();
  if (!r.ok || out.error || !out.state) throw new Error(out.error || ("HTTP " + r.status));
  return out.state;
}

const low = (s) => String(s || "").toLowerCase();
function runLevel(rel) {
  const rec = { level: rel, errors: [], banners: [], zombies: {}, grid: {}, outcome: null, reason: null, simSeconds: 0, waves: 0, waveTotal: 0, challenges: null };
  const state = loadStateSync(rel);
  if (!state) return rec;
  const copy = JSON.parse(JSON.stringify(state));
  rec.waveTotal = (copy.waves || []).length;
  rec.challenges = summarizeChallenges(copy.challenges);
  rec.modules = (copy.meta && copy.meta.modules) || null;
  let b = null;
  try {
    const canvas = el();
    b = new Quiet(canvas, catalog, {});
    b.mode = "battle";
    b.resetWithState(copy);
    Object.assign(b, { objectivesDismissed: true, battlePhase: "playing", playState: "playing", streetPreviewZombies: [], readyTimer: 0, godSandbox: god });
    if (spawnArg) {
      // id@col:row, comma separated: extra zombies placed once the level is set up
      for (const spec of String(spawnArg).split(",")) {
        const m = /^([A-Za-z0-9_]+)@(\d+):(\d+)$/.exec(spec.trim());
        if (!m) continue;
        const lawnX = Number(b.LAWN_X) || 457;
        const cellW = Number(b.CELL_W) || 98.304;
        b.spawnZombie(m[1], Number(m[3]), lawnX + (Number(m[2]) + 0.5) * cellW, false, {});
      }
    }
    b._showBanner = (msg, kind) => { rec.banners.push(String(msg)); };
  } catch (e) {
    rec.errors.push("setup: " + (e && e.stack ? e.stack.split("\n").slice(0, 3).join(" | ") : e));
    rec.reason = "setup-error";
    return rec;
  }
  const born = new WeakMap();
  const t0 = Date.now();
  const seenGrid = new WeakSet();
  try {
    while (true) {
      for (const z of [...b.zombies]) {
        if (clockStart !== null && z.m_clockRemaining !== undefined && z.m_clockRemaining > clockStart && !z._clockForced) {
          // test hook: start the level clock near its zero
          z._clockForced = true;
          z.m_clockRemaining = clockStart;
          z.cppPlayAnim("t" + clockStart, "loop");
        }
        if (!born.has(z)) {
          born.set(z, b.time);
          const id = low(z.id || z.typeName || (z.obb && z.obb.id) || "?");
          rec.zombies[id] = (rec.zombies[id] || 0) + 1;
          if (id === "timer_attack" && !rec.clockInfo) {
            let defs = null;
            try { defs = typeof z.cppActionDefinitions === "function" ? z.cppActionDefinitions().map((d) => d.objclass + ":" + ((d.fields && (d.fields.AnimationToPlay || d.fields.AwardDrop)) || "")).slice(0, 5) : "no fn"; } catch (e) { defs = "ERR " + e.message; }
            rec.clockInfo = { row: z.row, x: Math.round(z.x), hp: z.hp, defs, hasTick: typeof z.cppTickLevelClock, start: (typeof z.cppStartLevelClock === "function") ? z.cppStartLevelClock(b) : "no fn", remaining: z.m_clockRemaining, anim: z._cppAnim && z._cppAnim.clip };
          }
        }
        // the level clock (ZombieGeneralTreadmill.cppTickLevelClock) must outlive the stand-in player
        if (killAfter > 0 && z.m_clockRemaining === undefined && b.time - born.get(z) >= killAfter && z.hp > 0) b._damageZombie(z, 1e7, true, ["bypass_shield"]);
      }
      for (const gi of b.gridItems || []) {
        if (gi && !seenGrid.has(gi)) { seenGrid.add(gi); const id = low(gi.id); rec.grid[id] = (rec.grid[id] || 0) + 1; } }
      b.step(DT);
      if (!rec.zeroEvent) {
        const czZ = (b.zombies || []).find((z) => z && z.m_clockZero);
        if (czZ) rec.zeroEvent = { t: +b.time.toFixed(2), tutorialKnown: Boolean(b.zombieMap && b.zombieMap.has("tutorial")), row: czZ.row, generalWait: czZ._generalActionWait, phase: czZ.m_generalPhase };
      }
      if (!rec.outcomeAt && b.outcome) {
        rec.outcomeAt = Math.round(b.time);
        const cz = (b.zombies || []).find((z) => z && z.m_clockRemaining !== undefined);
        rec.clockAtOutcome = cz ? { remaining: cz.m_clockRemaining, zero: Boolean(cz.m_clockZero) } : null;
        rec.loseReason = b.loseReason || b.loseMessage || null;
      }
      if (keepGoing) {
        for (const z of b.zombies || []) if (z && z.m_clockRemaining !== undefined && !rec.clock) rec.clock = { at: Math.round(b.time) };
        const cz2 = (b.zombies || []).find((z) => z && z.m_clockRemaining !== undefined);
        const czGone = !cz2 && (b.dyingZombies || []).find((z) => z && z.m_clockRemaining !== undefined);
        if (!cz2 && !czGone && !rec.clockGone && rec.clockTrail && rec.clockTrail.length) {
          rec.clockGone = { t: +b.time.toFixed(2), dying: (b.dyingZombies || []).length, mowed: (b.mowedZombies || []).length, last: rec.clockTrail[rec.clockTrail.length - 1] };
        }
        if (cz2 && (!rec.clockTrail || Math.round(b.time) - (rec.clockTrail[rec.clockTrail.length - 1] || { t: -999 }).t >= 1)) {
          (rec.clockTrail ||= []).push({ t: Math.round(b.time), remaining: cz2.m_clockRemaining, zero: Boolean(cz2.m_clockZero), clip: cz2._cppAnim && cz2._cppAnim.clip });
          if (cz2.m_clockLastRow === undefined) cz2.m_clockLastRow = cz2.row;
        }
        if (!cz2 && czGone && !rec.clockDied) { rec.clockDied = { t: Math.round(b.time), hp: czGone.hp, bleedingOut: czGone.bleedingOut, zero: Boolean(czGone.m_clockZero), remaining: czGone.m_clockRemaining }; }
        if (b.time > maxSim || Date.now() - t0 > maxWall) break;
        continue;
      }
      if (b.endLevelBag || b.outcome || b.time > maxSim || Date.now() - t0 > maxWall) break;
    }
  } catch (e) {
    rec.errors.push("t=" + Math.round((b && b.time) || 0) + ": " + (e && e.stack ? e.stack.split("\n").slice(0, 4).join(" | ") : e));
    rec.reason = "exception";
  }
  rec.simSeconds = Math.round(b.time || 0);
  rec.waves = (b.currentWaveIdx || 0) + 1;
  rec.outcome = b.outcome ? String(b.outcome) : (b.endLevelBag ? "reward-bag" : null);
  if (!rec.reason) rec.reason = b.outcome ? "outcome" : (b.endLevelBag ? "level-end" : (b.time > maxSim ? "time-cap" : "wall-cap"));
  rec.challengeState = challengeState(b);
  rec.clock = (b.zombies || []).filter((z) => z && z.m_clockRemaining !== undefined).map((z) => ({ id: z.id, remaining: z.m_clockRemaining, zero: Boolean(z.m_clockZero), clip: z._cppAnim && z._cppAnim.clip }));
  return rec;
}

function summarizeChallenges(ch) {
  if (!ch) return null;
  const out = {};
  for (const k of Object.keys(ch)) { const v = ch[k]; if (Array.isArray(v)) out[k] = v.length; else if (v && typeof v === "object") out[k] = Object.keys(v).length; else if (v !== null && v !== undefined && v !== false && v !== 0 && v !== "") out[k] = v; }
  return out;
}
function challengeState(b) {
  const out = {};
  try {
    const keys = ["levelTimer", "levelTimerRemaining", "challengeViolated", "challengeViolatedPreStart", "flowerTrampled", "loseReason", "winReason", "objectiveText", "objectives", "challengeObjectives"];
    for (const k of keys) if (b[k] !== undefined) out[k] = typeof b[k] === "object" ? JSON.stringify(b[k]).slice(0, 200) : b[k];
    if (Array.isArray(b.challengeList)) out.challengeList = b.challengeList.map((c) => (c && (c.key || c.id || c.status)) || "?").slice(0, 12);
  } catch (e) { out.err = String(e); }
  return out;
}

// /api/levels/load is async; the runner loads first, then plays synchronously like measure.js does
const stateCache = new Map();
function loadStateSync(rel) { return stateCache.get(rel); }

async function main() {
  let list = paths;
  if (!list.length && all) {
    const r = await fetch("/api/levels/list");
    const j = await r.json();
    list = (j.obb || []).map((x) => x.path);
  }
  const results = [];
  for (const rel of list) {
    try { stateCache.set(rel, await loadState(rel)); } catch (e) { results.push({ level: rel, errors: ["load: " + e.message], reason: "load-error" }); continue; }
    errors.length = 0;
    const rec = runLevel(rel);
    rec.errors.push(...errors.slice(0, 5));
    results.push(rec);
    process.stdout.write("\r" + results.length + "/" + list.length + "   ");
  }
  process.stdout.write("\n");
  if (outFile) { fs.mkdirSync(path.dirname(outFile), { recursive: true }); fs.writeFileSync(outFile, JSON.stringify({ engine: engineCpp ? "cpp" : "default", results }, null, 1)); }
  const bad = results.filter((r) => r.errors.length || r.reason === "exception");
  console.log("levels: " + results.length + ", with errors: " + bad.length);
  for (const r of bad.slice(0, 40)) console.log("  " + r.level + ": " + r.errors.join(" || ").slice(0, 300));
  if (!all) for (const r of results) console.log(JSON.stringify(r));
}
await main();
process.exit(0);
