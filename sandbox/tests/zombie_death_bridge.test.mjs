import assert from "node:assert/strict";
import test from "node:test";
import { makeZombie, Zombie, registry } from "./_zombie_part.mjs";
import { DamageFlags } from "../static/engine/core/CombatTypes.mjs";
import { ZOMBIE_STATE } from "../static/engine/core/CppCores.mjs";
import {
  cppBeginBleedingOut,
  cppBeginDieClip,
  cppBeginPlantify,
  cppDeathBridgeOn,
  cppMowerHit,
  cppSelectDeathState,
  cppStepBleedingOut,
} from "../static/engine/zombies/ZombieCppDeathBridge.mjs";

// The old runtime's death paths and the ported death states, through the bridge.
function dyingZombie(props = {}, board = {}) {
  const loot = [];
  const sounds = [];
  const heads = [];
  const heard = [];
  const pam = { clips: { walk: {}, die: {} } };
  const z = makeZombie(props, {
    time: 7,
    _getPam: (kind) => (kind === "zombie" ? pam : null),
    _dropZombieLootAndScoreOnce: () => loot.push(1),
    _playSfx: (name) => sounds.push(name),
    _spawnZombiePartDrop: (_z, kind) => heads.push(kind),
    eventBus: { dispatch: (...args) => heard.push(args) },
    ...board,
  });
  z.soundOnDeath = "unit-test-death-sound";
  z.soundOnAsh = "";
  z.soundOnElectrocute = "";
  return { z, loot, sounds, heads, heard, pam };
}
const killedWith = (z, flags) => z.cppCall(74, { flags });

test("the bridge needs the C++ engine switch", () => {
  assert.equal(cppDeathBridgeOn(makeZombie()), true);
  window.PvZ2Apk.cppCoresOn = false;
  try {
    const { z } = dyingZombie();
    killedWith(z, DamageFlags.FATAL);
    assert.equal(z.cppState(), 4, "the slots themselves still work when the switch is off");
    assert.equal(cppBeginBleedingOut(z), false);
    assert.equal(cppBeginDieClip(z), null);
    assert.equal(cppMowerHit(z), true);
    assert.equal(cppBeginPlantify(z), false);
    assert.equal(z.cppState(), 4, "the bridge changed nothing");
  } finally {
    window.PvZ2Apk.cppCoresOn = true;
  }
});

test("bleeding out: the old bleed-out starts the core's state 3 and its update ends it after 1.5 s of state time", () => {
  const { z, heard } = dyingZombie();
  killedWith(z, DamageFlags.FATAL);
  assert.equal(z.cppState(), 4, "the damage entry selected the die state");
  assert.equal(cppBeginBleedingOut(z), true);
  assert.equal(z.cppState(), ZOMBIE_STATE.BLEEDING_OUT);
  assert.equal(z.cppZombieFlag(0), true, "vfunc_129 sets zombie flag 0x1");
  assert.deepEqual(heard.at(-1), [0xc35740, z, z._cppFatalDamage], "vfunc_129 publishes the zombie and its damage info");
  assert.equal(cppBeginBleedingOut(z), false, "a second call stays in the state");
  assert.equal(z.m_cppStateTime, 0);
  // 0.5 s steps at half speed advance the state clock by 0.25 s each
  for (let i = 0; i < 5; i++) assert.equal(cppStepBleedingOut(z, 0.5, 0.5), false);
  assert.equal(z.m_cppStateTime, 1.25);
  assert.equal(z.cppState(), ZOMBIE_STATE.BLEEDING_OUT, "1.25 s of state time is short of the 1.5 s of vfunc_77");
  assert.equal(cppStepBleedingOut(z, 0.5, 1), true, "at 1.75 s vfunc_130 finishes the bleeding: sub_c48338 -> vfunc_74");
  assert.equal(z.cppState(), ZOMBIE_STATE.DIE);
  assert.equal(cppStepBleedingOut(z, 0.5, 1), true, "outside state 3 the step does nothing");
});

test("the dying entry runs the first update of the die state: loot, conditions, clip and SoundOnDeath", () => {
  const { z, loot, sounds } = dyingZombie();
  killedWith(z, DamageFlags.FATAL);
  assert.equal(cppBeginDieClip(z), "die");
  assert.deepEqual(loot, [1], "vfunc_197 drops the loot once");
  assert.deepEqual(sounds, ["unit-test-death-sound"]);
  assert.equal(z._cppDeathClip, "die");
  assert.equal(z._cppAnim && z._cppAnim.clip, "die", "ZombieAnimRig::vfunc_37 plays the clip");
  assert.equal(z.cppZombieFlag(8), true, "vfunc_197 sets zombie flag 0x100");
  assert.equal(cppBeginDieClip(z), "die", "a second call keeps the clip and drops nothing more");
  assert.deepEqual(loot, [1]);
  assert.deepEqual(sounds, ["unit-test-death-sound"], "the sound plays once");
});

test("the dying entry ends a bleeding zombie first, and dies a zombie no damage entry handled", () => {
  const bleeding = dyingZombie();
  killedWith(bleeding.z, DamageFlags.FATAL);
  cppBeginBleedingOut(bleeding.z);
  assert.equal(cppBeginDieClip(bleeding.z), "die", "sub_c48338 runs before the die state starts");
  assert.equal(bleeding.z.cppState(), ZOMBIE_STATE.DIE);

  const direct = dyingZombie();
  direct.z.hp = 0;
  assert.equal(direct.z.cppState(), ZOMBIE_STATE.WALK, "no damage entry ran");
  assert.equal(cppBeginDieClip(direct.z), "die", "the die state is entered with an ordinary death");
  assert.deepEqual(direct.z._cppFatalDamage, { flags: 0 });
  assert.equal(cppSelectDeathState(direct.z), false, "the zombie died already");
});

test("the death sound is played once by whichever of the old runtime and the core comes first", () => {
  // vfunc_135 reads SoundOnElectrocute (+0x210) from the property sheet
  const zapped = dyingZombie({ SoundOnElectrocute: "unit-test-shock" });
  killedWith(zapped.z, DamageFlags.LIGHTNING);
  assert.deepEqual(zapped.sounds, ["unit-test-shock"], "vfunc_135 played it when the state was entered");
  assert.equal(zapped.z._cppDeathSfx, "unit-test-shock");
  zapped.z.cppCall(135);
  assert.deepEqual(zapped.sounds, ["unit-test-shock"], "a second enter does not replay it");

  const oldFirst = dyingZombie();
  oldFirst.z._playedDeathSfx = true;
  killedWith(oldFirst.z, DamageFlags.FATAL);
  assert.equal(cppBeginDieClip(oldFirst.z), "die");
  assert.deepEqual(oldFirst.sounds, [], "the old damage code played SoundOnDeath already");
});

test("a mower hit selects the ported mowed state, the die state or the removal", () => {
  const mowed = dyingZombie();
  assert.equal(cppMowerHit(mowed.z), true);
  assert.equal(mowed.z.cppState(), ZOMBIE_STATE.MOWED_DOWN);
  assert.equal(mowed.z._cppRigMowedPose, true, "vfunc_141 switches the rig to the mowed pose");
  assert.deepEqual(mowed.heads, ["head"], "and drops the head (vfunc_82 accepts)");
  assert.equal(mowed.z.headDropped, true);
  assert.equal(cppMowerHit(mowed.z), true, "a second hit changes nothing");

  const normal = dyingZombie({ NormalDeathWhenMowed: true });
  cppMowerHit(normal.z);
  assert.equal(normal.z.cppState(), ZOMBIE_STATE.DIE);

  const exploding = dyingZombie({ ExplodesWhenMowed: true });
  assert.equal(cppMowerHit(exploding.z), false, "the core removed the zombie");
  assert.equal(exploding.z.m_isBeingDestroyed, true);
});

test("the spore shrink enters the plantify state once", () => {
  const { z, heads } = dyingZombie();
  assert.equal(cppBeginPlantify(z), true);
  assert.equal(z.cppState(), ZOMBIE_STATE.PLANTIFY);
  assert.deepEqual(heads, ["head"], "vfunc_150 drops the head through vfunc_82");
  assert.equal(z._cppDeathStartTime, 7, "and stamps the death start like vfunc_132");
  assert.equal(cppBeginPlantify(z), false, "a second call stays");
});

test("a death the old runtime applied without a damage entry selects its state once", () => {
  const { z } = dyingZombie();
  z.hp = 0;
  assert.equal(cppSelectDeathState(z, DamageFlags.ASH_DEATH), true);
  assert.equal(z.cppState(), ZOMBIE_STATE.ASH);
  assert.equal(cppSelectDeathState(z, DamageFlags.MOWER), false);
  assert.equal(z.cppState(), ZOMBIE_STATE.ASH);
});

test("the bridge is a module of the engine tree and the class carries its sound helper", () => {
  assert.equal(typeof registry.construct("Zombie").cppBeginDieClip, "undefined", "the bridge is not a class method");
  assert.equal(typeof Zombie.prototype.cppPlayDeathSound, "function");
});

test("the old dying entry does not turn an electrocute or ash death into the die state", () => {
  for (const [flag, state] of [[DamageFlags.LIGHTNING, ZOMBIE_STATE.ELECTROCUTE], [DamageFlags.ASH_DEATH, ZOMBIE_STATE.ASH]]) {
    const { z, sounds } = dyingZombie();
    killedWith(z, flag);
    assert.equal(z.cppState(), state, "the base Zombie supports both deaths (vfunc_191 / vfunc_192)");
    assert.equal(cppBeginDieClip(z), null);
    assert.equal(z.cppState(), state, "the death state of the blow is kept");
    assert.equal(sounds.includes("unit-test-death-sound"), false, "no SoundOnDeath on top of it");
  }
});

test("a zombie the old runtime kills without the damage entry gets its death state from vfunc_74", () => {
  const { z, sounds } = dyingZombie();
  assert.equal(z._cppDeathSelected, undefined);
  cppBeginDieClip(z);
  assert.equal(z.cppState(), ZOMBIE_STATE.DIE);
  assert.equal(sounds.includes("unit-test-death-sound"), true);
});
