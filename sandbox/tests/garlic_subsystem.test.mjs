import test from "node:test";
import assert from "node:assert/strict";
import "./_live_boot.mjs"; // the engine's modules need its own load order

const { addGarlicZombie, isGarlicWary, stepGarlicZombies } = await import("../static/engine/plants/GarlicSubsystem.mjs");

const INFO = { eatDur: 0.5, regretDur: 1.5, laneChangeDur: 0.5, stunDur: 0, indiffDur: 1.5, soundOfRegret: "r", soundUp: "u", soundDown: "d" };

// GarlicSubsystem sub_e3cf68 (0xe3cf68): eat -> regret -> change lane -> stun in the new lane -> indifferent
function timeline(info, row = 2, alive = () => true) {
  const z = { hp: 100, row, x: 600, eating: true }, log = [];
  let t = 0;
  const board = {
    zombies: [z],
    _playSfx: (n) => log.push([+t.toFixed(2), "sound", n]),
    _applyZombieCondition: (_, name, sec, opts) => { assert.equal(opts.stunGasFx, false); log.push([+t.toFixed(2), "stun", sec, z.row]); },
    _spawnEffectPam: (pam, clip) => { const sp = { pam, clip }; log.push([+t.toFixed(2), "stink", sp]); return sp; },
  };
  assert.equal(addGarlicZombie(z, info), true);
  assert.equal(addGarlicZombie(z, info), false); // one record per zombie
  assert.equal(isGarlicWary(z), false);
  for (let i = 1; i <= 60 * 40 && z._garlic; i++) { t = i / 60; stepGarlicZombies(board, 1 / 60, () => alive(t)); }
  return { z, log, t };
}

test("a bite: regret for 1.5 s, then the lane change, no further stun", () => {
  const { z, log, t } = timeline(INFO);
  assert.notEqual(z.row, 2);
  assert.deepEqual(log.filter((l) => l[1] === "stun"), [[0.5, "stun", 1.5, 2]]);
  assert.deepEqual(log.filter((l) => l[1] === "sound"), [[0.5, "sound", "r"], [2, "sound", z.row < 2 ? "u" : "d"]]);
  assert.ok(z._laneShift.easeInOut && z._laneShift.dur === 0.5);
  assert.ok(Math.abs(t - 4) < 0.05);
});

test("Plant Food: the 30 s stun comes after the lane change, and the stink lasts through it", () => {
  const { z, log } = timeline({ ...INFO, eatDur: 0, stunDur: 30 }, 0);
  assert.equal(z.row, 1); // the top lane has one neighbour
  const stuns = log.filter((l) => l[1] === "stun");
  assert.equal(stuns.length, 2);
  assert.deepEqual(stuns[1].slice(2), [30, 1]);
  assert.ok(stuns[1][0] > 1.9 && stuns[1][0] < 2.1);
  const sp = log.find((l) => l[1] === "stink")[2];
  assert.equal(sp.dur, 32);
  assert.ok(sp.loop && sp._fixedDuration);
});

test("a zombie that stops qualifying loses its record", () => {
  const { z, t } = timeline(INFO, 2, (now) => now < 1);
  assert.equal(z.row, 2);
  assert.ok(t < 1.1);
});
