import test from "node:test";
import assert from "node:assert/strict";
import "./_live_boot.mjs"; // the engine's modules need its own load order

const { launchRewardBag, stepRewardBag } = await import("../static/engine/collectables/RewardBag.mjs");

function landingPoint(last) {
  const spec = { width: 80, height: 80 };
  const board = {
    lastKilledZombiePos: last, suns: [], pfDrops: [], groundCoins: [], plantFood: 0, state: { meta: {} },
    _h2_ensureCollectableIndex: () => ({ byId: new Map(), endBag: { bag: spec } }),
    _getPam() {}, _playSfx() {}, _collectSun() {}, _collectPfDrop() {},
  };
  launchRewardBag(board);
  for (let i = 0; i < 300 && !board.endLevelBag.landed; i++) stepRewardBag(board, 1 / 60);
  return board.endLevelBag;
}

// sub_aac8f8 (0xaac8f8): sub_650e38 pulls the start inside the board, then the throw aims at the middle of the lawn
for (const [name, last] of [
  ["a zombie on the lawn", { x: 500, y: 374, z: 0 }],
  ["a hidden caster in row 8", { x: 744, y: 830, z: 0 }],
  ["a zombie far to the left", { x: -400, y: 222, z: 0 }],
]) {
  test(`the reward bag lands in the middle of the lawn after ${name}`, () => {
    const { motion, landed } = landingPoint(last);
    assert.ok(landed);
    assert.ok(Math.abs(motion.x - 488) < 8, `x ${motion.x}`);
    assert.ok(Math.abs(motion.y - (298 - 76 / 3)) < 8, `y ${motion.y}`);
  });
}
