import assert from "node:assert/strict";
import test from "node:test";

// Without a page the engine modules keep polling for one; those timers must not hold the test process open.
for (const name of ["setTimeout", "setInterval"]) { const real = globalThis[name]; globalThis[name] = (...a) => { const h = real(...a); h.unref?.(); return h; }; }
const { spawnActionCandidates } = await import("../static/engine/zombieActions/ZombieSpawnActionHandler.mjs");
const { ZombiePirateParrot } = await import("../static/engine/zombies/ZombiePirateParrot.mjs");
const { noteNativePlantGroupBirth } = await import("../static/engine/plants/NativePlantGroupRegistry.mjs");
const { plantConditionTracker } = await import("../static/engine/plants/PlantConditionTracker.mjs");

const plant = (id, col, row) => ({ id, col, row, hp: 300, worldX: 200 + col * 64, groundY: 222 + row * 76, frameworkChain: [] });
const boardWith = (plants) => { const b = { plants: [], zombies: [], time: 0 }; for (const p of plants) { b.plants.push(p); noteNativePlantGroupBirth(b, p); } return b; };
const definition = (list) => ({ getField: (k) => k === "PlantTargetExcludeList" ? list : undefined });

test("birds are sent to the plants put down last, wherever the caster stands (sub_14918c8, sub_14edb24)", () => {
  const near = plant("sunflower", 8, 2), middle = plant("wallnut", 4, 2), last = plant("sunflower", 0, 4), b = boardWith([near, middle, last]);
  b.plants.reverse(); // the drawing order must not matter
  const got = spawnActionCandidates(definition(["wallnut"]), { m_board: b, posX: 712, posY: 374 });
  assert.deepEqual(got, [last, near]);
});

test("a plant being swapped by Escape Root, or playing its Plant Food, cannot be carried off (sub_bcacf8)", () => {
  const p = plant("sunflower", 2, 2), b = boardWith([p]), bird = Object.assign(Object.create(ZombiePirateParrot.prototype), { m_board: b, cppResolveProps: () => ({}) });
  assert.equal(bird.cppIsPlantStealable(p, b), true);
  plantConditionTracker(b, p).apply(13, 5); assert.equal(bird.cppIsPlantStealable(p, b), false);
  plantConditionTracker(b, p).clear(13); assert.equal(bird.cppIsPlantStealable(p, b), true);
  p.pfTimer = 1; assert.equal(bird.cppIsPlantStealable(p, b), false);
});

test("a dove whose plant is gone leaves instead of picking another one (0xbcd950)", () => {
  const other = plant("sunflower", 5, 1), b = boardWith([other]), states = [];
  const bird = Object.assign(Object.create(ZombiePirateParrot.prototype), { m_board: b, m_doveTargetCol: 2, m_doveTargetRow: 2, m_targetCol: 2, m_targetRow: 2, cppResolveProps: () => ({}), cppSetState: (n) => states.push(n) });
  bird.updateStateFlyToTarget();
  assert.deepEqual(states, [20]); assert.equal(bird._parrotTarget, undefined);
});
