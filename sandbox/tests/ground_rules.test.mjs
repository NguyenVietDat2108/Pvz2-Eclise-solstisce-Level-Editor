import assert from "node:assert/strict";
import test from "node:test";
import { readFileSync } from "node:fs";

// The rule only reads the board, so it is run on plain objects, cut out of the runtime file as it stands there.
const src = readFileSync(new URL("../static/engine/plants/PlantFrameworkRuntime.mjs", import.meta.url), "utf8");
const a = src.indexOf("_groundRefusesPlant(col, row, tierProps, lowPid"), b = src.indexOf("canPlacePlant(pid, col, row", a);
const rule = new Function(`return { ${src.slice(a, b).trim().replace(/,$/, "")} }`)()._groundRefusesPlant;
const board = (more) => ({ plants: [], gridItems: [], tideCol: 99, _h2_hasItem: (l, x) => l.includes(x), _getCartAt: () => null, _h2_lilyPadPlantingCheck: () => ({ hasGridPad: false }), ...more, rule });
const rails = Array.from({ length: 9 }, (_, c) => Array(5).fill(c === 3));

test("no plant stands on a rail without a cart, with a cart the rail does not mind", () => {
  assert.equal(board({ railMask: rails }).rule(3, 1, {}), true);
  assert.equal(board({ railMask: rails, _getCartAt: () => ({}) }).rule(3, 1, {}), false);
  assert.equal(board({ railMask: rails }).rule(4, 1, {}), false);
  assert.equal(board({ railMask: rails, _getCartAt: () => ({}) }).rule(3, 1, {}, "banana"), true); // "Bananas are too slippery for mine carts."
});

test("a row of the ship without a plank takes nothing from column 5 on", () => {
  const ship = { stageId: "PirateStage", catalog: { levelModules: { PirateStage: { objclass: "PirateStageProperties" } } }, plankRows: [0, 1, 3, 4] };
  assert.equal(board(ship).rule(5, 2, { CanLiveOnWaves: true }), true);
  assert.equal(board(ship).rule(4, 2, {}), false);
  assert.equal(board(ship).rule(5, 1, {}), false);
});

test("water takes a plant that lives on waves, or one on a lily pad", () => {
  assert.equal(board({ tideCol: 4 }).rule(6, 2, {}), true);
  assert.equal(board({ tideCol: 4 }).rule(6, 2, { CanLiveOnWaves: true }), false);
  assert.equal(board({ tideCol: 4, plants: [{ col: 6, row: 2, isPad: true }] }).rule(6, 2, {}), false);
});
