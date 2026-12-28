import assert from "node:assert/strict";
import test from "node:test";
import { makeZombie } from "./_zombie_part.mjs";
import { ZOMBIE_STATE } from "../static/engine/core/CppCores.mjs";
import { zombieConditions } from "../static/engine/zombies/ZombieConditionTracker.mjs";

// sub_c43614 @ 0xc43614 (Zombie.cppCheckCondition) and the invincible / gummed cases of sub_c4987c / sub_c4bc48.
const NAMES = { chill: 0, freeze: 1, stun: 2, butter: 3, hypnotized: 23, invincible: 40, shrinking: 43, shrunken: 44,
  poisoned: 45, contagiouspoison: 46, decaypoison: 47, iceblocked: 57, gummed: 58, stoneblocked: 60 };
const index = {
  condNameToValue: new Map(Object.entries(NAMES)),
  condValueToName: new Map(Object.entries(NAMES).map(([k, v]) => [v, k])),
};
const read = (store, key) => (store instanceof Map ? store.get(key) || 0 : (store && store[key]) || 0);

function zombie(props = {}, board = {}) {
  const z = makeZombie(props, {
    _h3_ensureZombieEngineIndex: () => index,
    _h3_writeActiveCondValue: () => {},
    _h3_readActiveCondValue: read,
    ...board,
  });
  z.hp = 100;
  z.m_cppState = ZOMBIE_STATE.WALK;
  return z;
}

test("ConditionImmunities: Percent 0 refuses, a positive Percent scales a lasting duration", () => {
  const z = zombie({ ConditionImmunities: [{ Condition: "stun" }, { Condition: "chill", Percent: 0.5 }] });
  assert.equal(z.cppCheckCondition(2, 3), null);
  assert.deepEqual(z.cppCheckCondition(0, 4), { id: 0, duration: 2, data: null });
  assert.equal(z.cppCheckCondition(3, 4).duration, 4);
});

test("ChillInsteadOfFreeze turns freeze into chill and refuses the ice block, but not the ice cube", () => {
  const z = zombie({ ChillInsteadOfFreeze: true });
  assert.equal(z.cppCheckCondition(1, 3).id, 0);
  assert.equal(z.cppCheckCondition(57, 3), null);
  assert.equal(z.cppCheckCondition(31, 3).id, 31);
});

test("family condition resistances scale durations and refuse hypnosis outright", () => {
  const z = zombie();
  z.familyResistances = [{ FamilyType: "Appeasemint", DamageResistance: 1, ConditionResistance: 0.5 }];
  assert.equal(z.cppCheckCondition(0, 4, null, ["appeasemint"]).duration, 2);
  assert.equal(z.cppCheckCondition(23, 4, null, ["Appeasemint"]), null);
  assert.equal(z.cppCheckCondition(23, 4, null, ["Shooter"]).duration, 4);
  assert.equal(z.cppCheckCondition(0, 4, null, ["Appeasemint"], 0.5).duration, 4, "piercing brings it back to 1");
  const d = z.cppCheckCondition(47, 4, 10, ["Appeasemint"]);
  assert.equal(d, null, "decay poison is refused by any resistance");
});

test("a bleeding-out zombie answers yes without the condition being applied", () => {
  const z = zombie();
  z.m_cppState = ZOMBIE_STATE.BLEEDING_OUT;
  assert.equal(z.cppCheckCondition(0, 3).skip, true);
});

test("a condition not yet active is heard as event 0xc3575c; decay poison adds the data it has", () => {
  const heard = [];
  const z = zombie({}, { eventBus: { dispatch: (...a) => heard.push(a) } });
  const tracker = zombieConditions(z.m_board, z);
  assert.ok(tracker);
  z.cppCheckCondition(0, 3);
  assert.deepEqual(heard.map((h) => [h[0], h[2], h[3]]), [[0xc3575c, 0, 3]]);
  tracker.apply(47, 5, 10, 0, null, true);
  heard.length = 0;
  assert.equal(z.cppCheckCondition(47, 5, 4).data, 14);
  assert.equal(heard.length, 0, "already active: no event");
  tracker.apply(60, 5);
  assert.equal(z.cppCheckCondition(45, 5, 4), null, "no poison on a stone-blocked zombie");
});

test("invincible sets flag 0x1000, ends the overridden conditions and refuses them; gummed ends invincible", () => {
  const z = zombie({}, { invincibleOverriddenConditions: ["chill", "stun"] });
  const tracker = zombieConditions(z.m_board, z);
  tracker.apply(0, 5);
  tracker.apply(3, 5);
  tracker.apply(40, 10);
  assert.equal(z._cppFlags170 & 0x1000, 0x1000);
  assert.equal(tracker.has(0), false);
  assert.equal(tracker.has(3), true, "butter is not in this board's list");
  assert.equal(z.cppCheckCondition(2, 3), null);
  tracker.apply(58, 5);
  assert.equal(tracker.has(40), false);
  assert.equal(z._cppFlags170 & 0x1000, 0, "the end of invincible clears 0x1000");
  assert.equal(z._cppFlags170 & 0x400, 0x400);
});

test("the end of a condition is heard as event 0xc35760 after the class hook", () => {
  const heard = [];
  const z = zombie({}, { eventBus: { dispatch: (...a) => heard.push(a) } });
  const tracker = zombieConditions(z.m_board, z);
  tracker.apply(0, 5);
  heard.length = 0;
  tracker.remove(0);
  assert.deepEqual(heard.filter((h) => h[0] === 0xc35760).map((h) => h[2]), [0]);
});

test("an ice cube holds the zombie in a zombietarget_iceblock; breaking the block ends it", () => {
  const gridItems = [];
  const z = zombie({}, {
    gridItems,
    spawnGridItem(id, col, row) { gridItems.push({ id, col, row, hp: 100 }); },
  });
  z.x = 200 + 64 * 5 + 10;
  z.row = 2;
  const tracker = zombieConditions(z.m_board, z);
  tracker.apply(31, 9999);
  assert.equal(gridItems.length, 1);
  assert.deepEqual([gridItems[0].id, gridItems[0].col, gridItems[0].row, gridItems[0].conditionId], ["zombietarget_iceblock", 5, 2, 31]);
  assert.equal(z._cppFlags170 & 0x1000, 0x1000);
  tracker.apply(31, 9999);
  assert.equal(gridItems.length, 1, "one block per zombie");
  gridItems[0].hp = 0;
  tracker.advanceTo(2);
  assert.equal(tracker.has(31), false);
  assert.equal(z._cppFlags170 & 0x1000, 0);
  tracker.apply(60, 5);
  assert.equal(gridItems.at(-1).id, "zombietarget_stoneblock");
  tracker.remove(60);
  assert.equal(gridItems.at(-1).hp, 100, "the end of the condition leaves the block");
});
