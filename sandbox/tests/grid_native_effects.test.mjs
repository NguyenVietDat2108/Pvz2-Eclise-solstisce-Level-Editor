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
const { stepZombies } = await import("../static/engine/zombies/ZombiePipeline.mjs");
const { ensureUpdateCaches } = await import("../static/engine/core/UpdateCaches.mjs");
const { ZOMBIE_STATE } = await import("../static/engine/core/CppCores.mjs");


const { stepBoard } = await import("../static/engine/board/BoardStep.mjs");


// A small data-defined clock chain with arbitrary aliases: container -> setup -> clock.
// The production LEVELMODULES use this same chain. No assets or game package data are required.
const { LAWN_X, CELL_W } = globalThis.PvZ2ApkShared;

import { damageGridItem } from "../static/engine/gridItems/GridItemSystem.mjs";
import { layPoisonTrailCell } from "../static/engine/gridItems/GridItemEffects.mjs";
import { zombieConditions } from "../static/engine/zombies/ZombieConditionTracker.mjs";
const nativeGrid = (id, chain, objdata) => ({ id, name:id, gridClass:chain[0], classChain:[...chain,"GridItem","BoardEntity"],
  propsClass:chain[0]+"Props", hp:objdata.Hitpoints ?? 0,
  obb:{type:{objdata:{TypeName:id,GridItemClass:chain[0]}},props:{objdata}} });
const {addOffLawnGridItem,stepOffLawnObjective}=await import("../static/engine/board/OffLawnObjective.mjs");
const {plantConditionTracker}=await import("../static/engine/plants/PlantConditionTracker.mjs");
const graveChain=["GridItemGravestone","GridItemAnimation"];
const emitterChain=["GridItemEntityTargeting","GridItemBreakableTarget","GridItemAnimation"];
const gridCatalog=[
  nativeGrid("test_grave",graveChain,{ Hitpoints:500 }),
  nativeGrid("test_sungrave",["GridItemGravestoneSunOnDestruction",...graveChain],{Hitpoints:10,AmountToSpawn:125}),
  nativeGrid("test_grid_emitter",emitterChain,{Hitpoints:500, Actions:[{Type:"damage",TargetArea:"board",EntitiesToAffect:["griditem"],TeamsToAffect:["zombies"],Damage:30,SecondsBetweenEffects:.1}]}),
  nativeGrid("test_hypno_emitter",emitterChain,{Hitpoints:500, Actions:[{Type:"damage",TargetArea:"lane",EntitiesToAffect:["zombie"],TeamsToAffect:["plants"],Damage:30,SecondsBetweenEffects:.1,RangeInGridSquares:0}]}),
  nativeGrid("test_multi_emitter",emitterChain,{Hitpoints:500,Actions:[
    {Type:"damage",TargetArea:"board",EntitiesToAffect:["zombie"],Damage:20,SecondsBetweenEffects:.5},
    {Type:"damage",TargetArea:"board",EntitiesToAffect:["zombie"],Damage:7,SecondsBetweenEffects:.5}
  ]}),
  nativeGrid("test_native_staff",["GridItem_HealerStaff",...emitterChain],{Hitpoints:500,
    PopAnim:"POPANIM_ZOMBIE_ZOMBIE_ROMAN_HEALER_STAFF",Actions:[{Type:"healing",ActionAnimationName:"heal",
      TargetArea:"circle",RangeInGridSquares:1.25,TeamsToAffect:["zombies"],EntitiesToAffect:["zombie"],Damage:25,SecondsBetweenEffects:.1,HitPopAnim:"POPANIM_EFFECTS_ZOMBIE_ROMAN_HEALER_EFFECT",HitAnimStartName:"start",HitAnimLoopName:"idle",HitAnimLoopTime:.75,HitAnimEndName:"end",HitAffectOffset:{mX:0,mY:-20}}]}),
  nativeGrid("test_payload_emitter",emitterChain,{Hitpoints:500,Teams:["plants"],Actions:[
    {Type:"damage",TargetArea:"board",EntitiesToAffect:["zombie","plant","griditem"],Damage:0,DamageFlags:["fatal"],SecondsBetweenEffects:1,
      ZConditions:[{Condition:"chill",Duration:{Min:1,Max:3}}],PConditions:[{Condition:"rapidfire",Duration:{Min:2,Max:2}}],
      GConditions:[{Condition:2,Duration:{Min:.5,Max:.5}}]}
  ]}),
  nativeGrid("test_hidden_rune",emitterChain,{Hitpoints:500,Actions:[{
    Type:"damage",TargetArea:"rect",RangeInGridSquares:.7,EntitiesToAffect:["zombie"],TeamsToAffect:["zombies"],Damage:0,SecondsBetweenEffects:0,
    ZConditions:[{Condition:"invincible",Duration:{Min:.3,Max:.3}}]
  }]}),
  nativeGrid("test_wisp_pam",["GridItemWisp","GridItemAnimation"],{Lifetime:6,PopAnim:"POPANIM_EFFECTS_JACKOLANTERN_WISP"}),
  nativeGrid("test_wisp",["GridItemWisp","GridItemAnimation"],{Lifetime:6}),
  nativeGrid("poison_tile",["PoisonGridItem","GridItemAnimation"],{}),
  nativeGrid("test_sauce",["Sauced_GridItemPlantConditionTarget","GridItemPlantConditionTarget","GridItemBoardEntityConditionTarget","GridItemBreakableTarget","GridItemAnimation"],{Hitpoints:300,EvaporateTimeSeconds:2,PopAnim:"POPANIM_EFFECTS_SALAD_CONVERSION_EFFECT",PopAnimDeathAnim:"animation3"}),
  nativeGrid("test_sacrifice",["GridItemSacrificeTile","GridItemAnimation"],{SunRequirement:125,PopAnim:"TEST_SACRIFICE",SacrificialPlantSpawnList:[{TypeName:"reward",Weight:5}]}),
  nativeGrid("zombietarget_iceblock",["GridItemZombieConditionTarget","GridItemBoardEntityConditionTarget","GridItemBreakableTarget","GridItemAnimation"],{Hitpoints:500}),
  nativeGrid("test_lava_native",["GridItemLava","GridItemAnimation"],{DamagePerSecond:60,Lifetime:.5,PopAnim:"POPANIM_EFFECTS_LAVAGUAVA_LAVA"}),
  nativeGrid("test_seed_native",["GridItemBombegranateSeeds","GridItemAnimation"],{Hitpoints:300,PopAnim:"POPANIM_PLANT_BOMBEGRANATE",TriggerRect:{mX:-15,mY:-40,mWidth:30,mHeight:60},TriggeringEntityTypes:["zombie","griditem"]}),
  nativeGrid("test_lava",["GridItemLava","GridItemAnimation"],{DamagePerSecond:0,Lifetime:30}),
  nativeGrid("test_slider",["GridItemSliderTile","GridItemTriggerTile","GridItemAnimation"],{Direction:"up"}),
  nativeGrid("test_oil",["GridItemOil","GridItemAnimation"],{OilTime:.2,OilCondition:"speeddown2",Lifetime:2}),
  nativeGrid("test_dusk",["GridItemDusklobberFlower","GridItemAnimation"],{Lifetime:5,BombProjectile:"test_bomb"}),
  nativeGrid("test_spawner",["GridItemGravestoneZombieTimeSpawner",...graveChain],{Hitpoints:500,
    ZombieTypeName:"test_enemy",MinInitialSpawnWaitSeconds:0,MaxInitialSpawnWaitSeconds:0,MinSpawnWaitSeconds:0,MaxSpawnWaitSeconds:0,
    MinSelfDestructWaitSeconds:2,MaxSelfDestructWaitSeconds:2}),
];
const zRecord={id:"test_enemy",typeName:"test_enemy",zombieClass:"ZombieBasic",propsClass:"ZombiePropertySheet",
 classChain:["ZombieBasic","Zombie","BoardEntity"],animRigClass:"ZombieAnimRig",hp:1000,speed:0,
 obb:{type:{objdata:{TypeName:"test_enemy",ZombieClass:"ZombieBasic"}},props:{objdata:{Hitpoints:1000,Speed:0,
   HitRect:{mX:-20,mY:-50,mWidth:40,mHeight:60},AttackRect:{mWidth:0,mHeight:0}}}}};
const bombProps={ClassName:"DusklobberPlantfoodProjectileBomb",BaseDamage:0,SplashDamage:50,SplashRadius:1.1,
 CollisionFlags:["ground"],DamageFlags:["lobbed"],InitialVelocity:[0,0,0],InitialAcceleration:[0,0,0]};
function createBoard(cpp) {
 globalThis.PvZ2Apk.cppCoresOn=cpp;
 const board=new Board(element(), {gridItems:gridCatalog,zombies:[zRecord],
   projectiles:{test_bomb:{id:"test_bomb",objclass:"ProjectilePropertySheet",classChain:["ProjectilePropertySheet"],obb:{objdata:bombProps}}},
   classDefaults:{ZombiePropertySheet:{CanTriggerZombieWin:true}}});
 board.mode="battle";board.battlePhase="playing";board.godSandbox=false;board.mowers.length=0;
 board._playSfx=noop;board._getPam=()=>null;board.runtimeWaves=[{actions:[]},{actions:[]}];
 board.currentWaveIdx=-1;board.waveCountdown=100;
 return board;
}
function tick(board,dt,n=1){for(let i=0;i<n;i++)stepBoard(board,dt);}
function zAt(board,col,row,ally=false){
 const z=board.spawnZombie("test_enemy",row,board._boardToScreenX(232+col*64));
 if(ally){z.hypnotized=true; z.canTriggerWin=false; z.walkingRight=true;}
 return z;
}
function approx(a,b){assert.ok(Math.abs(a-b)<1e-5, String(a)+" != "+String(b));}
for(const cpp of [false,true]){
 const mode=cpp?"cpp":"default";
 test(mode+": grid damage once, exact denominations and destruction record",()=>{
   const b=createBoard(cpp);
   const g=b.spawnGridItem("test_sungrave",2,2);
   const h=b.spawnGridItem("test_grave",3,2);
   assert.equal(h.hp,500);
   damageGridItem(b,h,30);assert.equal(h.hp,470);
   b._h2_ensureCollectableIndex().byId.set("sun",{sunValue:50});
   b._h2_ensureCollectableIndex().byId.set("sun_small",{sunValue:25});
   const amounts=[];b._spawnSunOrb=(x,y,amount)=>amounts.push(amount);
   assert.equal(damageGridItem(b,g,10),true);
   assert.equal(b.gridItems.includes(g),false);
   assert.deepEqual(amounts,[50,50,25]);
   assert.equal(b.destroyedGridByType.test_sungrave,1);
   assert.equal(damageGridItem(b,g,10),false);
   assert.deepEqual(amounts,[50,50,25]);
 });
 test(mode+": GridItemAction reaches grid items and hypnotized zombies on plants team",()=>{
   const b=createBoard(cpp), t=b.spawnGridItem("test_grave",2,2);
   const e=b.spawnGridItem("test_grid_emitter",0,0,{teamFlags:1});
   const ally=zAt(b,5,3,true), foe=zAt(b,5,3);
   ally.hitRect={mX:0,mY:0,mWidth:40,mHeight:60};foe.hitRect={...ally.hitRect}; // native lane strip overlap
   b.spawnGridItem("test_hypno_emitter",0,3);
   tick(b,.1);
   assert.equal(t.hp,470);assert.equal(e.hp,500);
   assert.equal(ally.hp,970);assert.equal(foe.hp,1000);
 });
 test(mode+": native targeting overdue empty action stays due; one round-robin action per update",()=>{
   const b=createBoard(cpp),g=b.spawnGridItem("test_multi_emitter",3,2);
   b._updateGridItems(1.3); // no candidate: do not move deadlines
   assert.deepEqual(g._nativeGridActionDeadlines,[.5,.5]);
   const z=zAt(b,3,2);
   b._updateGridItems(.01);assert.equal(z.hp,993,"constructor lastUsedAction=0, starts index1");
   b._updateGridItems(.01);assert.equal(z.hp,973,"next index0 only on next update");
   b._updateGridItems(.1);assert.equal(z.hp,973);
 });
 test(mode+": native healer waits drop+interval and use_action, targets only wounded in left-side query",()=>{
   const b=createBoard(cpp),g=b.spawnGridItem("test_native_staff",3,2);
   const left=zAt(b,2,2),right=zAt(b,4,2),full=zAt(b,3,2);
   left.hp=900;right.hp=900;
   left.x=b._boardToScreenX(368); // actual collision rect overlaps radius80
   b._updateGridItems(49/30+.09);assert.equal(left.hp,900);
   b._updateGridItems(.02);assert.equal(g._nativeEntityActionAnim,"heal",JSON.stringify({timer:g.timer,deadlines:g._nativeGridActionDeadlines,props:g.props,pam:g.popAnim,positions:[left.boardX,left.posX,left.x,g.boardX,g.posX],rect:b._getZombieCollisionRectBoard(left),flags:left.teamFlags,chain:left.classChain}));assert.equal(left.hp,900);
   b._updateGridItems(.46);assert.equal(left.hp,900);
   b._updateGridItems(.01);assert.equal(left.hp,925);assert.equal(right.hp,900);assert.equal(full.hp,1000);
   const fx=b.splats.find(s=>s.pam==="POPANIM_EFFECTS_ZOMBIE_ROMAN_HEALER_EFFECT");
   assert.ok(fx);assert.deepEqual(fx.clipSeq,[{clip:"start",dur:17/30},{clip:"idle",dur:.75,loop:true},{clip:"end",dur:15/30}]);
   approx(fx.dur,17/30+.75+15/30);
   approx(fx.x,left.x);approx(fx.y,b._boardToScreenY(222+2*76-20));
   b._updateGridItems(1.0);assert.equal(g._nativeEntityActionAnim,null);assert.equal(left.hp,925);
 });
 test(mode+": hidden native grid emitters/targets share scheduler and zero-damage condition payload",()=>{
   const b=createBoard(cpp);
   const r=addOffLawnGridItem(b,"test_hidden_rune",-1,2);
   const z=b.spawnZombie("test_enemy",2,b._boardToScreenX(210));
   stepOffLawnObjective(b,.01);
   assert.equal(z.hp,1000);assert.ok(b._r4_hasZombieConditionEnum(z,40),"hidden protectionrune reaches overlapping lawn actor");
   assert.equal(r.col,-1);
   const t=addOffLawnGridItem(b,"test_grave",10,2);
   const e=addOffLawnGridItem(b,"test_grid_emitter",-3,2);
   // Avoid targeting our previous rune with future test assertions.
   stepOffLawnObjective(b,.1);
   assert.equal(t.hp,470);assert.equal(e.hp,500,"native candidate self-exclusion");
   assert.equal(t.col,10);
 });
 test(mode+": GridItemAction samples one duration for all targets, ignores invented DamageFlags, applies P/G vectors",()=>{
   const b=createBoard(cpp);
   b.spawnGridItem("test_payload_emitter",2,2);
   const z=zAt(b,3,2),z2=zAt(b,4,2);
   const p={id:"test_plant",col:4,row:1,hp:400,maxHp:400,frameworkChain:[]};
   b.plants.push(p);
   const t=b.spawnGridItem("test_grave",5,2),hidden=addOffLawnGridItem(b,"test_grave",10,2);
   b._updateGridItems(1.01);
   assert.equal(z.hp,1000);assert.equal(z2.hp,1000);assert.equal(z.chillTimer,z2.chillTimer);
   assert.ok(z.chillTimer>=1&&z.chillTimer<=3);
   assert.equal(p.hp,400);assert.ok(plantConditionTracker(b,p).has(0));
   assert.equal(t.hp,500);assert.equal(hidden.hp,500);
   assert.ok(t.m_conditionTracker.entries.get(2).active);assert.ok(hidden.m_conditionTracker.entries.get(2).active);
   b.time=.6; b._updateGridItems(.6);stepOffLawnObjective(b,.6);
   assert.equal(t.m_conditionTracker.entries.get(2).active,false);
   assert.equal(hidden.m_conditionTracker.entries.get(2).active,false);
 });
 test(mode+": Wisp uses source DPS on zombies and grid items and correct teams/cell",()=>{
   const b=createBoard(cpp);const z=zAt(b,2,2), ally=zAt(b,2,2,true), far=zAt(b,4,2);
   const t=b.spawnGridItem("test_grave",2,2);
   b.spawnGridItem("test_wisp",2,2,{sourceDamagePerSecond:123,teamFlags:1});
   tick(b,.05,2);
   approx(z.hp,1000-12.3);approx(t.hp,500-12.3);
   assert.equal(far.hp,1000);assert.equal(ally.hp,1000);
 });
 test(mode+": poison PF tile preserves actor DPS/duration/slow payload and OilTime",()=>{
   const b=createBoard(cpp);const z=zAt(b,2,2), o=zAt(b,4,2);
   layPoisonTrailCell(b,{projFields:{GridItemLifetime:10,GridItemPoisonAndSlowDuration:2,GridItemSpeedPercentDebuff:35,GridItemPoisonDPS:71}},2,2);
   const poison=b.gridItems.find(g=>g.id==="poison_tile");assert.ok(poison);
   b.spawnGridItem("test_oil",4,2);
   tick(b,1/60);
   assert.ok(b._r4_hasZombieConditionEnum(z,45));assert.ok(b._r4_hasZombieConditionEnum(z,52));
   assert.ok(b._r4_hasZombieConditionEnum(o,37));assert.ok(!b._r4_hasZombieConditionEnum(o,32));
   const tr=zombieConditions(b,z);
   if(cpp){approx(tr.conditions[45].additionalDataValue,71);approx(tr.conditions[52].additionalDataValue,.65);}
   assert.ok(!b._r4_hasZombieConditionEnum(o,45));
 });
 test(mode+": time spawner permits zero initial and repeat waits",()=>{
   const b=createBoard(cpp);b.spawnGridItem("test_spawner",4,2);
   tick(b,1/60);assert.equal(b.zombies.length,1);
   tick(b,1/60);assert.equal(b.zombies.length,2);
 });
 test(mode+": SliderTile fallback equals native ctor and zero lava damage stays zero",()=>{
   const b=createBoard(cpp);const z=zAt(b,2,2);
   const slider=b.spawnGridItem("test_slider",2,2);
   assert.equal(b._slideZombieOnSliderTile(z,slider,{Direction:"up"}),true);
   assert.equal(z._laneShift.dur,1.0);
   const victim=zAt(b,4,1);b.spawnGridItem("test_lava",4,1);
   tick(b,.1);
   assert.equal(victim.hp,1000);
 });
 test(mode+": off-lawn time spawner retains long finite repeat and original column",()=>{
   const b=createBoard(cpp);
   const marker={id:"test_spawner",col:27,row:11,props:{ZombieTypeName:"test_enemy",MinInitialSpawnWaitSeconds:0,MaxInitialSpawnWaitSeconds:0,
    MinSpawnWaitSeconds:10000,MaxSpawnWaitSeconds:10000,MinSelfDestructWaitSeconds:0,MaxSelfDestructWaitSeconds:0}};
   b.offLawnSimGrids=[marker];
   tick(b,1/60);assert.equal(b.zombies.length,1);
   assert.equal(b.zombies[0].row,11);
   assert.equal(marker._nativeSpawnAt,b.time+10000);
   assert.equal(marker._nativeSpawnerRemoved,undefined);
 });
 test(mode+": flower arms via scheduled state and launches actual BombProjectile, not immediate damage",()=>{
   const b=createBoard(cpp);const g=b.spawnGridItem("test_dusk",3,2);const z=zAt(b,3,2);
   g.m_flowerState=2;g.m_stateTimeTarget=.1;
   tick(b,.1);
   assert.equal(z.hp,1000);
   const bomb=b.projectiles.find(pr=>pr.projClassName==="DusklobberPlantfoodProjectileBomb");
   assert.ok(bomb, JSON.stringify({flower:g.m_flowerState, props:g.props, projectiles:b.projectiles.map(p=>[p.projClassName,p.projAlias,p.lob]), def:!!b._h3_resolveProjectileDef("test_bomb")}));assert.equal(bomb.splash,50);assert.equal(bomb.lob,true);
   assert.equal(g.m_flowerState,3);
   tick(b,1/60,60);
   assert.equal(b.projectiles.includes(bomb),false);
   assert.equal(z.hp,950);
 });
}

const {nativeGridActionTargets}=await import("../static/engine/gridItems/GridEntityTargetingClock.mjs");
for(const cpp of [false,true])test((cpp?"cpp":"default")+": native creature category44 and other category42 target without HP",()=>{
  const b=createBoard(cpp),g=b.spawnGridItem("test_grid_emitter",2,2);
  const d={id:"test_dino",creatureClass:"DinosaurRaptor",row:2,x:b._boardToScreenX(232+2*64),sheet:{HitRect:{mX:0,mY:0,mWidth:60,mHeight:80},GridExtents:{mX:1,mY:1}},_dnZ:0};
  b.activeDinos.push(d);
  const ray={_nativeBoardCategory:0x42,cppClass:"RayEntity",nativeBoardPosition:{x:360,y:374,z:0},elapsed:0,dur:1};
  const visual={nativeBoardPosition:{x:360,y:374,z:0},elapsed:0,dur:1};
  b.splats.push(ray,visual);
  const action={TargetArea:"board",EntitiesToAffect:[8,16]};
  const found=nativeGridActionTargets(b,g,{},action);
  assert.equal(found.get(d),"creature");assert.equal(found.get(ray),"other");assert.equal(found.has(visual),false);
  assert.equal(nativeGridActionTargets(b,g,{}, {...action,TeamsToAffect:["zombies"]}).size,0);
  d.teamFlags=2;
  assert.equal(nativeGridActionTargets(b,g,{}, {...action,TeamsToAffect:["zombies"]}).get(d),"creature");
  assert.equal(nativeGridActionTargets(b,g,{}, {...action,TargetArea:"rect",RangeInGridSquares:2}).get(d),"creature");
  assert.equal(nativeGridActionTargets(b,g,{}, {...action,TargetArea:"rect",RangeInGridSquares:2}).get(ray),"other");
  d._dnDestroyed=true;ray.elapsed=1;
  assert.equal(nativeGridActionTargets(b,g,{},action).size,0);
});


const {stepNativeLavaGridItem,stepNativeSeedGridItem}=await import("../static/engine/gridItems/GridItemEffects.mjs");
for(const cpp of [false,true]) {
 test((cpp?"cpp":"default")+": Lava native intersecting cell and strict lifetime + STOP fade",()=>{
  const b=createBoard(cpp),g=b.spawnGridItem("test_lava_native",2,2,{teamFlags:1});
  const z=zAt(b,3,2), ally=zAt(b,2,2,true);
  // Centre is outside the lava cell, collision rect extends inside.
  z.hitRect={mX:-60,mY:0,mWidth:60,mHeight:60};
  const calls=[];b._damageZombie=(...args)=>calls.push(args);
  b.time=.5;stepNativeLavaGridItem(b,g,g.props,.1);
  assert.equal(calls.length,1);assert.equal(calls[0][0],z);assert.equal(calls[0][2],false);assert.equal(calls[0][5].damageFlags,0x8a00);
  assert.equal(g._lavaClosing,undefined);
  b.time=.501;stepNativeLavaGridItem(b,g,g.props,.001);
  assert.equal(g._nativeHazardPose.clip,"end");
  b.time=.501+49/30-.001;stepNativeLavaGridItem(b,g,g.props,.1);
  assert.ok(b.gridItems.includes(g));
  b.time=.501+49/30+.001;stepNativeLavaGridItem(b,g,g.props,.1);
  assert.ok(!b.gridItems.includes(g));assert.ok(calls.every(x=>x[0]!==ally));
 });
 test((cpp?"cpp":"default")+": Bombegranate seed armed by grid, use_action queries again, exact STOP",()=>{
  const b=createBoard(cpp),g=b.spawnGridItem("test_seed_native",2,2,{teamFlags:1}),t=b.spawnGridItem("test_grave",2,2,{teamFlags:2});
  g.seedDamage=40;
  g.spawnElapsed=.3;b.time=.3;stepNativeSeedGridItem(b,g,g.props,.3);
  assert.equal(g._seedAttacking,undefined);
  g.spawnElapsed=14/30;b.time=14/30;stepNativeSeedGridItem(b,g,g.props,.2);
  assert.equal(g._seedAttacking,true);assert.equal(t.hp,500);
  const z=zAt(b,2,2);z.hitRect={mX:-10,mY:0,mWidth:20,mHeight:60};
  const calls=[];b._damageZombie=(...args)=>calls.push(args);
  b.time=14/30+2/30+.00001;stepNativeSeedGridItem(b,g,g.props,.1);
  assert.equal(t.hp,460);assert.equal(calls.length,1);assert.equal(calls[0][0],z);
  assert.equal(calls[0][5].damageFlags,0x800);
  b.time=14/30+48/30+.00001;stepNativeSeedGridItem(b,g,g.props,.1);
  assert.ok(!b.gridItems.includes(g));assert.equal(t.hp,460);
 });
}


const {stepNativeSauceTarget}=await import("../static/engine/gridItems/Sauced_GridItemPlantConditionTarget.mjs");
const {stepNativeSacrificeTile}=await import("../static/engine/gridItems/GridItemSacrificeTile.mjs");
for(const cpp of [false,true]) {
 test((cpp?"cpp":"default")+": Sauce native aroma right-lane pulse then exact expiration",()=>{
   const b=createBoard(cpp),g=b.spawnGridItem("test_sauce",2,2);
   const left=zAt(b,1,2),right=zAt(b,3,2),other=zAt(b,3,1),ally=zAt(b,3,2,true);
   const calls=[];b._applyZombieCondition=(...a)=>calls.push(a);
   b.time=.999;stepNativeSauceTarget(b,g,g.props);assert.equal(calls.length,0);
   b.time=1;stepNativeSauceTarget(b,g,g.props);assert.equal(calls.length,1);
   assert.equal(calls[0][0],right);assert.equal(calls[0][1],59);assert.equal(calls[0][2],2);
   b.time=2;stepNativeSauceTarget(b,g,g.props);assert.equal(calls.length,2);
   assert.ok(g._dying);assert.equal(g._dying.dur,15/30);assert.ok(!calls.some(a=>[left,other,ally].includes(a[0])));
 });
 test((cpp?"cpp":"default")+": Snowie sacrifice consumes duplicate without credit, summons on STOP and refunds excess actual sun",()=>{
   const b=createBoard(cpp),g=b.spawnGridItem("test_sacrifice",2,2);
   b.plantMap.set("a",{id:"a",cost:100});b.plantMap.set("b",{id:"b",cost:75});
   const make=(id,dup=false)=>({id,col:2,row:2,tier:1,hp:100,maxHp:100,frameworkChain:[],_isDuplicate:dup});
   const a=make("a"),duplicate=make("a",true),second=make("b");b.plants.push(a,duplicate,second);
   const spawned=[];b.spawnPlant=(...a)=>spawned.push(a);
   const refund=[];b._spawnSunOrb=(x,y,v)=>refund.push(v);
   b._h2_ensureCollectableIndex().byId.set("sun",{sunValue:50});
   b._h2_ensureCollectableIndex().byId.set("sun_small",{sunValue:25});
   b._getPam=()=>({fps:30,labels:[[0,"summon"]],stopFrames:[30]});
   stepNativeSacrificeTile(b,g,g.props);assert.equal(g.sacrificedSun,175);assert.equal(b.plants.length,0);
   assert.equal(g._nativeSacrificeReached,true);assert.equal(spawned.length,0);
   b.time=.999;stepNativeSacrificeTile(b,g,g.props);assert.ok(b.gridItems.includes(g));
   b.time=1;stepNativeSacrificeTile(b,g,g.props);assert.equal(spawned[0][0],"reward");assert.deepEqual(refund,[50]);
   assert.ok(!b.gridItems.includes(g));
 });
}


const {stepNativeWarmingRadius}=await import("../static/engine/gridItems/NativeWarmingRadius.mjs");
for(const cpp of [false,true])test((cpp?"cpp":"default")+": native Lava warming propagation, delayed re-query and repeat",()=>{
  const b=createBoard(cpp),g=b.spawnGridItem("test_lava_native",2,2,{teamFlags:1});
  const spec={RadiusInGridSquareWidths:1.5,PulseInitialDelay:.5,PulseCooldown:4,PulsePropagationTime:1,PulseRepeatTimes:2,PulseRepeatDelay:.25,
    PopAnimEffectName:"POPANIM_EFFECTS_FROSTBITE_HEAT_PLANT",
    GridItemDamageProps:{BaseDamage:100,DamageFlags:["fire"]},PlantDamageProps:{BaseDamage:0,DamageFlags:["thaw_whole_stage"]}};
  g.props={...g.props,Lifetime:30,DamagePerSecond:0,WarmingRadius:spec};
  const ice=b.spawnGridItem("zombietarget_iceblock",3,2,{teamFlags:2});
  b.time=.49;stepNativeLavaGridItem(b,g,g.props,.49);assert.equal(ice.hp,500);
  b.time=.5;stepNativeLavaGridItem(b,g,g.props,.01);assert.equal(ice.hp,500);
  const fx=b.splats.find(s=>s.pam===spec.PopAnimEffectName);assert.ok(fx);assert.equal(fx.dur,49/30);
  ice.col=8; // actual apply must not reuse the propagation vector
  const next=b.spawnGridItem("zombietarget_iceblock",2,3,{teamFlags:2});
  b.time=1.49;stepNativeLavaGridItem(b,g,g.props,.99);assert.equal(next.hp,500);
  b.time=1.5;stepNativeLavaGridItem(b,g,g.props,.01);assert.equal(next.hp,400);assert.equal(ice.hp,500);
  b.time=1.75;stepNativeLavaGridItem(b,g,g.props,.25);assert.equal(next.hp,300);
  const far=b.spawnGridItem("zombietarget_iceblock",4,4,{teamFlags:2}); // true circle excludes remote diagonal
  assert.equal(far.hp,500);
  next.col=8;b.time=4.5;stepNativeLavaGridItem(b,g,g.props,2.75);assert.equal(g._nativeWarming.nextApply,Infinity);
  assert.equal(b.splats.filter(s=>s.pam===spec.PopAnimEffectName).length,1);
});


const {stepWispGridItem}=await import("../static/engine/gridItems/GridItemEffects.mjs");
for(const cpp of [false,true])test((cpp?"cpp":"default")+": native Wisp chooses birth2 and reselects idle clips at actual STOP",()=>{
 const b=createBoard(cpp),rolls=[1,1,0],sounds=[];
 b._nativeRandomUint32=()=>rolls.shift()??0;b._playSfx=s=>sounds.push(s);
 const g=b.spawnGridItem("test_wisp_pam",2,2,{sourceDamagePerSecond:100,teamFlags:1});
 assert.equal(g._nativeWispClip,"birth2");
 b.time=5/30;stepWispGridItem(b,g,g.props,.01);
 assert.ok(sounds.includes("Play_Plant_JackOLantern_Wisp_Birth_02"));
 b.time=75/30-.001;stepWispGridItem(b,g,g.props,.01);assert.equal(g._nativeWispClip,"birth2");
 b.time=75/30;stepWispGridItem(b,g,g.props,.01);assert.equal(g._nativeWispClip,"idle2");
 b.time=75/30+99/30+.001;stepWispGridItem(b,g,g.props,.01);assert.equal(g._nativeWispClip,"idle");
 b.time=6.001;stepWispGridItem(b,g,g.props,.01);assert.equal(g._nativeWispClip,"fade");
 b.time=6.001+1/30+.001;stepWispGridItem(b,g,g.props,.01);assert.ok(sounds.includes("Play_Plant_JackOLantern_Wisp_Fade"));
 b.time=6.001+29/30+.001;stepWispGridItem(b,g,g.props,.01);assert.ok(!b.gridItems.includes(g));
 assert.equal(rolls.length,0);
});

test('portal native initial delay draws twice; weighted selection and shuffle use distinct MT streams', async () => {
  const { GridItemZombiePortal } = await import('../static/engine/gridItems/GridItemZombiePortal.mjs');
  const portal = Object.create(GridItemZombiePortal.prototype);
  Object.defineProperty(portal, 'props', {value:{TimeBetweenSpawns:{Min:4,Max:8},ZombieTypesToSpawn:[{ZombieTypeName:'a',Weight:1},{ZombieTypeName:'b',Weight:3},{ZombieTypeName:'c',Weight:0}],ZombiesToSpawn:2,ZombieSpawnMethod:'Random'}});
  const draws=[0x80000000,0x40000000,0,3];
  const board={time:10,_nativeRandomUint32:()=>draws.shift()};
  portal.setupAnimRig(board);
  assert.equal(portal.m_nextSpawnTime,11.5);
  assert.deepEqual(portal.cppBuildSpawnList(board),['a','b']);
  assert.equal(draws.length,0);
  portal.props.ZombieSpawnMethod='NonRandomShuffled';
  const shuffleDraws=[2,0];board._nativeShuffleUint32=()=>shuffleDraws.shift();
  assert.deepEqual(portal.cppBuildSpawnList(board),['c','b','a']);
  assert.equal(shuffleDraws.length,0);
});

for(const cpp of [false,true]) test((cpp?'cpp':'default')+': escalation separate epoch-second legacy MT streams and full budget',async()=>{
 const b=createBoard(cpp);
 const {NativeMt19937}=await import('../static/engine/core/NativeRandom.mjs');
 const seeds=[42,43]; b.hooks={...b.hooks,nativeEscalationUnixSeconds:()=>seeds.shift()};
 const specs={a:{id:'a',getProp:k=>k==='Weight'?1:1},b:{id:'b',getProp:k=>k==='Weight'?3:1}};
 b._h3_resolveZombieSpec=id=>specs[id];
 const cfg={flagCount:1,wavesPerFlag:2,plantfood:4,start:205,inc:0,max:205,pool:['a','b']};
 const waves=b._h3_buildEscalation(cfg,2,[]);
 const zRng=new NativeMt19937(43,{legacy:true});
 const expected=Array.from({length:205},()=>zRng.legacy31()%4===0?'a':'b');
 assert.deepEqual(waves[0].zombies,expected);
 assert.equal(waves[1].zombies.length,512);
 const pRng=new NativeMt19937(42,{legacy:true}),expectedPF=[1,0];
 for(let i=0;i<3;i++)expectedPF[pRng.legacy31()%2]++;
 assert.deepEqual(waves.map(w=>w.plantfood),expectedPF);
 assert.deepEqual(seeds,[]);
});

for(const cpp of [false,true]) test((cpp?'cpp':'default')+': runtime WaveManager separate seeded MTRand for jitter and HP threshold',async()=>{
 const b=createBoard(cpp);
 const {NativeMt19937}=await import('../static/engine/core/NativeRandom.mjs');
 b.hooks={...b.hooks,nativeWaveUnixSeconds:()=>1234};
 b._h3_waveRandomStream(true);
 const expected=new NativeMt19937(1234,{legacy:true});
 const spec={id:'test_enemy',getProp:()=>({mWidth:10}),classChain:[]};b._h3_resolveZombieSpec=()=>spec;
 const offsets=[0,0,0,0,0];
 const x=b._h3_waveEntryX('test_enemy',1,offsets);
 assert.equal(x,b._boardToScreenX(830+expected.legacy31()%30));
 assert.equal(offsets[1],80);
 b.state={waveConfig:{minNextWaveHp:.24,maxNextWaveHp:.32}};
 const f=Math.fround;assert.equal(b._rollNextWaveHpThreshold(),f(f(.24)+f(expected.legacy31()/2147483647*f(f(.32)-f(.24)))));
 const jit={ZombieSpawningOffsetIncrement:100,ZombieSpawningRandomJitter:7};
 assert.equal(b._h3_waveEntryX('test_enemy',1,offsets,null,jit),b._boardToScreenX(910+expected.legacy31()%7));
 assert.equal(offsets[1],180);
 assert.equal(b._nativeWaveMt.drawCount,3);
});

for(const cpp of [false,true]) test((cpp?'cpp':'default')+': native Sprout wave holds for first manual placement, refunds tracked cell, expires strictly and germinates at STOP',async()=>{
 const b=createBoard(cpp), {activeNativeSproutWave,tapNativeSproutCell,nativeSproutShovelPermission,awaitingNativeSproutPlacement,stepNativeSproutWaves}=await import('../static/engine/levelModules/SproutWaveRuntime.mjs');
 const make=(id,framework,props)=>({id,name:id,typeName:id,plantFramework:framework,frameworkChain:[framework,'PlantFramework'],typeClassChain:['PlantType'],propsClass:id==='sprout'?'SproutProps':'PlantPropertySheet',hp:300,cost:0,tiers:[{tier:1,hp:300,cost:0,cooldown:1}],actions:[],obb:{type:{objdata:{TypeName:id}},props:{objdata:{Hitpoints:300,Actions:[],...props}}}});
 const stockWeights=Array.from({length:9},()=>[{TypeName:'stock',PlantTypeName:'stock',Weight:99}]);
 for(const rec of [make('sprout','PlantSprout',{TimeToGerminate:1,PlantWeights:stockWeights}),make('a','PlantFramework',{}),make('b','PlantFramework',{}),make('stock','PlantFramework',{})]) b.plantMap.set(rec.id,rec);
 b._getPam=(kind,id)=>id==='sprout'?{labels:[[0,'idle'],[10,'transition']],stopFrames:[9,25],mainSpriteFps:30}:null;
 const weights=Array.from({length:9},()=>[{TypeName:'a',PlantTypeName:'a',Weight:1},{TypeName:'b',PlantTypeName:'b',Weight:2},{TypeName:'duplicate_b',PlantTypeName:'b',Weight:1}]);
 b._h3_executeRawWaveAction({objclass:'SproutPlantingWaveActionProps',fields:{WaveSproutCount:1,WaveDuration:2,PlantWeights:weights}},{plannedHp:0});
 const state=activeNativeSproutWave(b);assert.ok(state);assert.equal(b.plants.length,0);
 const t=b.time;stepBoard(b,.5);assert.equal(b.time,t);assert.ok(awaitingNativeSproutPlacement(b));
 assert.equal(tapNativeSproutCell(b,0,0),true);const p=b.plants[0];assert.equal(p.id,'sprout');assert.equal(state.remaining,0);
 assert.deepEqual(p._nativeSproutWeights,weights);assert.equal(p.m_framework?.constructor.name,'PlantSprout');assert.equal(nativeSproutShovelPermission(b,0,0),true);assert.equal(nativeSproutShovelPermission(b,1,0),false);
 assert.equal(b._tryShovelSweepCell(0,0),true);assert.equal(state.remaining,1);assert.equal(nativeSproutShovelPermission(b,0,0),false);
 assert.equal(tapNativeSproutCell(b,1,0),true);const q=b.plants.find(p=>p.id==='sprout');assert.ok(q);
 const rng=[3];b._nativeRandomUint32=()=>rng.shift();
 // Use live Plant core updates; transition only begins on update AFTER strict deadline.
 b.time=t+1;q.m_framework.updatePlantAbility(b,1,{TimeToGerminate:1});assert.equal(q.m_framework.i32_18,10);
 b.time=t+1.01;q.m_framework.updatePlantAbility(b,.01,{TimeToGerminate:1});assert.equal(q.m_framework.i32_18,11);assert.equal(rng.length,1);
 b.time=t+1.02;q.m_framework.updatePlantAbility(b,.01,{TimeToGerminate:1});assert.equal(q._sproutTransitionElapsed,0);assert.equal(rng.length,1);
 b.time=t+1.51;q.m_framework.updatePlantAbility(b,.49,{TimeToGerminate:1});assert.equal(rng.length,1);
 b.time=t+1.53;q.m_framework.updatePlantAbility(b,.02,{TimeToGerminate:1});assert.equal(rng.length,0);const germinated=b.plants.find(p=>p.id==='b');assert.ok(germinated);assert.equal(germinated._nativeSproutScalingDuration,.5);
 const {nativeSproutScale}=await import('../static/engine/plants/PlantSprout.mjs');
 assert.ok(nativeSproutScale(b,germinated)<1e-10);
 const end=germinated._nativeSproutScalingEndTime;b.time=end-.25;assert.equal(nativeSproutScale(b,germinated),.25);
 b.time=end;assert.equal(nativeSproutScale(b,germinated),1);
 b.time=t+2;stepNativeSproutWaves(b);assert.equal(state.done,false);b.time=t+2.01;stepNativeSproutWaves(b);assert.equal(state.done,true);assert.equal(activeNativeSproutWave(b),null);
});

for(const cpp of [false,true]) test((cpp?'cpp':'default')+': native jitter wave plantfood author order eligibility, dynamic zero override, shared runtime row draw',async()=>{
 const b=createBoard(cpp),{pickLaneForZombie}=await import('../static/engine/board/SpawnLanes.mjs');
 const ok=structuredClone(zRecord);ok.id='test_pf';ok.typeName='test_pf';ok.obb.type.objdata.TypeName='test_pf';ok.obb.props.objdata.CanSpawnPlantFood=true;b.zombieMap.set('test_pf',ok);
 const a={objclass:'SpawnZombiesJitteredWaveActionProps',fields:{AdditionalPlantfood:1,DynamicPlantfood:[4,0,4]},zombies:[{id:'test_enemy',row:2},{id:'test_pf',row:2},{id:'test_pf',row:2}]};
 const rng={n:0,legacy31(){this.n++;return 0;}};b._nativeWaveMt=rng;
 b._executeWaveEvent(a);
 assert.deepEqual(b.zombies.map(z=>[z.id,z.hasPf]),[['test_enemy',false],['test_pf',true],['test_pf',false]]);
 assert.equal(rng.n,3,'only jitter modulo draws, no PF shuffle');
 b.hooks={...b.hooks,nativeDynamicDifficultyIndex:1};assert.equal(b._h3_resolveJitterPlantfoodCount(a.fields),0);
 delete b.hooks.nativeDynamicDifficultyIndex;
 b._spawnLanes=null;const rowRng={n:0,legacy31(){this.n++;return 1073741824;}};
 assert.equal(pickLaneForZombie(b,'test_enemy',rowRng),2);
 assert.equal(rowRng.n,1);assert.equal(b._spawnLanes[2].last,0);assert.equal(b._spawnLanes[2].secondLast,1);
 const tracker={prev:2};assert.equal(b._h3_resolveStatefulRow('prev',tracker,'test_enemy',rowRng),2);assert.equal(b._h3_resolveStatefulRow(8,tracker,'test_enemy',rowRng),0);assert.equal(rowRng.n,1);
});

for(const cpp of [false,true]) test((cpp?'cpp':'default')+': Storm and Hamster authored PF is independent of additional count',()=>{
 const b=createBoard(cpp),entries=[{id:'test_enemy',hasPlantfood:true},{id:'test_enemy'},{id:'test_enemy',hasPlantfood:true},{id:'test_enemy'},{id:'test_enemy'}];
 assert.deepEqual([...b._h3_nativeStormPfIndices(entries,2)],[0,1,2,3]);
 assert.deepEqual([...b._h3_nativeStormPfIndices(entries,0)],[0,2]);
 assert.deepEqual([...b._h3_nativeStormPfIndices(entries,1,[{HasPlantfood:false},{HasPlantfood:true}])],[0,1,2]);
});

for(const cpp of [false,true]) test((cpp?'cpp':'default')+': native dynamic difficulty follows supplied live feature flags and profile signed index',()=>{
 const b=createBoard(cpp),fields={AdditionalPlantfood:9,DynamicPlantfood:[0,1,2,3,4,5]};
 assert.equal(b._h3_resolveJitterPlantfoodCount(fields),3);
 b.hooks={...b.hooks,nativeLiveFeatureToggles:{DynamicDifficulty:false,DynamicDifficultyNormalize:true}};assert.equal(b._h3_resolveJitterPlantfoodCount(fields),9);
 b.hooks.nativeLiveFeatureToggles.DynamicDifficulty=true;b.hooks.nativeLiveFeatureToggles.DynamicDifficultyNormalize=false;b.hooks.nativePlayerInfo={dli:{l:2}};assert.equal(b._h3_resolveJitterPlantfoodCount(fields),1);
});

test('native sprout timer sector only after first placement, strict remaining fraction',async()=>{
 const {beginNativeSproutWave,nativeSproutOverlayFraction,drawNativeSproutOverlay}=await import('../static/engine/levelModules/SproutWaveRuntime.mjs');
 const b=createBoard(false);const s=beginNativeSproutWave(b,{WaveDuration:4,WaveSproutCount:1});assert.equal(nativeSproutOverlayFraction(b),null);
 s.startedAt=0;b.time=2;assert.equal(nativeSproutOverlayFraction(b),.5);
 const points=[];const ctx={save(){},restore(){},beginPath(){},rect(...x){points.push(x)},clip(){},moveTo(...x){points.push(x)},lineTo(...x){points.push(x)},closePath(){},fill(){}};
 drawNativeSproutOverlay(b,ctx);assert.ok(points.length>=18);assert.equal(ctx.fillStyle,'rgba(0,125,0,0.25098039215686274)');
 b.time=4;assert.equal(nativeSproutOverlayFraction(b),0);
});

test('native Storm selector consumes two legacy draws per actor, no shuffle stream',()=>{
 const b=createBoard(false),draws=[1,3,0,1,0,0];b._nativeWaveMt={legacy31:()=>draws.shift()};
 assert.deepEqual(b._h3_pickStormCells(3,2,3,2),[{row:1,col:3},{row:0,col:3},{row:0,col:2}]);assert.equal(draws.length,0);
});

for(const cpp of [false,true]) test((cpp?'cpp':'default')+': Raid native one row draw per actor and grouped street spawn',()=>{
 const b=createBoard(cpp),z=structuredClone(zRecord);z.id=z.typeName=z.obb.type.objdata.TypeName='swashbuckler';b.zombieMap.set('swashbuckler',z);
 const draws=[2,0,1],events=[];b._nativeWaveMt={legacy31:()=>draws.shift()};b.spawnZombie=(...args)=>events.push(args);
 b._executeWaveEvent({objclass:'RaidingPartyZombieSpawnerProps',fields:{SwashbucklerCount:3,GroupSize:2,TimeBetweenGroups:1,TimeBeforeFullSpawn:9}});
 assert.equal(draws.length,0);assert.deepEqual(events.map(e=>e[1]),[2,0]);assert.ok(events.every(e=>e[2]===b._boardToScreenX(860)));assert.equal(b.pendingAmbushActions.length,1);
 b.pendingAmbushActions[0].fn();assert.deepEqual(events.map(e=>e[1]),[2,0,3]);
});

for(const cpp of [false,true]) test((cpp?'cpp':'default')+': Hamster native two target draws, authored inner type and bitwise behavior assignment',()=>{
 const b=createBoard(cpp),draws=[0,1,0,2],actors=[];b._nativeWaveMt={legacy31:()=>draws.shift()};
 b.spawnZombie=(id,row,x,hasPf)=>{const z={id,row,x,hasPf,classChain:['ZombieHamsterBall']};actors.push(z);return z;};
 b._executeWaveEvent({objclass:'HamsterZombieSpawnerProps',fields:{GroupSize:2,AdditionalPlantfood:1,ColumnStart:2,ColumnEnd:4,Zombies:[{Type:'RTID(test_enemy@ZombieTypes)',HasPlantfood:true,Behavior:2,SpeedBeforeImpact:9,ZombieInsideBallType:'RTID(test_enemy@ZombieTypes)'},{Type:'RTID(test_enemy@ZombieTypes)',HasPlantfood:false,Behavior:1,SpeedBeforeImpact:6,ZombieInsideBallType:'RTID(test_enemy@ZombieTypes)'}]}});
 assert.equal(draws.length,0);assert.equal(actors.length,2);assert.deepEqual(actors.map(z=>[z.row,z.hasPf,z.m_baseSpeed,z.m_behaviorMode,z.m_zombieInsideBallType]),[[0,true,9,0,'test_enemy'],[1,true,6,0,'test_enemy']]);assert.ok(actors.every(z=>z.x===b._boardToScreenX(860)));
});

for(const cpp of [false,true]) test((cpp?'cpp':'default')+': Sun wave exact one drop per strict 0.1 update and board position integer sampling',async()=>{
 const b=createBoard(cpp),{stepNativeSunWaves}=await import('../static/engine/levelModules/EconomySystem.mjs'),{LAWN_X,LAWN_Y,CELL_W,CELL_H}=globalThis.PvZ2ApkShared;
 const draws=[0,0,1,2],drops=[];b._nativeRandomUint32=()=>draws.shift();b._spawnSunOrb=(...a)=>drops.push(a);
 b._executeWaveEvent({objclass:'SunDropperWaveActionProps',fields:{SunAmountToDrop:51}});assert.equal(drops.length,0);
 b.time=0;stepNativeSunWaves(b,{});assert.equal(drops.length,1);assert.equal(drops[0][0],LAWN_X+60*CELL_W/64);assert.equal(drops[0][3],LAWN_Y+140*CELL_H/76);
 b.time=.1;stepNativeSunWaves(b,{});assert.equal(drops.length,1);b.time=.101;stepNativeSunWaves(b,{});assert.equal(drops.length,2);assert.equal(b._nativeSunWaves[0].dropped,100);assert.equal(draws.length,0);
 b.time=2;stepNativeSunWaves(b,{});assert.equal(drops.length,2);
});

for(const cpp of [false,true]) test((cpp?'cpp':'default')+': Ground spawner native exclusive columns and immediate actor group',()=>{
 const b=createBoard(cpp),draws=[4,5],spawns=[];b._nativeWaveMt={legacy31:()=>draws.shift()};b._spawnRisingZombie=(...a)=>spawns.push(a);
 b._executeWaveEvent({objclass:'SpawnZombiesFromGroundSpawnerProps',fields:{ColumnStart:2,ColumnEnd:5},zombies:[{id:'test_enemy',row:1},{id:'test_enemy',row:2}]});
 assert.deepEqual(spawns.map(a=>a.slice(0,3)),[['test_enemy',3,0],['test_enemy',4,1]]);assert.equal(draws.length,0);assert.equal(b.pendingAmbushActions.length,0);
});

for(const cpp of [false,true]) test((cpp?'cpp':'default')+': sky collectable native dimensions, -67 BU velocity and ground clamp',async()=>{
 const b=createBoard(cpp),{spawnNativeSkyCollectable,stepNativeSkyMotion}=await import('../static/engine/levelModules/EconomySystem.mjs');
 const {LAWN_Y,CELL_H}=globalThis.PvZ2ApkShared;
 b._h2_ensureCollectableIndex=()=>({byId:new Map([['sun',{id:'sun',objclass:'CollectableSunType',sunValue:50,height:41.9,width:80,scale:1,expireDuration:20}]])});
 const draws=[0,0];b._nativeRandomUint32=()=>draws.shift();
 const orb=spawnNativeSkyCollectable(b,{});assert.equal(orb._nativeSkyMotion.z,341);assert.equal(orb.age,0);assert.equal(orb.y,LAWN_Y+(-41-160)*CELL_H/76);
 assert.equal(stepNativeSkyMotion(b,orb,1),false);assert.equal(orb._nativeSkyMotion.z,274);assert.equal(orb.y,LAWN_Y+(26-160)*CELL_H/76);
 assert.equal(stepNativeSkyMotion(b,orb,10),true);assert.equal(orb.y,orb.targetY);assert.equal(orb._nativeSkyMotion,undefined);
});

for(const cpp of [false,true]) test((cpp?'cpp':'default')+': native sky module strict deadline, spawn first, cap base before random',async()=>{
 const b=createBoard(cpp),{stepSunAndCollectables}=await import('../static/engine/levelModules/EconomySystem.mjs');
 b.skySunEnabled=true;b.skySunTimer=0;b.skySunDropCount=4;b.skySunBaseInterval=3;b.skySunIncPerSun=2;b.skySunMaxInterval=5;b.skySunRange=2;
 const draws=[0,0,0x80000000],calls=[];b._nativeRandomUint32=()=>{calls.push('draw');return draws.shift()};b._spawnSunOrb=()=>{calls.push('spawn')};
 b.time=.1;stepSunAndCollectables(b,.1,{},ensureUpdateCaches(b));
 assert.deepEqual(calls,['draw','draw','spawn','draw']);assert.equal(b.skySunInterval,6);assert.equal(b._nativeSkySunDeadline,Math.fround(Math.fround(.1+5)+1));
 b.time=b._nativeSkySunDeadline;stepSunAndCollectables(b,.1,{},ensureUpdateCaches(b));assert.equal(calls.length,4);
});

for(const cpp of [false,true]) test((cpp?'cpp':'default')+': Portal primary, native bounded fallback and exact stock STOP callbacks',async()=>{
 const record=nativeGrid('zombieportal_test',['GridItemZombiePortal','GridItemAnimation'],{Hitpoints:700,PopAnim:'POPANIM_EFFECTS_MODERN_PORTAL',SpawnAnimation:'spawn',CloseAnimation:'end',ZombieSpawnMethod:'Random',ZombieTypesToSpawn:[{ZombieTypeName:'test_enemy',Weight:1}],ZombiesToSpawn:1,TimeBetweenSpawns:{Min:0,Max:0},ZombieSpawnPointOffset:-80});
 gridCatalog.push(record);const b=createBoard(cpp);gridCatalog.pop();
 const {openPortalFromWave,hasActiveZombieSpawner}=await import('../static/engine/gridItems/PortalSystem.mjs');
 const sounds=[];b._playSfx=(...a)=>sounds.push(a);b._nativeRandomUint32=()=>0;
 b.spawnGridItem('test_grave',2,2);
 const fallback=openPortalFromWave(b,{portalType:'test',col:2,row:2,randomPlacement:true,displacePlants:true});
 assert.ok(fallback);assert.ok(Math.abs(fallback.col-2)<=1&&Math.abs(fallback.row-2)<=1);assert.ok(fallback.col!==2||fallback.row!==2);
 fallback.unregisterFromBoardManager?.(b);fallback.onRemovingFromBoard?.(b);b.gridItems.splice(b.gridItems.indexOf(fallback),1);
 for(let c=1;c<=3;c++)for(let r=1;r<=3;r++)if(c!==2||r!==2)b.spawnGridItem('test_grave',c,r);
 assert.equal(openPortalFromWave(b,{portalType:'test',col:2,row:2,randomPlacement:true,displacePlants:true}),null);

 assert.equal(openPortalFromWave(b,{portalType:'test',col:99,row:2,randomPlacement:false,displacePlants:false}),null);
 const p=openPortalFromWave(b,{portalType:'test',col:5,row:2,randomPlacement:true,displacePlants:true,spawnSound:'custom_spawn'});assert.ok(p);assert.equal(sounds.at(-1)[0],'Play_UI_Grave_Spawn');assert.ok(hasActiveZombieSpawner(b));
 b.time=0;p.updateObject(b);assert.equal(p.m_portalState,1);assert.equal(b.zombies.length,0);
 b.time=1.2;p.updateObject(b);assert.equal(b.zombies.length,0);
 b.time=37/30;p.updateObject(b);assert.equal(b.zombies.length,1);assert.equal(p.m_portalState,2);
 b.time=1.3;p.updateObject(b);assert.equal(p.m_portalState,3);
 b.time=1.3+59/30+.001;p.updateObject(b);assert.equal(b.gridItems.includes(p),false);assert.equal(hasActiveZombieSpawner(b),false);
});

for(const cpp of [false,true]) test((cpp?'cpp':'default')+': PF pickup native drunk motion, sign RNG and viewport return',async()=>{
 const b=createBoard(cpp);
 const {boardToWorld}=await import('../static/engine/collectables/CollectableMotion.mjs');
 const {stepNativePlantfoodPickup,nativePlantfoodRect}=await import('../static/engine/collectables/NativePlantfoodMotion.mjs');
 b._plantFoodUnlocked=()=>true;
 const start=boardToWorld(400,250),p=b._spawnPfDrop(start.x,start.y);
 assert.equal(p._nativePlantfoodMotion.turnSpeed,50);assert.equal(p._nativePlantfoodMotion.speed,100);
 assert.deepEqual(nativePlantfoodRect(b),{left:232,top:198,right:744,bottom:502});
 let draws=0;b._nativeRandomUint32=()=>{draws++;return 0};
 stepNativePlantfoodPickup(b,p,1);
 const m=p._nativePlantfoodMotion;
 assert.equal(m.angle,50);assert.equal(m.turn,50);assert.equal(draws,0);
 assert.ok(Math.abs(m.x-(400+Math.cos(50*Math.PI/180)*100))<.001);
 stepNativePlantfoodPickup(b,p,1);assert.equal(draws,1);assert.equal(m.turn,100);assert.equal(m.turnSpeed,-50);
 b.hooks={...b.hooks,nativeCollectableViewportRect:()=>({x:10,y:20,width:400,height:300})};
 assert.deepEqual(nativePlantfoodRect(b),{left:42,top:58,right:378,bottom:282});
 Object.assign(m,{x:377,y:170,angle:0,turn:0,turnSpeed:0,pushCenter:false});
 stepNativePlantfoodPickup(b,p,.1);assert.equal(m.turn,80);assert.ok(m.x<377);
 Object.assign(m,{x:410,y:170,angle:0,turn:0,turnSpeed:0,pushCenter:false});
 stepNativePlantfoodPickup(b,p,.1);assert.ok(m.pushCenter);assert.equal(m.x,410);
 stepNativePlantfoodPickup(b,p,.1);assert.equal(m.x,385);
});

for(const cpp of [false,true]) test((cpp?'cpp':'default')+': PF bank credits at collection and native one-second glide/fade; full bank rejects and still expires',async()=>{
 const b=createBoard(cpp);
 const {boardToWorld}=await import('../static/engine/collectables/CollectableMotion.mjs');
 const {stepNativePlantfoodCollect,nativePlantfoodIdleAlpha}=await import('../static/engine/collectables/NativePlantfoodMotion.mjs');
 const {stepSunAndCollectables}=await import('../static/engine/levelModules/EconomySystem.mjs');
 b._plantFoodUnlocked=()=>true;b.maxPlantFood=2;b.plantFood=0;
 b.hooks={...b.hooks,nativeCollectableHudPoint:()=>({x:300,y:400})};
 const start=boardToWorld(400,250),p=b._spawnPfDrop(start.x,start.y);
 b._collectPfDrop(p,true);assert.equal(b.plantFood,1);assert.equal(p.collecting,true);
 b._collectPfDrop(p,true);assert.equal(b.plantFood,1);
 assert.equal(stepNativePlantfoodCollect(b,p,.5),false);
 assert.deepEqual([p.x,p.y],Object.values(boardToWorld(325,362.5)));assert.equal(p.alpha,1);
 assert.equal(stepNativePlantfoodCollect(b,p,.375),false);assert.equal(p.alpha,127/255);
 assert.equal(stepNativePlantfoodCollect(b,p,.125),true);
 assert.equal(b.plantFood,1);assert.equal(p.alpha,0);
 assert.equal(nativePlantfoodIdleAlpha({life:3.875,blinkOutDuration:4,fadeOutDuration:1}),0);
 assert.equal(nativePlantfoodIdleAlpha({life:.5,blinkOutDuration:0,fadeOutDuration:1}),127/255);
 const w=b._spawnPfDrop(start.x,start.y);b.plantFood=2;b.time=.5;b.toolMode=null;b.pfDrops=[w];b.autoSun=true;
 const warn=[];b._showBanner=(...a)=>warn.push(a);b._playSfx=()=>{};
 b._collectPfDrop(w,true);assert.equal(w.collecting,false);assert.equal(b.toolMode,null);assert.equal(warn.length,0);
 b.time=.51;b._collectPfDrop(w,true);assert.equal(warn.length,1);
 w.life=.1;b.time=.61;stepSunAndCollectables(b,.2,{},ensureUpdateCaches(b));assert.equal(b.pfDrops.length,0);assert.equal(b.plantFood,2);
});

for(const cpp of [false,true]) test((cpp?'cpp':'default')+': native grid wave inclusive rect, authored STOP effect centered and invalidation no death callbacks',async()=>{
 const b=createBoard(cpp),{LAWN_X,LAWN_Y,CELL_W,CELL_H}=globalThis.PvZ2ApkShared;
 const old=b.spawnGridItem('test_grave',0,0);let cleanup=0;
 const original=old.onRemovingFromBoard.bind(old);old.onRemovingFromBoard=(board)=>{cleanup++;original(board)};
 const sounds=[];b._playSfx=(s)=>sounds.push(s);
 const fields={GridClassesToDestroy:['GridItemGravestone'],GravestonePool:[{Type:'test_grave',Count:2}],SpawnPositionsPool:[{mX:6,mY:3},{mX:6,mY:4}],SpawnPositionsRect:{mX:2,mY:1,mWidth:1,mHeight:0},RandomPlacement:false,DisplacePlants:false,SpawnEffectAnimID:'POPANIM_EFFECTS_TOMBSTONE_DARK_SPAWN_EFFECT',SpawnEffectAnimPlay:'animation',SpawnSoundID:'not_used'};
 b._executeWaveEvent({objclass:'SpawnGravestonesWaveActionProps',fields});
 assert.equal(cleanup,1);assert.equal(old._removedFromBoard,true);
 assert.deepEqual(b.gridItems.filter(g=>g.id==='test_grave').map(g=>[g.col,g.row]),[[2,1],[3,1]]);
 const effects=b.splats.filter(s=>s._nativeGridWaveEffect);assert.equal(effects.length,3);
 assert.equal(effects[1].x,LAWN_X+2.5*CELL_W);assert.equal(effects[1].y,LAWN_Y+(1+32/76)*CELL_H);
 assert.equal(effects[1].dur,39/30);assert.deepEqual(effects[1].pamAnchor,[195,195]);assert.equal(effects[1].renderOrder,b.gridItems[0].getRenderOrder()+2);
 assert.deepEqual(sounds,['Play_UI_Grave_Spawn']);
 b.splats=[];b._executeWaveEvent({objclass:'SpawnGravestonesWaveActionProps',fields:{...fields,GridClassesToDestroy:[],GravestonePool:[{Type:'test_grave',Count:1}],SpawnPositionsRect:{mX:4,mY:1,mWidth:1,mHeight:0},SpawnEffectAnimID:''}});
 assert.equal(b.splats.length,0);
});

for(const cpp of [false,true]) test((cpp?'cpp':'default')+': Native ShakeBoard uses axis triangle/int offsets and global sign RNG, Sprout advice duration',async()=>{
 const b=createBoard(cpp),{stepNativeBoardShake}=await import('../static/engine/anim/NativeBoardShake.mjs');
 const {beginNativeSproutWave}=await import('../static/engine/levelModules/SproutWaveRuntime.mjs');
 const draws=[0,1,1];b._nativeRandomUint32=()=>draws.shift();
 b._shakeBoard(5,-6,0);
 stepNativeBoardShake(b,.03);assert.deepEqual(b._nativeBoardShakeOffset,{x:-2,y:-3});
 stepNativeBoardShake(b,.03);assert.deepEqual(b._nativeBoardShakeOffset,{x:-5,y:-6});
 stepNativeBoardShake(b,.06);assert.deepEqual(b._nativeBoardShakeOffset,{x:0,y:0});assert.equal(draws.length,0);
 assert.equal(b._nativeBoardShakes.length,0);stepNativeBoardShake(b,.01);assert.equal(b._nativeBoardShakeOffset,null);
 const calls=[];b._showBanner=(...a)=>calls.push(a);beginNativeSproutWave(b,{WaveSproutCount:1,WaveDuration:2});
 assert.equal(calls[0][2],Math.fround(.82));
 b._executeWaveEvent({objclass:'SpawnGravestonesWaveActionProps',fields:{GravestonePool:[{Type:'test_grave',Count:1}],SpawnPositionsPool:[{mX:3,mY:2}],RandomPlacement:false,ShakeScreen:true}});
 assert.equal(b._nativeBoardShakes.length,1);assert.equal(b._nativeBoardShakes[0].x,5);assert.equal(b._nativeBoardShakes[0].y,-6);
});

for(const cpp of [false,true])test((cpp?"cpp":"default")+": native bucket49 newest-first across interleaved lawn and off-lawn births",()=>{
  const b=createBoard(cpp),emitter=b.spawnGridItem("test_grid_emitter",0,0,{teamFlags:1});
  const first=b.spawnGridItem("test_grave",1,1);
  const off=addOffLawnGridItem(b,"test_grave",10,1);
  const newest=b.spawnGridItem("test_grave",2,1);
  const a={TargetArea:"board",EntitiesToAffect:["griditem"],TeamsToAffect:["zombies"]};
  assert.deepEqual([...nativeGridActionTargets(b,emitter,{},a).keys()],[newest,off,first]);
  // Replacing the host array by filtering is not actor registration.
  b.gridItems=b.gridItems.filter(g=>g!==first);
  const next=b.spawnGridItem("test_grave",3,1);
  assert.deepEqual([...nativeGridActionTargets(b,emitter,{},a).keys()],[next,newest,off]);
});
