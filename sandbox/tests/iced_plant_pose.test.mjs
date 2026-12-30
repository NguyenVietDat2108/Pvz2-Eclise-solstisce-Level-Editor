import test from "node:test";
import assert from "node:assert/strict";
import "./_live_boot.mjs"; // the engine's modules need its own load order

await import("../static/engine/anim/PopAnimRig.mjs");
const { selectPlantClipAndTime } = globalThis.SolsticeAnimRig ?? globalThis.window.SolsticeAnimRig;

const clips = {};
let at = 0;
for (const n of ["idle", "idle_leaves3", "idle_leaves2", "idle_leaves1", "attack_leaves1"]) { clips[n] = [at, at + 29]; at += 30; }
const pam = { clips, fps: 30, frameCount: at };
const sim = { mode: "battle", battlePhase: "playing", animTime: 0 };

// PlantConditionTracker::vfunc_3 (0x129bff4): the ice block sets the animation rate to 0 and touches nothing else
test("a plant keeps in ice the clip and the frame it had", () => {
  const p = { id: "chardguard", leaves: 1, animClock: 0.4, hp: 100, maxHp: 100 };
  const free = selectPlantClipAndTime(sim, p, pam);
  assert.equal(free.clip, "idle_leaves1");
  p.frostStage = 3;
  const iced = selectPlantClipAndTime(sim, p, pam);
  assert.equal(iced.clip, free.clip);
  assert.equal(iced.t, free.t);
});

test("a plant never drawn before the ice still shows its own state", () => {
  const p = { id: "chardguard", leaves: 1, animClock: 0, hp: 100, maxHp: 100, frostStage: 3 };
  assert.equal(selectPlantClipAndTime(sim, p, pam).clip, "idle_leaves1");
});
