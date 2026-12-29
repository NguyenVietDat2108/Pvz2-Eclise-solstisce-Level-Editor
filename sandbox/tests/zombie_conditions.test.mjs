import assert from "node:assert/strict";
import test from "node:test";
import { DEFAULT_VIEWPORT } from "../static/engine/core/ViewportState.mjs";
import { installZombieRuntime } from "../static/engine/zombies/ZombieRuntime.mjs";
import {
  clearZombieFatalHeadDropConditions,
  tickZombieConditions,
} from "../static/engine/zombies/ConditionsSystem.mjs";

// Use the same subsystem methods as the live board, without loading assets or the DOM.
const runtime = {};
globalThis.window = {
  PvZ2Apk: {},
  PvZ2ApkShared: {
    ...DEFAULT_VIEWPORT,
    clamp: (value, lo, hi) => Math.max(lo, Math.min(hi, value)),
    registerClassSubsystem(_type, _path, methods) { Object.assign(runtime, methods); },
  },
  __SOLSTICE_AWARDCONFIG_FETCHED__: true,
};
installZombieRuntime();

function battle(cpp = true) {
  window.PvZ2Apk.cppCoresOn = cpp;
  const sim = Object.assign(Object.create(runtime), {
    time: 10, catalog: {}, splats: [],
    _getPam: () => null,
    _r4_ensureSharedHeroTypesLoaded() {},
  });
  const z = {
    id: "basic", classChain: ["ZombieBasic", "Zombie"], m_board: sim,
    hp: 200, maxHp: 200, x: 500, row: 1, activeConditions: {}, speedCondTimers: {},
  };
  sim.zombies = [z];
  return {
    sim, z,
    apply: (condition, duration) => sim._applyZombieCondition(z, condition, duration),
    has: (id) => sim._r4_hasZombieConditionEnum(z, id),
    tick(dt) {
      sim.time += dt;
      tickZombieConditions(sim, z, dt);
    },
  };
}

test("numeric zero and chill aliases refresh one timer, never shorten it", () => {
  const { z, apply, has, tick } = battle();
  apply(0, 3);
  assert.equal(has(0), true);
  tick(1);
  assert.equal(z.chillTimer, 2);
  apply("CHILLED", 1);
  assert.equal(z.chillTimer, 2);
  apply("chill", 4);
  tick(2);
  assert.equal(z.chillTimer, 2);
  tick(2);
  assert.equal(has(0), true, "the native expiry test is now > end, not >=");
  tick(0.25);
  assert.equal(has(0), false);
  assert.equal(z.chillTimer, 0);
});

test("immunity and duration scaling apply before storing a condition", () => {
  const { z, apply, has, tick } = battle();
  z.conditionImmunities = ["butter", { Condition: "freeze", Percent: 1.5 }];
  apply("butter", 5);
  assert.equal(has(3), false);
  apply("frozen", 2);
  assert.equal(z.freezeTimer, 3);
  tick(2.5);
  assert.equal(has(1), true);
  assert.equal(z.freezeTimer, 0.5);
  tick(1);
  assert.equal(has(1), false);
});

test("ChillInsteadOfFreeze turns freeze into chill after the immunity check and refuses the ice block (sub_c43614)", () => {
  for (const cpp of [false, true]) {
    const { z, apply, has } = battle(cpp);
    z.chillInsteadOfFreeze = true;
    z.conditionImmunities = [{ Condition: "freeze", Percent: 0.5 }, { Condition: "chill", Percent: 0.25 }];
    for (const name of ["freeze", "iceblocked"]) apply(name, 4);
    assert.equal(z.chillTimer, 2, `cpp ${cpp}`);
    assert.equal(has(0), true);
    for (const id of [1, 57]) assert.equal(has(id), false);
  }
});

test("overlapping stun types retain distinct IDs while movement uses their longest timer", () => {
  const { sim, z, apply, has, tick } = battle();
  apply("stickybombed", 4);
  apply("stunned", 1);
  assert.equal(has(61), true);
  assert.equal(has(2), true);
  tick(1.5);
  assert.equal(has(2), false);
  assert.equal(has(61), true);
  assert.equal(z.stunTimer, 2.5);
  assert.equal(sim._getZombieConditionSpeedFactor(z), 0);
  tick(3);
  assert.equal(has(61), false);
  assert.equal(sim._getZombieConditionSpeedFactor(z), 1);
});

for (const cpp of [false,true]) {
  test(`${cpp ? "cpp" : "default"}: positive fire clears ordinary chill/freeze, not iceblocked 57 or butter`, () => {
    const { sim, z, apply, has, tick } = battle(cpp);
    for (const name of ["freeze", "iceblocked", "chilled", "butter"]) apply(name, 4);
    sim._damageZombie(z, 1, false, [], true);
    assert.equal(z.hp, 199);
    tick(0.25);
    for (const id of [0, 1]) assert.equal(has(id), false);
    assert.equal(has(57), true);
    assert.ok(z.freezeTimer > 0);
    assert.ok(z.iceBlockTimer > 0);
    assert.equal(has(3), true);
  });
}

test("an ice-cubed zombie takes no blow, fire included (Zombie::vfunc_35 returns under condition 31)", () => {
  const { sim, z, apply, has, tick } = battle();
  apply("icecubed", 4);
  sim._damageZombie(z, 1, false, [], true);
  assert.equal(z.hp, 200);
  tick(0.25);
  assert.equal(has(31), true);
});

test("a legacy timer write or cleanse is visible on the next condition tick", () => {
  const { sim, z, tick, has } = battle();
  z.stunTimer = 2; // Some plants still set this field directly.
  tick(0.5);
  assert.equal(has(2), true);
  assert.equal(sim._getZombieConditionSpeedFactor(z), 0);
  z.stunTimer = 0;
  tick(0.25);
  assert.equal(has(2), false);
  assert.equal(sim._getZombieConditionSpeedFactor(z), 1);
});

test("gum duration represents HP, not a countdown", () => {
  const { z, apply, has, tick } = battle();
  apply("gummed", 100);
  tick(101);
  assert.equal(z.gumHp, 100);
  assert.equal(has(58), true);
  z.gumHp = 0;
  tick(0.25);
  assert.equal(has(58), false);
});

test("direct and repeated hypnosis register the team change only once", () => {
  const { sim, z, apply, has } = battle();
  sim._hypnotizeZombie(z);
  assert.equal(z.hypnotized, true);
  assert.equal(has(23), true);
  apply("hypnotized", 5);
  assert.equal(sim.splats.length, 1);
});

test("head loss clears butter and stun; final death clears the other live conditions", () => {
  const { sim, z, apply, has } = battle();
  for (const name of ["chill", "freeze", "stun", "butter", "potiontoughness3", "gummed"]) apply(name, 5);
  clearZombieFatalHeadDropConditions(sim, z, false);
  for (const id of [2, 3, 58]) assert.equal(has(id), false, `head loss should remove ${id}`);
  for (const id of [0, 1, 19]) assert.equal(has(id), true, `head loss should preserve ${id}`);
  assert.equal(sim._r4_getConditionDamageScale(z), 0.55);
  clearZombieFatalHeadDropConditions(sim, z, true);
  for (const id of [0, 1, 2, 3, 19, 58]) assert.equal(has(id), false, `death should remove ${id}`);
  assert.equal(sim._r4_getConditionDamageScale(z), 1);
  assert.equal(sim._getZombieConditionSpeedFactor(z), 1);
});

test("a class that keeps the legacy countdown at zero consumes the effect", () => {
  const { sim, z, apply, has } = battle();
  // ZombieFutureImp installs an interceptor like this one before handling the EMP stun itself.
  let live = 0;
  let intercepted = 0;
  Object.defineProperty(z, "stunTimer", {
    configurable: true,
    enumerable: true,
    get: () => live,
    set: () => { intercepted += 1; live = 0; },
  });
  apply("empea", 4);
  assert.equal(intercepted, 1, "the runtime offered the countdown once");
  assert.equal(has(29), false, "the tracker must not keep a condition the class took over");
  assert.equal(z.stunTimer, 0, "the remaining time must not be written back over the class");
  assert.equal(sim._getZombieConditionSpeedFactor(z), 1);
  // An ordinary zombie still stores the same condition.
  const other = battle();
  other.apply("empea", 4);
  assert.equal(other.has(29), true);
  assert.equal(other.z.stunTimer, 4);
});

test("the default engine still counts down scalar timers and expires at zero", () => {
  const { z, apply, has, tick } = battle(false);
  apply("freeze", 2);
  tick(1);
  assert.equal(z.freezeTimer, 1);
  assert.equal(z.activeConditions.freeze, 1);
  tick(1);
  assert.equal(z.freezeTimer, 0);
  assert.equal(has(1), false);
});

test("a Bot Swarm imp hypnotized while it lands keeps its impact / Idle_Ball / transition chain", () => {
  for (const cpp of [true, false]) {
    const { sim, z } = battle(cpp);
    z.smashClip = "Idle_Ball";
    z.smashTimer = 1.2;
    z._pendingWindupAction = { kind: "bug_bot_unfold", fireSec: 1.27, fired: false, nextClip: "transition" };
    sim._hypnotizeZombie(z);
    assert.equal(z.hypnotized, true);
    assert.equal(z.smashTimer, 1.2, "the unfold is not cut");
    assert.equal(z._pendingWindupAction.kind, "bug_bot_unfold");
  }
  const { sim, z } = battle();
  z.smashTimer = 1;
  z._pendingWindupAction = { kind: "garg_imp_throw" };
  sim._hypnotizeZombie(z);
  assert.equal(z.smashTimer, 0, "other windups still stop");
});

test("the default build keeps a zombie placed frozen in its ice cube until the cube breaks", () => {
  for (const cpp of [false, true]) {
    const { sim, z, apply, has, tick } = battle(cpp);
    z.chillInsteadOfFreeze = true; // every Frostbite Caves zombie
    sim.gridItems = [];
    sim.spawnGridItem = (id, col, row) => sim.gridItems.push({ id, col, row, hp: 1200 });
    apply("icecubed", 3.4028234663852886e38);
    assert.equal(has(31), true, `cpp ${cpp}`);
    assert.deepEqual(sim.gridItems.map((g) => [g.id, g.row]), [["zombietarget_iceblock", 1]]);
    tick(600);
    assert.equal(sim._getZombieConditionSpeedFactor(z), 0, "the cube does not melt by itself");
    sim.gridItems[0].hp = 0;
    tick(0.1);
    assert.equal(has(31), false);
    assert.equal(z._cppFlags170 & 0x1000, 0);
    assert.ok(sim._getZombieConditionSpeedFactor(z) > 0);
  }
});
