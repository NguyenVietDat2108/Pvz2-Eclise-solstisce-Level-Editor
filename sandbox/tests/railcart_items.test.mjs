import test from "node:test"; import assert from "node:assert/strict";
import { readFileSync } from "node:fs";
// sub_d3d620 moves every grid item of the cart's cell with it, except RailcartGlobalProperties StationaryGridItems
const src = readFileSync(new URL("../static/engine/gridItems/GridItemRuntime.mjs", import.meta.url), "utf8").replace(/\r\n/g, "\n");
const at = src.indexOf("    _syncCartMountedPlants(ct) {"), body = src.slice(at, src.indexOf("\n    },\n", at)).trim().replace(/^_syncCartMountedPlants\(ct\) \{/, "");
const sync = new Function("clamp", "ROWS", "noteNativePlantGroupBirth", `return function (ct) {${body}\n}`)((v, a, b) => Math.max(a, Math.min(b, v)), 5, () => {});
const board = (mode = "battle") => ({ mode, plants: [], _h2_ensureGridIndex: () => ({ byId: new Map(), railGlobalProps: { StationaryGridItems: { List: ["sap"], ListType: "includelist" } } }), _h2_evalListSpec: (spec, ids) => ids.some((x) => spec.List.includes(x)) });
test("the ice block of a frozen plant rides along with the cart, sap stays behind", () => {
  const b = board(), ct = { col: 4, row: 2, rowPos: 4 }; b.plants = [{ col: 4, row: 2, cartRef: ct }];
  b.gridItems = [{ id: "planttarget_iceblock", col: 4, row: 2 }, { id: "sap", col: 4, row: 2 }, { id: "planttarget_iceblock", col: 3, row: 2 }, { id: "planttarget_iceblock", col: 4, row: 1 }];
  sync.call(b, ct); assert.equal(b.plants[0].row, 4); assert.deepEqual(b.gridItems.map((g) => g.row), [4, 2, 2, 1]);
});
test("in the editor a cart moves alone", () => {
  const b = board("setup"), ct = { col: 4, row: 2, rowPos: 3 }; b.gridItems = [{ id: "planttarget_iceblock", col: 4, row: 2 }]; sync.call(b, ct); assert.equal(b.gridItems[0].row, 2);
});
