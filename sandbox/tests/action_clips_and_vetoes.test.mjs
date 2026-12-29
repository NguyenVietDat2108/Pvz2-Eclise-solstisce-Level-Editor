import assert from "node:assert/strict";
import test from "node:test";
import path from "node:path";
import { pathToFileURL } from "node:url";

// An idle schedule must not cover a plant that is acting, an ordinary stun must not play the EMP clips, and a plant whose
// vfunc_87 holds (a Squash winding up) takes no bite damage.
const noop = () => {};
const ctx = new Proxy({}, { get: () => noop });
const el = () => ({ width: 1366, height: 768, style: {}, getContext: () => ctx, classList: { add: noop, remove: noop }, addEventListener: noop, removeEventListener: noop, appendChild: noop, setAttribute: noop });
globalThis.window = globalThis;
globalThis.self = globalThis;
const define = (k, v) => Object.defineProperty(globalThis, k, { value: v, configurable: true, writable: true });
define("location", { search: "?engine=js", href: "http://127.0.0.1:8766/" });
define("navigator", { userAgent: "test" });
define("performance", { now: () => Date.now() });
define("requestAnimationFrame", () => 1);
define("localStorage", { getItem: () => null, setItem: noop, removeItem: noop });
define("document", { createElement: el, getElementById: () => null, querySelector: () => null, querySelectorAll: () => [], addEventListener: noop, removeEventListener: noop, body: el(), documentElement: el() });
define("fetch", async () => ({ ok: false, status: 404, json: async () => ({}), text: async () => "{}" }));
const load = (file) => import(pathToFileURL(path.resolve("sandbox/static/engine/" + file)).href);
const boot = await load("SolsticeBootstrap.mjs");
boot.bootSolsticeEngine();
const { nativeConfiguredPlantIdlePose } = await load("anim/NativeWeightedRigIdle.mjs");
const { isEmpStunned } = await load("zombies/EmpStun.mjs");

test("a stock idle schedule never covers a plant's own action clip", () => {
  const pam = { clips: { damage: {}, idle: {} } };
  const at = (state) => nativeConfiguredPlantIdlePose({ _nativeConfiguredIdle: { active: true, nativeStock: true, clip: "damage", start: 0, policy: {} }, ...state }, pam, 1);
  assert.equal(at({}).clip, "damage");
  assert.equal(at({ _endurianPhase: "idle" }).clip, "damage");
  for (const acting of [
    { _endurianPhase: "loop" }, { _endurianAttackRem: 0.3 }, { _parsnipRushState: { phase: "drop" } },
    { _mineSwellState: { elapsed: 0 } }, { _celeryAttackEndRem: 0.2 }, { _kelpAttackState: {} }, { squashState: "windup" },
  ]) assert.equal(at(acting), null, JSON.stringify(acting));
});

test("only an EMP hit counts as the EMP stun", () => {
  assert.equal(isEmpStunned({ stunTimer: 0.15 }), false);
  assert.equal(isEmpStunned({ stunTimer: 5, _empDeactivated: true }), true);
  assert.equal(isEmpStunned({ stunTimer: 5, _mechStateId: 16 }), true);
  assert.equal(isEmpStunned({ stunTimer: 5, _stunPhase: "stun_idle" }), true);
});

test("a bite does nothing to a plant whose vfunc_87 holds", () => {
  const bite = globalThis.PvZ2Apk.Board.prototype._damagePlantFromEat;
  const squash = (untargetable) => ({ id: "squash", hp: 300, maxHp: 300, col: 3, row: 2, frameworkChain: ["PlantSquash"], m_framework: { isPlantUntargetableLow: () => untargetable } });
  const board = { _h3_ensureZombieEngineIndex() { throw new Error("reached the damage code"); } };
  const winding = squash(1);
  bite.call(board, {}, winding, 100, { damageFlags: ["eating"] });
  assert.equal(winding.hp, 300);
  assert.throws(() => bite.call(board, {}, squash(0), 100, { damageFlags: ["eating"] }), /reached the damage code/);
});
