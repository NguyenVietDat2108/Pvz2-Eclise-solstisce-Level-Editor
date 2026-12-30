import test from "node:test";
import assert from "node:assert/strict";
import "./_live_boot.mjs"; // the engine's modules need its own load order

const { nativePlantShovelable } = await import("../static/engine/plants/PlantConditionTracker.mjs");
const board = (plants, gridItems = []) => ({ time: 1, plants, gridItems });

// Plant::vfunc_41 (0x1274a44)
test("the shovel takes an iced plant but not a hidden one or one on Plant Food", () => {
  const p = { id: "sunflower", hp: 300, col: 1, row: 2 };
  assert.equal(nativePlantShovelable(board([p]), p), true);
  p.frostStage = 3;
  assert.equal(nativePlantShovelable(board([p]), p), true);
  p.frostStage = 0; p.pfTimer = 1;
  assert.equal(nativePlantShovelable(board([p]), p), false);
  p.pfTimer = 0;
  assert.equal(nativePlantShovelable(board([p], [{ id: "planttarget_squid", hp: 100, _wrappedPlant: p }]), p), false);
  assert.equal(nativePlantShovelable(board([p]), p), true);
  p.sheepedBy = {};
  assert.equal(nativePlantShovelable(board([p]), p), false);
});
