import assert from "node:assert/strict";
import test from "node:test";

// Boot the same live ES6 registry as the editor. Only browser rendering and assets are stubbed.
const noop = () => {};
const ctx = new Proxy({}, { get: (_t, k) => k === "measureText" ? () => ({ width: 20 }) : noop });
const element = () => ({
  width: 1366, height: 768, style: {}, classList: { add: noop, remove: noop, toggle: noop, contains: () => false },
  getContext: () => ctx, addEventListener: noop, removeEventListener: noop, appendChild: noop, remove: noop,
  getBoundingClientRect: () => ({ left: 0, top: 0, width: 1366, height: 768 }),
  querySelectorAll: () => [], querySelector: () => null, setAttribute: noop, getAttribute: () => null,
});
globalThis.window = globalThis;
globalThis.self = globalThis;
globalThis.addEventListener = noop;
const define = (k, v) => Object.defineProperty(globalThis, k, { value: v, configurable: true, writable: true });
define("location", { search: "", href: "http://localhost/" });
define("navigator", { userAgent: "SolsticeHeadlessTest" });
define("requestAnimationFrame", () => 1);
define("cancelAnimationFrame", noop);
define("localStorage", { getItem: () => null, setItem: noop, removeItem: noop });
globalThis.document = { createElement: element, getElementById: () => null, querySelector: () => null, querySelectorAll: () => [], addEventListener: noop, removeEventListener: noop, body: element(), documentElement: element() };
globalThis.Image = class { addEventListener() {} };
globalThis.Audio = class { addEventListener() {} play() { return Promise.resolve(); } pause() {} };
globalThis.fetch = async () => ({ ok: false, status: 404, json: async () => ({}), text: async () => "{}" });

await import("../static/engine/SolsticeBootstrap.mjs");
const { Board } = globalThis.PvZ2ApkShared;
import { gridItemCellOk, gridItemOccupiesCell, gridItemBlocksPlacement, stepMinecartsAndGridItems } from "../static/engine/gridItems/GridItemSystem.mjs";

import { execSnowieProjectileActions } from "../static/engine/projectiles/ProjectilePipeline.mjs";
import { SapflingProjectile } from "../static/engine/projectiles/SapflingProjectile.mjs";

const nativeGrid = (id, chain, props = {}) => ({
  id, name: id, gridClass: chain[0], classChain: [...chain, "GridItem", "BoardEntity"],
  propsClass: chain[0] + "Props", hp: props.Hitpoints ?? 0,
  obb: { type: { objdata: { TypeName: id, GridItemClass: chain[0] } }, props: { objdata: props } },
});
const grave = ["GridItemGravestone", "GridItemAnimation"];
const catalog = [
  nativeGrid("test_wide_grave", ["GridItemDestroyable", ...grave], { Hitpoints: 100, GridExtents: { mX: 2, mY: 2 } }),
  nativeGrid("test_grave", grave, { Hitpoints: 100 }),
  nativeGrid("test_lava", ["GridItemLava", "GridItemAnimation"], { Lifetime: 20, GridItemsOverride: { ListType: "excludelist", List: ["test_sap", "test_sap_pf"] } }),
  nativeGrid("test_sap", ["GridItemSap", "GridItemAnimation"], { Lifetime: 7 }),
  nativeGrid("test_sap_pf", ["GridItemSap", "GridItemAnimation"], { Lifetime: 20 }),
  nativeGrid("test_oil", ["GridItemOil", "GridItemAnimation"], { Lifetime: 20, GridItemsOverride: { ListType: "excludelist", List: ["test_sap", "test_sap_pf"] } }),
  nativeGrid("test_slider", ["GridItemSliderTile", "GridItemTriggerTile", "GridItemAnimation"], { Direction: "up" }),
  nativeGrid("test_potion", ["GridItemZombiePotion", "GridItemAnimation"], { Hitpoints: 100 }),
  nativeGrid("test_staff", ["GridItem_HealerStaff", "GridItemEntityTargeting", "GridItemBreakableTarget", "GridItemAnimation"], { Hitpoints: 100 }),
];
function createBoard(cpp) {
  globalThis.PvZ2Apk.cppCoresOn = cpp;
  const b = new Board(element(), { gridItems: catalog });
  b.mode = "battle"; b.battlePhase = "playing"; b.godSandbox = false;
  b._playSfx = noop; b._getPam = () => null;
  return b;
}
function spawnWave(b, random, displace, col, row) {
  b._executeWaveEvent({
    objclass: "SpawnGridItemsWaveActionProps",
    objdata: {
      RandomPlacement: random, DisplacePlants: displace,
      SpawnPositionsPool: [{ mX: col, mY: row }],
      GravestonePool: [{ Type: "RTID(test_grave@GridItemTypes)", Count: 1 }],
    },
  });
}
for (const cpp of [false, true]) {
  const mode = cpp ? "cpp" : "default";
  test(mode + ": grid spawn tests native blocking footprint, not anchor/damage alone", () => {
    const b = createBoard(cpp);
    const wide = b.spawnGridItem("test_wide_grave", 2, 3);
    assert.ok(wide);
    for (const [c, r] of [[2,3],[3,3],[2,2],[3,2]]) {
      assert.equal(gridItemOccupiesCell(b, wide, c, r), true);
      assert.equal(gridItemCellOk(b, c, r), false, c + "," + r);
    }
    for (const [c, r] of [[1,3],[2,4],[4,2],[3,1]]) {
      assert.equal(gridItemCellOk(b, c, r), true, c + "," + r);
    }
    const lava = b.spawnGridItem("test_lava", 4, 3);
    assert.ok(lava); assert.equal(gridItemBlocksPlacement(lava), false);
    assert.equal(gridItemCellOk(b, 4, 3), true);
    for (const [id, col] of [["test_slider",5],["test_potion",6],["test_staff",7]]) {
      const g = b.spawnGridItem(id, col, 3);
      assert.ok(g, id); assert.equal(gridItemBlocksPlacement(g), true, id);
      assert.equal(gridItemCellOk(b, col, 3), false, id);
    }
  });

  test(mode + ": random placement rejects occupied footprint; forced placement does not", () => {
    const b = createBoard(cpp);
    b.spawnGridItem("test_wide_grave", 2, 3);
    spawnWave(b, true, false, 3, 2);
    assert.equal(b.gridItems.length, 1);
    spawnWave(b, false, false, 3, 2);
    assert.equal(b.gridItems.length, 2);
    assert.equal(b.gridItems[1].col, 3);
    assert.equal(b.gridItems[1].row, 2);
    b.spawnGridItem("test_lava", 4, 3);
    spawnWave(b, true, false, 4, 3);
    assert.equal(b.gridItems.filter(g => g.col === 4 && g.row === 3).length, 2);
  });

  test(mode + ": allowPlants bypasses normal Plant RTTI veto but not PF or untargetable; LilyPad proxy is a grid entity", () => {
    const b = createBoard(cpp);
    const p = { col: 1, row: 2, hp: 100, pfTimer: 0, m_framework: { isPlantUntargetableLow: () => false } };
    b.plants.push(p);
    assert.equal(gridItemCellOk(b,1,2,false), false);
    assert.equal(gridItemCellOk(b,1,2,true), true);
    p.pfTimer = 1;
    assert.equal(gridItemCellOk(b,1,2,true), false);
    p.pfTimer = 0; p.m_framework.isPlantUntargetableLow = () => true;
    assert.equal(gridItemCellOk(b,1,2,true), false);
    p.frameworkChain = ["PlantLilyPad"];
    p._linkedGridPad = { gridClass: "GridItemLilyPad" };
    assert.equal(gridItemCellOk(b,1,2,false), true);
    assert.equal(gridItemCellOk(b,1,2,true), true);
    // The proxy itself doesn't veto; a separate real plant in that cell still does.
    b.plants.push({ col: 1, row: 2, hp: 100 });
    assert.equal(gridItemCellOk(b,1,2,false), false);
  });
}

for (const cpp of [false, true]) {
  const mode = cpp ? "cpp" : "default";
  const action = (b, id, col, row, flags = "") => execSnowieProjectileActions(b, {
    x: 0, y: 0, entitiesToSpawn: [{ ActionType: "spawn_grid", ActionArgs: `Type:${id},mX:${col},mY:${row},SetPosition${flags}`, ActivateOn: "Collision" }],
  }, "Collision");
  const sapShot = (b, id, col, row) => SapflingProjectile.prototype.onFlightComplete.call({
    x: globalThis.PvZ2ApkShared.LAWN_X + (col + .5) * globalThis.PvZ2ApkShared.CELL_W,
    row, sapItemName: id,
  }, b, row);
  test(mode + ": checked placement uses existing type override, not v42 or alias", () => {
    const b = createBoard(cpp);
    const lava = b.spawnGridItem("test_lava", 1, 2);
    assert.equal(gridItemCellOk(b, 1, 2), true);
    assert.equal(b.spawnGridItemChecked("test_sap",1,2), null);
    assert.ok(b.spawnGridItem("test_sap",1,2)); // direct placement bypasses checked restriction
    const grave = b.spawnGridItem("test_wide_grave",3,3);
    grave.props = {...grave.props, GridItemsOverride: {ListType:"includelist", List:["test_oil"]}};
    assert.equal(b.spawnGridItemChecked("test_sap",4,2), null);
    assert.ok(b.spawnGridItemChecked("test_oil",4,2));
    assert.ok(b.gridItems.includes(grave));
    assert.ok(b.gridItems.includes(lava));
  });
  test(mode + ": Snowie IgnoreGridLayers bypasses occupancy, but not GridItemsOverride", () => {
    const b = createBoard(cpp);
    b.spawnGridItem("test_lava",1,2);
    b.spawnGridItem("test_wide_grave",3,3);
    action(b,"test_sap",1,2,",IgnoreGridLayers");
    action(b,"test_oil",4,2);
    assert.equal(b.gridItems.length,2);
    action(b,"test_oil",4,2,",IgnoreGridLayers");
    assert.equal(b.gridItems.length,3);
    action(b,"test_grave",12,2);
    assert.equal(b.offLawnItems?.length || 0,0);
    action(b,"test_grave",12,2,",IgnoreGridLayers");
    assert.equal(b.offLawnItems.length,1);
  });
  test(mode + ": Sap landing refreshes same actor; slider/oil/lava prevent fresh sap", () => {
    const b = createBoard(cpp);
    const sap = b.spawnGridItem("test_sap",1,2);
    b.time = 5; sap.timer = 5;
    sapShot(b,"test_sap_pf",1,2);
    assert.equal(b.gridItems.length,1);
    assert.equal(sap.id,"test_sap");
    assert.equal(sap.timer,0);
    assert.equal(sap._hazardCreatedAt,5);
    assert.equal(sap.sapState,2);
    b.spawnGridItem("test_slider",2,2);
    b.spawnGridItem("test_oil",3,2);
    b.spawnGridItem("test_lava",4,2);
    for (const c of [2,3,4]) sapShot(b,"test_sap",c,2);
    assert.equal(b.gridItems.length,4);
    const oil = b.spawnGridItemChecked("test_oil",1,2);
    assert.ok(oil);
    assert.ok(sap._sapClosing);
    // No art in headless fixture -> fade callback completes immediately.
    stepMinecartsAndGridItems(b,0,{gridMetaMap:b._h2_ensureGridIndex().byId});
    assert.ok(!b.gridItems.includes(sap));
    assert.ok(b.gridItems.includes(oil));
  });
}
