// Headless smoke of the engine tree in Node: the full boot (core/CppCores.mjs installCppCores over every registry) in
// the default engine and with ?engine=cpp, then the death bridge on live zombie instances.
// Run (project root): node sandbox/tests/headless_smoke.mjs [?engine=cpp]
import fs from "node:fs";
import path from "node:path";
import { pathToFileURL } from "node:url";

const search = process.argv[2] || "";
const noop = () => {};
const errors = [];
const err = console.error;
console.error = (...a) => { errors.push(a.map(String).join(" ")); };
console.warn = (...a) => { errors.push("warn: " + a.map(String).join(" ")); };
const ctx = new Proxy({}, { get: (_t, k) => (k === "measureText" ? () => ({ width: 20 }) : noop) });
const el = () => ({ width: 1366, height: 768, style: {}, classList: { add: noop, remove: noop, toggle: noop, contains: () => false }, getContext: () => ctx, addEventListener: noop, removeEventListener: noop, getBoundingClientRect: () => ({ left: 0, top: 0, width: 1366, height: 768 }), appendChild: noop, querySelectorAll: () => [], querySelector: () => null, setAttribute: noop, getAttribute: () => null });
globalThis.window = globalThis;
globalThis.self = globalThis;
globalThis.addEventListener = noop;
const define = (k, v) => Object.defineProperty(globalThis, k, { value: v, configurable: true, writable: true });
define("location", { search, href: "http://127.0.0.1:8766/" + search });
define("navigator", { userAgent: "SolsticeHeadlessSmoke/1.0" });
define("performance", { now: () => Date.now() });
define("requestAnimationFrame", () => 1);
define("cancelAnimationFrame", noop);
define("localStorage", { getItem: () => null, setItem: noop, removeItem: noop });
globalThis.document = { createElement: el, getElementById: () => null, querySelector: () => null, querySelectorAll: () => [], addEventListener: noop, removeEventListener: noop, body: el(), documentElement: el() };
globalThis.fetch = async () => ({ ok: false, status: 404, json: async () => ({}), text: async () => "{}" });

const root = path.resolve("sandbox/static/engine");
const boot = await import(pathToFileURL(path.join(root, "SolsticeBootstrap.mjs")).href);
const Sim = boot.bootSolsticeEngine();
const g = globalThis;
const out = { search, booted: Boolean(g.__SOLSTICE_ENGINE_V209_BOOTED__), cppCoresOn: Boolean(g.PvZ2Apk && g.PvZ2Apk.cppCoresOn), sim: typeof Sim, coreClasses: g.PvZ2Apk && g.PvZ2Apk.cppCoreClasses ? g.PvZ2Apk.cppCoreClasses.size : 0, errors };

// live instances of the ported classes answer their slots by number and run the death bridge
const Reg = g.PvZ2Apk.RtClassRegistry;
const bridge = await import(pathToFileURL(path.join(root, "zombies/ZombieCppDeathBridge.mjs")).href);
const zombies = g.PvZ2Es6Classes.zombies;
const made = [];
for (const name of ["Zombie", "ZombieBasic", "ZombieImp", "ZombieGargantuar", "ZombieWithActions"]) {
  let z = null;
  try { z = Reg.construct(name); } catch (e) { errors.push("construct " + name + ": " + e.message); continue; }
  const loot = [];
  const sounds = [];
  z.m_board = { time: 1, _h4_getZombieMeta: () => ({ props: {} }), _getPam: () => null, _dropZombieLootAndScoreOnce: () => loot.push(1), _playSfx: (n) => sounds.push(n), _spawnZombiePartDrop: () => {}, eventBus: { dispatch: () => {} } };
  z.hp = 0;
  const slots = {};
  for (const s of [29, 34, 53, 74, 133, 135, 138, 141, 145, 150, 163, 180, 197]) slots[s] = typeof z["vfunc_" + s] === "function";
  let flow = null;
  try {
    bridge.cppSelectDeathState(z, 0);
    const afterSelect = z.cppState();
    bridge.cppBeginBleedingOut(z);
    const afterBleed = z.cppState();
    const clip = bridge.cppBeginDieClip(z);
    const afterDie = z.cppState();
    bridge.cppMowerHit(z);
    flow = { afterSelect, afterBleed, clip, afterDie, loot: loot.length, sounds: sounds.length, destroyed: Boolean(z.m_isBeingDestroyed) };
  } catch (e) { errors.push(name + ": " + (e && e.stack ? e.stack.split("\n").slice(0, 3).join(" | ") : e)); }
  made.push({ name, slots, flow });
}
out.zombies = made;
console.error = err;
out.clean = errors.length === 0;
fs.mkdirSync("sim_probe_out", { recursive: true });
fs.writeFileSync(path.join("sim_probe_out", "headless_smoke" + (search ? "_cpp" : "_default") + ".json"), JSON.stringify(out, null, 2));
console.log(JSON.stringify(out, null, 2));
process.exit(out.clean ? 0 : 1);
