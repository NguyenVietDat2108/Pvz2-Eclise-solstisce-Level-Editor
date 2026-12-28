import assert from "node:assert/strict";
import test from "node:test";
import { makeZombie, call } from "./_zombie_part.mjs";
import { DamageFlags } from "../static/engine/core/CombatTypes.mjs";
import { ZOMBIE_STATE } from "../static/engine/core/CppCores.mjs";

// Rig, armor and eat slots of the ported Zombie.
test("Zombie::vfunc_188: the helm takes the blow first and the remainder goes on", () => {
  const z = makeZombie();
  const impacts = [];
  z.vfunc_186 = (info) => impacts.push(info.amount);
  z.helmType = 2;
  z.helmHitpoints = 300;
  let rest = call(z, 188, { amount: 100, flags: 8 });
  assert.equal(z.helmHitpoints, 200, "the helm holds");
  assert.equal(rest.amount, 0, "nothing reaches the body");
  assert.deepEqual(impacts, [100]);
  rest = call(z, 188, { amount: 250, flags: DamageFlags.FIRE });
  assert.equal(z.helmHitpoints, 0);
  assert.equal(z.helmType, 0, "the spent helm is dropped (sub_c47024)");
  assert.equal(rest.amount, 50, "the excess goes on");
  assert.deepEqual(impacts, [100, 200], "the hook hears what the helm took");
  const bare = makeZombie();
  assert.deepEqual(call(bare, 188, { amount: 40, flags: 0 }), { amount: 40, flags: 0 }, "no helm: the blow passes unchanged");
});

test("Zombie::vfunc_181 resumes walking outside the dying states", () => {
  const z = makeZombie();
  z.hp = 100;
  z.cppSetState(ZOMBIE_STATE.RISE_FROM_STORM);
  assert.equal(call(z, 181), z);
  assert.equal(z.cppState(), ZOMBIE_STATE.WALK);
  z.cppSetState(ZOMBIE_STATE.DIE);
  call(z, 181);
  assert.equal(z.cppState(), ZOMBIE_STATE.DIE, "the dying states keep it");
});

test("Zombie::vfunc_196 builds the bite damage info and vfunc_203 plays SoundOnEat", () => {
  const z = makeZombie({ EatDPS: 100 });
  const sounds = [];
  z.m_board._playSfx = (name) => sounds.push(name);
  z.dpsScale = 2;
  z._cppF32_26c = 0.5;
  z._cppStepDt = 1 / 60;
  z.vfunc_193 = () => 0x10000;
  const info = call(z, 196);
  assert.equal(info.attacker, z);
  assert.ok(Math.abs(info.amount - 100 * 0.5 * 2 / 60) < 1e-9);
  assert.equal(info.flags, 0x10000);
  z._cppStepDt = -1;
  assert.equal(call(z, 196).amount, 0, "never below 0");
  call(z, 203);
  assert.deepEqual(sounds, [], "SoundOnEat is empty on the sheet");
  z.m_board._h4_getZombieMeta = () => ({ props: { SoundOnEat: "unit-test-eat" } });
  call(z, 203);
  assert.deepEqual(sounds, ["unit-test-eat"]);
});

test("Zombie::vfunc_148 chews once a second while winning and vfunc_86 reads the armors", () => {
  const z = makeZombie();
  const sounds = [];
  z.m_board._playSfx = (name) => sounds.push(name);
  z.m_board.time = 10;
  z._cppNextChewSoundTime = 10;
  call(z, 148);
  assert.deepEqual(sounds, [], "the clock must pass the next chew time");
  z.m_board.time = 10.5;
  call(z, 148);
  assert.deepEqual(sounds, ["Play_Chomp_Soft"]);
  assert.equal(z._cppNextChewSoundTime, 11.5);

  const armored = makeZombie();
  armored.armors = [{ hp: 100, broken: false, state: 1 }, { hp: 5, broken: false, state: 2, armorFlag34: 1 }];
  assert.equal(call(armored, 86), true, "an armor with state bit 0 and the byte clear");
  armored.armors = [{ hp: 100, broken: false, state: 2 }];
  assert.equal(call(armored, 86), false);
});

test("Zombie::vfunc_87 lists the debug shapes", () => {
  const z = makeZombie();
  z.boardX = 100;
  z.boardY = 300;
  z.collisionRect = { mX: 10, mY: 290, mWidth: 40, mHeight: 80 };
  z.getAttackRect = () => ({ mX: 0, mY: 290, mWidth: 60, mHeight: 80 });
  const shapes = call(z, 87);
  assert.equal(shapes.length, 4);
  assert.deepEqual(shapes[0].color, [0, 255, 0]);
  assert.deepEqual(shapes[1].color, [255, 0, 0]);
  assert.deepEqual([shapes[2].x, shapes[2].y, shapes[2].size], [96, 296, 8]);
});

test("the rig slots are bound to their slot numbers on the live class", () => {
  const z = makeZombie();
  for (const slot of [86, 87, 148, 181, 188, 196, 203]) assert.equal(typeof z["vfunc_" + slot], "function", "slot " + slot);
});
