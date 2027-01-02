import assert from "node:assert/strict";
import test from "node:test";
import { makeZombie } from "./_zombie_part.mjs";
import { DamageFlags, DamageInfo } from "../static/engine/core/CombatTypes.mjs";
import { ZOMBIE_SLOT, ZOMBIE_STATE } from "../static/engine/core/CppCores.mjs";

// Zombie::vfunc_35 @ 0xc43b90 and sub_c450bc @ 0xc450bc, checked against the branches of the listing.
const conditionIndex = { condNameToValue: new Map(), condValueToName: new Map() };
const readCond = (store, key) => (store instanceof Map ? store.get(key) || 0 : (store && store[key]) || 0);

function walker(props = {}, extra = {}) {
  const heard = [];
  const parts = [];
  const sounds = [];
  const z = makeZombie({ ArmDropFraction: 0.5, FireDamageMultiplier: 1, ...props }, {
    eventBus: { dispatch: (...a) => heard.push(a) },
    _spawnZombiePartDrop: (_z, kind) => parts.push(kind),
    _playSfx: (s) => sounds.push(s),
    _h3_ensureZombieEngineIndex: () => conditionIndex,
    _h3_writeActiveCondValue: () => {},
    _h3_readActiveCondValue: readCond,
  });
  z.hp = 200;
  z.maxHp = 200;
  z.m_cppState = ZOMBIE_STATE.WALK;
  Object.assign(z, extra);
  return { z, heard, parts, sounds };
}
const hit = (z, amount, flags = 0, more = {}) => z.cppCall(ZOMBIE_SLOT.applyDamage, new DamageInfo({ amount, flags, ...more }));

test("a blow lowers the body's hit points, rounded up to the hundredth, and is heard as event 0xc35748", async () => {
  const { z, heard } = walker();
  hit(z, 10.001);
  assert.equal(z.hp, 200 - 10.01);
  assert.equal(heard.filter(([k]) => k === 0xc35748).length, 1);
  assert.equal(z._cppFlags170 & 0x100000, 0x100000, "a blow without the magnet flag sets 0x100000");
  const { zombieConditions } = await import("../static/engine/zombies/ZombieConditionTracker.mjs");
  assert.equal(zombieConditions(z.m_board, z).has(28), true, "the blow flashes the zombie (condition 28)");
  const { z: quiet } = walker();
  hit(quiet, 5, DamageFlags.NO_FLASH);
  assert.equal(zombieConditions(quiet.m_board, quiet).has(28), false);
});

test("a dying zombie, a storm zombie with no hit points and flags 0x1000 / 0x2000 take no damage", () => {
  for (const state of [3, 4, 5, 6, 7, 8, 14]) {
    const { z } = walker({}, { m_cppState: state });
    hit(z, 50);
    assert.equal(z.hp, 200, "state " + state);
  }
  const { z: storm } = walker({}, { m_cppState: 11, hp: 0 });
  hit(storm, 50);
  assert.equal(storm.hp, 0);
  for (const flag of [0x1000, 0x2000]) {
    const { z } = walker({}, { _cppFlags170: flag });
    hit(z, 50);
    assert.equal(z.hp, 200, "flag " + flag.toString(16));
  }
});

test("the helm takes the blow first; with HelmAbsorbsOverflowDamage the rest stops at the helm", () => {
  const { z } = walker({}, { helmType: 2, helmHitpoints: 30 });
  hit(z, 50);
  assert.equal(z.helmHitpoints, 0);
  assert.equal(z.hp, 180, "20 past the helm reach the body");
  const { z: z2 } = walker({ HelmAbsorbsOverflowDamage: true }, { helmType: 2, helmHitpoints: 30 });
  hit(z2, 50);
  assert.equal(z2.hp, 200);
  const { z: z3 } = walker({}, { helmType: 2, helmHitpoints: 30 });
  hit(z3, 50, DamageFlags.BYPASS_SHIELD);
  assert.equal(z3.helmHitpoints, 30, "bit 2 passes the helm");
  assert.equal(z3.hp, 150);
});

test("hits-only-shield never reaches the body; hits-shield-and-body reaches it whole", () => {
  const { z } = walker({}, { helmType: 2, helmHitpoints: 100 });
  hit(z, 40, DamageFlags.HITS_ONLY_SHIELD);
  assert.equal(z.hp, 200);
  assert.equal(z.helmHitpoints, 60);
  const { z: z2 } = walker({}, { helmType: 2, helmHitpoints: 100 });
  hit(z2, 40, DamageFlags.HITS_SHIELD_AND_BODY);
  assert.equal(z2.helmHitpoints, 60);
  assert.equal(z2.hp, 160);
});

test("fire scales by FireDamageMultiplier and thaws the zombie; m_damageScale scales every blow", async () => {
  const { zombieConditions } = await import("../static/engine/zombies/ZombieConditionTracker.mjs");
  const { z } = walker({ FireDamageMultiplier: 2 });
  const tracker = zombieConditions(z.m_board, z);
  tracker.apply(0, 5);
  tracker.apply(1, 5);
  hit(z, 10, DamageFlags.FIRE);
  assert.equal(z.hp, 180);
  assert.equal(tracker.has(0) || tracker.has(1), false, "fire ends chilled and frozen");
  const { z: z2 } = walker({}, { damageScale: 0.5 });
  hit(z2, 10);
  assert.equal(z2.hp, 195);
});

test("the arm drops below ArmDropFraction of the maximum hit points", () => {
  const { z, parts } = walker();
  hit(z, 90);
  assert.deepEqual(parts, []);
  hit(z, 20);
  assert.deepEqual(parts, ["arm"]);
  assert.equal(z._cppFlags170 & 0x2, 0x2);
  hit(z, 5);
  assert.deepEqual(parts, ["arm"], "once");
});

test("a fatal blow empties helm and body; a lethal blow selects the death state", () => {
  const { z } = walker({}, { helmType: 2, helmHitpoints: 30 });
  hit(z, 1, DamageFlags.FATAL);
  assert.equal(z.helmHitpoints, 0);
  assert.equal(z.hp, 0);
  assert.ok(z._cppFatalDamage, "the killing blow is kept (+0x378)");
  assert.ok([ZOMBIE_STATE.BLEEDING_OUT, ZOMBIE_STATE.DIE].includes(z.cppState()), "state " + z.cppState());
  const { z: z2 } = walker();
  hit(z2, 500);
  assert.equal(z2.cppState(), ZOMBIE_STATE.BLEEDING_OUT, "a headless-capable zombie bleeds out (vfunc_179)");
  assert.equal(z2.headDropped, true);
  const { z: z3 } = walker();
  hit(z3, 500, DamageFlags.ASH_DEATH);
  assert.notEqual(z3.cppState(), ZOMBIE_STATE.BLEEDING_OUT, "flag 11 skips the bleed-out");
});

test("vfunc_182 hands the body a copy of the blow, not an empty one", () => {
  const { z } = walker();
  const info = new DamageInfo({ amount: 7, flags: DamageFlags.FIRE });
  const copy = z.cppCall(ZOMBIE_SLOT.getBodyDamageInfo, info);
  assert.notEqual(copy, info);
  assert.equal(copy.amount, 7);
  assert.equal(copy.flags, DamageFlags.FIRE);
});

test("vfunc_55: family resistances of the plant's families scale the blow and strip the fatal flag", () => {
  const plant = { families: ["Shooter"] };
  const table = {
    global: [{ FamilyType: "Shooter", DamageResistance: 0.2, ConditionResistance: 1 }],
    basic: [{ FamilyType: "shooter", DamageResistance: 0.5, ConditionResistance: 1 }],
    other: [{ FamilyType: "Shooter", DamageResistance: 0, ConditionResistance: 1 }],
  };
  const { z } = walker({}, { typeName: "basic" });
  z.m_board.plants = [plant];
  z.m_board.state = { zombieFamilyResistances: table };
  const out = z.cppCall(ZOMBIE_SLOT.scaleIncomingDamage, new DamageInfo({ amount: 100, flags: DamageFlags.FATAL, attacker: plant }));
  assert.ok(Math.abs(out.amount - 10) < 1e-9, "0.2 (global) x 0.5 (own type), piercing 0: " + out.amount);
  assert.equal(out.flags % 2, 0, "a resisted blow is no longer fatal");
  const melee = z.cppCall(ZOMBIE_SLOT.scaleIncomingDamage, new DamageInfo({ amount: 100, attacker: { families: ["Melee"], isPlant: true } }));
  assert.equal(melee.amount, 100);
  const hidden = z.cppCall(ZOMBIE_SLOT.scaleIncomingDamage, new DamageInfo({ amount: 100, attacker: { families: ["Shooter"], isPlant: true, masteryResistancePiercing: 0.3 } }));
  assert.ok(Math.abs(hidden.amount - 40) < 1e-9, "piercing adds to the factor: (0.3 + 0.1) x 100");
});

test("vfunc_55: a Concealmint source takes the data of condition 64, else 65, unless the blow has bit 47", async () => {
  const { zombieConditions } = await import("../static/engine/zombies/ZombieConditionTracker.mjs");
  const { z } = walker();
  const tracker = zombieConditions(z.m_board, z);
  assert.ok(tracker, "the cpp-mode board has a condition tracker");
  tracker.apply(65, 10, 3);
  const tagged = (flags = 0) => z.cppCall(ZOMBIE_SLOT.scaleIncomingDamage, new DamageInfo({ amount: 10, flags, attacker: { families: ["Concealmint"], isPlant: true } })).amount;
  assert.equal(tagged(), 30);
  tracker.apply(64, 10, 2);
  assert.equal(tagged(), 20);
  assert.equal(tagged(2 ** 47), 10);
});


test("Cherry-style 300 fire/ash body+shield hit kills a 200-HP body behind 1500 helm", async()=>{
  const {botDamageFlags}=await import("../bot/picker.mjs");
  const f=botDamageFlags({primaryAction:{Type:"explode",Burns:true}});
  assert.deepEqual(f,["hits_shield_and_body","fire","ash_death"]);
  const {z}=walker({}, {helmType:2,helmHitpoints:1500});
  hit(z,300,DamageFlags.HITS_SHIELD_AND_BODY+DamageFlags.FIRE+DamageFlags.ASH_DEATH);
  assert.ok(z.hp<=0);
  const {z:plain}=walker({}, {helmType:2,helmHitpoints:1500});
  hit(plain,300);
  assert.equal(plain.hp,200);
});
