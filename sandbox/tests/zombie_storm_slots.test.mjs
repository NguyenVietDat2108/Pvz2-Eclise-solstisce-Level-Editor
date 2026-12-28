import assert from "node:assert/strict";
import test from "node:test";
import { makeZombie, call } from "./_zombie_part.mjs";
import { DamageFlags } from "../static/engine/core/CombatTypes.mjs";
import { ZOMBIE_STATE } from "../static/engine/core/CppCores.mjs";

// Shadow, damage scaling, the flicked-off flight, the storm states and the ambient audio registration.
test("Zombie::vfunc_28 places the shadow and fades it half a second after the die clip", () => {
  const z = makeZombie({ ShadowOffsetX: 5, ShadowOffsetY: 7 });
  z.boardX = 100;
  z.boardY = 300;
  let shadow = call(z, 28);
  assert.deepEqual([shadow.x, shadow.y, shadow.alpha], [105, 307, 1]);
  z.cppSetState(ZOMBIE_STATE.DIE);
  z.m_cppStateTime = 10000.25;
  shadow = call(z, 28);
  assert.equal(shadow.alpha, 0.5, "a quarter second past the clip: half faded");
  z.m_cppStateTime = 10000.5;
  assert.equal(call(z, 28).alpha, 0, "half a second past the clip: gone");
});

test("Zombie::vfunc_55 scales a blow by the family resistances that match its source", () => {
  const z = makeZombie();
  z.familyResistances = [{ FamilyType: "Shooter", DamageResistance: 0.5 }, { FamilyType: "Shooter", DamageResistance: 2 }];
  const shooter = { isPlant: true, families: ["Shooter"] };
  assert.equal(call(z, 55, { amount: 100, flags: 0, attacker: shooter }).amount, 100);
  z.familyResistances = [{ FamilyType: "Shooter", DamageResistance: 0.25 }];
  assert.equal(call(z, 55, { amount: 100, flags: 0, attacker: shooter }).amount, 25);
  assert.equal(call(z, 55, { amount: 100, flags: 0 }).amount, 100, "a blow without source families is not resisted");
});

test("Zombie::vfunc_145 flies the flicked zombie to its target, then it dies or is dropped", () => {
  const z = makeZombie();
  z.hp = 100;
  z.m_board.time = 2;
  z.m_flickedStartTime = 2;
  z.m_flickOffTimeToTarget = 1;
  z.m_flickOffFinalRotation = -720;
  z.m_flickOffStartPosition = { x: 0, y: 0, z: 0 };
  z.m_flickOffTarget = { x: 400, y: 0, z: 300 };
  z.cppSetState(ZOMBIE_STATE.FLICKED_OFF);
  call(z, 145);
  assert.equal(z.m_rotation || 0, 0);
  z.m_board.time = 2.5;
  call(z, 145);
  assert.equal(z.m_rotation, -360);
  assert.deepEqual([z.boardX, z.boardY], [200, 0]);
  const deaths = [];
  z.vfunc_74 = (info) => deaths.push(info);
  z.m_board.time = 3.5;
  call(z, 145);
  assert.equal(z.m_rotation, -720);
 assert.deepEqual([z.boardX, z.boardY], [400, 0]);
  assert.equal(z.m_isBeingDestroyed, true, "a flicked zombie (state 8 in mask 16760) is removed when it lands");
  assert.equal(z.cppZombieFlag(4), true, "its loot is released first (sub_c40910)");
  assert.deepEqual(deaths, [], "the removal skips executeDeath");
});

test("Zombie::vfunc_159, 162 and 164: the storm states keep the rig, the effects, the rumble and the tracker", () => {
  const sounds = [];
  const registered = [];
  const unregistered = [];
  const effects = [];
  const z = makeZombie({}, { _playSfx: (n) => sounds.push(n), _cppStormEffects: effects });
  z.m_board._cppStormTracker = { register: (zz, type) => registered.push(type), unregister: (zz, type) => unregistered.push(type) };
  z.m_stormType = 1;
  z.boardX = 700;
  z.boardY = 500;
  call(z, 159);
  assert.equal(z.cppZombieFlag(10), true, "zombie flag 0x400");
  assert.equal(z.m_realObjectFlags & 3, 3);
  assert.equal(z._cppStormAnim[1].seconds, 1.0, "the rise loops for a second");
  assert.deepEqual(effects.map((e) => e.pamId), ["POPANIM_EFFECTS_SNOWSTORM_TOP", "POPANIM_EFFECTS_SNOWSTORM_REAR"]);
  assert.deepEqual(sounds, ["Play_Gravestone_rumble"]);
  assert.deepEqual(registered, [1]);
  z.m_stormType = 0;
  call(z, 162);
  assert.equal(z.cppZombieFlag(9), true, "zombie flag 0x200");
  assert.equal(z._cppStormAnim[1].seconds, 7.0, "the entrance loops for seven seconds");
  assert.deepEqual(Object.keys(z.m_attachedEffects).sort(), ["sandstorm_bottom", "sandstorm_top"]);
  assert.equal(z.m_attachedEffects.sandstorm_top.pamId, "POPANIM_EFFECTS_SANDSTORM_TOP");
  assert.equal(z.m_attachedEffects.sandstorm_top.startTime, 50);
  assert.deepEqual(registered, [1, 0]);
  assert.deepEqual(sounds, ["Play_Gravestone_rumble", "Play_Gravestone_rumble"]);
  call(z, 164);
  assert.deepEqual(unregistered, [0]);
  assert.equal(z.m_attachedEffects.sandstorm_top.restarts, 1, "the effects play again from their start");
});

test("Zombie::vfunc_7 joins the board's ambient audio when the board has it", () => {
  const plain = makeZombie();
  assert.equal(call(plain, 7), false);
  const joined = [];
  const z = makeZombie({}, { _cppAmbientAudio: { register: (zz) => joined.push(zz) } });
  assert.equal(call(z, 7), true);
  assert.deepEqual(joined, [z]);
});

test("the storm and shadow slots are bound to their slot numbers on the live class", () => {
  const z = makeZombie();
  for (const slot of [7, 28, 55, 145, 159, 162, 164]) assert.equal(typeof z["vfunc_" + slot], "function", "slot " + slot);
});
