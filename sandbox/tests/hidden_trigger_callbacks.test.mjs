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
const { ensureUpdateCaches } = await import("../static/engine/core/UpdateCaches.mjs");
const { addOffLawnGridItem, resetOffLawnObjective, stepOffLawnObjective } = await import("../static/engine/board/OffLawnObjective.mjs");
const { nativeProjectileGroundContact, nativeProjectileSplashMatches, nativeSweptProjectileRect, nativeSweptRectMatches, applySplashDamage, stepProjectiles, execSnowieProjectileActions } = await import("../static/engine/projectiles/ProjectilePipeline.mjs");
const gridRecord = (id, props) => ({ id, name: id, typeName: id, gridClass: "GridItemGravestone",
  classChain: ["GridItemGravestone", "GridItemAnimation", "GridItem"], propsClass: "GridItemGravestoneProps", hp: 200,
  obb: { type: { objdata: { GridItemClass: "GridItemGravestone", TypeName: id } },
    props: { objdata: { Hitpoints: 200, ...props } } },
});
function battle(cpp) {
  window.PvZ2Apk.cppCoresOn = cpp;
  const board = new Board(element(), { zombies: [{ id: "test_shield_target", typeName: "test_shield_target", zombieClass: "ZombieBasic",
    classChain: ["ZombieBasic", "Zombie"], propsClass: "ZombiePropertySheet", hp: 200, speed: 0.1,
    obb: { type: { objdata: { TypeName: "test_shield_target", ZombieClass: "ZombieBasic", AnimRigClass: "ZombieAnimRig_Tutorial" } },
      props: { objdata: { Hitpoints: 200, Speed: .1, SpeedVariance: 0, HitRect: {mX:5,mY:10,mWidth:40,mHeight:95} } } },
  }], classDefaults:{ ZombiePropertySheet:{ CanTriggerZombieWin:true } }, gridItems: [
    gridRecord("test_wide_grid", { GridExtents: { mX: 2, mY: 2 } }),
    gridRecord("test_no_collision", { HitRectOffsetX: 64, HitRectOffsetWidth: -128, GridExtents: { mX: 1, mY: 1 } }),
    { ...gridRecord("test_trap", {}), gridClass:"GridItemProjectileTrap", classChain:["GridItemProjectileTrap","GridItemTriggerTile","GridItemAnimation","GridItem"], propsClass:"GridItemProjectileTrapProps",
      obb:{type:{objdata:{GridItemClass:"GridItemProjectileTrap",TypeName:"test_trap"}}, props:{objdata:{
        ProjectileTypeToSpawn:{InitialVelocity:[10,-20,0],InitialAcceleration:[4,8,0],CollisionFlags:["griditems"],CollisionRect:{mX:-5,mY:-5,mWidth:10,mHeight:10}},
        ProjectileFireOriginOffset:{x:12,y:0,z:-20},PositioningFlags:["lockx"],TimeBetweenTriggersInSeconds:2,
      }}}},
    { ...gridRecord("test_hidden_aoe", {}),gridClass:"GridItemGridRegionAreaOfEffectTrap",
      classChain:["GridItemGridRegionAreaOfEffectTrap","GridItemTriggerTile","GridItemAnimation","GridItem"],
      propsClass:"GridItemGridRegionAreaOfEffectTrapProps",hp:0,
      obb:{type:{objdata:{GridItemClass:"GridItemGridRegionAreaOfEffectTrap",TypeName:"test_hidden_aoe"}},props:{objdata:{
        PopAnim:"POPANIM_BACKGROUNDS_FIRETILE",TileBaseAnimation:"firetile",
        TriggeringEntityTypes:["plant","zombie"],TriggerRect:{mX:-20,mY:4,mWidth:40,mHeight:0},
        ColumnRadius:2,RowRadius:0,TimeBetweenDamageEffectSpawnsInSeconds:.2,TimeBetweenTriggersInSeconds:.3,
        EffectObjectName:"effectobject_trapfire",
      }}}},
    { ...gridRecord("test_hidden_slider", {}),gridClass:"GridItemSliderTile",
      classChain:["GridItemSliderTile","GridItemTriggerTile","GridItemAnimation","GridItem"],
      propsClass:"GridItemSliderTileProps",hp:0,
      obb:{type:{objdata:{GridItemClass:"GridItemSliderTile",TypeName:"test_hidden_slider"}},props:{objdata:{
        PopAnim:"POPANIM_EFFECTS_TILESLIDER_ICEAGE_UP",Direction:"up",
        TriggeringEntityTypes:["zombie"],TriggerRect:{mX:-15,mY:-40,mWidth:30,mHeight:60},
        SlideDuration:1,SlideZombieLaneChangeCooldown:.1,
      }}}},
    { ...gridRecord("test_speaker", {}),gridClass:"GridItemSpeakerZomboss",
      classChain:["GridItemSpeakerZomboss","GridItemSpeaker","GridItemBreakableTarget","GridItemAnimation","GridItem"],
      propsClass:"GridItemSpeakerZombossProps",hp:500,
      obb:{type:{objdata:{GridItemClass:"GridItemSpeakerZomboss",TypeName:"test_speaker"}},props:{objdata:{
        PopAnim:"POPANIM_EFFECTS_80S_SPEAKER",SonicDamageAmount:13,ShockWaveSpawnOffset:{x:0,y:-20},Hitpoints:500,
      }}}},
    { ...gridRecord("test_tent", {}),gridClass:"GridItemTent",
      classChain:["GridItemTent","GridItemGravestone","GridItemAnimation","GridItem"],
      propsClass:"GridItemTentProps",
      obb:{type:{objdata:{GridItemClass:"GridItemTent",TypeName:"test_tent"}},props:{objdata:{
        TimeBetweenSpawns:{Min:.4,Max:.4},ZombieSpawnPointOffset:-100,Hitpoints:500,
        ZombieTypesToSpawn:[{Weight:0,ZombieTypeName:"never"},{Weight:1,ZombieTypeName:"test_shield_target"}],
        MaxSpawnedZombies:1,
      }}}},
    { ...gridRecord("test_cabinet", {}),gridClass:"GridItemEightiesArcadeCabinet",
      classChain:["GridItemEightiesArcadeCabinet","GridItemJammable","GridItemBoardEntityConditionTarget","GridItemBreakableTarget","GridItemAnimation","GridItem"],
      propsClass:"GridItemEightiesArcadeCabinetProps",
      obb:{type:{objdata:{GridItemClass:"GridItemEightiesArcadeCabinet",TypeName:"test_cabinet"}},props:{objdata:{
        JamStyle:"jam_8bit",InitialPause:{Min:.25,Max:.25},TimeBetweenSpawns:{Min:.3,Max:.3},
        TimeAfterZombieCreationWhereCabinetDoesNotMove:.1,ZombieSpawnPointOffset:-100,Hitpoints:500,
        ZombieTypesToSpawn:[{Weight:1,ZombieTypeName:"test_shield_target"}],
      }}}},
    { ...gridRecord("test_butter", {}),gridClass:"GridItemButter",
      classChain:["GridItemButter","GridItemAnimation","GridItem"],propsClass:"GridItemButterProps",hp:0,
      obb:{type:{objdata:{GridItemClass:"GridItemButter",TypeName:"test_butter"}},props:{objdata:{
        PopAnim:"POPANIM_EFFECTS_BUTTERCUP_BUTTER",ZConditions:[{Condition:"butter",Duration:99}],
        ZombiesExcludeList:{ListType:"excludelist",List:["ZombieZombossMech"]},
      }}}},
    { ...gridRecord("test_sap", {}), gridClass: "GridItemSap", classChain: ["GridItemSap", "GridItemAnimation", "GridItem"], propsClass: "GridItemSapProps",
      obb: { type: { objdata: { GridItemClass: "GridItemSap", TypeName: "test_sap" } }, props: { objdata: { Hitpoints: 100 } } } },
  ] });
  board.mode = "battle"; board.battlePhase = "playing"; board.godSandbox = false;
  board._playSfx = noop; board._getPam = () => null;
  board._h3_resolveProjectileDef = (ref) => ({ getField: (field) => ref[field] });
  return board;
}
function launchOnStep(board, props, from, dt) {
  board.offLawnShooters = [{ wait: 0, projectile: props, from }];
  stepOffLawnObjective(board, dt);
}
const { activateGridTriggerTileExternal,sliderTilePose,nativePamStopSpan }=await import("../static/engine/gridItems/GridTriggerTileRuntime.mjs");
const { stepZombies }=await import("../static/engine/zombies/ZombiePipeline.mjs");
const { configureButterGridItem,butterGridPose }=await import("../static/engine/gridItems/GridItemButter.mjs");
const { SandbagProjectile }=await import("../static/engine/projectiles/SandbagProjectile.mjs");
const sand={ClassName:"SandbagProjectile",InitialVelocity:[0,0,-20],ImpactRadiusX:0,ImpactRadiusY:0};
const bx=168,by=222+2*76;
for(const cpp of [false,true]){
 const mode=cpp?"cpp":"default";
 test(mode+": hidden nonprojectile AoE accepts external empty-vector trigger and queues reachable lawn rings",()=>{
   const b=battle(cpp);resetOffLawnObjective(b,[]);
   const trap=addOffLawnGridItem(b,"test_hidden_aoe",-1,2);
   assert.equal(b.offLawnTraps.length,1);
   const spawned=[];b._spawnTrapFire=(c,r)=>spawned.push([c,r]);
   launchOnStep(b,sand,{x:bx,y:by,z:1},.1);
   assert.equal(trap._aoeTrapState,1);
   assert.deepEqual(spawned,[]);
   stepOffLawnObjective(b,.01);
   assert.deepEqual(spawned,[[0,2]],"first reachable ring starts closest to hidden tile");
   stepOffLawnObjective(b,.2);
   assert.deepEqual(spawned,[[0,2],[1,2]]);
   stepOffLawnObjective(b,.01);assert.equal(trap._trapCooldown,.3);
   stepOffLawnObjective(b,.3);assert.equal(trap._aoeTrapState,0);
 });
 test(mode+": hidden and ordinary Slider external empty vector never queries or moves the zombie",()=>{
   const b=battle(cpp);resetOffLawnObjective(b,[]);
   const trap=addOffLawnGridItem(b,"test_hidden_slider",-1,2);
   const z=b.spawnZombie("test_shield_target",2,b._boardToScreenX(bx));
   assert.equal(z.row,2);
   trap.tryActivateTriggerTile=()=>{throw Error("incorrect implicit target query");};
   const meta=b.offLawnTraps[0].meta;
   assert.equal(activateGridTriggerTileExternal(b,trap,meta),false);
   SandbagProjectile.prototype.onFlightComplete.call({x:b._boardToScreenX(bx),groundY:0,dmg:0,
      projFields:{ImpactRadiusX:0,ImpactRadiusY:0},getProjectileRenderLayer:()=>0},b,2);
   assert.equal(z.row,2,"ordinary sandbag trigger has empty target vector");
   assert.equal(trap._sliderState,undefined);
   // Natural slot70 queries a real overlapping actor at the hidden tile.
   b.time=0;
   const sounds=[];b._playSfx=s=>sounds.push(s);
   stepOffLawnObjective(b,.01);
   assert.equal(z.row,1,"natural callback moves lane via native slider");
   assert.equal(trap._sliderState,1);
   assert.equal(sliderTilePose(trap,b.time,null).clip,"active_start");
   assert.ok(sounds.includes("Play_Amb_IceAge_TileSlider_Start"));
   b.time=22/30;stepOffLawnObjective(b,.01);
   assert.equal(trap._sliderState,2);
   assert.equal(sliderTilePose(trap,b.time,null).clip,"active_idle");
   b.time=1;b._slideZombieOnSliderTile({row:2,visualRow:2,hp:100},trap,trap.props);
   assert.equal(trap._sliderActiveAt,0,"active-idle does not restart at artificial .9s");
   b.time=2;stepOffLawnObjective(b,.01);assert.equal(trap._sliderState,2);
   b.time=2.01;stepOffLawnObjective(b,.01);assert.equal(trap._sliderState,3);
   assert.equal(sliderTilePose(trap,b.time,null).clip,"active_end");
   assert.ok(sounds.includes("Play_Amb_IceAge_TileSlider_Stop"));
   b._slideZombieOnSliderTile({row:2,visualRow:2,hp:100},trap,trap.props);
   assert.equal(trap._sliderState,1,"native state3 can restart immediately");
   assert.equal(trap._sliderActiveAt,2.01);
 });
 test(mode+": ordinary Slider obeys native TriggerRect instead of fixed 24px contact",()=>{
   const b=battle(cpp);
   const tile=b.spawnGridItem("test_hidden_slider",3,2);
   const x=232+3*64;
   const z=b.spawnZombie("test_shield_target",2,b._boardToScreenX(x+14));
   // Native point exclusion is exact even when the old screen-radius test would pass.
   tile.props={...tile.props,TriggerRect:{mX:-5,mY:-40,mWidth:10,mHeight:60}};
   stepZombies(b,0,{},ensureUpdateCaches(b));
   assert.equal(z.row,2);
   z.x=b._boardToScreenX(x);
   stepZombies(b,0,{},ensureUpdateCaches(b));
   assert.equal(z.row,1);
 });
 test(mode+": native speaker launches real zero-damage team3 projectile at flash command, not STOP",()=>{
   const b=battle(cpp),g=b.spawnGridItem("test_speaker",4,2);
   const def={InitialVelocity:[{Min:-400,Max:-500},0,0],InitialAcceleration:[0,0,0]};
   b._h3_resolveProjectileDef=a=>{assert.equal(a,"ZombossSpeakerShockWaveDefault");return {getField:k=>def[k]};};
   b._h2_buildProjectileSpec=a=>({projAlias:a,className:"SpeakerProjectile",baseDamage:0,hasExplicitVisual:true,
     diesOnImpact:false,collisionFlags:["ground","plants","ground_zombies","off_ground_zombies"],collisionRect:{mX:-10,mY:-10,mWidth:20,mHeight:20},nativeInitFields:def});
   let draws=0;b._nativeRandomUint32=()=>{draws++;return 0x40000000;};
   g.playSpeakerStateAnimation(5,b);
   b._updateGridItems(94/30);assert.equal(b.projectiles.length,0);
   b._updateGridItems(2/30);assert.equal(b.projectiles.length,1);assert.equal(draws,16);
   const pr=b.projectiles[0],unit=window.PvZ2ApkShared.BOARD_TO_PX;
   assert.equal(pr.projClassName,"SpeakerProjectile");assert.equal(pr.dmg,0);
   assert.equal(pr.m_teamFlags,3);assert.equal(pr.pierce,true);
   assert.ok(pr.vx<=-400*unit&&pr.vx>=-500*unit);
   assert.ok(Math.abs(pr.x-b._boardToScreenX(232+4*64))<1e-8);
   assert.ok(Math.abs(pr.y-b._boardToScreenY(222+2*76-20))<1e-8);
   b._updateGridItems(5/30);assert.equal(b.projectiles.length,1);
   assert.equal(g._speakerFlashTimer,0);assert.equal(g.m_speakerState,2);assert.ok(!(g._speakerBlastTimer>0));
 });
 test(mode+": native speaker state4 damages only two preceding columns, exact prop amount",()=>{
   const b=battle(cpp),g=b.spawnGridItem("test_speaker",4,2);
   const targets=[{id:"pea",col:2,row:2,hp:100},{id:"pea",col:3,row:2,hp:100},
     {id:"phatbeet",col:3,row:2,hp:100},{id:"pea",col:3,row:2,pfTimer:1,hp:100},
     {id:"pea",col:1,row:2,hp:100},{id:"pea",col:3,row:1,hp:100},{id:"pea",col:4,row:2,hp:100}];
   b.plants=targets;b._damagePlantFromEat=(_s,p,d)=>{p.hp-=d;};
   g.playSpeakerStateAnimation(4,b);
   assert.deepEqual(targets.map(p=>p.hp),[87,87,100,100,100,100,100]);
   assert.equal(b.projectiles.length,0);
   b._updateGridItems(6/30);assert.equal(g.m_speakerState,2);
 });
 test(mode+": native tent initial random delay, accumulated deadline and unclamped position",()=>{
   const b=battle(cpp);
   const prev=Math.random;Math.random=()=>.25;
   try {
     const g=b.spawnGridItem("test_tent",0,2);
     b._updateGridItems(.09);assert.equal(b.zombies.length,0);
     assert.ok(Math.abs(g._tentNextSpawnAge-.1)<1e-8);
     b._updateGridItems(.06);assert.equal(b.zombies.length,1);
     assert.ok(Math.abs(b.zombies[0].x-b._boardToScreenX(132))<1e-8,"native x offset can place actor left of lawn");
     assert.ok(Math.abs(g._tentNextSpawnAge-.5)<1e-8,"old absolute deadline, not late frame time");
     b._updateGridItems(.36);assert.equal(b.zombies.length,2,"no invented min wait or max count");
   } finally {Math.random=prev;}
 });
 test(mode+": arcade requires actual jam, 2s activation, exact spawn interval and lock",()=>{
   const b=battle(cpp),g=b.spawnGridItem("test_cabinet",0,2);
   const pusher=b.spawnZombie("test_shield_target",3,b._boardToScreenX(500));pusher.isArcade=true;
   b._updateGridItems(5);
   assert.equal(g.m_cabinetState,1);assert.equal(b.zombies.length,1,"pusher alone must not activate cabinet");
   b.activeJam="jam_8bit";b._updateGridItems(.01);
   assert.equal(g.m_cabinetState,2);assert.ok(g._spawnLockTimer>0);
   b._updateGridItems(2.01);assert.equal(g.m_cabinetState,3);assert.equal(g._spawnLockTimer,0);
   b._updateGridItems(.24);assert.equal(b.zombies.length,1);
   b._updateGridItems(.02);assert.equal(b.zombies.length,2);assert.ok(g._spawnLockTimer>0);
   assert.ok(Math.abs(b.zombies[1].x-b._boardToScreenX(132))<1e-8);
   assert.ok(!b.zombies[1].riseTimer,"no invented rise");
   b._updateGridItems(.11);assert.equal(g._spawnLockTimer,0);
   b._updateGridItems(.2);assert.equal(b.zombies.length,3,"no invented 1.5 min spawn interval");
   b.activeJam="jam_pop";b._updateGridItems(.01);assert.equal(g.m_cabinetState,4);
   b._updateGridItems(2.01);assert.equal(g.m_cabinetState,1);assert.equal(b.zombies.length,3);
 });
 test(mode+": Butter exact cell footprints hit all eligible targets, stored damage/duration and fade",()=>{
   const b=battle(cpp),g=b.spawnGridItem("test_butter",3,2,{teamFlags:1});
   const bx=200+3*64;
   const z1=b.spawnZombie("test_shield_target",2,b._boardToScreenX(bx+1));
   const z2=b.spawnZombie("test_shield_target",2,b._boardToScreenX(bx+63));
   const z3=b.spawnZombie("test_shield_target",2,b._boardToScreenX(bx+64));
   const wide=b.spawnZombie("test_shield_target",3,b._boardToScreenX(bx-2));wide.getGridExtents=()=>({mX:2,mY:2});
   const frozen=b.spawnZombie("test_shield_target",2,b._boardToScreenX(bx+32));b._applyZombieCondition(frozen,"freeze",10);
   const buttered=b.spawnZombie("test_shield_target",2,b._boardToScreenX(bx+32));b._applyZombieCondition(buttered,"butter",5);
   const hypo=b.spawnZombie("test_shield_target",2,b._boardToScreenX(bx+32));hypo.hypnotized=true;
   const hp=[z1,z2,z3,wide,frozen,buttered,hypo].map(z=>z.hp);
   configureButterGridItem(b,g,{damage:17,lifetime:12,conditionDuration:2.5,damageFlags:0});
   assert.equal(g.butterState,1);assert.equal(butterGridPose(g,b).clip,"animation");
   b._updateGridItems(.39);assert.equal(z1.hp,hp[0]);
   b._updateGridItems(.02);
   assert.equal(g.butterState,4);assert.equal(butterGridPose(g,b).clip,"animation3");
   assert.deepEqual([z1,z2,z3,wide,frozen,buttered,hypo].map(z=>z.hp),[hp[0]-17,hp[1]-17,hp[2],hp[3]-17,hp[4],hp[5],hp[6]]);
   assert.equal(z1.butterTimer,2.5);assert.equal(z2.butterTimer,2.5);assert.equal(wide.butterTimer,2.5);
   b._updateGridItems(.96);assert.ok(b.gridItems.includes(g));
   b._updateGridItems(.01);assert.ok(!b.gridItems.includes(g));
 });
 test(mode+": Butter refresh overwrites lifetime and directly hits preserved weak target with fresh-only flags",()=>{
   const b=battle(cpp),g=b.spawnGridItem("test_butter",3,2,{teamFlags:1});
   const z=b.spawnZombie("test_shield_target",2,b._boardToScreenX(200+7*64));
   const hp=z.hp;
   configureButterGridItem(b,g,{damage:10,lifetime:20,conditionDuration:1,damageFlags:["plantfood_effect"],resistancePiercing:.4});
   configureButterGridItem(b,g,{damage:7,lifetime:.5,conditionDuration:3,damageFlags:["fire"],resistancePiercing:5,targetZombie:z,refresh:true});
   assert.equal(g.butterState,3);assert.equal(g.butterLifetime,.5);
   assert.deepEqual(g.butterDamageFlags,["plantfood_effect"]);assert.equal(g.butterResistancePiercing,.4);
   assert.ok(Math.abs(z.hp-(hp-7*1.4))<1e-6,"retained resistance piercing passes through native damage pipeline");assert.equal(z.butterTimer,3);
   b._updateGridItems(.5);assert.equal(g.butterState,3,"native expiry strictly greater than lifetime");
   b._updateGridItems(.01);assert.equal(g.butterState,4);
 });
 test(mode+": trap fire timing uses supplied STOP intervals, not inclusive frame count",()=>{
   const b=battle(cpp);b._spawnTrapFire(2,2);
   const f=b.trapFires[0];
   assert.equal(f.rampUp,19/30);assert.equal(f.rampDown,19/30);
   const pamph={labels:[[0,"idle"],[20,"idle2"],[60,"idle3"]],stopFrames:[19,59,79],fps:30};
   assert.equal(nativePamStopSpan(pamph,"idle",123),19/30);
   assert.equal(nativePamStopSpan(pamph,"idle3",123),19/30);
 });
}

test("the grid item goal counts graves broken outside the lawn, never the plants that trigger traps", async () => {
  const { damageOffLawnGridEntry } = await import("../static/engine/board/OffLawnObjective.mjs");
  const { resolveDestroyGridCount } = await import("../static/engine/levelModules/ChallengeSystem.mjs");
  const board = battle(false);
  board.destroyedGridByType = {};
  board.state = { ...board.state, source: { objects: [{ objclass: "GridItemProjectileTrapProps", objdata: { TriggeringEntityTypes: ["plant"] } }] } };
  resetOffLawnObjective(board, []);
  addOffLawnGridItem(board, "test_no_collision", 20, 0);
  board.plants = [1, 2, 3, 4, 5, 6].map((id) => ({ id: "sunflower" + id, hp: 300, instantFuse: 0 }));
  assert.equal(resolveDestroyGridCount(board, "test_no_collision"), 0);
  damageOffLawnGridEntry(board, board.offLawnItems[0], 10000);
  assert.equal(resolveDestroyGridCount(board, "test_no_collision"), 1);
});
