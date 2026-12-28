import assert from "node:assert/strict";
import test from "node:test";
import { makeZombie, call } from "./_zombie_part.mjs";
import { DamageFlags } from "../static/engine/core/CombatTypes.mjs";
import { ZOMBIE_STATE } from "../static/engine/core/CppCores.mjs";

// Query and position slots of the ported Zombie.
test("Zombie::vfunc_44: the render order key follows the row, the stand line and the team", () => {
  const z = makeZombie();
  z.boardY = 160 + 2 * 76 + 100; // row 2, 100 units into it
  z._cppFlags170 = 1 << 7;
  assert.equal(call(z, 44), 1000002, "zombie flag 0x80");
 z._cppFlags170 = 0;
 const line = 2 * 76 + 222 - 10;
  // above the line (row 2 spans y 312..387): 401000 + row * 16000, lowered by the distance
  z.boardY = 350;
  assert.equal(call(z, 44), 401000 + (350 - line) + 2 * 16000);
  // below the line: 407000 (+2000 on the plant team), raised by the distance
  z.boardY = 380;
  assert.equal(call(z, 44), 407000 + (380 - line) + 2 * 16000);
 z.hypnotized = true;
  assert.equal(call(z, 44), 409000 + (380 - line) + 2 * 16000, "plant team (m_teamFlags bit 0)");
  z.hypnotized = false;
  // a row of -1 with mY <= 450 stays -1; 100 is above the line 212 - 76 = 136
  z.boardY = 100;
  assert.equal(call(z, 44), 401000 - 36 + -1 * 16000);
});

test("Zombie::vfunc_38 heals up to the maximum hit points and tells vfunc_184", () => {
  const z = makeZombie();
  z.hp = 100;
  z.maxHitpoints = 300;
  const told = [];
  z.vfunc_184 = (info) => told.push(info);
  call(z, 38, 150);
  assert.equal(z.hp, 250);
  assert.equal(told.length, 1);
  assert.equal(told[0].amount, 150);
  assert.equal(told[0].hitpoints, 250);
  assert.equal(told[0].maxHitpoints, 300);
  call(z, 38, 500);
  assert.equal(z.hp, 300, "never past m_maxHitpoints");
});

test("Zombie::vfunc_36 and vfunc_73 hand an empty DamageInfo to the damage entry", () => {
  const z = makeZombie();
  const sent = [];
  z.vfunc_35 = (info) => sent.push(info);
  call(z, 36);
  assert.equal(sent.length, 1);
  assert.equal(sent[0].amount, 0);
  assert.equal(sent[0].attacker, null);
  assert.equal(sent[0].flags, DamageFlags.FATAL, "the empty blow is fatal");

  const walking = makeZombie();
  walking.cppSetState(ZOMBIE_STATE.RISE_FROM_STORM);
  call(walking, 73);
  assert.equal(walking.cppState(), ZOMBIE_STATE.WALK, "zombie flag 0x4 clear: vfunc_62 walks on");
  const headless = makeZombie();
  headless._cppFlags170 = 4;
  const heard = [];
  headless.m_board.eventBus = { dispatch: (...a) => heard.push(a[0]) };
  call(headless, 73);
  assert.equal(headless.cppState(), ZOMBIE_STATE.DIE, "zombie flag 0x4: executeDeath picks the die state");
  assert.equal(heard[0], 0xc3573c);
});

test("Zombie::vfunc_89 answers the point ahead of a walking zombie and the position otherwise", () => {
  const z = makeZombie();
  z.boardX = 400;
  z.boardY = 300;
  z._cppReach268 = 2;
  z.m_facing = 0;
  z.cppSetState(ZOMBIE_STATE.WALK);
  assert.deepEqual(call(z, 89, 0.5), { x: 400 - 64 * 2 * 0.5 * 0.5, y: 300, z: 0 }, "the base vfunc_118 leaves the scale in the register: scale twice");
  z.m_facing = 1;
  assert.equal(call(z, 89, 0.5).x, 400 + 64 * 2 * 0.5 * 0.5, "facing backward mirrors the point");
  z.cppSetState(ZOMBIE_STATE.RISE_FROM_GROUND);
  assert.deepEqual(call(z, 89, 0.5), { x: 400, y: 300, z: 0 }, "other states answer the position");
  const idle = makeZombie();
  idle.boardX = 10;
  assert.equal(call(idle, 89, 1).x, 10, "no reach: the point is the position");
});

test("Zombie::vfunc_90 centres the collision rect, moved by the point ahead at a non-zero scale", () => {
  const z = makeZombie();
  z.boardX = 400;
  z.boardY = 300;
  z.collisionRect = { mX: 10, mY: 20, mWidth: 80, mHeight: 90 };
  assert.equal(call(z, 90, 0), 50);
  z._cppReach268 = 1;
  z.m_facing = 0;
  z.cppSetState(ZOMBIE_STATE.WALK);
  // ahead.x = 400 - 64 * 1 * 0.5 * 0.5 = 384 -> moved rect x 10 + (384 - 400) = -6 -> centre -6 + 40
  assert.equal(call(z, 90, 0.5), 34);
});

test("Zombie::vfunc_75: the bleed-out gates, with the board's two offsets", () => {
  const z = makeZombie();
  z.hp = 100;
  z.boardX = 500;
  z.cppSetState(ZOMBIE_STATE.WALK);
  assert.equal(call(z, 75), 0, "no threat offsets on the board (UNVERIFIED)");
  z.m_board._cppThreatAlertOffsets = { high: 200, low: 800 };
  assert.equal(call(z, 75), 1, "between the two offsets");
  z.boardX = 100;
  assert.equal(call(z, 75), 2, "below the first");
  z.boardX = 900;
  assert.equal(call(z, 75), 0, "at or past the second");
  z.boardX = 500;
  z.hypnotized = true;
  assert.equal(call(z, 75), 0, "plant team");
  z.hypnotized = false;
  z._cppFlags171 = 1 << 7;
  assert.equal(call(z, 75), 0, "flag byte +0x171 bit 7");
  z._cppFlags171 = 0;
  z.cppSetState(ZOMBIE_STATE.BLEEDING_OUT);
  assert.equal(call(z, 75), 0, "already bleeding");
  for (const state of [3, 4, 5, 6, 7, 8, 14]) {
    z.cppSetState(state, true);
    z._cppFlags170 = 0;
    assert.equal(call(z, 75), 0, "state " + state);
  }
});

test("Zombie::vfunc_163 slides the storm entrance in over 7 s, then leaves it", () => {
  const z = makeZombie();
  z.m_stormTargetLocation = { x: 300, y: 400 };
  z.cppSetState(ZOMBIE_STATE.STORM_ENTRANCE);
  call(z, 163);
  assert.deepEqual([z.boardX, z.boardY], [900, 400], "at 0 s the zombie stands 600 units right of its target");
  z.m_cppStateTime = 7;
  const left = [];
  z.vfunc_73 = () => left.push(1);
  call(z, 163);
  assert.deepEqual([z.boardX, z.boardY], [300, 400], "at 7 s it has arrived");
  assert.deepEqual(left, [1], "vfunc_73 ends the entrance");
});

test("Zombie::vfunc_31 reads MaxTideLoweredPercent, vfunc_33 and vfunc_92 pass their arguments through", () => {
  assert.equal(call(makeZombie({ MaxTideLoweredPercent: 0.25 }), 31), 0.25);
  assert.equal(call(makeZombie(), 31), 0, "no sheet value and no board fallback (UNVERIFIED)");
  const z = makeZombie({}, { _cppTideLoweredPercent: 0.4 });
  assert.equal(call(z, 31), 0.4);
  const effect = { id: 1 };
  assert.equal(call(z, 33, effect, 0), z, "no pending tracker change");
  z._cppTrackerFlags = { 0x2c: 1 };
  assert.equal(call(z, 33, effect, 0), effect, "a pending change updates the effect node");
  assert.equal(call(z, 33, effect, 1), z, "bit 0 of the flags keeps it");
  assert.equal(call(z, 92), null, "the type record has no +0x80 object (UNVERIFIED)");
});

test("the query slots are bound to their slot numbers on the live class", () => {
  const z = makeZombie();
  for (const slot of [11, 31, 33, 36, 38, 44, 73, 75, 89, 90, 92, 163]) assert.equal(typeof z["vfunc_" + slot], "function", "slot " + slot);
});
