import assert from "node:assert/strict";
import test from "node:test";
import { installCppCores } from "../static/engine/core/CppCores.mjs";
import { installSexyRtObject } from "../static/engine/core/SexyRtObject.mjs";
import { DamageFlags } from "../static/engine/core/CombatTypes.mjs";

globalThis.window = { location: { search: "?engine=cpp" } };
installSexyRtObject();
const registry = window.PvZ2Apk.RtClassRegistry;
const { Zombie } = await import("../static/engine/zombies/Zombie.mjs");
// A class that refuses a death binds its own answer to the slot (vfunc_191 / vfunc_192); the selector calls the slot.
function refuse(z, slot) {
  z["vfunc_" + slot] = () => false;
  return z;
}
installCppCores(registry, [{ classes: { Zombie } }]);

// The selector reads the property sheet (+0x77 ExplodesWhenMowed, +0x78 NormalDeathWhenMowed) through the board.
function zombie(props = {}, board = {}) {
  const z = registry.construct("Zombie");
  z.m_board = { time: 1, _h4_getZombieMeta: () => ({ props }), ...board };
  return z;
}
const info = (flags) => ({ flags });
// The base class publishes its slots by number only (core/CppCores.mjs), like the runtime calls them.
const killedWith = (z, flags) => z.cppCall(74, info(flags));

test("Zombie::vfunc_74: an ordinary killing blow enters the die state and sets zombie flag 0x200000", () => {
  const z = zombie();
  assert.equal(killedWith(z, DamageFlags.FATAL), true);
  assert.equal(z.cppState(), 4);
  assert.equal(z.cppZombieFlag(21), true);
});

test("Zombie::vfunc_74: lightning and ash need the class to accept that death", () => {
  const zapped = zombie();
  killedWith(zapped, DamageFlags.LIGHTNING);
  assert.equal(zapped.cppState(), 5);
  const plain = refuse(zombie(), 191);
  assert.equal(plain.cppCall(191), false, "the subclass override answers the slot call");
  killedWith(plain, DamageFlags.LIGHTNING);
  assert.equal(plain.cppState(), 4, "a lightning hit the class rejects dies normally");

  const burned = zombie();
  killedWith(burned, DamageFlags.ASH_DEATH);
  assert.equal(burned.cppState(), 6);
  const scorched = refuse(zombie(), 192);
  killedWith(scorched, DamageFlags.ASH_DEATH);
  assert.equal(scorched.cppState(), 4);

  const fried = zombie();
  killedWith(fried, DamageFlags.LIGHTNING | DamageFlags.ASH_DEATH);
  assert.equal(fried.cppState(), 5, "lightning is tested before ash");
  const basted = refuse(zombie(), 191);
  killedWith(basted, DamageFlags.LIGHTNING | DamageFlags.ASH_DEATH);
  assert.equal(basted.cppState(), 6, "a rejected lightning death falls through to ash");
});

test("Zombie::vfunc_74: the mower follows the property sheet", () => {
  const mowed = zombie();
  killedWith(mowed, DamageFlags.MOWER);
  assert.equal(mowed.cppState(), 7);
  const normal = zombie({ NormalDeathWhenMowed: true });
  killedWith(normal, DamageFlags.MOWER);
  assert.equal(normal.cppState(), 4);
  const exploding = zombie({ ExplodesWhenMowed: true });
  assert.equal(exploding.cppState(), 1, "state 1 is the initial walk state");
  killedWith(exploding, DamageFlags.MOWER);
  assert.equal(exploding.cppState(), 1, "an exploding zombie is dropped, not sent to a death state");
  assert.equal(exploding.m_isBeingDestroyed, true);
});

test("Zombie::vfunc_74: instant deaths drop the zombie without a death state", () => {
  // The mask is 0x20000000002 after `movk x9, #2` overwrites the low halfword of `orr x9, xzr, #0x20000000200`.
  for (const [flags, name] of [[DamageFlags.INSTANTLY_FATAL, "INSTANTLY_FATAL"], [0x20000000000, "bit 41"], [DamageFlags.INSTANTLY_FATAL | 0x20000000000, "both"]]) {
    const z = zombie();
    killedWith(z, flags);
    assert.equal(z.cppState(), 1, name);
    assert.equal(z.m_isBeingDestroyed, true, name);
  }
  // FIRE (bit 9) is replaced in the mask by the movk, so a burning hit still plays a death.
  const burning = zombie();
  killedWith(burning, DamageFlags.FIRE | DamageFlags.FATAL);
  assert.equal(burning.cppState(), 4);
  assert.equal(Boolean(burning.m_isBeingDestroyed), false);
  const plain = zombie();
  killedWith(plain, DamageFlags.FATAL);
  assert.equal(Boolean(plain.m_isBeingDestroyed), false);
});

test("Zombie::vfunc_74: flag 0x10000000000 (bit 40) plantifies the zombie", () => {
  const z = zombie();
  assert.equal(z.cppHasDamageFlag(0x10000000000, 40), true, "flags above bit 31 survive the 32-bit bitwise operators");
  assert.equal(z.cppHasDamageFlag(0x10000000000, 41), false);
  killedWith(z, 0x10000000000);
  assert.equal(z.cppState(), 14);
});

test("Zombie::vfunc_74: listeners of event 0xc3573c hear the zombie and the killing blow", () => {
  const heard = [];
  const info0 = info(DamageFlags.ASH_DEATH);
  const z = zombie({}, { eventBus: { dispatch: (...args) => heard.push(args) } });
  z.cppCall(74, info0);
  assert.deepEqual(heard[0], [0xc3573c, z, info0], "the death event carries the killing blow");
  assert.deepEqual(heard[1], [0xc35768, z], "entering the ash state publishes its own event");
  const quiet = zombie();
  const quietHeard = [];
  quiet.m_board.eventBus = { dispatch: (...args) => quietHeard.push(args[0]) };
  quiet.cppCall(74, info(0));
  assert.deepEqual(quietHeard, [0xc3573c], "selecting the ordinary death only announces it; its loot event waits for the first state update");
});

// ---- state 4 (die): onEnterDieCleanup (vfunc_132), updateStateDieFade (vfunc_133), enterStateDie (vfunc_197) ----
function dyingZombie(board = {}) {
  const loot = [];
  const sounds = [];
  const z = zombie({}, {
    time: 7,
    _getPam: () => null,
    _dropZombieLootAndScoreOnce: () => loot.push(1),
    _playSfx: (name) => sounds.push(name),
    ...board,
  });
  z.soundOnDeath = "unit-test-death-sound";
  return { z, loot, sounds };
}
const diePam = { clips: { die: {} } };

test("Zombie::vfunc_132: entering the die state stamps the death start and clears the rig's death flag", () => {
  const { z } = dyingZombie();
  z._cppDeathAnimStarted = true;
  z.cppCall(132);
  assert.equal(z._cppDeathAnimStarted, false);
  assert.equal(z._cppDeathStartTime, 7);
});

test("Zombie::vfunc_197: a zombie without a death clip is dropped once its loot has been released", () => {
  const { z, loot, sounds } = dyingZombie();
  const heard = [];
  z.m_board.eventBus = { dispatch: (...args) => heard.push(args[0]) };
  z.cppCall(197);
  assert.deepEqual(heard, [0xc35744, 0xc35738], "event 0xc35744 announces the loot release and 0xc35738 the removal");
  assert.deepEqual(loot, [1]);
  assert.equal(z.cppZombieFlag(4), true, "the loot is released once");
  assert.equal(z.m_isBeingDestroyed, true);
  assert.deepEqual(sounds, [], "no clip, no death sound");
  z.cppCall(197);
  assert.deepEqual(loot, [1], "a second call does not release the loot again");
});

test("Zombie::vfunc_197: a death clip starts the core animation, the death sound and zombie flag 0x100", () => {
  const { z, loot, sounds } = dyingZombie({ _getPam: () => diePam });
  z._cppFlags170 = 1;
  z.cppCall(197);
  assert.equal(z._cppDeathClip, "die");
  assert.equal(z._cppAnim.clip, "die");
  assert.equal(z._cppAnim.mode, "once");
  assert.equal(z._cppAnim.done, false);
  assert.deepEqual(loot, [1]);
  assert.deepEqual(sounds, ["unit-test-death-sound"]);
  assert.equal(z.cppZombieFlag(8), true);
  assert.equal(z.cppZombieFlag(0), false, "bit 0 is cleared when the death clip starts");
  assert.equal(Boolean(z.m_isBeingDestroyed), false);
});

test("Zombie::vfunc_133: the die state starts the clip, waits for it and removes the zombie half a second later", () => {
  const { z } = dyingZombie({ _getPam: () => diePam });
  z.cppCall(133);
  assert.equal(z.cppZombieFlag(8), true, "the first update starts the death clip");
  assert.equal(Boolean(z.m_isBeingDestroyed), false);
  // The clip is still playing: the state clock keeps running and nothing is removed.
  z.m_cppStateTime = 500;
  z.cppCall(133);
  assert.equal(z.m_cppStateTime, 500);
  assert.equal(Boolean(z.m_isBeingDestroyed), false);
  // The clip finished: the clock is stamped, the zombie stays for the half-second hold.
  z._cppAnim.done = true;
  z.cppCall(133);
  assert.equal(z.m_cppStateTime, 10000);
  assert.equal(Boolean(z.m_isBeingDestroyed), false);
  z.m_cppStateTime = 10000.25;
  z.cppCall(133);
  assert.equal(Boolean(z.m_isBeingDestroyed), false);
  z.m_cppStateTime = 10000.5;
  z.cppCall(133);
  assert.equal(z.m_isBeingDestroyed, true);
});

test("Zombie::vfunc_133: a rig that refuses the death does not start the clip", () => {
  const { z } = dyingZombie({ _getPam: () => diePam });
  let started = 0;
  z.cppRigAcceptsDeath = () => false;
  z[Symbol.for("probe")] = 0;
  Object.defineProperty(z, "vfunc_197", { value: () => { started += 1; }, configurable: true, writable: true });
  z.cppCall(133);
  assert.equal(started, 0);
  assert.equal(z.cppZombieFlag(8), false);
});

// ---- states 5 (electrocute) and 6 (ash): vfunc_135 / 136 / 138 / 139 and the effects vfunc_172 / 173 ----
test("Zombie::vfunc_135 and vfunc_136: the electrocute state ends the freeze, disables the rig and moves on to ash", () => {
  const heard = [];
  const { z, sounds } = dyingZombie({ _getPam: () => diePam, eventBus: { dispatch: (...args) => heard.push(args[0]) } });
  z._cppFlags170 = 3;
  z.cppSetState(5);
  assert.equal(z.cppZombieFlag(0), false, "zombie flag 0x1 is cleared");
  assert.equal(z._cppRigDisabled, true, "the body rig is disabled");
  assert.equal(z.m_attachedEffects.electrocute.pamId, "POPANIM_EFFECTS_ZOMBIE_SHOCK");
  assert.equal(z.m_deathEffectPopAnim, z.m_attachedEffects.electrocute);
  assert.ok(heard.includes(0xc35764), "listeners of event 0xc35764 hear the zombie");
  assert.deepEqual(sounds, ["Play_LightningReed_Electrocute_PF"], "an empty SoundOnElectrocute falls back to the default cue");
  // The base rig never reports a missing clip, so the state stays.
  z.cppCall(136);
  assert.equal(z.cppState(), 5);
  // A rig without the "electrocute" clip moves the zombie to the ash death.
  z.m_animRig = { cppAnimIndex: () => -1 };
  z.cppCall(136);
  assert.equal(z.cppState(), 6);
  assert.equal(z._cppRigDisabled, true, "the ash state keeps the rig disabled");
  assert.ok(heard.includes(0xc35768), "listeners of event 0xc35768 hear the zombie");
});

test("Zombie::vfunc_136: a class without the ash death enables the rig again and dies normally", () => {
  const { z } = dyingZombie({ _getPam: () => diePam });
  refuse(z, 192);
  z.cppSetState(5);
  z.m_animRig = { cppAnimIndex: () => -1 };
  z.cppCall(136);
  assert.equal(z.cppState(), 4);
  assert.equal(z._cppRigDisabled, false);
});

test("Zombie::vfunc_138 and vfunc_139: the ash state plays SoundOnAsh and removes the zombie once its clip is gone", () => {
  const { z, sounds } = dyingZombie({ _getPam: () => diePam, _h4_getZombieMeta: () => ({ props: { SoundOnAsh: "unit-test-ash-sound" } }) });
  z.cppSetState(6);
  assert.deepEqual(sounds, ["unit-test-ash-sound"]);
  assert.equal(z._cppRigDisabled, true);
  assert.equal(z.m_attachedEffects.ash.pamId, "POPANIM_EFFECTS_ZOMBIE_ASH");
  z.cppCall(139);
  assert.equal(Boolean(z.m_isBeingDestroyed), false, "the base rig keeps the ash clip");
  z.m_animRig = { cppAnimIndex: () => -1 };
  z.cppCall(139);
  assert.equal(z.m_isBeingDestroyed, true);
});

// ---- states 7 (mowed down) and 14 (plantify): vfunc_141 / 142 / 150 / 151 and the head drop sub_c47e24 ----
test("Zombie::vfunc_141 and vfunc_142: the mowed-down state drops the head and removes the zombie a third of a second later", () => {
  const parts = [];
  const { z } = dyingZombie({ _spawnZombiePartDrop: (who, part) => parts.push(part) });
  z.cppSetState(7);
  assert.equal(z._cppRigMowedPose, true);
  assert.equal(z._cppMowedStartTime, 7);
  assert.deepEqual(parts, ["head"]);
  assert.equal(z.headDropped, true);
  assert.equal(z.cppZombieFlag(2), true, "the head drops once");
  z.m_board.time = 7.32;
  z.cppCall(142);
  assert.equal(Boolean(z.m_isBeingDestroyed), false);
  z.m_board.time = 7.33;
  z.cppCall(142);
  assert.equal(z.m_isBeingDestroyed, true);
});

test("Zombie::vfunc_141: a class that keeps its head is mowed down without a head drop", () => {
  const parts = [];
  const { z } = dyingZombie({ _spawnZombiePartDrop: (who, part) => parts.push(part) });
  refuse(z, 82);
  z.cppSetState(7);
  assert.deepEqual(parts, []);
  assert.equal(z.cppZombieFlag(2), false);
});

test("Zombie::vfunc_150 and vfunc_151: the plantify state shrinks the zombie, shows the mower spawn effect and removes it", () => {
  const splats = [];
  const heard = [];
  const parts = [];
  const { z } = dyingZombie({ splats, _getPam: () => diePam, _spawnZombiePartDrop: (who, part) => parts.push(part), eventBus: { dispatch: (...args) => heard.push(args[0]) } });
  z.plantifyScaleSeconds = 2;
  z.cppSetState(14);
  assert.deepEqual(parts, ["head"]);
  assert.equal(z._cppDeathStartTime, 7, "the rig is stamped for death as in the die state");
  z.m_cppStateTime = 0;
  z.cppCall(151);
  assert.equal(z.scale, 1, "no shrinking before the duration starts");
  assert.equal(Boolean(z.m_isBeingDestroyed), false);
  z.m_cppStateTime = 1;
  z.cppCall(151);
  assert.ok(z.scale > 0 && z.scale < 1, "half-way the scale eases between 1 and 0, got " + z.scale);
  assert.equal(z.m_scale, z.scale);
  assert.equal(Boolean(z.m_isBeingDestroyed), false);
  assert.deepEqual(splats, []);
  z.m_cppStateTime = 2;
  z.cppCall(151);
  assert.equal(z.m_isBeingDestroyed, true);
  assert.equal(splats.length, 1);
  assert.equal(splats[0].pam, "POPANIM_EFFECTS_MOWER_SPAWN");
  assert.equal(splats[0].scale, 0.8);
  assert.ok(heard.includes(0xc35754), "listeners of event 0xc35754 hear the zombie");
});

test("Zombie::vfunc_151: a zero duration (the unnamed +0x230 field) removes the zombie on its first update", () => {
  const splats = [];
  const { z } = dyingZombie({ splats, _getPam: () => diePam });
  z.plantifyScaleSeconds = 0; // Explicit zero; native ctor value is 0.5f.
  z.cppSetState(14);
  z.m_cppStateTime = 0;
  z.cppCall(151);
  assert.equal(z.scale, 0);
  assert.equal(z.m_isBeingDestroyed, true);
  assert.equal(splats.length, 1);
});

// ---- small base slots: EMP stun (vfunc_68 / 69), armor hooks (186 / 187) and animation-cycle sounds (201 / 202) ----
test("Zombie::vfunc_68 and vfunc_69: an EMP hit stores the stun condition for the given duration", () => {
  const applied = [];
  const { z } = dyingZombie({ _applyZombieCondition: (who, id, dur) => applied.push([id, dur]) });
  z.cppHasCondition = (id) => applied.some(([a]) => a === id);
  assert.equal(z.cppCall(68, null, 3.5), true);
  assert.deepEqual(applied, [[2, 3.5]]);
  assert.equal(z.cppCall(69, 0.75), true, "onHitByEmp applies the stun without a source");
  assert.deepEqual(applied[1], [2, 0.75]);
});

test("Zombie::vfunc_186: the base armor impact sound hook produces nothing", () => {
  const { z } = dyingZombie();
  assert.equal(z.cppCall(186), undefined);
});

test("Zombie::vfunc_201 and vfunc_202: the animation cycles play the walk and idle sounds when they are set", () => {
  const quiet = dyingZombie();
  quiet.z.cppCall(201);
  quiet.z.cppCall(202);
  assert.deepEqual(quiet.sounds, [], "unset properties stay silent");
  const loud = dyingZombie({ _h4_getZombieMeta: () => ({ props: { SoundOnWalk: "unit-test-walk", SoundOnIdle: "unit-test-idle" } }) });
  loud.z.cppCall(201);
  loud.z.cppCall(202);
  assert.deepEqual(loud.sounds, ["unit-test-walk", "unit-test-idle"]);
});

// ---- team flag (vfunc_94), flick flags (vfunc_107) and the rise-state exits (vfunc_158 / 161 / 166 / 167) ----
test("Zombie::vfunc_94 and vfunc_107: the team flag and the flick flags read their zombie fields", () => {
  const { z } = dyingZombie();
  z.m_teamFlags = 2;
  assert.equal(z.cppCall(94), true);
  z.m_teamFlags = 1;
  assert.equal(z.cppCall(94), false);
  z._cppFlags172 = 0;
  assert.equal(z.cppCall(107), 0);
  z._cppFlags172 = 1;
  assert.equal(z.cppCall(107), 1);
});

test("Zombie::vfunc_158, vfunc_161 and vfunc_167: each rise-state exit clears its flags and the ground effect", () => {
  const rise = () => { const { z } = dyingZombie(); z._cppFlags170 = 0x400 | 0x10; z.m_realObjectFlags = 0xf; z.m_groundEffect = { id: 3, active: true }; return z; };
  const ground = rise();
  ground.cppCall(158);
  assert.equal(ground._cppFlags170, 0x10);
  assert.equal(ground.m_realObjectFlags, 0xc, "ground exit clears RealObject flags 0x1 and 0x2");
  assert.deepEqual(ground.m_groundEffect, { id: -1, active: false });
  const storm = rise();
  storm.cppCall(161);
  assert.equal(storm._cppFlags170, 0x10);
  assert.equal(storm.m_realObjectFlags, 0xc, "storm exit clears RealObject flags 0x1 and 0x2 without the ground effect reset");
  assert.deepEqual(storm.m_groundEffect, { id: 3, active: true });
  const pod = rise();
  pod.cppCall(167);
  assert.equal(pod._cppFlags170, 0x10);
  assert.equal(pod.m_realObjectFlags, 0xe, "pod exit only clears RealObject flag 0x1");
  assert.deepEqual(pod.m_groundEffect, { id: -1, active: false });
});

test("Zombie::vfunc_166: the pod state waits for its animation, then walks on", () => {
  const { z } = dyingZombie({ _getPam: () => diePam });
  let next = 0;
  z.vfunc_61 = () => { next = 1; };
  z.vfunc_62 = () => { next = 2; };
  z.cppPlayAnim("rise", "once");
  z.cppCall(166);
  assert.equal(next, 0, "the state waits while the animation plays");
  z._cppAnim.done = true;
  z._cppFlags171 = 0;
  z.cppCall(166);
  assert.equal(next, 1, "default class state without the +0x171 bit 3 flag");
  z._cppFlags171 = 8;
  z.cppCall(166);
  assert.equal(next, 2, "secondary class state with the flag");
});

// ---- base states 0 (idle), 1 (walk), 2 (eat) and 3 (bleeding out): vfunc_120 .. 130 ----
function baseZombie(board = {}, props = {}) {
  const eaten = [];
  const heard = [];
  const z = zombie(props, {
    time: 7, _getPam: () => null,
    _r4_hasZombieConditionEnum: (who, id) => id === 58 && Boolean(who.gummed),
    _damagePlantFromEat: (who, target, amount) => eaten.push(amount),
    _playZombieEatSfx: () => eaten.push("chew"),
    eventBus: { dispatch: (...args) => heard.push(args[0]) },
    ...board,
  });
  return { z, eaten, heard };
}

test("Zombie::vfunc_120 and vfunc_121: entering idle binds the idle cycle and plays SoundOnIdle; a gummed zombie with food eats", () => {
  const { z, sounds } = dyingZombie({ _h4_getZombieMeta: () => ({ props: { SoundOnIdle: "unit-test-idle" } }), _r4_hasZombieConditionEnum: (who, id) => id === 58 && Boolean(who.gummed) });
  z.cppSetState(0);
  assert.equal(z._cppRigCycles[32], "onIdleAnimationCycle");
  assert.deepEqual(sounds, ["unit-test-idle"]);
  const risen = dyingZombie({ _h4_getZombieMeta: () => ({ props: { SoundOnIdle: "unit-test-idle" } }) });
  risen.z.cppCall(120, 9);
  assert.equal(risen.sounds.length, 0, "a zombie rising from the ground enters idle without the cycle");
  assert.equal(risen.z._cppRigCycles, undefined);
  z.cppSetState(1);
  z.cppCall(121);
  assert.equal(z.cppState(), 1, "a zombie that is not gummed keeps walking");
  z.gummed = true;
  z.vfunc_108 = () => ({});
  z.cppCall(121);
  assert.equal(z.cppState(), 2, "a gummed zombie with food in front eats");
});

test("Zombie::vfunc_123 and vfunc_124: entering walk sets zombie flag 0x1 and binds the walk cycle; walking eats or rests", () => {
  const { z, sounds } = dyingZombie({ _h4_getZombieMeta: () => ({ props: { SoundOnWalk: "unit-test-walk" } }), _r4_hasZombieConditionEnum: (who, id) => id === 58 && Boolean(who.gummed) });
  z.cppSetState(0);
  z.cppSetState(1);
  assert.equal(z.cppZombieFlag(0), true);
  assert.equal(z._cppRigCycles[33], "onWalkAnimationCycle");
  assert.deepEqual(sounds, ["unit-test-walk"]);
  z.cppCall(124);
  assert.equal(z.cppState(), 1, "nothing in front and not gummed: keep walking");
  z.vfunc_108 = () => ({});
  z.cppCall(124);
  assert.equal(z.cppState(), 2, "a target in front starts eating");
  z.cppSetState(1);
  z.vfunc_108 = () => null;
  z.gummed = true;
  z.cppCall(124);
  assert.equal(z.cppState(), 0, "a gummed zombie with nothing to eat comes to rest");
  const gumWalk = dyingZombie({ _r4_hasZombieConditionEnum: () => true });
  gumWalk.z.cppSetState(0);
  gumWalk.z.cppSetState(1);
  assert.equal(gumWalk.z.cppZombieFlag(0), false, "a gummed zombie entering walk leaves flag 0x1 alone");
  assert.equal(gumWalk.z._cppRigCycles[33], undefined, "a gummed zombie binds no walk cycle");
  assert.deepEqual(gumWalk.sounds, []);
});

test("Zombie::vfunc_126 and vfunc_127: the eat state damages its target every step and chews once a second", () => {
  const { z, eaten } = baseZombie();
  const target = {};
  z.eatDps = 100;
  z._cppStepDt = 0.05;
  z.vfunc_108 = () => target;
  z.cppSetState(2);
  assert.equal(z._cppNextChewSoundTime, 7, "the first chew sound is due at once");
  z.cppCall(127);
  assert.deepEqual(eaten, [5, "chew"]);
  assert.equal(z._cppNextChewSoundTime, 8);
  z.cppCall(127);
  assert.deepEqual(eaten, [5, "chew", 5], "no second chew sound before the next second");
  z.m_board.time = 8;
  z.cppCall(127);
  assert.deepEqual(eaten, [5, "chew", 5, 5, "chew"]);
  z.vfunc_108 = () => null;
  z.cppCall(127);
  assert.equal(z.cppState(), 1, "without a target the zombie walks on");
});

test("Zombie::vfunc_129 and vfunc_130: the bleeding-out state ends in cleanup and the death state", () => {
  const { z, heard } = baseZombie();
  const calls = [];
  z._cppFatalDamage = { flags: 2 };
  for (const slot of [185, 74]) Object.defineProperty(z, "vfunc_" + slot, { value: (info) => calls.push([slot, info]), configurable: true, writable: true });
  z.cppSetState(3);
  assert.ok(heard.includes(0xc35740), "listeners of event 0xc35740 hear the bleeding zombie");
  assert.equal(z.cppZombieFlag(0), true);
  z.m_cppStateTime = 1.4;
  z.cppCall(130);
  assert.deepEqual(calls, [], "the zombie keeps bleeding until the bleed-out time");
  z.m_cppStateTime = 1.5;
  z.cppCall(130);
  assert.deepEqual(calls, [[185, z._cppFatalDamage], [74, z._cppFatalDamage]], "cleanup first, then the death state from the same damage info");
});

// ---- rise states 9 / 10 / 12 (vfunc_156, 157, 160, 165) and the grabbed state 15 (vfunc_153) ----
test("Zombie::vfunc_156 and vfunc_157: the zombie rises from 120 units below over one eased second and then walks on", () => {
  const { z, sounds } = dyingZombie({ _getPam: () => diePam });
  const water = dyingZombie({ _getPam: () => diePam, tideCol: 6, LAWN_X: 0, CELL_W: 64 });
  water.z.x = 6.5 * 64;
  water.z._cppFlags172 = 1;
  let next = 0;
  for (const probe of [z, water.z]) { probe.vfunc_61 = () => { next = 1; }; probe.vfunc_62 = () => { next = 2; }; }
  z._cppFlags171 = 0;
  z.cppSetState(9);
  assert.deepEqual(sounds, ["Play_Gravestone_rumble"]);
  assert.deepEqual(z.m_groundEffect, { type: 3, active: true }, "soil uses the dirt burst");
  assert.equal(z.cppZombieFlag(10), true);
  assert.equal((z.m_realObjectFlags || 0) & 2, 2);
  water.z.cppSetState(9);
  assert.deepEqual(water.z.m_groundEffect, { type: 1, active: true }, "tide water takes the flick flags (vfunc_107) as the effect type");
  const heights = [];
  for (const time of [0, 0.25, 0.5, 0.75, 1]) {
    z.m_cppStateTime = time;
    z.cppCall(157);
    heights.push(z.zHeightBoard);
  }
  // EASE_OUT(t) = 1 - (1 - t)^2: 0.4375, 0.75 and 0.9375 at a quarter, half and three quarters of the second.
  assert.deepEqual(heights, [-120, 52.5 - 120, 90 - 120, 112.5 - 120, 0]);
  assert.equal(next, 1, "in the air: default class state without the +0x171 bit 3 flag");
  z._cppFlags171 = 8;
  z.cppCall(157);
  assert.equal(next, 2, "secondary class state with the flag");
});

test("Zombie::vfunc_160 and vfunc_165: the storm rise walks on at the end and the pod rise starts without a sound", () => {
  const { z, sounds } = dyingZombie({ _getPam: () => diePam });
  let next = 0;
  z.vfunc_62 = () => { next = 2; };
  z.m_cppStateTime = 0.5;
  z.cppCall(160);
  assert.equal(z.zHeightBoard, -30);
  assert.equal(next, 0, "still rising");
  z.m_cppStateTime = 1;
  z.cppCall(160);
  assert.equal(z.zHeightBoard, 0);
  assert.equal(next, 2);
  z.cppSetState(12);
  assert.deepEqual(sounds, [], "the pod rise plays no rumble");
  assert.deepEqual(z.m_groundEffect, { type: 3, active: true });
  assert.equal(z.cppZombieFlag(10), true);
});

test("Zombie::vfunc_153: the grabbed state leaves the ground and sets its flags", () => {
  const { z } = dyingZombie();
  let airborne;
  z.vfunc_183 = (value) => { airborne = value; };
  z._cppFlags170 = 0;
  z.cppSetState(15);
  assert.equal(airborne, 1);
  assert.equal(z._cppFlags170 & 0x81000, 0x81000);
  assert.equal(z._cppFlags170 & 0x40410, 0x40410);
});

// ---- removal (vfunc_12), ground baseline (vfunc_16) and the rise-from-ground starter (vfunc_57) ----
test("Zombie::vfunc_12: leaving the board marks the zombie destroyed, releases its drops and ends its conditions", () => {
  const { z, loot } = dyingZombie();
  const heard = [];
  z.m_board.eventBus = { dispatch: (...args) => heard.push(args[0]) };
  z.cppSetState(0);
  z.cppCall(12);
  assert.equal(z.m_isBeingDestroyed, true);
  assert.deepEqual(loot, [1]);
  assert.deepEqual(heard, [0xc35744, 0xc35738], "the removal releases the drops (0xc35744) and announces itself (0xc35738)");
  assert.equal(z.cppState(), 0, "the core state itself is not changed by the removal");
  // The grabbed state (vfunc_153) already sets zombie flag 0x10, the marker of released drops.
  const grabbed = dyingZombie();
  grabbed.z.cppSetState(15);
  grabbed.z.cppCall(12);
  assert.deepEqual(grabbed.loot, [], "a removed grabbed zombie does not release drops a second time");
});

test("Zombie::vfunc_16: the ground baseline answer follows the RealObject flag, the height and the tide", () => {
  const dry = dyingZombie();
  assert.equal(dry.z.cppCall(16), true, "on soil the baseline is visible");
  const wet = dyingZombie({ tideCol: 6, LAWN_X: 0, CELL_W: 64 });
  wet.z.x = 6.5 * 64;
  assert.equal(wet.z.cppCall(16), false, "in tide water, at ground level and without flag 0x40");
  wet.z._cppFlags170 = 0x40;
  assert.equal(wet.z.cppCall(16), true, "zombie flag 0x40 keeps the baseline visible");
  wet.z._cppFlags170 = 0;
  wet.z.zHeightBoard = 20;
  assert.equal(wet.z.cppCall(16), true, "an airborne zombie is visible");
  wet.z.m_realObjectFlags = 4;
  assert.equal(wet.z.cppCall(16), false, "RealObject flag 0x4 hides the baseline");
});

test("Zombie::vfunc_57: the rise-from-ground starter sets zombie flag 0x800 from its argument and announces the zombie", () => {
  const heard = [];
  const { z } = dyingZombie({ eventBus: { dispatch: (...args) => heard.push(args[0]) } });
  z.cppCall(57, false);
  assert.equal(z.cppState(), 9);
  assert.equal(z.cppZombieFlag(11), false);
  z.cppSetState(1);
  z.cppCall(57, true);
  assert.equal(z.cppState(), 9);
  assert.equal(z.cppZombieFlag(11), true);
  assert.deepEqual(heard, [0xc35730, 0xc35730]);
});

// ---- eat target lookup (vfunc_108), hit points with helm (vfunc_54), ground refresh (vfunc_168), pod starter (vfunc_59) ----
test("Zombie::vfunc_108: the eat target is a plant overlapping the attack rect in the zombie's row", () => {
  const plant = { row: 2, hp: 300 };
  const other = { row: 3, hp: 300 };
  const { z } = dyingZombie({
    plants: [other, plant],
    _getZombieAttackRectBoard: () => ({ mX: 0, mWidth: 10 }),
    _getPlantCollisionRectBoard: (p) => ({ mX: p === plant ? 5 : 500, mWidth: 10 }),
    _rectsOverlapStrictBoard: (a, b) => a.mX < b.mX + b.mWidth && b.mX < a.mX + a.mWidth,
  });
  z.boardY = 160 + 2 * 76 + 20;
  assert.equal(z.cppCall(108), plant);
  plant.hp = 0;
  assert.equal(z.cppCall(108), null, "a dead plant is not a target");
});

test("Zombie::vfunc_54: the hit points include the helm and are 0 off the zombie team", () => {
  const { z } = dyingZombie();
  z.m_teamFlags = 2;
  z.hp = 120.7;
  z.helmHitpoints = 30.2;
  assert.equal(z.cppCall(54), 150);
  z.m_teamFlags = 1;
  assert.equal(z.cppCall(54), 0);
});

test("Zombie::vfunc_168 and vfunc_59: the ground refresh enters idle and the pod starter sets zombie flag 0x800", () => {
  const { z } = dyingZombie();
  z._cppFlags172 = 1;
  z.cppCall(168);
  assert.equal(z.cppState(), 0);
  assert.deepEqual(z.m_groundEffect, { type: -1, active: false }, "on soil the ground effect takes the -1 type");
  const wet = dyingZombie({ tideCol: 6, LAWN_X: 0, CELL_W: 64 });
  wet.z.x = 6.5 * 64;
  wet.z._cppFlags172 = 1;
  wet.z.cppCall(168);
  assert.equal(wet.z.m_groundEffect.type, 1, "in tide water, at ground level, the flick flags give the type");
  wet.z.m_groundEffect = {};
  wet.z._cppFlags172 = 0;
  wet.z.cppCall(168);
  assert.equal(wet.z.m_groundEffect.type, 0, "the base flick flags are 0 or 1 and give the effect type directly");
  wet.z.m_groundEffect = {};
  wet.z.vfunc_107 = () => -1;
  wet.z.cppCall(168);
  assert.equal(wet.z.m_groundEffect.type, -1, "a class answering -1 falls back to the +0x173 choice");
  const pod = dyingZombie();
  pod.z.cppCall(59);
  assert.equal(pod.z.cppState(), 12);
  assert.equal(pod.z.cppZombieFlag(11), true);
});

// ---- arrival on the board (vfunc_49) and IsSpawnedFlying (vfunc_105) ----
test("Zombie::vfunc_49 and vfunc_105: arriving on the board refreshes the ground effect, announces the zombie and walks", () => {
  const heard = [];
  const { z } = dyingZombie({ eventBus: { dispatch: (...args) => heard.push(args[0]) }, _h4_getZombieMeta: () => ({ props: { IsSpawnedFlying: true } }) });
  z.cppSetState(0);
  z.cppCall(49);
  assert.equal(z.cppState(), 1);
  assert.deepEqual(heard, [0xc35730]);
  assert.deepEqual(z.m_groundEffect, { type: -1, active: false });
  assert.equal(z.cppCall(105), true);
  assert.equal(dyingZombie().z.cppCall(105), false, "IsSpawnedFlying is false when the property sheet leaves it out");
});

// ---- helm damage layer (vfunc_53), flicked-off enter (vfunc_144) and winning enter (vfunc_147) ----
test("Zombie::vfunc_53: the helm damage layer counts the helm fractions gone, 0 while intact", () => {
  const { z } = dyingZombie({ _h4_getZombieMeta: () => ({ props: { HelmDamageLayerIndices: 3 } }) });
  assert.equal(z.cppCall(53), 0, "without helm hit points there is no layer");
  z.maxHelmHitpoints = 300;
  z.helmHitpoints = 300;
  // 0xc411b4..0xc411d4: (3 - 1) - fcvtzs(helm / (300 / 3)), clamped to 0..2.
  assert.equal(z.cppCall(53), 0, "an intact helm is layer 0 (2 - 3 = -1, clamped)");
  z.helmHitpoints = 150;
  assert.equal(z.cppCall(53), 1);
  z.helmHitpoints = 10;
  assert.equal(z.cppCall(53), 2, "a tenth of a layer left truncates to 0, so the last layer shows");
  z.helmHitpoints = -50;
  assert.equal(z.cppCall(53), 2, "a negative remainder truncates to 0 as well");
  z.helmHitpoints = 250;
  assert.equal(z.cppCall(53), 0, "2.5 layers left truncate to 2");
});

test("Zombie::vfunc_144 and vfunc_147: the flicked-off state starts from its position and the winning state eats", () => {
  const heard = [];
  const { z } = dyingZombie({ eventBus: { dispatch: (...args) => heard.push(args[0]) } });
  z.boardX = 500;
  z.boardY = 298;
  z.zHeightBoard = 40;
  z.m_rotation = 1.5;
  z.cppSetState(8);
  assert.equal(z._cppRigMowedPose, true);
  assert.equal(z.m_rotation, 0);
  assert.equal(z.m_flickedStartTime, 7);
  assert.deepEqual(z.m_flickOffStartPosition, { x: 500, y: 298, z: 40 });
  assert.deepEqual(heard, [0xc3576c]);
  z.cppSetState(13);
  assert.equal(z._cppNextChewSoundTime, 7);
});
