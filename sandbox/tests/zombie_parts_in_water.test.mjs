import test from "node:test";
import assert from "node:assert/strict";
import { Board, element } from "./_live_boot.mjs";
const { setTideLevel } = await import("../static/engine/levelModules/TideRuntime.mjs");

const SHAPE = { ArtCenter: { x: 90, y: 125 }, HitRect: { mX: 9, mY: 10, mWidth: 26, mHeight: 95 }, Hitpoints: 200, Speed: 0, SpeedVariance: 0 };
const zombie = (id, cls, objdata = {}) => ({ id, name: id, typeName: id, zombieClass: cls, classChain: [cls, "Zombie", "BoardEntity"], propsClass: "ZombiePropertySheet", hp: 200, speed: 0,
  obb: { type: { objdata: { TypeName: id, ZombieClass: cls, AnimRigClass: "ZombieAnimRig_Tutorial" } }, props: { objdata: { ...SHAPE, ...objdata } } } });
const ZOMBIES = [zombie("walker", "ZombieBasic"), zombie("snorkel", "ZombieBeachSnorkel", { HitRect: { mX: 5, mY: 10, mWidth: 20, mHeight: 90 }, MaxTideLoweredPercent: 0.45 }),
  zombie("flyer", "ZombiePirateSeagull", { IsSpawnedFlying: true, IgnoreWaterLine: true, SkipHeadDropState: true })];
const ROW = 2;
const FALL_SEC = 20 / 30;

// one picture per layer: body, head and arm of the live rig, then the art of the dropped parts
function sheet() {
  const call = (layer, x, y) => [0, 1, 0, 0, 1, x - 20, y - 20, 1, -1, false, layer];
  const pose = [call(0, 180, 170), call(1, 180, 80), call(2, 150, 150)];
  const clip = (n, events = []) => ({ fps: 30, frameCount: n, frames: Array.from({ length: n }, () => pose), events });
  return { format: "solstice-pam/2", fps: 30, images: [{ atlas: "a", ax: 0, ay: 0, aw: 40, ah: 40 }], layers: ["body", "zombie_skull", "zombie_hand_outer_01", "particle_head", "particle_arm"],
    layerData: {}, clips: { walk: clip(60), eat: clip(30), idle: clip(30), die: clip(55, [[FALL_SEC, "hit_ground", ""]]), particles: { fps: 30, frameCount: 1, frames: [[call(3, 20, 20), call(4, 20, 20)]], events: [] } } };
}

function lawn(cpp, { tide = 0, pirate = false } = {}) {
  window.PvZ2Apk.cppCoresOn = cpp;
  const b = new Board(element(), { zombies: ZOMBIES });
  const pam = sheet();
  Object.assign(b, { mode: "battle", battlePhase: "playing", godSandbox: true, sounds: [] });
  b._playSfx = (name) => b.sounds.push(name);
  b._getPam = (kind) => (kind === "zombie" ? pam : null);
  if (pirate) Object.assign(b, { stageInfo: { ...b.stageInfo, isPirateStage: true }, plankRows: [1, 3] });
  setTideLevel(b, tide, 0);
  b._tideSeaEdgeX = b.LAWN_X + b.tideCol * b.CELL_W;
  return b;
}
function place(b, id, row = ROW) {
  const z = b.spawnZombie(id, row, b.LAWN_X + 7.5 * b.CELL_W, false, {});
  for (let i = 0; i < 40; i++) b.step(1 / 60);
  b.sounds.length = 0;
  return z;
}
const kill = (b, z) => b._damageZombie(z, 1e6, true, ["bypass_shield"]);
const bu = (b, px) => px / (b.CELL_H / 76);
const ground = (b, row = ROW) => b.LAWN_Y + (row + 62 / 76) * b.CELL_H;
// seconds each part stays on the lawn and where it started, in board units above the ground line
function follow(b, seconds, row = ROW) {
  const parts = new Map();
  for (let t = 0; t < seconds; t += 1 / 60) {
    for (const p of b.partDrops) if (!parts.has(p)) parts.set(p, { kind: p.kind, from: bu(b, ground(b, row) - p.y), rest: bu(b, ground(b, row) - p.groundY), life: 0 });
    b.step(1 / 60);
    for (const [p, r] of parts) if (b.partDrops.includes(p)) r.life += 1 / 60;
  }
  return [...parts.values()];
}
const head = (parts) => parts.find((p) => p.kind === "head");

for (const cpp of [false, true]) {
  const mode = cpp ? "cpp" : "default";
  // 0x899e48
  test(`${mode}: the head and arm of a zombie killed in the tide sink at the first touch`, () => {
    const b = lawn(cpp, { tide: 6 });
    kill(b, place(b, "walker"));
    const parts = follow(b, 6);
    assert.deepEqual(parts.map((p) => p.kind).sort(), ["arm", "head"]);
    for (const p of parts) assert.ok(p.life < 0.8, `${p.kind} ${p.life}`);
    assert.equal(b.sounds.filter((s) => s === "Play_Plant_Water_Splash").length, 2);
  });

  test(`${mode}: on dry sand they still bounce, rest 2 s and fade`, () => {
    const b = lawn(cpp);
    kill(b, place(b, "walker"));
    for (const p of follow(b, 6)) assert.ok(p.life > 2.5, `${p.kind} ${p.life}`);
    assert.equal(b.sounds.some((s) => /Splash/.test(s)), false);
  });

  test(`${mode}: a part over the pirate sea sinks with the big splash, one on a plank stays`, () => {
    for (const [row, sinks] of [[2, true], [1, false]]) {
      const b = lawn(cpp, { pirate: true });
      const z = b.spawnZombie("flyer", row, b.LAWN_X + 7.5 * b.CELL_W, false, {});
      b._spawnZombiePartDrop(z, "arm");
      const [arm] = follow(b, 4, row);
      assert.equal(arm.life < 0.8, sinks);
      assert.equal(b.sounds.filter((s) => s === "Play_Zombie_Splash").length, sinks ? 1 : 0);
    }
  });

  // 0x10b0540, 0x89907c
  test(`${mode}: parts leave the body of a wading zombie, not the air above it`, () => {
    const dry = lawn(cpp), wet = lawn(cpp, { tide: 6 });
    const zDry = place(dry, "walker"), zWet = place(wet, "walker");
    kill(dry, zDry);
    kill(wet, zWet);
    const a = head(follow(dry, 0.1)), b = head(follow(wet, 0.1));
    assert.ok(Math.abs(a.from - b.from - 0.4 * 95) < 1.5, `${a.from} ${b.from}`);
    assert.equal(a.rest.toFixed(3), b.rest.toFixed(3));
  });

  // 0xacea94
  test(`${mode}: a Snorkel killed under water stays under water`, () => {
    const b = lawn(cpp, { tide: 6 });
    const z = place(b, "snorkel");
    assert.equal(z.m_isSubmerged, true);
    const depth = bu(b, b._h5_zombieTideSubmersion(z, false).lowerPx);
    assert.ok(Math.abs(depth - (0.45 * 90 + 33)) < 1e-6, String(depth));
    kill(b, z);
    b._spawnZombiePartDrop(z, "arm");
    const parts = follow(b, 0.1);
    for (const p of parts) assert.ok(p.from >= p.rest + 1 - 1e-6, `${p.kind} starts at ${p.from}, under its rest height ${p.rest}`); // 0x899504
    const from = head(parts);
    assert.ok(from.from < from.rest + 6, `the head starts ${from.from} above the water line`);
    for (let i = 0; i < 240 && !b.dyingZombies.length; i++) b.step(1 / 60);
    assert.equal(b.dyingZombies.length, 1);
    assert.ok(Math.abs(bu(b, b._h5_zombieTideSubmersion(b.dyingZombies[0], false).lowerPx) - depth) < 1e-6);
  });

  // 0xbd0b28 -> 0xc3e460
  test(`${mode}: a flyer shot down over the pirate sea is gone when it hits the water`, () => {
    for (const [row, sinks] of [[2, true], [1, false]]) {
      const b = lawn(cpp, { pirate: true });
      kill(b, place(b, "flyer", row));
      let body = 0;
      for (let t = 0; t < 5; t += 1 / 60) { b.step(1 / 60); if (b.dyingZombies.length) body += 1 / 60; }
      assert.equal(body > 0 && body < FALL_SEC + 0.1, sinks, `row ${row}: ${body}`);
      assert.equal(b.sounds.includes("Play_Zombie_Splash"), sinks);
    }
  });

  test(`${mode}: a part of a zombie killed in the air comes down to the lawn`, () => {
    const b = lawn(cpp);
    const z = place(b, "walker");
    z.zHeightBoard = 60;
    b._spawnZombiePartDrop(z, "arm");
    const [arm] = follow(b, 0.1);
    assert.ok(arm.rest < 15 && arm.from > 60, `${arm.from} ${arm.rest}`);
  });
}
