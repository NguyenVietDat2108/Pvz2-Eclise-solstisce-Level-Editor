import assert from "node:assert/strict";
import test, { after } from "node:test";
// importing the plants starts the page's own timers, which would keep this process alive
after(() => setTimeout(() => process.exit(process.exitCode || 0), 50));
await import("./_live_boot.mjs"); // the engine modules need their own load order
const { PlantBonkchoy } = await import("../static/engine/plants/PlantBonkchoy.mjs");

test("a punch lands on the armor in front: its flags have no shield bypass (0xe2c8f0, 0x11519a0)", () => {
  const hits = [], z = { id: "pharaoh", row: 2, hp: 200, armorHp: 450, x: 457 + 4.9 * 98.304 };
  const p = { id: "bonkchoy", col: 4, row: 2, dmg: 15, hp: 300, attackClipKey: "attack", _bonkLockedTarget: z, x: 457 + 4.5 * 98.304 };
  const board = { ROWS: 5, COLS: 9, LAWN_X: 457, LAWN_Y: 180, CELL_W: 98.304, CELL_H: 116.7, zombies: [z], plants: [p], gridItems: [], _damageZombie: (...a) => hits.push(a), _playSfx() {} };
  const self = Object.create(PlantBonkchoy.prototype);
  self.canTriggerAbilityNow = () => true;
  self.m_plant = p;
  self.blocksPlantFoodActivation = () => 0x400000000;
  self.setupPlantAnimRig(board, { p });
  assert.equal(hits.length, 1);
  assert.equal(hits[0][2], false);
  assert.ok(!hits[0][5].damageFlags.includes("bypass_shield"));
});
