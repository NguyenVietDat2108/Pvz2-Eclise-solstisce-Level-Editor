import assert from "node:assert/strict";
import test from "node:test";

const noop = () => {};
globalThis.window ??= globalThis;
const { samplePath, pointOnPath, stepSetPaths } = await import("../static/engine/levelModules/CannonMinigamePath.mjs");
const { stepSunOwners, sunClip } = await import("../static/engine/collectables/SunOwners.mjs");
const { boardToWorld } = await import("../static/engine/collectables/CollectableMotion.mjs");

// lane 1 and 2 of MINIGAMES/SLEEPWALKERS
const lane0 = [[802, 220], [738, 220], [674, 220], [610, 220], [610, 296], [546, 296], [482, 296], [418, 296], [354, 296], [354, 220], [290, 220], [226, 220], [162, 220]];
const pts = (l) => l.map(([x, y]) => ({ x, y }));
const toScreen = (bx) => boardToWorld(bx, 0).x;
const toBoard = (px) => 200 + ((px - toScreen(200)) / (toScreen(264) - toScreen(200))) * 64;

test("a path is sampled every 10 units and passes through its points", () => {
  const path = samplePath(pts(lane0));
  assert.ok(path.length > 730 && path.length < 860, String(path.length));
  for (let i = 1; i < path.samples.length - 1; i++) {
    const d = Math.hypot(path.samples[i].x - path.samples[i - 1].x, path.samples[i].y - path.samples[i - 1].y);
    assert.ok(Math.abs(d - 10) < 0.05);
  }
  for (const [x, y] of lane0) assert.ok(Math.min(...path.samples.map((p) => Math.hypot(p.x - x, p.y - y))) <= 5.1);
  assert.deepEqual(pointOnPath(path, -25), { x: 827, y: 220 });
  assert.equal(pointOnPath(path, path.length + 76), null);
});

function pathBoard() {
  return {
    state: { runtimeModules: [{ objclass: "CannonMinigameProperties", objdata: { BaseMovementRate: 15, SlowdownMovementRate: 10, BufferDistance: 25, Lanes: [{ SplinePoints: pts(lane0) }] } }] },
    zombies: [], dyingZombies: [], suns: [], _boardToScreenX: toScreen, _screenToBoardX: toBoard,
  };
}
const zombie = (over = {}) => ({ hp: 100, row: 0, visualRow: 0, x: toScreen(800), ...over });

test("zombies follow the path through both rows, one buffer apart", () => {
  const b = pathBoard();
  b.zombies = [zombie(), zombie()];
  const rows = new Set();
  let least = Infinity;
  for (let t = 0; t < 90; t += 1 / 60) {
    stepSetPaths(b, 1 / 60);
    if (b.zombies.length < 2) break;
    rows.add(b.zombies[0].row);
    const [q, r] = b._setPaths.lanes[0].queue;
    least = Math.min(least, q.dist - r.dist);
  }
  assert.deepEqual([...rows].sort(), [0, 1]);
  assert.ok(least >= 25 - 0.3, String(least));
  assert.ok(b.zombies.length < 2, "the first one is through");
});

test("a level without paths leaves its zombies alone", () => {
  const b = { ...pathBoard(), state: { runtimeModules: [] } };
  const z = zombie();
  b.zombies = [z];
  const x = z.x;
  stepSetPaths(b, 1);
  assert.equal(z.x, x);
});

test("a frozen zombie still moves on the path, a dying one does not", () => {
  const shift = (z) => {
    const b = pathBoard();
    b.zombies = [z];
    stepSetPaths(b, 1 / 60);
    const x = z.x;
    for (let i = 0; i < 60; i++) stepSetPaths(b, 1 / 60);
    return toBoard(x) - toBoard(z.x);
  };
  assert.ok(Math.abs(shift(zombie({ freezeTimer: 5 })) - 15) < 0.1); // BaseMovementRate before the path starts
  assert.equal(shift(zombie({ hp: 0 })), 0);
});

function skullBoard() {
  const z = zombie({ x: toScreen(500), row: 2, visualRow: 2, isCrystalSkull: true, charging: true, stolen: 0, started: 0 });
  z.canStealResource = () => z.charging;
  z.canAbsorbSunBeam = () => !z.charging;
  z.startResourceSteal = () => { z.started++; };
  z.stopResourceSteal = (v) => { z.stolen += v; };
  const at = boardToWorld(300, 300);
  const s = { x: at.x, y: at.y, targetY: at.y, val: 5, life: 10, age: 0.7 };
  return { b: { zombies: [z], suns: [s], _screenToBoardX: toBoard, _playSfx: noop }, z, s };
}
const run = (b, sec) => { for (let i = 0; i < Math.round(sec * 60); i++) stepSunOwners(b, 1 / 60); };

test("a charging skull waits a second, turns the sun blue, tugs and swallows it", () => {
  const { b, z, s } = skullBoard();
  const x = s.x;
  run(b, 0.95);
  assert.equal(sunClip(s, 0.5).clip, "animation");
  run(b, 0.12);
  assert.equal(z.started, 1);
  assert.equal(sunClip(s, 0.5).clip, "transition_blue");
  assert.equal(s.x, x, "it does not move at once");
  run(b, 0.6);
  assert.equal(sunClip(s, 0.5).clip, "blue");
  const afterTug = s.x;
  assert.ok(afterTug > x);
  run(b, 0.1);
  assert.equal(s.x, afterTug, "it rests between the tugs");
  run(b, 3);
  assert.equal(b.suns.length, 0);
  assert.equal(z.stolen, 5);
});

test("the sun is let go with a full life when the skull stops charging", () => {
  const { b, z, s } = skullBoard();
  run(b, 1.5);
  z.charging = false;
  s.life = 4;
  run(b, 0.05);
  assert.equal(sunClip(s, 0.5).clip, "animation");
  assert.ok(s.life > 9);
  assert.equal(b.suns.length, 1);
});
