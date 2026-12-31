import test from "node:test";
import assert from "node:assert/strict";
import { readFileSync } from "node:fs";

const read = (name) => readFileSync(new URL(`../static/engine/plants/${name}.mjs`, import.meta.url), "utf8").replace(/\r\n/g, "\n");
const src = read("PlantPotatomine"), at = src.indexOf("function findCellObstacle(");
const findCellObstacle = new Function(`return ${src.slice(at, src.indexOf("\n}\n", at) + 2)}`)();

const mine = { col: 4, row: 2 };
const segment = { id: "protectorshieldsegment", col: 4, row: 2, destructible: true, hp: 1000 };
const board = (...gridItems) => ({ gridItems, _h4_getGridMeta: (g) => ({ isPlantCondTarget: /^planttarget/.test(g.id) }) });

// PlantFramework::vfunc_24 0x7c8610, GridItem::vfunc_52 0x6bd05c
test("a Protector's shield over an armed mine is an obstacle, in every row it covers", () => {
  assert.equal(findCellObstacle(board(segment), mine), segment);
  assert.equal(findCellObstacle(board({ ...segment, col: 5 }), mine), null);
  assert.equal(findCellObstacle(board({ ...segment, row: 1 }), mine), null);
});

test("tiles, plant-side items and the ice around the mine leave it alone", () => {
  assert.equal(findCellObstacle(board({ id: "goldtile", col: 4, row: 2, destructible: false, hp: 1000 }), mine), null);
  assert.equal(findCellObstacle(board({ ...segment, id: "test_chiller", teamFlags: 1 }), mine), null);
  assert.equal(findCellObstacle(board({ ...segment, id: "planttarget_iceblock" }), mine), null);
});

test("an item's own vfunc_52 decides", () => {
  assert.equal(findCellObstacle(board({ ...segment, isCrushableOrActiveObstacle: () => false }), mine), null);
});

// 0xe233e8 / 0xf1e8c8: only state 11 looks for a target, so a mine still under the ground waits
test("a mine that has not come up yet does not look for obstacles", () => {
  const mineCall = src.indexOf("|| findCellObstacle(b, p)");
  assert.ok(src.slice(0, mineCall).lastIndexOf("this.m_state === 11") > src.indexOf("updatePlantAbility"));
  const root = read("PlantEscapeRoot"), call = root.indexOf("findCellObstacle(board, p)");
  const gate = root.lastIndexOf("if (!p.armed) {", call);
  assert.ok(gate > 0 && /return 1;\n    }/.test(root.slice(gate, call)));
});
