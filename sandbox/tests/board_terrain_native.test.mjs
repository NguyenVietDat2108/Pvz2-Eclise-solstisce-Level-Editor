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
import { BoardGroundType, boardGroundType, isTideRegionAtCell, isTideRegionAtPoint, gridGroundEffectAllowed } from "../static/engine/board/BoardTerrain.mjs";
for(const cpp of [false,true]){
 const mode=cpp?"cpp":"default";
 test(mode+": native terrain writers and distinct per-use enum predicates",()=>{
   const b=createBoard(cpp);
   b.tideCol=99;
   assert.equal(boardGroundType(b,8,2),BoardGroundType.LAWN);
   b.stageInfo={...b.stageInfo,isPirateStage:true};
   b.plankRows=[2];
   assert.equal(boardGroundType(b,5,1),BoardGroundType.PIRATE_GAP);
   assert.equal(boardGroundType(b,5,2),BoardGroundType.LAWN);
   assert.equal(boardGroundType(b,4,1),BoardGroundType.LAWN);
   assert.equal(gridItemCellOk(b,5,1),false);
   assert.equal(gridGroundEffectAllowed(b,5,1),false);
   assert.equal(gridGroundEffectAllowed(b,5,2),true);
   b.plankRows.push(1);
   assert.equal(boardGroundType(b,5,1),BoardGroundType.LAWN);
   b.railMask[5][1]=true;
   assert.equal(boardGroundType(b,5,1),BoardGroundType.RAIL);
   assert.equal(gridItemCellOk(b,5,1),false);
   assert.equal(gridGroundEffectAllowed(b,5,1),true,"Oil/Sap reject only 0/3 before region check, not rail enum5");
   const fields={PushBlockingGridItems:{ListType:"includelist",List:[]}};
   assert.equal(b._pushCellBlocked(fields,5,1),true);
   b.railMask[5][1]=false;
   assert.equal(b._pushCellBlocked(fields,5,1),false);
   b.nativeGroundTypes=Array.from({length:9},()=>Array(5).fill(undefined));
   b.nativeGroundTypes[1][1]=BoardGroundType.NONE;
   b.nativeGroundTypes[1][2]=BoardGroundType.TUTORIAL_DISABLED;
   assert.equal(gridItemCellOk(b,1,1),false);
   assert.equal(gridGroundEffectAllowed(b,1,1),false);
   assert.equal(gridItemCellOk(b,1,2),false);
   assert.equal(gridGroundEffectAllowed(b,1,2),true);
   assert.equal(gridGroundEffectAllowed(b,-1,2),false);
 });
 test(mode+": fractional tide checks native cell center and integer boundary",()=>{
   const b=createBoard(cpp);
   b.tideCol=6.52;
   assert.equal(isTideRegionAtCell(b,6,1),false);
   assert.equal(isTideRegionAtCell(b,7,1),true);
   b.tideCol=6.5;
   assert.equal(isTideRegionAtCell(b,6,1),true);
   assert.equal(gridItemCellOk(b,6,1),false);
   assert.equal(gridGroundEffectAllowed(b,6,1),false);
   assert.equal(gridItemCellOk(b,5,1),true);
 });
 test(mode+": direct spawn does not add an invented Sap terrain gate",()=>{
   const b=createBoard(cpp);b.tideCol=4;
   assert.equal(gridGroundEffectAllowed(b,6,2),false);
   assert.ok(b.spawnGridItem("test_sap",6,2),"direct native spawn is separate from plant ability ground query");
   b.stageInfo={...b.stageInfo,isPirateStage:true};b.tideCol=99;b.plankRows=[];
   assert.equal(gridGroundEffectAllowed(b,7,1),false);
   assert.ok(b.spawnGridItem("test_sap",7,1));
 });
 test(mode+": Mold callback has separate caller flag; second native reservation callback",()=>{
   const b=createBoard(cpp);
   b.mold=Array.from({length:5},()=>Array(9).fill(0));
   b.mold[2][3]=1;
   assert.equal(gridItemCellOk(b,3,2,true),false);
   assert.equal(gridItemCellOk(b,3,2,true,false),true);
   spawnWave(b,true,false,3,2);
   assert.equal(b.gridItems.length,0,"initial candidate gate rejects mold");
   b.mold[2][3]=0;
   // Native final d035e8 uses checkMold=false after the candidate list is built.
   const old=Math.random;
   Math.random=()=>{
     b.mold[2][3]=1;b.mold[2][4]=1;
     return 0;
   };
   try{
     b._executeWaveEvent({objclass:"SpawnGridItemsWaveActionProps",objdata:{
       RandomPlacement:true,DisplacePlants:false,SpawnPositionsPool:[{mX:3,mY:2},{mX:4,mY:2}],
       GravestonePool:[{Type:"RTID(test_grave@GridItemTypes)",Count:1}],
     }});
   }finally{Math.random=old;}
   assert.equal(b.gridItems.length,1,"new mold after candidate selection does not veto final native check");
   b.zombies.push({zombieClass:"ZombieBeachFisherman",posX:232+6*64,posY:222+2*76,hp:200});
   b.zombies.push({zombieClass:"ZombieDarkKing",posX:232+1*64,posY:222+2*76,hp:200});
   assert.equal(gridItemCellOk(b,6,2,true),false);
   assert.equal(gridItemCellOk(b,1,2,true),false);
   assert.equal(gridItemCellOk(b,6,3,true),true);
   b.zombies=[];
   b._squashReservedCells=new Map([["2,1",{}]]);
   assert.equal(gridItemCellOk(b,2,1,true),false);
   b._squashReservedCells.delete("2,1");
   assert.equal(gridItemCellOk(b,2,1,true),true);
 });
}

test("native tide rectangle point query keeps raw XY, including off-lawn margins",()=>{
  const sim={tideCol:6.5,COLS:9,ROWS:5}; // x=616, y=-40, width=976, height=780
  assert.equal(isTideRegionAtPoint(sim,615.999,222,0),false);
  assert.equal(isTideRegionAtPoint(sim,616,-40,500),true);
  assert.equal(isTideRegionAtPoint(sim,616,-40.001,0),false);
  assert.equal(isTideRegionAtPoint(sim,1591.999,739.999,0),true);
  assert.equal(isTideRegionAtPoint(sim,1592,222,0),false);
  assert.equal(isTideRegionAtPoint(sim,616,740,0),false);
  assert.equal(isTideRegionAtPoint({tideCol:99,COLS:9,ROWS:5},6600,222,0),false,"no phantom region on non-tide board");
  assert.equal(isTideRegionAtPoint({tideCol:9,COLS:9,ROWS:5},776,222,0),true,"registered zero-level tide still extends offshore");
});
