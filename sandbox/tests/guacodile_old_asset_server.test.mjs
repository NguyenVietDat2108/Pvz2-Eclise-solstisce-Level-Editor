// A server started before nativeSpritePlayback existed sends animations without it.  The rush projectile used to wait
// for that data forever and stood on the lawn (user report 2026-12-29).
import test from "node:test";
import assert from "node:assert/strict";
globalThis.window ??= globalThis;
const { beginNativeGuacodileRush, stepNativeGuacodileRush } = await import("../static/engine/projectiles/GuacodileProjectile.mjs");

test("the rush leaps, starts moving and loops without the newer animation data", () => {
  const pam = { fps: 30, pamCompilerRev: 3, clips: {
    special2: { start: 310, end: 335, stopFrame: 335, fps: 30, events: [[1, 0.0333, "PlaySample", "Play_Plant_Guacodile_Attack_02_Start"], [9, 0.3, "start_motion", ""]] },
    special2_projectile: { start: 336, end: 350, stopFrame: 350, fps: 30, events: [] } } };
  const heard = [];
  const board = { time: 0, _getPam: () => pam, _playSfx: (n) => heard.push(n) };
  const pr = { x: 500, row: 2, pamId: "POPANIM_PLANT_GUACODILE", projSpecRef: { InitialVelocity: [{ Min: 200, Max: 200 }, { Min: 0, Max: 0 }, { Min: 0, Max: 0 }] } };
  beginNativeGuacodileRush(board, pr);
  const seen = [];
  for (let i = 0; i < 120; i++) { stepNativeGuacodileRush(board, pr, 1 / 60); if (seen.at(-1) !== pr.clipName) seen.push(pr.clipName); }
  assert.deepEqual(seen, ["special2", "special2_projectile"]);
  assert.equal(pr._nativeGuacRush.started || pr.i32_178 === 1, true);
  assert.deepEqual(heard, ["Play_Plant_Guacodile_Attack_02_Start"]);
  assert.ok(pr._nativeGuacRush.time < 15 / 30 + 1e-6);
});
