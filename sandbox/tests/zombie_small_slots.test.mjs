import assert from "node:assert/strict";
import test from "node:test";
import { makeZombie, call } from "./_zombie_part.mjs";
import { DamageFlags } from "../static/engine/core/CombatTypes.mjs";
import { ZOMBIE_STATE } from "../static/engine/core/CppCores.mjs";

// Small base slots of the ported Zombie (constants, empty hooks, damage info).
test("Zombie::vfunc_85: bucket, metalplate and crown helms answer 1, every other helm 0", () => {
  const z = makeZombie();
  for (const [helm, expected] of [[0, false], [1, false], [2, true], [3, false], [5, false], [6, true], [7, false], [8, false], [9, true], [10, false], [11, false], [16, false]]) {
    z.helmType = helm;
    assert.equal(call(z, 85), expected, "helm " + helm);
  }
});

test("Zombie::vfunc_95: the homing target needs the two flag bits and the sub-object byte clear", () => {
  const z = makeZombie();
  assert.equal(call(z, 95), true, "nothing is set");
  z._cppFlags171 = 1 << 4;
  assert.equal(call(z, 95), false, "flag byte +0x171 bit 4 (sub_c3e258)");
  z._cppFlags171 = 0;
  z._cppFlags173 = 1 << 1;
  assert.equal(call(z, 95), false, "flag byte +0x173 bit 1");
  z._cppFlags173 = 0;
  z._cppSubobjects = { 0x2d0: [1] };
  assert.equal(call(z, 95), false, "byte 0 of the object at +0x2d0 (sub_c496a0)");
  z._cppSubobjects = { 0x2d0: [0] };
  assert.equal(call(z, 95), true);
});

test("Zombie::vfunc_114 and vfunc_182 return an empty DamageInfo", () => {
  const z = makeZombie();
  for (const slot of [114, 182]) {
    const info = call(z, slot);
    assert.equal(info.flags, 0);
    assert.equal(info.amount, 0);
    assert.equal(info.attacker, null);
    assert.deepEqual(info.conditions, []);
  }
});

test("Zombie::vfunc_66 returns an empty vector and vfunc_198 a zero rider launch offset", () => {
  const z = makeZombie();
  assert.deepEqual(call(z, 66), { begin: 0, end: 0, capacity: 0 });
  assert.equal(call(z, 198), 0);
  assert.equal(call(z, 118), undefined, "ret");
  assert.equal(call(z, 9), undefined, "the forward has no ported body yet (UNVERIFIED)");
});

test("Zombie::vfunc_60 hands the flag type to the rig's slot 50", () => {
  const z = makeZombie();
  const heard = [];
  z.m_animRig = { vfunc_50: (v) => heard.push(v) };
  call(z, 60, 7);
  assert.deepEqual(heard, [7]);
  z.m_animRig = null;
  assert.equal(call(z, 60, 7), undefined, "no rig: nothing to tell");
});

test("Zombie::vfunc_34 refreshes the condition tracker's suspended answer", () => {
  const index = { condNameToValue: new Map([["frozen", 1]]), condValueToName: new Map([[1, "frozen"]]) };
  const read = (store, key) => (store instanceof Map ? store.get(key) || 0 : (store && store[key]) || 0);
  const z = makeZombie({}, { _h3_ensureZombieEngineIndex: () => index, _h3_writeActiveCondValue: () => {}, _h3_readActiveCondValue: read });
  z.freezeTimer = 2;
  call(z, 34);
  // the tracker imports the legacy freeze timer on the first touch
  assert.equal(z.cppIsSuspended(), true);
  assert.equal(call(z, 34), z.m_attachedEffects || undefined, "the attached effects pass through");
});

test("Zombie::vfunc_180 removes a dying zombie and damages a live one by its remaining hit points", () => {
  for (const state of [3, 4, 5, 6, 7, 8, 14]) {
    const z = makeZombie();
    z.hp = 100;
    z.cppSetState(state);
    call(z, 180);
    assert.equal(z.m_isBeingDestroyed, true, "state " + state);
  }
  const storm = makeZombie();
  storm.hp = 0;
  storm.cppSetState(ZOMBIE_STATE.RISE_FROM_STORM);
  call(storm, 180);
  assert.equal(storm.m_isBeingDestroyed, true, "state 10 with no hit points left");

  const live = makeZombie();
  live.hp = 137.6;
  const sent = [];
  live.vfunc_35 = (info) => sent.push(info);
  call(live, 180);
  assert.equal(Boolean(live.m_isBeingDestroyed), false);
  assert.equal(sent.length, 1, "the blow goes through vfunc_35");
  assert.equal(sent[0].flags, DamageFlags.FATAL, "a fatal blow");
  assert.equal(sent[0].attacker, null);
  assert.equal(sent[0].amount, 137, "(int) m_hitpoints");
  const risen = makeZombie();
  risen.hp = 50;
  risen.cppSetState(ZOMBIE_STATE.RISE_FROM_STORM);
  risen.vfunc_35 = (info) => sent.push(info);
  call(risen, 180);
  assert.equal(Boolean(risen.m_isBeingDestroyed), false, "state 10 with hit points left takes the blow");
  assert.equal(sent[1].amount, 50);
});

test("the small slots are bound to their slot numbers on the live class", () => {
  const z = makeZombie();
  for (const [slot, name] of [[9, "initComponentRunner"], [34, "updateAttachedEffectsAndConditions"], [60, "setRigFlagType"], [66, "getEmptyVector"], [85, "isHelmMetallic"], [95, "canBeTargetedByHoming"], [114, "getEmptyDamageInfoOnArmorDamaged"], [118, "swimSpeedModifierBase"], [180, "applyRemainingHitpointsAsDamage"], [182, "getEmptyDamageInfo"], [198, "riderLaunchHorizontalOffsetBase"]]) {
    assert.equal(typeof z["vfunc_" + slot], "function", "slot " + slot + " (" + name + ")");
  }
});
