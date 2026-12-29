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


const { stepBoard } = await import("../static/engine/board/BoardStep.mjs");


const { enqueueDeferredWaveAction, stepDeferredActions, isDeferredWaveAction } =
  await import("../static/engine/board/DeferredActions.mjs");
const { LAWN_X, CELL_W } = globalThis.PvZ2ApkShared;

const zombieId = "audit_basic";
const gridId = "audit_gravestone";
const puddleId = "audit_whack_puddle";
const shortcutId = "audit_shortcut";
const trapId = "audit_trap";
const trapProps={TriggeringEntityTypes:["plant"],TriggerRect:{mX:-20,mY:4,mWidth:40,mHeight:0},
 ColumnRadius:1,RowRadius:0,TimeBetweenDamageEffectSpawnsInSeconds:.2,TimeBetweenTriggersInSeconds:.3,
 EffectObjectName:"effectobject_trapfire"};
const { DarkStage } = await import("../static/engine/boardEntities/DarkStage.mjs");
const { registeredWhackPuddles, reservedWhackPuddles } = await import("../static/engine/levelModules/WhackPuddleRegistry.mjs");
function createBoard(cpp) {
  globalThis.PvZ2Apk.cppCoresOn = cpp;
  const board = new Board(element(), {
    zombies: [{
      id: zombieId, typeName: zombieId, zombieClass: "ZombieBasic",
      classChain: ["ZombieBasic", "Zombie", "BoardEntity"], animRigClass: "ZombieAnimRig_Tutorial",
      propsClass: "ZombiePropertySheet", hp: 200, speed: 0,
      obb: { type: { objdata: { TypeName: zombieId, ZombieClass: "ZombieBasic" }},
        props: { objdata: { Hitpoints: 200, Speed: 0, CanTriggerZombieWin: true }},
      },
    }],
    gridItems: [{
      id: gridId, typeName: gridId, gridClass: "GridItemGravestone",
      classChain: ["GridItemGravestone", "GridItemAnimation", "GridItem", "BoardEntity"],
      propsClass: "GridItemGravestonePropertySheet", hp: 100,
      obb: { type: { objdata: {TypeName: gridId, GridItemClass: "GridItemGravestone"} },
        props: { objdata: { Hitpoints: 100 } } },
    }, {
      id: puddleId, typeName:puddleId, gridClass:"GridItemWhackPuddle",
      classChain:["GridItemWhackPuddle","GridItemAnimation","GridItem","BoardEntity"], propsClass:"GridItemAnimationProps", hp:0,
      obb:{type:{objdata:{TypeName:puddleId,GridItemClass:"GridItemWhackPuddle"}},props:{objdata:{}}},
    }, {
      id:shortcutId,typeName:shortcutId,gridClass:"GridItemGravestoneShortcut",
      classChain:["GridItemGravestoneShortcut","GridItemGravestone","GridItemAnimation","GridItem","BoardEntity"],
      propsClass:"GridItemGravestonePropertySheet",hp:100,
      obb:{type:{objdata:{TypeName:shortcutId,GridItemClass:"GridItemGravestoneShortcut"}},props:{objdata:{Hitpoints:100}}},
    },{
      id:trapId,typeName:trapId,gridClass:"GridItemGridRegionAreaOfEffectTrap",
      classChain:["GridItemGridRegionAreaOfEffectTrap","GridItemTriggerTile","GridItemAnimation","GridItem","BoardEntity"],
      propsClass:"GridItemGridRegionAreaOfEffectTrapProps",hp:0,
      obb:{type:{objdata:{TypeName:trapId,GridItemClass:"GridItemGridRegionAreaOfEffectTrap"}},props:{objdata:trapProps}},
    }, ...["GridItemFutureClone","GridItemFutureShift"].map((cls,i)=>({
      id:"audit_unsupported_"+i,typeName:"audit_unsupported_"+i,gridClass:cls,classChain:[cls,"GridItem","BoardEntity"],
      propsClass:"GridItemPropertySheet",hp:0,
      obb:{type:{objdata:{TypeName:"audit_unsupported_"+i,GridItemClass:cls}},props:{objdata:{}}},
    }))],
    classDefaults: { ZombiePropertySheet: { CanTriggerZombieWin: true } },
  });
  board.mode = "battle";
  board.battlePhase = "playing";
  board.godSandbox = false;
  board.mowers.length = 0;
  board._playSfx = noop;
  board._getPam = () => null;
  board.runtimeWaves = [{ actions: [] }, { actions: [] }];
  board.currentWaveIdx = -1;
  board.waveCountdown = 100;
  return board;
}

const delayed = (fields={}) => ({objclass:"SpawnZombiesDelayedFromGridItemsProps",objdata:{
  GridTypes:[gridId], Zombies:[{Type:zombieId,Row:1},{Type:zombieId,Row:2},{Type:zombieId,Row:"prev"},{Type:zombieId,Row:1}],
  GroupSize:1,TimeBetweenGroups:2,TimeBeforeFullSpawn:3,...fields,
}});
for (const cpp of [false,true]) {
 const mode=cpp?"cpp":"default";
 test(mode+": delayed grid wave immediate group, next interval, dynamic handle, full deadline",()=>{
   const b=createBoard(cpp);
   b.spawnGridItem(gridId,3,1);
   const second=b.spawnGridItem(gridId,5,3);
   b.runtimeWaves[0].actions=[delayed()];
   b.triggerNextWave();
   assert.deepEqual(b.zombies.map(z=>z.row),[1]);
   stepDeferredActions(b,1.5);
   assert.equal(b.zombies.length,1);
   b.gridItems.splice(b.gridItems.indexOf(second),1);
   b.spawnGridItem(gridId,7,4);
   stepDeferredActions(b,.5);
   assert.deepEqual(b.zombies.map(z=>z.row),[1,4], "re-query dynamic list and native relative row offset");
   stepDeferredActions(b,1);
   assert.deepEqual(b.zombies.map(z=>z.row),[1,4,4,4],"deadline flushes remaining group without 0.16 jitter");
   assert.ok(b.zombies.every(z=>z.waveIdx===0));
   assert.equal(b.pendingAmbushActions.filter(isDeferredWaveAction).length,0);
 });
 test(mode+": delayed grid v15 flush before next wave",()=>{
   const b=createBoard(cpp);
   b.spawnGridItem(gridId,4,2);
   b.runtimeWaves[0].actions=[delayed({TimeBeforeFullSpawn:99})];
   b.triggerNextWave();
   assert.equal(b.zombies.length,1);
   b.triggerNextWave();
   assert.equal(b.zombies.length,4);
   assert.ok(b.zombies.every(z=>z.waveIdx===0));
 });
 test(mode+": base grid spawner empty filter must not use an implicit gravestone",()=>{
   const b=createBoard(cpp);
   b.spawnGridItem(gridId,3,1);
   b._executeWaveEvent({objclass:"SpawnZombiesFromGridItemSpawnerProps",objdata:{
     GridTypes:[],SuppressActionIfNoGridItemsFound:false,Zombies:[{Type:zombieId}],
   }});
   stepDeferredActions(b,1);
   assert.equal(b.zombies.length,0);
 });
 test(mode+": Whack query uses puddles only and never an invented lane-slide",()=>{
   const b=createBoard(cpp);
   b.isWhackAZombie=true;
   b.spawnGridItem(gridId,3,1);
   const puddle=b.spawnGridItem(puddleId,5,3);
   const shortcut=b.spawnGridItem(shortcutId,7,2);
   assert.ok(puddle && shortcut);
   let slides=0;
   b._slideZombieOnSliderTile=()=>{slides++};
   const z=b.spawnZombie(zombieId,3,LAWN_X+5.5*CELL_W);
   const walker=b.spawnZombie(zombieId,2,LAWN_X+7.5*CELL_W);
   const x=walker.x;
   b._updateGridItems(.016);
   assert.equal(slides,0);
   assert.equal(walker.x,x);
   assert.equal(z.row,3);
   b._executeWaveEvent({objclass:"SpawnWhackAZombiesProps",objdata:{
     GridTypes:[gridId],Zombies:[{Type:zombieId,Row:1}],GroupSize:1,
   }});
   assert.equal(b.zombies.length,3);
   assert.equal(b.zombies[2].row,3);
 });
 test(mode+": Whack registered WeakRef order and separate seeded reservation",()=>{
   const b=createBoard(cpp);b.isWhackAZombie=true;
   const a=b.spawnGridItem(puddleId,3,1), c=b.spawnGridItem(puddleId,5,3);
   assert.deepEqual(registeredWhackPuddles(b),[a,c]);
   b.gridItems.reverse(); // render/board-array order is not native module registration order
   assert.deepEqual(registeredWhackPuddles(b),[a,c]);
   const saved=Math.random;Math.random=()=>.999;
   try {
     b._executeWaveEvent({objclass:"SpawnWhackAZombiesProps",objdata:{
       Zombies:[{Type:zombieId,Row:1},{Type:zombieId,Row:2}],GroupSize:1,TimeBetweenGroups:1,
     }});
     assert.deepEqual(reservedWhackPuddles(b),[c],"initial module RNG reserve independent of action candidates");
     assert.deepEqual(b.zombies.map(z=>z.row),[1],"Row1 picks registered first, not separately reserved handle");
     b.gridItems.splice(b.gridItems.indexOf(a),1);
     assert.deepEqual(registeredWhackPuddles(b),[c]);
     stepDeferredActions(b,1);
     assert.deepEqual(b.zombies.map(z=>z.row),[1,3],"expired handle does not leave stale spawn location");
   } finally {Math.random=saved;}
   b.gridItems=[];
   assert.deepEqual(registeredWhackPuddles(b),[],"new module lifecycle does not retain old handles");
 });
 test(mode+": Whack all handles removed cancels undefined native remainder with diagnostic",()=>{
   const b=createBoard(cpp);b.isWhackAZombie=true;
   b.spawnGridItem(puddleId,3,1);b.spawnGridItem(puddleId,5,3);
   b.runtimeWaves[0].actions=[{objclass:"SpawnWhackAZombiesProps",objdata:{
     Zombies:Array.from({length:4},()=>({Type:zombieId,Row:1})),GroupSize:1,TimeBetweenGroups:1,
   }}];
   b.triggerNextWave();assert.equal(b.zombies.length,1);
   b.gridItems.length=0;
   const saved=console.warn,warnings=[];console.warn=(...a)=>warnings.push(a.join(" "));
   try{stepDeferredActions(b,1);}finally{console.warn=saved;}
   assert.equal(b.zombies.length,1,"no invented fallback candidate");
   assert.equal(b.pendingAmbushActions.filter(isDeferredWaveAction).length,0,"no synthetic waits for missing handles");
   assert.ok(warnings.some(w=>w.includes("no live registered puddle handles")));
 });
 test(mode+": push selects first overlapping native rectangle and protected plant blocks destination",()=>{
   const b=createBoard(cpp);
   const first=b.spawnGridItem(gridId,3,2);
   const second=b.spawnGridItem(gridId,4,2);
   const z=b.spawnZombie(zombieId,2,LAWN_X+4.5*CELL_W);
   const fields={PushableGridItems:{ListType:"includelist",List:[gridId]},
     PushBlockingGridItems:{ListType:"excludelist",List:[gridId]},
     PushRectangle:{mX:15,mY:0,mWidth:65,mHeight:95}};
   assert.equal(b._pushFindBlockInRect(z,fields),first);
   z.zHeightBoard=250;
   assert.equal(b._pushFindBlockInRect(z,fields),null,"native vertical overlap must also match");
   z.zHeightBoard=0;
   assert.equal(b._pushCellBlocked(fields,2,2),false);
   const plant={col:2,row:2,hp:100,pfTimer:0,m_framework:{isPlantUntargetableLow:()=>false}};
   b.plants.push(plant);
   assert.equal(b._pushCellBlocked(fields,2,2),false);
   plant.pfTimer=1;
   assert.equal(b._pushCellBlocked(fields,2,2),true);
   plant.pfTimer=0;plant.m_framework.isPlantUntargetableLow=()=>true;
   assert.equal(b._pushCellBlocked(fields,2,2),true);
   plant.frameworkChain=["PlantSpringbean"];
   assert.equal(b._pushCellBlocked(fields,2,2),false,"Springbean slot89 always returns true");
   plant.frameworkChain=["PlantLilyPad"];plant._linkedGridPad={gridClass:"GridItemLilyPad"};
   assert.equal(b._pushCellBlocked(fields,2,2),false,"LilyPad proxy is not a native Plant");
   assert.ok(second);
 });
 test(mode+": trap native rect line and ring/cooldown state",()=>{
   const b=createBoard(cpp);
   const g=b.spawnGridItem(trapId,4,2);
   assert.ok(g);
   const p={col:4,row:2,hp:100,pfTimer:0};
   b.plants.push(p);
   assert.equal(b._r4_hasTriggeringEntityOnTile(g,trapProps),true);
   assert.equal(b._r4_hasTriggeringEntityOnTile(g,{
      ...trapProps, TriggerRect:{...trapProps.TriggerRect,mY:100},
   }),false,"a non-overlapping vertical trigger line cannot activate");
   assert.equal(b._r4_hasTriggeringEntityOnTile(g,{
      ...trapProps,TriggeringEntityTypes:["griditem"],
   }),true,"native non-zombie target branch includes matching grid item");
   const spawned=[]; b._spawnTrapFire=(col,row)=>spawned.push([col,row]);
   // External activation is the same slot72 path as a triggering entity.
   assert.equal(b._activateGridRegionTrap(g,trapProps),true);
   assert.equal(b._activateGridRegionTrap(g,trapProps),false);
   assert.equal(spawned.length,0,"activation only queues cells");
   b._stepGridRegionTrap(g,trapProps,.01);
   assert.deepEqual(spawned,[[4,2]]);
   b._stepGridRegionTrap(g,trapProps,.1);
   assert.equal(spawned.length,1);
   b._stepGridRegionTrap(g,trapProps,.1);
   assert.deepEqual(spawned.slice(1).sort(),[[3,2],[5,2]]);
   assert.equal(g._trapCooldown,Infinity,"cooldown cannot start until the next update after final ring");
   b._stepGridRegionTrap(g,trapProps,.01);
   assert.equal(g._trapCooldown,.3);
   b._stepGridRegionTrap(g,trapProps,.3);
   assert.equal(g._aoeTrapState,0,"reset frame may not immediately trigger");
   assert.equal(spawned.length,3);
   b._stepGridRegionTrap(g,trapProps,.01);
   assert.equal(g._aoeTrapState,1,"armed next update");
 });
 test(mode+": missing native Future classes keep editor descriptors but never invent gameplay",()=>{
   const b=createBoard(cpp); b.mode="setup";
   const clone=b.spawnGridItem("audit_unsupported_0",3,1);
   const shift=b.spawnGridItem("audit_unsupported_1",4,2);
   assert.equal(clone.id,"audit_unsupported_0");
   assert.equal(shift.id,"audit_unsupported_1");
   assert.equal(clone._unsupportedNativeClass,"GridItemFutureClone");
   assert.equal(shift._unsupportedNativeClass,"GridItemFutureShift");
   b.plants.push({col:3,row:1,hp:100},{col:4,row:2,hp:100});
   let clones=0,shifts=0;
   b._duplicatePlantToRandomOpenCells=()=>{clones++};
   b._h4_startPlantRelocation=()=>{shifts++};
   b.mode="battle";
   b._updateGridItems(.016);
   assert.equal(clones,0);
   assert.equal(shifts,0);
   const old=console.warn, warnings=[];
   console.warn=(...args)=>warnings.push(args.join(" "));
   try {
     assert.equal(b.spawnGridItem("audit_unsupported_0",1,1),null);
     assert.equal(b.spawnGridItem("audit_unsupported_1",2,1),null);
     assert.equal(b.spawnGridItem("audit_unsupported_1",2,1),null);
   } finally {console.warn=old;}
   assert.equal(warnings.length,2,"explicit diagnostic once per missing native class");
   assert.ok(warnings.every(w=>w.includes("Unsupported native GridItemClass")));
 });
 test(mode+": native DarkStage spawn x changes on shortcut row only",()=>{
   const b=createBoard(cpp);
   b.m_stageModule=new DarkStage(b);
   b.spawnGridItem(shortcutId,4,2);
   b._nativeWaveMt={legacy31:()=>0};
   {
     const x=b._h3_waveEntryX(zombieId,2,new Array(5).fill(0));
     const stageX=b.m_stageModule.getStageZombieSpawnRightX(2,b);
     assert.equal(stageX,438);
     assert.equal(x,b._boardToScreenX(stageX));
     assert.equal(b._h3_waveEntryX(zombieId,1,new Array(5).fill(0)),b._boardToScreenX(820));
   }
 });
}

for(const cpp of [false,true]) test((cpp?'cpp':'default')+': stock Whack ignores Snowie carrier field; malformed Snowie loop warns without invented loot',()=>{
 for(const cls of ['SpawnWhackAZombiesProps','SpawnWhackAZombiesProperties']){
  const b=createBoard(cpp);b.isWhackAZombie=true;b.spawnGridItem(puddleId,3,1);
  const warnings=[],saved=console.warn;console.warn=(...a)=>warnings.push(a.join(' '));
  try{b._executeWaveEvent({objclass:cls,objdata:{Zombies:[{Type:zombieId,Row:1}],GroupSize:1,SunCarrierCount:1}});}finally{console.warn=saved;}
  assert.equal(b.zombies.length,1);assert.equal(b.zombies[0].dropSun,0);
  assert.equal(warnings.some(w=>w.includes('nonterminating selection loop')),cls==='SpawnWhackAZombiesProperties');
 }
});
