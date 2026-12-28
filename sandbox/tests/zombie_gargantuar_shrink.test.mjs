import assert from "node:assert/strict";
import test from "node:test";
import fs from "node:fs";
import path from "node:path";
import { pathToFileURL } from "node:url";

// ZombieGargantuar::vfunc_71 @ 0xb5495c: shrinking (43) / shrunk (44) hides the ProjectileLayersToHide layers of every
// HealthThresholdToImpAmmoLayers entry on the rig (sub_b541ec -> sub_b549c8); the renderer reads rig.m_hiddenLayers.
const noop = () => {};
const ctx = new Proxy({}, { get: () => noop });
const el = () => ({ width: 1366, height: 768, style: {}, getContext: () => ctx, classList: { add: noop, remove: noop }, addEventListener: noop, removeEventListener: noop, getBoundingClientRect: () => ({ left: 0, top: 0, width: 1366, height: 768 }), querySelectorAll: () => [], querySelector: () => null });
globalThis.window = globalThis;
globalThis.self = globalThis;
const define = (k, v) => Object.defineProperty(globalThis, k, { value: v, configurable: true, writable: true });
define("location", { search: "?engine=cpp", href: "http://127.0.0.1:8766/" });
define("navigator", { userAgent: "test" });
define("performance", { now: () => Date.now() });
define("requestAnimationFrame", () => 1);
define("localStorage", { getItem: () => null, setItem: noop, removeItem: noop });
define("document", { createElement: el, getElementById: () => null, querySelector: () => null, querySelectorAll: () => [], addEventListener: noop, removeEventListener: noop, body: el() });
define("fetch", async () => ({ ok: false, status: 404, json: async () => ({}), text: async () => "{}" }));
const boot = await import(pathToFileURL(path.resolve("sandbox/static/engine/SolsticeBootstrap.mjs")).href);
boot.bootSolsticeEngine();
const Reg = globalThis.PvZ2Apk.RtClassRegistry;

function garg() {
  const z = Reg.construct("ZombieGargantuar");
  z.m_board = { time: 1, _h4_getZombieMeta: () => ({ props }), _getPam: () => null };
  z.ensureAnimRig = () => (z.m_animRig ||= {});
  return z;
}
const props = { HealthThresholdToImpAmmoLayers: [
  { HealthPercentThrowImp: 0.66, ProjectileLayersToHide: ["zombie_imp", "zombie_imp_rope"] },
  { HealthPercentThrowImp: 0.33, ProjectileLayersToHide: ["zombie_imp_2"] },
] };

test("ZombieGargantuar::vfunc_71: a shrink condition hides every imp layer on the rig", () => {
  const z = garg();
  const slot = z["vfunc_71"];
  assert.equal(typeof slot, "function");
  assert.ok(String(slot).startsWith("onConditionApplied"), "the live class carries the ported slot 71, not a stub");
  slot.call(z, 43);
  assert.deepEqual([...z.m_animRig.m_hiddenLayers].sort(), ["zombie_imp", "zombie_imp_2", "zombie_imp_rope"]);
  const y = garg();
  y["vfunc_71"].call(y, 44);
  assert.equal(y.m_animRig.m_hiddenLayers.size, 3);
  const other = garg();
  other["vfunc_71"].call(other, 0);
  assert.equal(other.m_animRig, undefined, "chill hides nothing");
});

test("the renderer hides the layers a port put on rig.m_hiddenLayers", () => {
  const src = fs.readFileSync(path.resolve("sandbox/static/engine/anim/PopAnimRig.mjs"), "utf8");
  assert.match(src, /for \(const layerName of z\.m_animRig\.m_hiddenLayers\) _addSpritesByName\(hiddenSprites, layerMap, layerName\)/);
});
