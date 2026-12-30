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



const { LAWN_X, CELL_W, CELL_H } = globalThis.PvZ2ApkShared;
const xAt = col => LAWN_X + (col + 0.5) * CELL_W;
const ZOMBIES = {
  "native_speed_basic":["ZombieBasic","Zombie","BoardEntity"],
  "getter_basic": ["ZombieBasic","Zombie","BoardEntity"],
  "native_disco": ["ZombieMechDisco","ZombieMech","Zombie","BoardEntity"],
  "native_imp": ["ZombieImp","ZombieBasic","Zombie","BoardEntity"],
  "native_camel_onehump": ["ZombieCamel","Zombie","BoardEntity"],
  "camel_segment": ["ZombieCamel","Zombie","BoardEntity"],
  "native_jester": ["ZombieDarkJuggler","Zombie","BoardEntity"],
  "native_garg_mech": ["ZombieGargantuarMech","ZombieGargantuar","Zombie","BoardEntity"],
  "native_medusa": ["ZombieRomanMedusa","ZombieIceAgeTroglobite","Zombie","BoardEntity"],
  "native_ballista": ["ZombieRomanBallista","Zombie","BoardEntity"],
  "native_superfan": ["ZombieModernSuperfanImp","ZombieImp","ZombieBasic","Zombie","BoardEntity"],
  "native_wizard":["ZombieDarkWizard","ZombieWithActions","Zombie","BoardEntity"],
  "native_allstar": ["ZombieModernAllStar","Zombie","BoardEntity"],
  "native_pirate_boss":["ZombieZombossMech_Pirate","ZombieZombossMech","ZombieWithActions","Zombie","BoardEntity"],
  "native_beach_boss":["ZombieZombossMech_Beach","ZombieZombossMech","ZombieWithActions","Zombie","BoardEntity"],
  "native_orbital_boss":["ZombieGeneralZmech","ZombieGeneralBase","ZombieWithActions","Zombie","BoardEntity"],
  "native_egypt_boss":["ZombieZombossMech_Egypt","ZombieZombossMech","ZombieWithActions","Zombie","BoardEntity"],
  "native_future_boss":["ZombieZombossMech_Future","ZombieZombossMech","ZombieWithActions","Zombie","BoardEntity"],
  "native_dark_boss":["ZombieZombossMech_Dark","ZombieZombossMech","ZombieWithActions","Zombie","BoardEntity"],
  "native_dino_boss":["ZombieZombossMech_Dino","ZombieZombossMech","ZombieWithActions","Zombie","BoardEntity"],
  "native_eighties_boss":["ZombieZombossMech_Eighties","ZombieZombossMech","ZombieWithActions","Zombie","BoardEntity"],
  "native_lostcity_boss":["ZombieZombossMech_LostCity","ZombieZombossMech","ZombieWithActions","Zombie","BoardEntity"],
};
function record(id, chain) {
  const cls = chain[0];
  const props = { Hitpoints: 1000, Speed: 0, CanTriggerZombieWin: false, EatDPS: 100,
    AttackRect:{mX:0,mY:0,mWidth:80,mHeight:120}, HitRect:{mX:0,mY:0,mWidth:40,mHeight:100} };
  if(id==="native_speed_basic")Object.assign(props,{Speed:.16,SpeedVariance:.1});
  if(id==="native_jester")Object.assign(props,{LaunchHeight:{Min:30,Max:30},LaunchVelocity:{x:300,y:0,z:0},LaunchAcceleration:{x:0,y:0,z:0},CatchArcDegrees:120,JuggleableProjectiles:["test_pea"],JuggleLaunchDelay:2,MaxProjectilesToJuggle:1});
  if(id==="native_garg_mech")Object.assign(props,{EyeLaserMinDistance:65,EyeLaserMaxDistance:500,EyeLaserSweepLength:140,EyeLaserWarmUpTime:.5,EyeLaserSweepTime:1,EyeLaserTotalDamage:100});
  if(id==="native_superfan")Object.assign(props,{MinTriggerColumn:2,MaxTriggerColumn:5});
  if(id==="native_ballista")Object.assign(props,{VaseProjectile:"RTID(RomanTossedVase@ProjectileTypes)",VaseShotHeight:500,VaseShotTime:1,VaseDefaultGridX:3,ChanceImpFallsInWater:.5,VaseTargetLeftmostGridXOffset:-6,VaseTargetRightmostGridXOffset:-2});
  if (id === "native_camel_onehump") Object.assign(props, { SegmentCount: 2, SegmentZombieType: "getter_basic", CamelSegmentOffset: 50 });
  if(id.endsWith("_boss")) props.Stages=[{HitPoints:1000,MinColumn:6,MaxColumn:7,RetreatAction:"RTID(native_jump@ZombieActions)"}];
  return { id, typeName:id, zombieClass:cls, propsClass:cls+"Props", classChain:chain, animRigClass:"ZombieAnimRig",
    hp:props.Hitpoints, speed:props.Speed, actions:id==="native_wizard"?[{id:"native_wizard_zap"}]:[], obb:{type:{objdata:{TypeName:id,ZombieClass:cls}},props:{objdata:props}} };
}
function boardFor(cpp,extra={}) {
  globalThis.PvZ2Apk.cppCoresOn = cpp;
  const board = new Board(element(), {...extra,zombies:Object.entries(ZOMBIES).map(([id,chain])=>record(id,chain)), classDefaults:{ZombiePropertySheet:{CanTriggerZombieWin:false}}, zombieActions:[{id:"native_jump",objclass:"ZombossJumpActionDefinition",obb:{objdata:{JumpHeight:200,JumpHangTime:2,JumpAnimRateModifier:2}}},{id:"native_wizard_zap",objclass:"ZombieDarkWizardZapActionDefinition",obb:{objdata:{TimeBeforeFirst:{Min:7.5,Max:8.5},TimeBetween:{Min:12,Max:13}}}}]});
  board.mode="battle"; board.battlePhase="playing"; board.godSandbox=false; board.mowers.length=0;
  board._playSfx=noop; board._getPam=()=>null;
  board.runtimeWaves=[{actions:[]},{actions:[]}]; board.currentWaveIdx=-1; board.waveCountdown=100;
  return board;
}
for (const cpp of [false,true]) {
  const mode=cpp?"cpp":"default";
  test(mode+": target getter and eat tick remain distinct",()=>{
    const board=boardFor(cpp), z=board.spawnZombie("getter_basic",2,xAt(6));
    const target={hp:100}; z._cppLiveEatTarget=target;
    let hits=0;
    board._damagePlantFromEat=(zombie,plant,amount)=>{ assert.equal(zombie,z);assert.equal(plant,target);assert.equal(amount,25);hits++; };
    z._cppStepDt=.25;
    assert.equal(z.cppEatTarget(),target);
    assert.equal(hits,0,"query must never cause damage");
    z.cppApplyEatTick(target);
    assert.equal(hits,1);
    assert.equal(z.cppEatTarget(),target);
  });
  test(mode+": native Disco-tron release applies suiciding then fatal damage to dancers once",()=>{
    const board=boardFor(cpp), mech=board.spawnZombie("native_disco",2,xAt(6)), dancer=board.spawnZombie("getter_basic",2,xAt(4));
    mech._discoDancers=[dancer];
    const old=board._damageZombie.bind(board), hits=[];
    board._damageZombie=(z,amount,ignore,conds,fire,opts)=>{hits.push({z,amount,opts});return old(z,amount,ignore,conds,fire,opts);};
    mech.cppReleaseAttachedDancers();
    assert.equal(hits.length,1);
    assert.equal(hits[0].z,dancer);assert.equal(hits[0].amount,1000);
    assert.ok(hits[0].opts.damageFlags.includes("fatal"));
    assert.ok(dancer.hp<=0,"fatal damage must kill attached dancer");
    assert.equal(mech._discoDancers.length,0);
    mech.cppReleaseAttachedDancers();
    assert.equal(hits.length,1);
  });
  test(mode+": invalid-lane Imp uses lethal DamageInfo instead of silent removal",()=>{
    const board=boardFor(cpp), imp=board.spawnZombie("native_imp",2,xAt(6));
    imp.posY=imp.boardY=100;
    const old=board._damageZombie.bind(board), hits=[];
    board._damageZombie=(z,amount,ignore,conds,fire,opts)=>{hits.push({z,amount,opts});return old(z,amount,ignore,conds,fire,opts);};
    imp.finishImpLanding(board);
    assert.equal(hits.length,1);
    assert.equal(hits[0].z,imp);assert.equal(hits[0].amount,1000);
    assert.ok(hits[0].opts.damageFlags.includes("fatal"));
    assert.ok(imp.hp<=0);
  });
  test(mode+": Camel slot57 starts followers' rise instead of removing the train",()=>{
    const board=boardFor(cpp), head=board.spawnZombie("native_camel_onehump",2,xAt(4));
    const train=[head, ...board.zombies.filter(z=>z!==head && z.id==="camel_segment")];
    assert.equal(train.length,3);
    head.cppCall(57,true);
    for (const z of train) {
      assert.equal(z.cppState(),ZOMBIE_STATE.RISE_FROM_GROUND);
      assert.ok((z._cppFlags170 & 0x800)!==0);
      assert.ok(board.zombies.includes(z));
      assert.ok(!z.m_isBeingDestroyed);
    }
  });
  test(mode+": Jester native spindown callback skips dying state, then checks live eat target",()=>{
    const board=boardFor(cpp), z=board.spawnZombie("native_jester",2,xAt(6));
    z.m_cppState=18;
    z.vfunc_108=()=>({hp:100});
    z.findEatTargetAhead=()=>({hp:100});
    z.cppOnJuggleStopDone();
    assert.equal(z.cppState(),ZOMBIE_STATE.EAT);
    z.m_cppState=18;
    z.vfunc_108=()=>null;
    z.findEatTargetAhead=()=>null;
    z.cppOnJuggleStopDone();
    assert.equal(z.cppState(),ZOMBIE_STATE.WALK);
    z.m_cppState=ZOMBIE_STATE.DIE;
    z.cppOnJuggleStopDone();
    assert.equal(z.cppState(),ZOMBIE_STATE.DIE);
  });
}

for (const cpp of [false,true]) {
  test((cpp?"cpp":"default")+": native PAM location and time guards gate every command",()=>{
    const b=boardFor(cpp), z=b.spawnZombie("getter_basic",2,xAt(6));
    const fire=(args,type="set_render_layer")=>b._w5c_execEntityArmorActions(z,{entitiesToSpawn:[{ActionType:type,ActionArgs:args,ActivateOn:"AnimEvent"}]},"AnimEvent");
    b.time=4;
    z._aliveSec=4;
    fire("Value:99,OnXLocation:6,OnYLocation:2,TimeAlive:4");
    assert.notEqual(z._pamRenderLayer,99,"native threshold is strict");
    fire("Value:100,OnXLocation:6,OnYLocation:2,TimeAlive:3.9,PastXLocation:5,BeforeYLocation:3");
    assert.equal(z._pamRenderLayer,100);
    fire("Value:200,OnYLocation:1");
    assert.equal(z._pamRenderLayer,100);
    fire("BeforeXLocation:6","set_invisible");
    assert.notEqual(z._untargetableByPlants,true);
    fire("PastLocation:650","set_invisible");
    assert.notEqual(z._untargetableByPlants,true);
    fire("PastLocation:500","set_invisible");
    assert.equal(z._untargetableByPlants,true);
    z.x=xAt(9);
    fire("Value:300,OnXLocation:9");
    assert.equal(z._pamRenderLayer,300,"off-lawn X is not clamped to last column");
  });
}

for (const cpp of [false,true]) {
  test((cpp?"cpp":"default")+": native custom state strings are distinct from condition timers",()=>{
    const b=boardFor(cpp), z=b.spawnZombie("getter_basic",2,xAt(6)), z2=b.spawnZombie("getter_basic",2,xAt(6));
    const fire=(owner,type,args)=>b._w5c_execEntityArmorActions(owner,{entitiesToSpawn:[{ActionType:type,ActionArgs:args,ActivateOn:"AnimEvent"}]},"AnimEvent");
    fire(z,"set_render_layer","Value:1,HasState:custom");
    assert.notEqual(z._pamRenderLayer,1);
    fire(z,"add_state","Type:freeze");
    assert.equal(z.freezeTimer||0,0,"custom state is not the stock freeze condition");
    fire(z,"add_state","Type:freeze");
    assert.equal(b._snowieActionEventSubsystem.entities.get(z).size,1);
    fire(z,"set_render_layer","Value:2,HasState:not_the_stored_name");
    assert.equal(z._pamRenderLayer,2,"native gate checks existence of entity record");
    fire(z2,"set_render_layer","Value:2,HasState:freeze");
    assert.notEqual(z2._pamRenderLayer,2);
    fire(z,"remove_state","Type:freeze");
    assert.equal(b._snowieActionEventSubsystem.entities.get(z).size,0);
    fire(z,"set_render_layer","Value:3,HasState:freeze");
    assert.equal(z._pamRenderLayer,3,"remove state leaves the weak-ref record");
    fire(z,"add_global_state","Type:Shared");
    fire(z2,"set_render_layer","Value:4,HasGlobalState:shared");
    assert.notEqual(z2._pamRenderLayer,4,"native strings are case-sensitive");
    fire(z2,"set_render_layer","Value:5,HasGlobalState:Shared");
    assert.equal(z2._pamRenderLayer,5);
    fire(z2,"remove_global_state","Type:Shared");
    fire(z2,"set_render_layer","Value:6,HasGlobalState:Shared");
    assert.equal(z2._pamRenderLayer,5);
  });
  test((cpp?"cpp":"default")+": native zombie PAM placement uses raw coordinates or grid, no edge clamp",()=>{
    const b=boardFor(cpp), z=b.spawnZombie("getter_basic",2,xAt(6));
    const fire=args=>b._w5c_execEntityArmorActions(z,{entitiesToSpawn:[{ActionType:"spawn_zombie",ActionArgs:"Type:getter_basic,"+args,ActivateOn:"AnimEvent"}]},"AnimEvent");
    fire("OffsetByGrid,mX:3.8,mY:-2.9");
    let nz=b.zombies.at(-1);
    assert.equal(nz.x,xAt(9));
    assert.equal(nz.row,0,"offset addition then truncation, not round/clamp");
    fire("OffsetByGrid,mX:-7,mY:-4");
    nz=b.zombies.at(-1);
    assert.equal(nz.x,xAt(-1));assert.equal(nz.row,-2);
    fire("SetPosition,OffsetByGrid,mX:1,mY:3");nz=b.zombies.at(-1);
    assert.equal(nz.x,xAt(1));assert.equal(nz.row,3);
    fire("OffsetByCoords,mX:64,mY:76,mZ:13");nz=b.zombies.at(-1);
    assert.ok(Math.abs(nz.x-xAt(7))<1e-6);assert.equal(nz.row,3); assert.equal(nz.zHeightBoard,13);
  });
}

for (const cpp of [false,true]) {
  test((cpp?"cpp":"default")+": Snowie PAM one-shot ends at authored stop, loop crosses each cycle, chained clips cancel stale events",()=>{
    const b=boardFor(cpp), z=b.spawnZombie("getter_basic",2,xAt(6));
    const mk=(events,count=4)=>({ fps:10,start:0,end:count-1,count,events });
    const pam={fps:10,frames:Array.from({length:8},()=>[]),clips:{
      shot:mk([[0,0,"set_render_layer","Value:1"],[3,.3,"set_render_layer","Value:2"]]),
      loop:mk([[0,0,"spawn_zombie","Type:getter_basic,OffsetByGrid,mX:1"],[2,.2,"set_render_layer","Value:3"]]),
      chain:mk([[1,.1,"loop_anim","Type:loop"],[2,.2,"set_render_layer","Value:99"]]),
    }};
    b._getPam=()=>pam;
    const run=(type,args)=>b._w5c_dispatchSnowiePamCommand(z,type,args);
    run("play_anim","Type:shot");
    b._w5c_runZombieAnimEvents(z,.2);
    assert.equal(z._pamRenderLayer,1);assert.equal(z._snowiePamPlayback.done,false);
    b._w5c_runZombieAnimEvents(z,.1);
    assert.equal(z._pamRenderLayer,2);assert.equal(z._snowiePamPlayback.done,true);
    assert.equal(z._snowiePamPlayback.time,.3);
    assert.equal(z.smashTimer||0,0,"script animations must not invent a smash");
    run("play_anim","Type:chain");
    b._w5c_runZombieAnimEvents(z,.3);
    assert.equal(z._snowiePamPlayback.clip,"loop");assert.equal(z._snowiePamPlayback.loop,true);
    assert.equal(z._pamRenderLayer,2,"old clip commands cancelled");
    const dur=window.SolsticeAnimRig.getClipDuration(pam,"loop",0);
    b._w5c_runZombieAnimEvents(z,2*dur+.05);
    assert.equal(b.zombies.length,4,"3 crossed frame-zero commands");
    assert.equal(z._pamRenderLayer,3);
    assert.ok(Math.abs(z._snowiePamPlayback.time-.05)<1e-9);
    z.cppPlayAnim("shot","once");
    assert.equal(z._snowiePamPlayback,null,"ordinary native state animation supersedes script");
  });
}

import { pickNativeZombossJumpTarget, createNativeZombossJump, updateNativeZombossJump } from "../static/engine/zombieActions/ZombossJumpMotion.mjs";
for (const cpp of [false,true]) test((cpp?"cpp":"default")+": native Zomboss reserved-column jump target and eased arc",()=>{
  const b=boardFor(cpp), z=b.spawnZombie("getter_basic",2,xAt(6));
  b.state={zombossConfig:{reservedCols:2,deathCol:5,deathRow:4}};
  z.zombossStages=[{MinColumn:6,MaxColumn:7}];
  z.zombossStageIdx=0;
  assert.deepEqual(pickNativeZombossJumpTarget(b,z,21,()=>.75),{col:7,row:4});
  assert.deepEqual(pickNativeZombossJumpTarget(b,z,24),{col:5,row:4});
  // No candidates outside stage's allowed column range -> native fallback row3.
  z.zombossStages[0].MaxColumn=6;
  assert.deepEqual(pickNativeZombossJumpTarget(b,z,21),{col:7,row:3});
  const m=createNativeZombossJump(b,z,{col:7,row:4},{height:200,hang:2,rate:1},.5,.7);
  const near=(a,c)=>assert.ok(Math.abs(a-c)<1e-6,String(a)+" != "+String(c));
  updateNativeZombossJump(b,z,m,.5);
  near(z.x,xAt(6));near(z.zHeightBoard,0);
  updateNativeZombossJump(b,z,m,.5);
  near(z.x,xAt(6.25));near(z.visualRow,2.5);near(z.zHeightBoard,150);
  updateNativeZombossJump(b,z,m,.5);
  near(z.x,xAt(6.5));near(z.visualRow,3);near(z.zHeightBoard,200);
  updateNativeZombossJump(b,z,m,.5);
  near(z.x,xAt(6.75));near(z.visualRow,3.5);near(z.zHeightBoard,150);
  updateNativeZombossJump(b,z,m,.5);
  near(z.x,xAt(7));near(z.visualRow,4);near(z.zHeightBoard,0);
  assert.equal(updateNativeZombossJump(b,z,m,.8).done,true);
});

for (const cpp of [false,true]) for (const id of ["native_pirate_boss","native_lostcity_boss"]) test((cpp?"cpp":"default")+": "+id+" retreat follows actual native staged curve",()=>{
  const b=boardFor(cpp);b.state={zombossConfig:{reservedCols:2,deathCol:5,deathRow:4}};
  const mk=(count)=>({fps:10,start:0,end:count-1,count,events:[]});
  const pam={fps:10,frames:Array.from({length:12},()=>[]),clips:{jump_start:mk(6),float_up:mk(6),jump_mid:mk(6),jump_land:mk(8),float_down:mk(8),intro:mk(5),idle:mk(6)}};
  b._getPam=()=>pam;
  const z=b.spawnZombie(id,2,xAt(6));
  assert.equal(typeof z.cppStartRetreatJump,"function");
  z.cppStep(.01,1,b); b.time+=.01;
  const oldRandom=Math.random;
  try {Math.random=()=>.75; z.cppStartRetreatJump(21,b);} finally {Math.random=oldRandom;}
  assert.equal(z._unresolvedRetreatJump,false);
  const m=z.m_nativeJump;assert.equal(m.hang,2);assert.equal(m.height,200);assert.equal(m.rate,2);
  assert.deepEqual(m.target,{col:7,row:4});
  const tick=(dt)=>{b.time+=dt;z.cppStep(dt,1,b);};
  tick(.25);tick(.25);
  assert.ok(Math.abs(z.x-xAt(6))<1e-6,"start holds position even when clip speed is 2x");
  tick(.5);
  assert.ok(Math.abs(z.x-xAt(6.25))<1e-6);
  assert.ok(Math.abs(z.zHeightBoard-150)<1e-6);
  tick(.5);
  assert.ok(Math.abs(z.x-xAt(6.5))<1e-6);
  assert.ok(Math.abs(z.zHeightBoard-200)<1e-6);
  tick(1.1);tick(.8);
  assert.equal(z.m_nativeJump,null);assert.equal(z.m_zombossState,21);
  assert.ok(Math.abs(z.x-xAt(7))<1e-6);assert.equal(z.row,4);
});

import { ZombieSpawnActionHandler } from "../static/engine/zombieActions/ZombieSpawnActionHandler.mjs";
for(const cpp of [false,true]) test((cpp?"cpp":"default")+": native Ra refund emits PAM projectile only; no guessed use_action or duplicated spawn",()=>{
  const b=boardFor(cpp), z=b.spawnZombie("getter_basic",2,xAt(6));
  b.plants=[{id:"target",hp:100,col:4,row:2}];b._isPlantTargetable=()=>true;
  const pam={fps:10,frames:Array.from({length:8},()=>[]),clips:{
    throw_start:{fps:10,start:0,end:3,count:4,events:[[1,.1,"spawn_projectile","Type:test_projectile"]]},
    throw_end:{fps:10,start:4,end:6,count:3,events:[]},
  }};
  b._getPam=()=>pam;b._h2_buildProjectileSpec=()=>({speed:100});
  b._makeProjectileFromPlant=()=>({});
  const fields={SpawnZombieType:"getter_basic",SpawnStartAnimation:"throw_start",SpawnDoneAnimation:"throw_end",ZombieSpawnWeights:[{Count:1,Weight:1}]};
  const def={objclass:"ZombieSpawnActionDefinition",getField:k=>fields[k]};
  const h=new ZombieSpawnActionHandler(def);h.m_zombie=z;h.m_definition=def;
  h.m_boardScriptPlayback=!cpp;
  h.startAction();
  const tick=dt=>cpp?z.cppAdvanceAnim(dt):b._w5c_runZombieAnimEvents(z,dt);
  tick(.05);assert.equal(b.projectiles.length,0);
  tick(.1);assert.equal(b.projectiles.length,1);
  assert.equal(b.zombies.length,1,"spawn_projectile is not native use_action");
  tick(.2);
  assert.equal(h.cppIsDone(),false,"done clip needs own completion");
  tick(.2);assert.equal(h.cppIsDone(),true);
  assert.equal(b.zombies.length,1);assert.equal(b.projectiles.length,1);
});

for (const cpp of [false,true]) test((cpp?"cpp":"default")+": native IceAge boss staged commands create adjacent winds and glaciers one at a time",()=>{
  const b=boardFor(cpp),z=b.spawnZombie("getter_basic",2,xAt(6));
  const glacierId="zomboss_iceage_glacier_block_battlez";
  const types=[{id:"zomboss_iceage_glacier_block"},{id:glacierId}];
  const index=b._h3_ensureZombieEngineIndex();
  index.gridByClass.set("ZombossIceAgeGlacierBlock",types);
  b.state ??={};
  b.state.runtimeModules=[{objclass:"GlacierModuleProperties",objdata:{GlacierType:glacierId,ZombieSpawnData:[{},{},{},{},{Entries:[{TypeName:"getter_basic",Weight:1}]}]}}];
  b.gridItems=Array.from({length:5},(_,row)=>({id:glacierId,col:5,row}));
  b.gridItems.push({id:glacierId,col:4,row:3});
  const victim={id:"test",hp:100,pfTimer:10,col:4,row:4},other={id:"test",hp:100,col:3,row:4},pad={id:"lilypad",hp:100,col:4,row:4,isPad:true};
  b.plants=[victim,other,pad];
  let spawned=[];
  b.spawnGridItem=(id,col,row)=>{spawned.push([id,col,row]);const item={id,col,row};b.gridItems.push(item);return item;};
  const mk=(count,events=[])=>({fps:30,start:0,end:count-1,count,events});
  const clipPam={fps:30,frames:Array.from({length:189},()=>[]),clips:{
    glacier_column_2:mk(189,[71,85,97,107,117].map(f=>[f,f/30,"submerged",""])),
    wind_3:mk(85,[[24,.8,"submerged",""]]),
  }};
  const windPam={fps:30,frames:Array.from({length:77},()=>[]),clips:{animation:mk(77)}};
  b._getPam=(kind)=>kind==="popanim"?windPam:clipPam;
  const def=oc=>({objclass:oc,getField:()=>undefined});
  b._r4_executeSingleActionState(z,{def:def("ZombossSpawnGlacierColumnActionDefinition")});
  assert.equal(z._snowiePamPlayback.clip,"glacier_column_2");
  const tick=dt=>{b._w5c_stepSnowiePamPlayback(z,clipPam,dt);b._h3_stepZombieActions(z,dt);};
  tick(2.3);assert.equal(spawned.length,0);
  tick(.1);assert.deepEqual(spawned,[[glacierId,4,4]]);
  assert.equal(b.gridItems.find(g=>g.col===4&&g.row===4).zombieType,"getter_basic");
  assert.equal(b.gridItems.find(g=>g.col===4&&g.row===4)._nativeGlacierSpawnRiseFromGround,false);
  assert.equal(b.plants.includes(victim),false,"native Glacier directly removes active-PF plant before spawning");
  assert.equal(b.plants.includes(other),true);assert.equal(b.plants.includes(pad),true);
  tick(.5);assert.equal(spawned.length,1,"skip extant glacier row3");
  tick(1.1);assert.deepEqual(spawned.map(v=>v.slice(1)),[[4,4],[4,2],[4,1],[4,0]]);
  assert.ok(z._b06ActiveHandler,"wait through animation STOP");
  tick(3);assert.equal(z._b06ActiveHandler,null);
  const oldRandom=Math.random;
  try{Math.random=()=>.625;b._r4_executeSingleActionState(z,{def:def("ZombossFreezingWindRowActionDefinition")});}
  finally{Math.random=oldRandom;}
  assert.equal(z._snowiePamPlayback.clip,"wind_3");
  tick(.79);assert.equal(b.activeFrostWinds.length,0);
  tick(.02);assert.deepEqual(b.activeFrostWinds.map(w=>w.row),[2,3]);
  assert.ok(z._b06ActiveHandler);
  tick(2.5);assert.equal(z._b06ActiveHandler,null);
});

for (const cpp of [false,true]) for (const id of ["native_pirate_boss","native_lostcity_boss"]) test((cpp?"cpp":"default")+": "+id+" landing stun checks native footprint PlantFood only",()=>{
  const b=boardFor(cpp);b.state={zombossConfig:{reservedCols:2,deathCol:5,deathRow:4}};
  const mk=(count)=>({fps:10,start:0,end:count-1,count,events:[]});
  const pam={fps:10,frames:Array.from({length:12},()=>[]),clips:{jump_start:mk(6),float_up:mk(6),jump_mid:mk(6),jump_land:mk(8),float_down:mk(8),intro:mk(5),idle:mk(6),stun_start:mk(3),stun_loop:mk(4),stun_end:mk(3)}};
  b._getPam=()=>pam;
  const z=b.spawnZombie(id,2,xAt(6));z.getGridExtents=()=>({mX:2,mY:2});
  z.cppStep(.01,1,b);b.time+=.01;
  const oldRandom=Math.random;
  try{Math.random=()=>.75;z.cppStartRetreatJump(21,b);}finally{Math.random=oldRandom;}
  b.plants=[{col:6,row:4,hp:100,pfTimer:9},{col:7,row:3,hp:100,pfTimer:0}];
  const tick=dt=>{b.time+=dt;z.cppStep(dt,1,b);};
  tick(.25);tick(.25);tick(.5);tick(.5);tick(.5);tick(.51);
  assert.equal(z.m_zombossState,17,"active PF left of native footprint does not stun");
  assert.equal(b.plants.some(p=>p.col===7&&p.row===3&&p.hp>0),false,"landing crush occurs once");
  b.plants.push({col:7,row:3,hp:100,pfTimer:9});tick(.1);
  assert.equal(z.m_zombossState,22);
  assert.equal(z.m_nativeJump,null);
});

for(const cpp of [false,true]) test((cpp?"cpp":"default")+": native Beach dive holds submerge clip + configured delay before adjacent-cell emerge and footprint crush",()=>{
  const b=boardFor(cpp),z=b.spawnZombie("getter_basic",2,xAt(6));
  z.getGridExtents=()=>({mX:1,mY:1});
  z.zombossStages=[{MinColumn:6,MaxColumn:7}];
  b.plants=[{col:6,row:3,hp:100},{col:2,row:1,hp:100}];
  const crushed=[];
  b._squishPlant=p=>crushed.push(p);
  z.cppSetSubmergedState=flag=>z.m_isSubmerged=flag;
  const mk=(count,events)=>({fps:30,start:0,end:count-1,count,events});
  const pam={fps:30,frames:Array.from({length:51},()=>[]),clips:{
    submerge:mk(51,[[23,23/30,"submerged",""]]),
    emerge:mk(48,[[5,5/30,"emerged",""]]),
  }};
  b._getPam=()=>pam;
  const fields={SubmergedDuration:1.0,PreferSquashChance:1};
  const def={objclass:"ZombossBeachDiveActionDefinition",getField:k=>fields[k]};
  const oldRandom=Math.random;
  try{Math.random=()=>0;b._r4_executeSingleActionState(z,{def});}finally{Math.random=oldRandom;}
  const tick=dt=>{b.time+=dt;b._w5c_stepSnowiePamPlayback(z,pam,dt);b._h3_stepZombieActions(z,dt);};
  tick(.7);assert.notEqual(z.m_isSubmerged,true);assert.equal(z.row,2);
  tick(.1);assert.equal(z.m_isSubmerged,true);assert.equal(z.row,2);
  tick(.9);assert.equal(z.row,2);
  tick(.9);assert.equal(z.row,2);
  tick(.11);assert.equal(z.row,3,"target chosen among adjacent same-column cells containing plants");
  assert.equal(z.x,xAt(6));assert.deepEqual(crushed,[b.plants[0]]);assert.equal(z.m_isSubmerged,true);
  tick(.18);assert.equal(z.m_isSubmerged,false);
  assert.ok(z._b06ActiveHandler);
  tick(1.5);assert.equal(z._b06ActiveHandler,null);
});

import { stepNativeSharkMinions } from "../static/engine/zombieActions/ZombossSharkMinionAttackActionHandler.mjs";
for(const cpp of [false,true]) test((cpp?"cpp":"default")+": native Fan stage starts suction only after STOP, strict PF threshold, and waits through suction_off",()=>{
  const b=boardFor(cpp),z=b.spawnZombie("getter_basic",2,xAt(6));z.isZombossMech=true;
  const mk=count=>({fps:30,start:0,end:count-1,count,events:[]});
  const pam={fps:30,frames:Array.from({length:75},()=>[]),clips:{suction_on:mk(64),suction_loop:mk(60),suction_off:mk(75)}};
  b._getPam=()=>pam;
  const fields={FanDuration:4,PlantfoodDamageToInterrupt:100};
  const def={objclass:"ZombossFanPullActionDefinition",getField:k=>fields[k]};
  b.plants=[{col:5,row:2,hp:999}];
  b._r4_executeSingleActionState(z,{def});
  const tick=dt=>{b.time+=dt;b._w5c_stepSnowiePamPlayback(z,pam,dt);b._h3_stepZombieActions(z,dt);};
  tick(2);assert.equal(z.m_isWindEffectEnabled,false);
  tick(.11);assert.equal(z.m_isWindEffectEnabled,true);
  // 0xb5bc5c: live unscaled PF damage accumulated strictly greater than threshold.
  b._damageZombie(z,100,false,[],false,{damageFlags:["plantfood_effect"]});
  assert.equal(z.m_plantfoodDamageAccum,100);
  tick(3.99);assert.equal(z.m_isWindEffectEnabled,true);
  tick(.02);assert.equal(z.m_isWindEffectEnabled,false);assert.equal(z._snowiePamPlayback.clip,"suction_off");
  assert.equal(b.plants[0].hp,999,"no fabricated 2500 instant bite");
  tick(2.5);assert.equal(z._b06ActiveHandler,null);
});
for(const cpp of [false,true]) test((cpp?"cpp":"default")+": native Shark launch requests distinct eligible minions, delays exact splash until submerge STOP + configured wait",()=>{
  const b=boardFor(cpp),z=b.spawnZombie("getter_basic",2,xAt(6));
  z.m_sharkMinions=[1,2,3].map(row=>({row,state:"SHARKMINION_Idle",hidden:false,clock:3.9,params:{DelayFromSubmergeToAttack:.25,AppearanceMaxRandomDelay:.5,AppearanceMotionDuration:1.5,SubmergeMotionDuration:2,SubmergeMotionDistanceInTiles:1.5}}));
  b.plants=[{col:2,row:1,hp:120},{col:3,row:1,hp:150,pfTimer:4},{col:4,row:2,hp:200}];
  const pad={id:"lilypad",col:2,row:1,hp:100,maxHp:100,destructible:true,gridClass:"GridItemLilyPad",classChain:["GridItemLilyPad","GridItemAnimation","GridItem","BoardEntity"]};
  b.gridItems.push(pad);
  const mk=count=>({fps:30,start:0,end:count-1,count,events:[]});
  const bossPam={fps:30,frames:Array.from({length:90},()=>[]),clips:{spawn:mk(90)}};
  const sharkPam={fps:30,frames:Array.from({length:120},()=>[]),clips:{idle:mk(120),submerge:mk(81),attack:mk(64),walk:mk(60)}};
  b._getPam=kind=>kind==="popanim"?sharkPam:bossPam;
  const def={objclass:"ZombossSharkMinionAttackActionDefinition",getField:k=>k==="SharksToLaunch"?1:undefined};
  const oldRandom=Math.random;
  try{Math.random=()=>0;b._r4_executeSingleActionState(z,{def});}finally{Math.random=oldRandom;}
  assert.equal(z.m_sharkMinions.filter(s=>s.attackApproved).length,1);
  assert.equal(b.plants[0].hp,120);
  const tick=dt=>{b.time+=dt;stepNativeSharkMinions(b,z,dt);b._w5c_stepSnowiePamPlayback(z,bossPam,dt);b._h3_stepZombieActions(z,dt);};
  tick(.1);assert.equal(z.m_sharkMinions[0].state,"SHARKMINION_Submerging");
  tick(1);assert.equal(z.m_sharkMinions[0].position.x,696);
  tick(1.7);assert.equal(z.m_sharkMinions[0].state,"SHARKMINION_Attacking");
  assert.equal(b.plants[0].hp,120);
  tick(.24);assert.equal(b.plants[0].hp,120);
  tick(.02);assert.equal(b.plants[0].hp,0);
  assert.equal(b.plants[1].hp,150);assert.equal(b.plants[2].hp,200);
  assert.ok(pad.hp<=0||!b.gridItems.includes(pad),"native Shark v36 also destroys the separate lily pad grid actor");
  assert.equal(z.m_sharkMinions[0].position.x,360);
  const shark=z.m_sharkMinions[0];tick(2.2);assert.equal(shark.state,"SHARKMINION_Hidden");
  const r=Math.random;
  try{Math.random=()=>.5;tick(.01);}finally{Math.random=r;}
  assert.equal(shark.position.x,872);tick(.25);assert.equal(shark.position.x,872);
  tick(.875);assert.equal(shark.position.x,808);tick(.875);
  assert.equal(shark.state,"SHARKMINION_Idle");assert.equal(shark.position.x,744);
});

import { stepNativeFanPull,releaseNativeFanPull } from "../static/engine/zombieActions/ZombossFanPullNative.mjs";
for(const cpp of [false,true]) test((cpp?"cpp":"default")+": native Fan pulls whole plant groups by one cell, respects occupants and PF, moves zombie in BU and releases control",()=>{
  const b=boardFor(cpp),boss=b.spawnZombie("getter_basic",2,xAt(6));boss.isZombossMech=true;
  const z=b.spawnZombie("getter_basic",2,xAt(3)),outside=b.spawnZombie("getter_basic",0,xAt(3));
  const p1={id:"test",row:2,col:3,hp:300},p2={id:"vine",row:2,col:3,hp:100,isVine:true};
  const blocked={id:"test",row:1,col:2,hp:100},pf={id:"test",row:1,col:3,hp:100,pfTimer:10};
  b.plants=[p1,p2,blocked,pf];
  const d={BasePullTimePerGridSquare:.05,AdditionalPullTimePerLinearDistanceFromFan:0,AdditionalPullTimePerSquaredDistanceFromFan:.015};
  const h={board:b,m_zombie:boss,m_definition:d,m_suctionActive:true};
  stepNativeFanPull(h,.1);
  assert.equal(p1.col,4);assert.equal(p2.col,4);
  assert.ok(Math.abs(p1._relocation.dur-.29)<1e-6);
  assert.equal(p2._relocation.dur,p1._relocation.dur);
  assert.equal(blocked.col,2);assert.equal(pf.col,3);
  const expected=424+64/.29*.1;
  assert.ok(Math.abs(b._screenToBoardX(z.x)-expected)<1e-4);
  assert.equal(outside.x,xAt(3));
  assert.equal(z._cppFlags170&0x800400,0x800400);
  assert.equal(z._nativeFanPullOwner,h);
  releaseNativeFanPull(h);
  assert.equal(z._cppFlags170&0x800400,0);assert.equal(z._nativeFanPullOwner,null);
  assert.equal(b._r4_hasZombieConditionEnum(z,2),false);
});
for(const cpp of [false,true]) test((cpp?"cpp":"default")+": native Fan contact is fatal v36 damage at bossCol+1; Kelp at bossCol sacrifices only that plant",()=>{
  const b=boardFor(cpp),boss=b.spawnZombie("getter_basic",2,xAt(6));boss.isZombossMech=true;
  const victim=b.spawnZombie("getter_basic",2,xAt(7));
  const p={id:"test",hp:100,col:7,row:2},pf={id:"test",hp:100,pfTimer:10,col:7,row:1};
  b.plants=[p,pf];
  const h={board:b,m_zombie:boss,m_definition:{},m_suctionActive:true,endAction(){this.m_suctionActive=false;releaseNativeFanPull(this);},cppFinish(){this.done=true;}};
  stepNativeFanPull(h,.01);
  assert.ok(victim.hp<=0||!b.zombies.includes(victim));
  assert.equal(p.hp,0);assert.equal(pf.hp,100);
  const kelp={id:"tanglekelp",hp:100,col:6,row:2},other={id:"tanglekelp",hp:100,col:6,row:0};
  b.plants.push(kelp,other);
  stepNativeFanPull(h,.01);
  assert.equal(b.plants.includes(kelp),false);assert.equal(b.plants.includes(other),true);
  assert.equal(boss.m_zombossState,26);assert.equal(h.done,true);
});

import { stepFrostWinds } from "../static/engine/anim/EffectsSystem.mjs";
for(const cpp of [false,true]) test((cpp?"cpp":"default")+": native FrostWind deadline .5 and two +100 cold-unit hits; group exclusion and PF gates",()=>{
  const b=boardFor(cpp);const p={id:"test",hp:100,col:1,row:2},immune={id:"immune",hp:100,col:2,row:2,isVine:true},inner={id:"test",hp:100,col:2,row:2};
  const pf={id:"pf",hp:100,pfTimer:9,col:3,row:2},outside={id:"test",hp:100,col:1,row:3};
  b.plants=[p,immune,inner,pf,outside];b.frostExcludeSet=new Set(["immune"]);
  const wind=()=>b.activeFrostWinds.push({row:2,delay:0,elapsed:0,dur:3,applied:false});
  wind();stepFrostWinds(b,.49);assert.equal(p._nativeFrostUnits,undefined);
  stepFrostWinds(b,.01);assert.equal(p._nativeFrostUnits,250);assert.equal(p.frostStage,2);
  assert.equal(inner._nativeFrostUnits,undefined);assert.equal(pf._nativeFrostUnits,undefined);
  assert.equal(outside._nativeFrostUnits,undefined);
  wind();stepFrostWinds(b,.5);assert.equal(p._nativeFrostUnits,350);assert.equal(p.frostStage,3);
});


import { stripNativeFanSurfboard } from "../static/engine/zombieActions/ZombossFanPullNative.mjs";
import { applyNativeFrostUnits,frostUnitsFromDamageFlags } from "../static/engine/plants/PlantFrostNative.mjs";
test("signed native cold accumulator preserves stage remainders and exact flag priority",()=>{
  const p={frostStage:0};
  assert.equal(frostUnitsFromDamageFlags(2**27),100);
  assert.equal(frostUnitsFromDamageFlags(2**27+2**30),-25);
  assert.equal(frostUnitsFromDamageFlags(2**28),350);
  applyNativeFrostUnits(p,25);assert.equal(p._nativeFrostUnits,25);
  applyNativeFrostUnits(p,100);assert.equal(p._nativeFrostUnits,150);
  applyNativeFrostUnits(p,-25);assert.equal(p._nativeFrostUnits,125);
  applyNativeFrostUnits(p,-25);assert.equal(p._nativeFrostUnits,50);assert.equal(p.frostStage,0);
  applyNativeFrostUnits(p,25);assert.equal(p._nativeFrostUnits,75);
  applyNativeFrostUnits(p,25);assert.equal(p._nativeFrostUnits,150);
  applyNativeFrostUnits(p,350);assert.equal(p._nativeFrostUnits,350);
  applyNativeFrostUnits(p,-100);assert.equal(p._nativeFrostUnits,250);
});
for(const cpp of [false,true])test((cpp?"cpp":"default")+": Fan strips only surfboard armors without spawning a board grid item",()=>{
  const b=boardFor(cpp),z=b.spawnZombie("getter_basic",2,xAt(7));
  const helmet={type:"Cone",hp:50};
  z.armors=[{type:"Surfboard",hp:700},{type:"SurfboardSurfing",hp:700},helmet];
  z._surferDropBoardOnDie=true;z.hasBoard=true;
  const prev=Math.random;
  try{Math.random=()=>.5;assert.equal(stripNativeFanSurfboard(b,z),true);}finally{Math.random=prev;}
  assert.equal(b.splats.at(-1).clip,"animation2");
  assert.equal(b.splats.at(-1).dur,45/30);
  assert.equal(b.splats.at(-1).x,xAt(6));
  assert.equal(b.splats.at(-1).y,b._boardToScreenY(222+2*76-30));
  assert.deepEqual(z.armors,[helmet]);assert.equal(z.hasBoard,false);
  assert.equal(z._surferDropBoardOnDie,false);
  assert.equal(b.gridItems.length,0);
  assert.equal(stripNativeFanSurfboard(b,z),false);
});


import { pickNativeGlacierZombie } from "../static/engine/zombieActions/ZombossSpawnGlacierColumnActionHandler.mjs";
import { canNativePlantBeDamagedByZombie } from "../static/engine/plants/NativePlantTargeting.mjs";
test("native Glacier weighted entry includes empty name and zero weight",()=>{
  const m={ZombieSpawnData:[{Entries:[{TypeName:"",Weight:2},{TypeName:"disabled",Weight:0},{TypeName:"z",Weight:3}]}]};
  assert.equal(pickNativeGlacierZombie(m,0,()=>.39),"");
  assert.equal(pickNativeGlacierZombie(m,0,()=>.4),"z");
  assert.equal(pickNativeGlacierZombie(m,1,()=>0),"");
});
test("Snowie IsVisible +9b overrides native framework v61 only when extra map present",()=>{
  const p={hp:100,m_framework:{canBeDamagedByZombies:()=>false}};
  assert.equal(canNativePlantBeDamagedByZombie(null,p),false);
  p.extraProps={IsVisible:true};assert.equal(canNativePlantBeDamagedByZombie(null,p),true);
  p.extraProps={IsVisible:false};assert.equal(canNativePlantBeDamagedByZombie(null,p),false);
  p.extraProps={IsVisible:true};p.relocating=true;assert.equal(canNativePlantBeDamagedByZombie(null,p),false);
});


for(const cpp of [false,true])test((cpp?"cpp":"default")+": Glacier attached on-death spawn occurs once when actual grid is destroyed",()=>{
  const b=boardFor(cpp),id="native_glacier";
  b._h2_ensureGridIndex().byId.set(id,{id,isZombieCondTarget:true,props:{}});
  const block={id,row:2,col:4,hp:0,zombieType:"getter_basic",_nativeGlacierSpawnRiseFromGround:false};
  b.gridItems=[block];const before=b.zombies.length;
  b._destroyGridItemAt(0,{deathAnimDone:true});
  assert.equal(b.gridItems.length,0);assert.equal(b.zombies.length,before+1);
  assert.equal(b.zombies.at(-1).row,2);assert.equal(b.zombies.at(-1).x,xAt(4));
  b._destroyGridItemAt(0,{deathAnimDone:true});assert.equal(b.zombies.length,before+1);
});


import { nativeSharkRenderTime,initNativeSharkIntroPose } from "../static/engine/zombieActions/ZombossSharkMinionAttackActionHandler.mjs";
for(const cpp of [false,true])test((cpp?"cpp":"default")+": Shark IntroPan effects seeded once at native per-row positions and random discrete idle frames",()=>{
  const b=boardFor(cpp),old=Math.random;
  b.animTime=12;
  let z;
  try{Math.random=()=>.5;z=b.spawnZombie("native_beach_boss",2,xAt(6));}finally{Math.random=old;}
  assert.equal(z.m_sharkMinions.length,5);
  const expected=[2.8,5.6,3.6,20,2.2].map(x=>Math.fround(744+Math.fround(64*Math.fround(x))));
  assert.deepEqual(z.m_sharkMinions.map(s=>s.position.x),expected);
  assert.deepEqual(z.m_sharkMinions.map(s=>s.position.y),[198,274,350,426,502]);
  for(const s of z.m_sharkMinions){assert.equal(s.state,"SHARKMINION_IntroPan");assert.equal(s.hidden,false);assert.equal(s.clip,"idle");assert.equal(s.clock,59/30);}
  const sharks=z.m_sharkMinions;z.cppInitSharkMinions(b);
  assert.equal(z.m_sharkMinions,sharks);
  b._nativeRandomUint32=()=>59;initNativeSharkIntroPose(b,sharks[0]);delete b._nativeRandomUint32;assert.equal(sharks[0].clock,59/30);
  b.animTime=12.5;assert.equal(nativeSharkRenderTime(b,sharks[0]),59/30+.5);
  z.enterStateZombossIntro();assert.deepEqual(sharks.map(s=>s.autoSpawnApproved),[true,true,false,true,true]);
});


import { squashNativeZombossFootprint } from "../static/engine/zombieActions/ZombossJumpMotion.mjs";
for(const cpp of [false,true])test((cpp?"cpp":"default")+": Zomboss footprint gates zombie/grid deletion on reflected squash flags",()=>{
  const b=boardFor(cpp),boss=b.spawnZombie("native_beach_boss",2,xAt(6));
  boss.getGridExtents=()=>({mX:2,mY:2});
  const foe=b.spawnZombie("getter_basic",2,xAt(7)),out=b.spawnZombie("getter_basic",0,xAt(7));
  const pad={id:"lilypad",row:2,col:7,hp:100,maxHp:100,destructible:true,gridClass:"GridItemLilyPad",classChain:["GridItemLilyPad","GridItemAnimation","GridItem","BoardEntity"]};
  b.gridItems=[pad];
  const plant={id:"test",row:2,col:6,hp:100},pf={id:"test",row:1,col:6,hp:100,pfTimer:5};
  b.plants=[plant,pf];
  const oldProp=boss.cppProp.bind(boss);let squash=false;
  boss.cppProp=(name,def)=>["SquashZombies","SquashGridItems"].includes(name)?squash:oldProp(name,def);
  squashNativeZombossFootprint(b,boss);
  assert.ok(!b.plants.includes(plant)||plant.hp<=0);assert.equal(pf.hp,100);
  assert.equal(foe.hp,1000);assert.equal(pad.hp,100);
  squash=true;squashNativeZombossFootprint(b,boss);
  assert.ok(foe.hp<=0||!b.zombies.includes(foe));assert.equal(out.hp,1000);
  assert.ok(pad.hp<=0||!b.gridItems.includes(pad));assert.equal(pf.hp,100);
});


import { nativeWizardDeadline,pickNativeWizardTarget,nativeWizardOnLawn } from "../static/engine/zombies/NativeWizard.mjs";
import { hasNativePlantCondition } from "../static/engine/plants/PlantConditionTracker.mjs";
import { wizardApplySheep } from "../static/engine/zombies/ZombieSpecialsSystem.mjs";
for(const cpp of [false,true])test((cpp?"cpp":"default")+": native Wizard factory rejects off-lawn attempts and sheep applies one cell effect to full group",()=>{
 const b=boardFor(cpp);
 const mk=(count,events=[])=>({fps:30,start:0,end:count-1,count,events});
 const pam={fps:30,frames:Array.from({length:69},()=>[]),clips:{sheep:mk(69,[[37,37/30,"use_action",""]]),walk:mk(69),eat:mk(69)}};
 b._getPam=()=>pam;
 b._levelZombieActions={native_wizard_zap:{objclass:"ZombieDarkWizardZapActionDefinition",obb:{objdata:{TimeBeforeFirst:{Min:7.5,Max:8.5},TimeBetween:{Min:12,Max:13}}}}};
 const z=b.spawnZombie("native_wizard",2,xAt(9));
 const pf={id:"pf",col:5,row:1,hp:100,pfTimer:5};
 const primary={id:"test",col:2,row:2,hp:100},vine={id:"vine",col:2,row:2,hp:100,isVine:true};
 b.plants=[pf,primary,vine];
 assert.equal(nativeWizardOnLawn(b,z),false);
 const rng=()=>0x80000000;b._nativeRandomUint32=rng;
 assert.equal(nativeWizardDeadline(b,{Min:7.5,Max:8.5},0),8);
 const tick=dt=>{b.time+=dt;stepZombies(b,dt,{},ensureUpdateCaches(b));};
 tick(.01);
 const next=cpp?z.m_cppNextZapTime:z._wizNextZap;assert.ok(next>7.5&&next<8.5,"native timer: "+next);
 b.time=next+.01;stepZombies(b,.01,{},ensureUpdateCaches(b));assert.ok(!z._pendingWindupAction&&!z.m_cppHandler,"off-lawn overdue attempt is lost, not a cast");
 z.x=xAt(6);z.boardX=b._screenToBoardX(z.x);
 const chosen=pickNativeWizardTarget(b,z);assert.ok(chosen===primary||chosen===vine);
 // Next overdue window is on the lawn. Actual use_action at 37/30,
 // after entering native cast queue, re-queries the group.
 b.time=(cpp?z.m_cppNextZapTime:z._wizNextZap)+.01;
 tick(1/60);
 for(let i=0;i<60;i++)tick(1/60);
 assert.equal(primary.sheepedBy,undefined);assert.equal(vine.sheepedBy,undefined);
 for(let i=0;i<30;i++)tick(1/60);
 assert.equal(primary.sheepedBy,z);assert.equal(vine.sheepedBy,z);
 const leader=[primary,vine].find(p=>p._wizardSheepPrimary),other=[primary,vine].find(p=>!p._wizardSheepPrimary);
 assert.ok(hasNativePlantCondition(b,leader,2));assert.equal(hasNativePlantCondition(b,leader,22),false);
 assert.ok(hasNativePlantCondition(b,other,22));assert.equal(hasNativePlantCondition(b,other,2),false);
 assert.equal(pf.sheepedBy,undefined);
 const before=b.splats.length;b._revertWizardSheepPlant(leader);b._revertWizardSheepPlant(other);
 assert.equal(b.splats.length,before+1);assert.equal(leader.sheepedBy,null);assert.equal(other.sheepedBy,null);
 assert.equal(hasNativePlantCondition(b,other,22),false);
 delete b._nativeRandomUint32;
});


import { ZombieIceAgeDodo } from "../static/engine/zombies/ZombieIceAgeDodo.mjs";
for(const cpp of [false,true])test((cpp?"cpp":"default")+": native zombie spawn speed uses f32 reflected endpoints",()=>{
 const b=boardFor(cpp),f=Math.fround,base=f(.16),delta=f(base*f(.1));
 let draws=0;b._nativeRandomUint32=()=>{draws++;return 0;};
 const low=b.spawnZombie("native_speed_basic",2,xAt(6));
 assert.equal(low.speed,f(base-delta));assert.ok(draws>=1);
 b._nativeRandomUint32=()=>0x80000000;
 const mid=b.spawnZombie("native_speed_basic",2,xAt(6));
 const lo=f(base-delta),hi=f(base+delta);assert.equal(mid.speed,f(lo+f(f(hi-lo)*f(.5))));
 delete b._nativeRandomUint32;
});
test("native Dodo random span excludes max endpoint and draws even zero chance after deadline",()=>{
 const rolls=[0,1,0];let draws=0;
 const b={time:10,_screenToBoardX:x=>x,_nativeRandomUint32:()=>{draws++;return rolls.shift()??0;}};
 const z={m_board:b,_dodoPropsInitialized:true,x:500,m_nextCheckX:600,m_nextJumpAvailableTime:0,m_chanceToStartFlying:1,
  rawProps:{MinRandomGridSquaresToFlyOver:1,MaxRandomGridSquaresToFlyOver:3,MaximumGridSquaresToFlyOver:4},
  cppCanFlyOverEntity:()=>false,cppHasFlyOverObstacle:()=>false,cppTransitionDodoState(s){this.state=s;}};
 assert.equal(ZombieIceAgeDodo.prototype.updateStateWalk.call(z),true);
 assert.equal(z.state,16);assert.equal(z.m_nextCheckX,500-2*64);assert.equal(draws,2);
 z.m_nextCheckX=600;z.m_chanceToStartFlying=0;
 assert.equal(ZombieIceAgeDodo.prototype.updateStateWalk.call(z),false);assert.equal(draws,3);
});


const {startNativeCritterStream,stepNativeCritterStreams}=await import("../static/engine/zombies/NativeCritterStreams.mjs");
const {fireNativeBallista,ballistaTargetBoardX}=await import("../static/engine/zombies/NativeBallista.mjs");
const {stepProjectiles}=await import("../static/engine/projectiles/ProjectilePipeline.mjs");
for(const cpp of [false,true]){
 const mode=cpp?"cpp":"default";
 test(mode+": native Juggler checks velocity scales, relaunches the original projectile and consumes fixed height draw",()=>{
  const b=boardFor(cpp),z=b.spawnZombie("native_jester",2,xAt(6));
  z.setupFromProps();
  const pr={projAlias:"test_pea",vx:400,vy:0,velScaleX:-1,velScaleY:1,enemyShot:false,hitSet:new Set()};
  assert.equal(z.cppCanCatch(pr),false);
  pr.velScaleX=1;
  const r=b._getZombieCollisionRectBoard(z),by=222+76*z.row,S=globalThis.PvZ2ApkShared;
  Object.assign(pr,{_h4Hydrated:true,projClassName:"Projectile",x:S.LAWN_X+(r.mX+1-200)*S.BOARD_TO_PX,
    y:S.LAWN_Y+(r.mY+1-160)*S.CELL_H/76,groundY:S.LAWN_Y+(by-160)*S.CELL_H/76,
    zHeight:(by-r.mY-1)*S.CELL_H/76,row:z.row,dmg:20,age:0,collisionFlags:["ground_zombies"],_hasExplicitCFlags:true,collisionRect:{mX:-4,mY:-4,mWidth:8,mHeight:8}});
  b.projectiles.push(pr);const hp=z.hp;stepProjectiles(b,1/60,ensureUpdateCaches(b));
  assert.equal(z.hp,hp);assert.equal(b.projectiles.includes(pr),false);assert.equal(z.m_cppJuggled[0].proj,pr);
  let n=0;b._nativeRandomUint32=()=>{n++;return 0;};
  z.cppLaunch(pr);
  assert.equal(n,1);assert.equal(b.projectiles.at(-1),pr);assert.equal(pr.ownerPlant,null);assert.equal(pr.ownerZombie,z);
  assert.equal(pr.enemyShot,true);assert.equal(pr._nativeCollisionMask,463);assert.ok(!pr.collisionFlags.includes("low_plants"));assert.ok(pr.vx<0);
 });
 test(mode+": Ballista fallback draws once, target group draws none, real sheet constructor consumes 16 more",()=>{
  const b=boardFor(cpp),z=b.spawnZombie("native_ballista",2,xAt(7));
  const p=z.cppGetBallistaProps(b);let n=0;b._nativeRandomUint32=()=>{n++;return 0x40000000;};
  assert.equal(ballistaTargetBoardX(b,z,p),504);assert.equal(n,1);
  b.plants=[{id:"native_target",col:3,row:2,hp:100}];
  assert.equal(ballistaTargetBoardX(b,z,p),424);assert.equal(n,1);
  b.plants=[];
  const spec={projAlias:"RomanTossedVase",className:"RomanBallistaProjectile",baseDamage:1750,scaleMin:1,scaleMax:1,collisionRect:{mX:-4,mY:-4,mWidth:8,mHeight:8},collisionFlags:["normal_plants","tall_plants","griditems","ground"],damageFlags:["lobbed","catapult","shooter"],_nativePropertySheet:true};
  b._h2_buildProjectileSpec=a=>a==="RomanTossedVase"?spec:null;
  n=0;const shot=fireNativeBallista(b,z,p);assert.ok(shot);assert.equal(n,17);assert.equal(shot.ownerZombie,z);assert.equal(shot.ownerPlant,null);assert.equal(shot.boardZ,145);assert.equal(shot.lob,true);assert.equal(shot.targetCol,4);assert.equal(shot.dmg,1750);
 });
 test(mode+": Medusa consumes degenerate reflected cooldown and strict deadline",()=>{
  const b=boardFor(cpp),z=b.spawnZombie("native_medusa",2,xAt(6));
  let n=0;b._nativeRandomUint32=()=>{n++;return 0;};
  z.cppResolvePetrifyDefinition=()=>({fields:{TimeBeforeFirst:{Min:2,Max:2},TimeBetweenActions:{Min:4,Max:4}},createActionHandler:()=>null});
  z.m_nextPetrifyTime=3.4028235e38;b.time=5;z.cppTryPetrify(b);assert.equal(z.m_nextPetrifyTime,7);assert.equal(n,1);
  b.time=7;z.cppTryPetrify(b);assert.equal(n,1);b.time=7.25;z.cppTryPetrify(b);assert.equal(n,2);assert.equal(z.m_nextPetrifyTime,11.25);
 });
 test(mode+": Chicken subsystem exact deadlines and post-spawn interval draw, no catch-up burst",()=>{
  const b=boardFor(cpp),z=b.spawnZombie("getter_basic",2,xAt(6));
  const realSpawn=b.spawnZombie.bind(b),born=[];let draws=0;
  b._nativeRandomUint32=()=>{draws++;return 0;};
  b.spawnZombie=(id,row,x)=>{born.push({row,x,draws});return {hp:1,row,x};};
  b.time=10;startNativeCritterStream(b,z,"native_imp",{ChickeningDuration:3,ChickeningDurationVariance:0,ChickeningInterval:.2,ChickeningIntervalVariance:0});
  assert.equal(draws,3);assert.deepEqual(born.map(q=>q.draws),[2,3]);assert.equal(b._activeCritterStreams[0].endAt,13);
  stepNativeCritterStreams(b,5);assert.equal(born.length,2);b.time=12;stepNativeCritterStreams(b,5);assert.equal(born.length,3);assert.equal(draws,6);assert.equal(born[2].row,1);assert.equal(born[2].draws,5);
  stepNativeCritterStreams(b,5);assert.equal(born.length,3);b.time=13.25;stepNativeCritterStreams(b,5);assert.equal(b._activeCritterStreams.length,0);
  b.spawnZombie=realSpawn;
 });
 test(mode+": S18 mech laser native integer range and warm/sweep transition point damage",()=>{
  const b=boardFor(cpp),z=b.spawnZombie("native_garg_mech",2,xAt(7));
  const words=[0,0,0];let n=0;b._nativeRandomUint32=()=>{n++;return words.shift()??0;};
  assert.equal(z.cppPickEyeLaserSweep(),true);assert.equal(n,3);assert.ok(Math.abs(b._screenToBoardX(z._laserSweepTarget.startX)-240)<.001);
  const target=b.spawnZombie("getter_basic",2,xAt(3));
  const r=b._getZombieCollisionRectBoard(target),S=globalThis.PvZ2ApkShared;
  const px=S.LAWN_X+(r.mX+1-200)*S.BOARD_TO_PX;
  // Point may be outside the target's logical row when tall, use a point inside both the rect and row.
  const pyInside=S.LAWN_Y+(Math.max(r.mY+1,160+target.row*76+1)-160)*S.CELL_H/76;
  z._trackerPhase=1;z._trackerTime=.5;z._trackerWarmUp=.5;z._trackerSweepDur=1;z._trackerTotalDmg=100;
  z._gargMechLaserState={active:true,startX:px,startY:pyInside,endX:px,endY:pyInside,curX:px,curY:pyInside};
  const calls=[];b._damageZombie=(...args)=>calls.push(args);
  z.updateObject(.1);assert.equal(z._trackerPhase,2);assert.equal(calls.length,1);assert.equal(calls[0][0],target);assert.equal(calls[0][1],10);assert.equal(calls[0][5].damageFlags,0x100a00);
  z._trackerTime=1;z.updateObject(.1);assert.equal(z._trackerPhase,3);assert.equal(calls.length,1);
  assert.equal(z.onEMPStun(),false);b._applyZombieCondition(z,2,.1);assert.equal(z.onEMPStun(),true);assert.notEqual(z.cppState(),18);
 });
}

for(const cpp of [false,true])test((cpp?"cpp":"default")+": Snowie RedStinger PF direct source rewrites sapped32 into speeddown3 condition38",()=>{
 const b=boardFor(cpp),z=b.spawnZombie("getter_basic",2,xAt(6));
 const p={id:"redstinger",frameworkChain:["PlantRedStinger"],hp:100,col:2,row:2,pfTimer:3};b.plants=[p];
 b._applyZombieCondition(z,32,2.5,{attacker:p,additionalDataValue:4});
 assert.ok(b._r4_hasZombieConditionEnum(z,38));assert.equal(b._r4_hasZombieConditionEnum(z,32),false);
 p.pfTimer=0;b._applyZombieCondition(z,32,1,{attacker:p});assert.ok(b._r4_hasZombieConditionEnum(z,32));
});

for(const cpp of [false,true])test((cpp?"cpp":"default")+": Juggler v48 dispatch resets only the native class fields, at release",()=>{
 const b=boardFor(cpp),z=b.spawnZombie("native_jester",2,xAt(6));
 let draws=0;b._nativeRandomUint32=()=>{draws++;return 0;};
 for(const cls of ["BloomerangProjectile","HomingThistleLeaf","DartichokeLeaf","HeathSeekerProjectile","XShotProjectile","Projectile"]){
  const p={projClassName:cls,rotationRad:2,rot:2,age:1.2,bloomerang:cls==="BloomerangProjectile",homingTarget:z,m_overrideTarget:z,m_lockedTarget:z,m_homingTarget:z};
  z.cppLaunch(p);assert.equal(p.age,1.2);assert.equal(b.projectiles.at(-1),p);
  if(cls==="BloomerangProjectile"){assert.equal(p.deflected,true);assert.equal(p.bloomerang,false);assert.equal(p.rotationRad,2);}
  else if(cls==="Projectile")assert.equal(p.rotationRad,2);
  else {assert.equal(p.rotationRad,0);if(cls==="HomingThistleLeaf")assert.equal(p.m_overrideTarget,null);if(cls==="DartichokeLeaf")assert.equal(p.m_lockedTarget,null);if(cls==="HeathSeekerProjectile")assert.equal(p.m_homingTarget,null);}
 }
 assert.equal(draws,6);
});

const {beginNativeCannonToss,advanceNativeCannonToss}=await import("../static/engine/zombies/NativeCannonToss.mjs");
for(const cpp of [false,true])test((cpp?"cpp":"default")+": Cannon child exact XYZ toss enters state16 immediately and lands only below ground while descending",()=>{
 const b=boardFor(cpp),z=b.spawnZombie("native_imp",2,xAt(7));
 const p={x:720,y:375,z:37},target={x:504,y:374};
 assert.equal(beginNativeCannonToss(b,z,p,target,95,.85),true);
 assert.equal(z.cppState(),16);assert.equal(z.boardX,720);assert.equal(z.boardY,375);assert.equal(z.zHeightBoard,37);assert.equal(z._impArcActive,true);
 const a=z.launchArc,f=Math.fround,dt=f(.1),vx=a.v.vx,vy=a.v.vy,vz=a.v.vz,az=a.v.az;
 assert.equal(advanceNativeCannonToss(b,z,.1),false);
 assert.equal(z.boardX,f(720+f(vx*dt)));assert.equal(z.boardY,f(375+f(vy*dt)));assert.equal(z.zHeightBoard,f(f(37+f(vz*dt))+f(f(f(dt*dt)*.5)*az)));
 a.p.z=0;a.v.vz=-1;a.v.az=0;assert.equal(advanceNativeCannonToss(b,z,0),false);assert.equal(advanceNativeCannonToss(b,z,.1),true);assert.equal(z.boardX,504);assert.equal(z.boardY,374);assert.equal(z.zHeightBoard,0);
});

for(const cpp of [false,true])test((cpp?"cpp":"default")+": Mech laser attachment follows live owner XYZ and preserves projected query point",()=>{
 const b=boardFor(cpp),z=b.spawnZombie("native_garg_mech",2,xAt(6));
 const p={x:400,y:380,z:0},q={x:500,y:380,z:0};
 z.m_cppState=19;z._laserSweepTarget={startBoard:p,endBoard:q,startX:b._boardToScreenX(p.x),startY:b._boardToScreenY(p.y),endX:b._boardToScreenX(q.x),endY:b._boardToScreenY(q.y)};
 z.cppOnEyeLaserStartComplete();z.updateObject(.1);
 assert.ok(Math.abs(z._gargMechLaserState._nativeQueryPoint.x-400)<1e-5);
 z.x=b._boardToScreenX(b._screenToBoardX(z.x)+64);z.visualRow=3;z.zHeightBoard=10;
 z.updateObject(.1);const now=z._gargMechLaserState._nativeQueryPoint;
 assert.ok(Math.abs(now.x-464)<1e-4);assert.equal(now.y,446);
});

const {NativeBionicRand,nativeLibcRandModulo,setNativeLibcRandomSeed}=await import("../static/engine/core/NativeLibcRandom.mjs");
test("Bionic libc rand matches Android API21+ published test vector and retains independent modulo draw stream",()=>{
 const r=new NativeBionicRand(0x01020304);assert.deepEqual(Array.from({length:4},()=>r.rand()),[55436735,1399865117,2032643283,571329216]);
 const b=boardFor(false),stream=setNativeLibcRandomSeed(b,0x01020304);b._nativeRandomUint32=()=>{throw Error("libc rand cannot consume MT")};
 assert.equal(nativeLibcRandModulo(b,1),0);assert.equal(nativeLibcRandModulo(b,4),1399865117%4);assert.equal(stream.drawCount,2);
});

for(const cpp of [false,true])test((cpp?"cpp":"default")+": Superfan spawn uses libc modulo trigger column without consuming the stream twice",()=>{
 const b=boardFor(cpp);let calls=0;b._nativeLibcRand31=()=>{calls++;return 7;};
 const z=b.spawnZombie("native_superfan",2,xAt(7));assert.equal(z.m_triggerColumn,5);assert.equal(calls,1);
 z.updateStateWalk();assert.equal(calls,1);
});

for (const cpp of [false,true]) test((cpp?"cpp":"default")+": LostCity sandbag selects armed target then moves and drops at native PAM event",()=>{
  const b=boardFor(cpp),z=b.spawnZombie("native_lostcity_boss",2,xAt(6));
  z.m_zombossState=z.m_cppState=21;
  const nativeDef={ValidDroppingRegion:{mX:7,mY:0,mWidth:2,mHeight:5},DroppingOffset:{x:-20,y:0,z:0},ProjectileOffset:{x:20,y:0,z:100},MovementCurveType:"ease_in_out",MovementSpeed:120,ProjectileTypeToSpawn:"RTID(test_sandbag@ProjectileTypes)"};
  const def={objclass:"ZombossDropSandbagActionDefinition",getField:k=>nativeDef[k]};
  let draws=0;b._nativeLibcRand31=()=>{draws++;return 0;};
  b.gridItems=[{col:7,row:2,isTriggerTileArmedNow:()=>false},{col:7,row:3,isTriggerTileArmedNow:()=>true}];
  b.plants=[{col:0,row:0,hp:100},{col:8,row:4,hp:100},{col:8,row:4,hp:100}];
  const spec={projAlias:"test_sandbag",className:"SandbagProjectile",baseDamage:100,scaleMin:1,scaleMax:1,initVelSpec:[0,0,-110],initAccSpec:[0,0,-140],collisionFlags:["ground"],damageFlags:[],_nativePropertySheet:true};
  b._h2_buildProjectileSpec=a=>a==="test_sandbag"?spec:null;
  b._nativeRandomUint32=()=>0;
  assert.equal(b._r4_executeSingleActionState(z,{def}),true);
  const h=z._b06ActiveHandler;assert.ok(h);assert.equal(b.projectiles.length,0);
  assert.equal(draws,1);assert.equal(h.target.col,7);assert.equal(h.target.row,3);
  b._h3_stepZombieActions(z,h.duration/2);assert.equal(b.projectiles.length,0);assert.equal(h.m_phase,1);
  b._h3_stepZombieActions(z,h.duration/2);assert.equal(h.m_phase,2);assert.equal(b.projectiles.length,0);
  b._h3_stepZombieActions(z,4);assert.equal(b.projectiles.length,0);
  b._h3_stepZombieActions(z,.1);assert.equal(b.projectiles.length,1);
  const pr=b.projectiles[0];assert.equal(pr.ownerZombie,z);assert.equal(pr.ownerPlant,null);assert.equal(pr.targetCol,7);assert.equal(pr.targetRow,3);assert.ok(Math.abs(pr.zHeight-100*globalThis.PvZ2ApkShared.CELL_H/76)<1e-5);
  b._h3_stepZombieActions(z,2);assert.equal(h.cppIsDone(),true);assert.equal(b.projectiles.length,1);assert.equal(z._b06ActiveHandler,null);assert.equal(z.m_zombossState,21);
  b.gridItems=[];b.plants=[];assert.equal(b._r4_executeSingleActionState(z,{def}),true);assert.equal(draws,1);assert.equal(z._b06ActiveHandler.cppIsDone(),true);
});

const {nativeDropZombieBudget,advanceNativeLostCityFall}=await import("../static/engine/zombieActions/ZombossDropZombieActionHandler.mjs");
for(const cpp of [false,true])test((cpp?"cpp":"default")+": LostCity zombie drop uses native budget, separate RNG, staged loop, row retry and PF cadence",()=>{
 const b=boardFor(cpp),z=b.spawnZombie("native_lostcity_boss",2,xAt(6));
 z.m_zombossState=z.m_cppState=21;
 z.hp=z.m_stageHp=500;z.maxHp=z.m_stageMaxHp=1000;
 const fields={ValidSpawningRegion:{mX:6,mY:1,mWidth:1,mHeight:1},MovementCurveType:"ease_in_out",MovementSpeed:120,
    SpawnZombieWavePointRange:{Min:100,Max:300},SpawnZombieTypes:["RTID(getter_basic@ZombieTypes)"],SpawnWavesBetweenPlantFood:{Min:1,Max:1},
    SpawnCooldownTime:.5, ZombieDropSpeed:150, NumberOfRowsToSpawnDown:2};
 const def={objclass:"ZombossDropZombieActionDefinition",getField:k=>fields[k]};
 const resolve=b._h3_resolveZombieSpec.bind(b);
 b._h3_resolveZombieSpec=(id,...rest)=>{const spec=resolve(id,...rest);if(spec?.id==="getter_basic"){const get=spec.getProp;spec.getProp=k=>({WavePointCost:100,Weight:100,CanSpawnPlantFood:true})[k]??get(k);}return spec;};
 b.hooks={...b.hooks,nativeZombossDropUnixSeconds:()=>12345};
 const words=[4,2,0,0,1];let libc=0;
 b._nativeLibcRand31=()=>{libc++;return words.shift()??1;};
 b._nativeRandomUint32=()=>0;
 assert.equal(nativeDropZombieBudget(z,def),200);
 assert.equal(b._r4_executeSingleActionState(z,{def}),true);
 z._nativeZombossLootStack=["SilverCoin","GoldCoin"];
 const h=z._b06ActiveHandler;assert.equal(libc,2);assert.equal(h.queue.length,2);assert.equal(b.zombies.length,1);
 b._h3_stepZombieActions(z,h.moveDuration/2);assert.equal(h.m_phase,1);
 b._h3_stepZombieActions(z,h.moveDuration/2);assert.equal(h.m_phase,2);assert.equal(z.row,1);
 b._h3_stepZombieActions(z,2.4);assert.equal(h.m_phase,3);assert.equal(b.zombies.length,1);
 b._h3_stepZombieActions(z,.01);assert.equal(b.zombies.length,2);assert.equal(libc,3);
 const first=b.zombies[1];assert.equal(first.row,1);assert.ok(Math.abs(b._screenToBoardX(first.x)-600)<1e-4);
 assert.equal(first.hasPf,true);assert.equal(first.zHeightBoard,76);
 const fall=first._nativeLostCityFall;assert.ok(Math.abs(fall.duration-76/150)<1e-6);
 advanceNativeLostCityFall(first,fall.duration/2);assert.equal(first.zHeightBoard,57);
 advanceNativeLostCityFall(first,fall.duration/2);assert.equal(first.zHeightBoard,0);assert.equal(first._nativeLostCityFall,null);
 b._h3_stepZombieActions(z,.49);assert.equal(b.zombies.length,2);
 b._h3_stepZombieActions(z,.01);assert.equal(b.zombies.length,3);assert.equal(libc,5);
 const second=b.zombies[2];assert.equal(second.row,2);assert.equal(second.hasPf,false);assert.equal(second.zHeightBoard,152);assert.equal(second.lootType,"GoldCoin");assert.deepEqual(z._nativeZombossLootStack,["SilverCoin"]);assert.equal(first.lootType,undefined);
 b._h3_stepZombieActions(z,.6);assert.equal(h.m_phase,4);
 b._h3_stepZombieActions(z,1.5);assert.equal(z._b06ActiveHandler,null);assert.equal(z.m_zombossState,21);
 assert.equal(z._nativeLostCityDropWave,1);assert.equal(z._nativeLostCityNextPfWave,1);
});

const {pickNativeSpeakerDropCell}=await import("../static/engine/zombieActions/ZombossEightiesDropSpeakerActionHandler.mjs");
for(const cpp of [false,true])test((cpp?"cpp":"default")+": Eighties DropSpeaker selects weighted native pool, waits absolute deadline, hits plant group on frame8",()=>{
 const gridClass=["GridItemSpeaker","GridItemBreakableTarget","GridItemAnimation","GridItem","BoardEntity"];
 const spec={id:"speaker",gridClass:gridClass[0],classChain:gridClass,hp:100,propsClass:"GridItemSpeakerProps",obb:{type:{objdata:{TypeName:"speaker",GridItemClass:gridClass[0]}},props:{objdata:{Hitpoints:100,PopAnim:"POPANIM_EFFECTS_80S_SPEAKER"}}}};
 const b=boardFor(cpp,{gridItems:[spec]}),z=b.spawnZombie("native_eighties_boss",2,xAt(6));
 z.m_zombossState=z.m_cppState=21;
 const fields={FireMinColumn:3,FireMaxColumn:3,FireTargetEmptyWithNoDmgWeight:1,FireTargetEmptyWithDmgWeight:2,FireTargetPlantWeight:3,DropDelay:2};
 const def={objclass:"ZombossEightiesDropSpeakerActionDefinition",getField:k=>fields[k]};
 b.plants=[{id:"plant_here",col:3,row:2,hp:100,pfTimer:10},{id:"plant_near",col:2,row:1,hp:100}];
 let words=[1];b._nativeRandomUint32=()=>words.shift()??0;
 assert.deepEqual(pickNativeSpeakerDropCell(b,def),{col:3,row:1},"category1 selects empty target with preceding plant");
 words=[3];assert.deepEqual(pickNativeSpeakerDropCell(b,def),{col:3,row:2});
 words=[3];b.time=10;assert.equal(b._r4_executeSingleActionState(z,{def}),true);
 const h=z._b06ActiveHandler;assert.equal(h.target.row,2);assert.equal(b.gridItems.length,0);
 b.time=11.99;b._h3_stepZombieActions(z,5);assert.equal(b.gridItems.length,0,"deadline uses TimeMgr rather than action speed");
 b.time=12;b._h3_stepZombieActions(z,.01);assert.equal(b.gridItems.length,1);
 const g=b.gridItems[0];assert.equal(g.id,"speaker");assert.equal(g.m_speakerState,1);assert.equal(b.plants.length,2);
 g.updateObject(b,.25);assert.equal(b.plants.length,2);g.updateObject(b,.02);
 assert.equal(b.plants.some(p=>p.id==="plant_here"),false);assert.equal(b.plants[0].id,"plant_near");
 assert.equal(b._nativePlantRemovalEvents.at(-1).flags,2**36);
 g.updateObject(b,.43);assert.equal(g.m_speakerState,2);assert.equal(z.m_zombossState,21);
});

for(const cpp of [false,true])test((cpp?"cpp":"default")+": Eighties FireSpeakerRay queues exactly one selected row or creates missing speaker",()=>{
 const make=(id,cls)=>({id,gridClass:cls,classChain:[cls,"GridItemSpeaker","GridItemBreakableTarget","GridItemAnimation","GridItem","BoardEntity"],hp:100,propsClass:cls+"Props",obb:{type:{objdata:{TypeName:id,GridItemClass:cls}},props:{objdata:{Hitpoints:100,PopAnim:"POPANIM_EFFECTS_80S_SPEAKER"}}}});
 const b=boardFor(cpp,{gridItems:[make("speaker_zomboss","GridItemSpeakerZomboss")]});
 const z=b.spawnZombie("native_eighties_boss",2,xAt(6));z.m_zombossState=z.m_cppState=21;
 const a=b.spawnGridItem("speaker_zomboss",6,1),c=b.spawnGridItem("speaker_zomboss",6,2);
 const def={objclass:"ZombossEightiesFireSpeakerRayActionDefinition",getField:k=>k==="ClearDelay"?2:undefined};
 // Existing speaker is queued, not started during action; other lanes untouched.
 b._nativeRandomUint32=()=>2;assert.equal(b._r4_executeSingleActionState(z,{def}),true);
 assert.equal(c.m_pendingPostDropBlast,true);assert.ok(!a.m_pendingPostDropBlast);assert.equal(b.gridItems.length,2);
 c.playSpeakerStateAnimation(2,b);b._updateGridItems(.01);assert.equal(c.m_speakerState,5);assert.equal(c.m_pendingPostDropBlast,false);
 // Missing speaker causes native Plant::Die(flags1) at selected cell and
 // creates a new state0 speaker awaiting the queued flash.
 b.plants=[{id:"p",col:6,row:3,hp:100,pfTimer:10}];b._nativeRandomUint32=()=>3;
 assert.equal(b._r4_executeSingleActionState(z,{def}),true);assert.equal(b.gridItems.length,3);
 const n=b.gridItems.at(-1);assert.equal(n.row,3);assert.equal(n.m_pendingPostDropBlast,true);
 assert.equal(b.plants.length,0);assert.equal(b._nativePlantRemovalEvents.at(-1).flags,1);
 assert.equal(n.m_speakerState,0);b._updateGridItems(1);assert.equal(n.m_speakerState,2);
 b._updateGridItems(.01);assert.equal(n.m_speakerState,5);assert.equal(n.m_pendingPostDropBlast,false);
});

const {initNativeZombossLoot}=await import("../static/engine/levelModules/LootTable.mjs");
for(const cpp of [false,true])test((cpp?"cpp":"default")+": native Zomboss null loot config selects unkeyed entries only and rolls five length units",()=>{
 const b=boardFor(cpp);let draws=0;b._nativeRandomUint32=()=>{draws++;return 0;};
 b.catalog.levelModules=[{id:"DefaultLootTable",obb:{objdata:{Entries:[
 {UniqueId:"test_boss_keyed_"+cpp,Type:"GoldCoin",Min:1,Max:2,Period:1,LevelLootKey:"default"},
 {UniqueId:"test_boss_unkeyed_"+cpp,Type:"SilverCoin",Min:1,Max:1,Period:2}
 ]}}}];
 const z={};assert.deepEqual(initNativeZombossLoot(b,z),["SilverCoin","SilverCoin","SilverCoin"]);assert.equal(draws,3);
 assert.equal(initNativeZombossLoot(b,z),z._nativeZombossLootStack);assert.equal(draws,3);
});

const {selectNativeMutatorTables,nativeResolvedLevelMutators}=await import("../static/engine/levelModules/NativeLevelMutator.mjs");
for(const cpp of [false,true])test((cpp?"cpp":"default")+": native level mutator matches first Level/version row and consumes one libc draw per nonempty grid vector",()=>{
 const b=boardFor(cpp);let draws=0;b._nativeLibcRand31=()=>{draws++;return 3;};
 const m={objdata:{MutatorTables:["RTID(t@LevelMutatorTables)","RTID(u@LevelMutatorTables)"]}};
 const t={objdata:{Tables:[
   {Level:2,LevelVersion:1,Modules:["wrong_version"]},
   {Level:2,LevelVersion:-1,GridMaps:[{Grid:"a",Type:"mold"},{Grid:"b",Type:"griditems"}],Modules:["X","Y"]},
   {Level:2,LevelVersion:3,Modules:["wrong_later"]}]}};
 const u={objdata:{Tables:[{Level:2,LevelVersion:3,GridMaps:[{Grid:"c",Type:"none"}],ModuleType:"bonuschallenge",Modules:["Z"]}]}};
 const res=selectNativeMutatorTables(b,m,2,3,p=>p.alias==="t"?t:u);
 assert.deepEqual(res.normalModules,["X","Y"]);assert.deepEqual(res.bonusModules,["Z"]);assert.deepEqual(res.gridSelections.map(g=>g.Grid),["b","c"]);assert.equal(draws,2);
 const state={nativeMutatorContext:{level:2,version:3},source:{objects:[]}};
 b.catalog.levelMutatorModules=[{id:"m",obb:m}];b.catalog.levelMutatorTables=[{id:"t",obb:t},{id:"u",obb:u}];
 const ld={objdata:{LevelMutator:"RTID(m@LevelMutatorModules)"}},local=new Map();
 const r=nativeResolvedLevelMutators(b,state,ld,local);assert.equal(draws,4);
 assert.equal(nativeResolvedLevelMutators(b,state,ld,local),r);assert.equal(draws,4);
 const without={};assert.equal(nativeResolvedLevelMutators(b,without,ld,local),null);assert.equal(draws,4);
});

const {selectNativeSeedChooserOffers,refreshNativeSeedChooserOffers}=await import("../static/engine/levelModules/NativeSeedChooserOffers.mjs");
for(const cpp of [false,true])test((cpp?"cpp":"default")+": native seed-chooser explicit provider filters categories and erases first matching later offer",()=>{
 const b=boardFor(cpp);let draws=0;b._nativeLibcRand31=()=>{draws++;return 0;};
 assert.equal(refreshNativeSeedChooserOffers(b,{},[]),null);assert.equal(draws,0);
 assert.deepEqual(selectNativeSeedChooserOffers(b,{storeAvailable:false}),[]);assert.equal(draws,0);
 const provider={categories:[["owned","a"],["a","b"],["a","b","c"]],eligible:entry=>entry!=="owned"};
 assert.deepEqual(selectNativeSeedChooserOffers(b,provider),["a","b","c"]);assert.equal(draws,3);
 assert.deepEqual(provider.categories[1],["a","b"]);
 const dup={...provider,categories:[["x"],["x","x"],[]]};
 assert.deepEqual(selectNativeSeedChooserOffers(b,dup),["x","x"],"native erases only first matching duplicate");
 assert.equal(draws,5);
 b.hooks.nativeSeedChooserOfferProvider=()=>provider;assert.deepEqual(refreshNativeSeedChooserOffers(b,{},[]),["a","b","c"]);
 assert.deepEqual(b._nativeChooserOfferChoices,["a","b","c"]);assert.equal(draws,8);
});

for(const cpp of [false,true])test((cpp?"cpp":"default")+": Eighties SwapJam uses stage modulo and repairs only missing speaker column",()=>{
 const make=(id,cls)=>({id,gridClass:cls,classChain:[cls,"GridItemSpeaker","GridItemBreakableTarget","GridItemAnimation","GridItem","BoardEntity"],hp:100,propsClass:cls+"Props",obb:{type:{objdata:{TypeName:id,GridItemClass:cls}},props:{objdata:{Hitpoints:100}}}});
 const b=boardFor(cpp,{gridItems:[make("speaker_zomboss","GridItemSpeakerZomboss"),make("speaker","GridItemSpeaker")]});
 const z=b.spawnZombie("native_eighties_boss",2,xAt(6));z.i32_488=3;z.zombossStageIdx=3;
 z.zombossStageJamOrder=["jam_punk","jam_rap"];const applied=[];b._r4_applyMusicalJam=k=>applied.push(k);
 const g=b.spawnGridItem("speaker",6,2),g2=b.spawnGridItem("speaker_zomboss",6,4);
 b.plants=[{id:"remove",col:6,row:3,hp:100},{id:"keep",col:5,row:3,hp:100}];
 const def={objclass:"ZombossEightiesSwapJamActionDefinition",getField:()=>undefined};
 assert.equal(b._r4_executeSingleActionState(z,{def}),true);
 assert.deepEqual(applied,["jam_rap"]);assert.equal(b.gridItems.length,5);
 assert.ok(b.gridItems.includes(g));assert.ok(b.gridItems.includes(g2));
 assert.equal(b.plants[0].id,"keep");assert.equal(b._nativePlantRemovalEvents.at(-1).flags,1);
 const smoke=z._nativeEightiesTransformSmoke;assert.equal(smoke.pam,"POPANIM_EFFECTS_ZOMBOSS_TRANSFORM_EFFECT");
 assert.equal(smoke.clip,"zomboss_transform");assert.equal(smoke.nativeAttachedKey,"smoke");
 assert.equal(smoke.follow.entity,z);assert.ok(Math.abs(smoke.follow.dx-86*CELL_W/64)<1e-6);
 assert.ok(Math.abs(smoke.follow.dy+248*CELL_H/76)<1e-6);assert.equal(smoke.dur,49/30);
 // Unforced intro idle applies no transform smoke. A forced phase swap
 // replaces the existing keyed attachment and repairs missing speakers.
 z.onIntroAnimDone(b);assert.equal(z._nativeEightiesTransformSmoke,smoke);
 const lost=b.gridItems.find(s=>s.row===1);b.gridItems.splice(b.gridItems.indexOf(lost),1);
 z.zombossStageIdx=4;z.m_zombossState=21;z.selectZombossPhaseAction(21,b);
 assert.equal(b.gridItems.length,5);assert.ok(!b.splats.includes(smoke));assert.notEqual(z._nativeEightiesTransformSmoke,smoke);
 assert.equal(applied.at(-1),"jam_punk");assert.equal(b.splats.filter(e=>e.nativeAttachedKey==="smoke").length,1);
 z.unregisterFromBoardManager(b);assert.equal(b.splats.filter(e=>e.nativeAttachedKey==="smoke").length,0);
});

for(const cpp of [false,true])test((cpp?"cpp":"default")+": native Zomboss Walk favors occupied adjacent cell, traverses authored curve4 and squashes footprint",()=>{
 const b=boardFor(cpp),z=b.spawnZombie("native_pirate_boss",2,xAt(6));
 z.m_zombossState=z.m_cppState=21;z.zombossStages=[{MinColumn:6,MaxColumn:7,AnimRateModifier:2}];z.zombossStageIdx=0;z.i32_488=0;
 z.getGridExtents=()=>({mX:1,mY:1});
 const target={id:"test",col:6,row:3,hp:100};b.plants=[target];
 const original=b._getPam;b._getPam=()=>({fps:30,frames:Array.from({length:120},()=>[]),clips:{walk_down:{fps:30,start:0,end:119,count:120,events:[]}}});
 let draws=0;b._nativeRandomUint32=()=>{draws++;return 0;};
 const def={objclass:"ZombossWalkActionDefinition",getField:k=>({WalkVerticalChance:1,WalkPreferSquashChance:1})[k]};
 assert.equal(b._r4_executeSingleActionState(z,{def}),true);assert.equal(draws,2);
 const h=z._b06ActiveHandler;assert.deepEqual(h.target,{col:6,row:3,direction:1});assert.equal(z.row,2);
 const dur=h.m_walkDuration;assert.ok(dur>0);
 b._h3_stepZombieActions(z,dur/4);assert.ok(z.visualRow>2&&z.visualRow<2.25);assert.equal(target.hp,100);
 b._h3_stepZombieActions(z,dur/4);assert.ok(Math.abs(z.visualRow-2.5)<1e-6);assert.ok(b.plants.includes(target)||target.hp<=0);
 b._h3_stepZombieActions(z,dur/2);assert.equal(z.visualRow,3);assert.equal(z._b06ActiveHandler,null);
 assert.ok(!b.plants.includes(target)||target.hp<=0);
 b._getPam=original;
});

for(const cpp of [false,true])for(const id of ["native_dark_boss","native_dino_boss"])test((cpp?"cpp":"default")+": "+id+" forced retreat uses configured death cell and actor clock without chance draws",()=>{
 const b=boardFor(cpp);b.state={zombossConfig:{reservedCols:2,deathCol:6,deathRow:4}};
 const durationFrames=id==="native_dark_boss"?100:87;
 b._getPam=()=>({fps:30,frames:Array.from({length:durationFrames},()=>[]),clips:{idle:{fps:30,start:0,end:durationFrames-1,count:durationFrames,events:[]}}});
 const z=b.spawnZombie(id,2,xAt(6));Object.defineProperty(z,"m_board",{value:b,writable:true,configurable:true});
 z.getGridExtents=()=>({mX:1,mY:1});
 z.f32_508=10;z.m_cppActionQueue=[];z.m_cppPendingState=-1;
 let draws=0;b._nativeRandomUint32=()=>{draws++;return 0;};
 assert.equal(z.selectZombossPhaseAction(24),1);assert.equal(draws,0);assert.equal(z.cppState(),16);
 z.cppCall(205);assert.equal(z.cppState(),17);
 const h=z.m_cppHandler;assert.equal(h.clip,"idle");assert.deepEqual(h.forcedTarget,{col:6,row:4,direction:0});
 const dur=h.m_walkDuration;
 z.f32_508=10+dur/2;z.cppCall(208);assert.ok(Math.abs(z.visualRow-3)<1e-5);assert.equal(z.cppState(),17);
 z.f32_508=10+dur+.01;z.cppCall(208);assert.equal(z.visualRow,4);assert.equal(z.cppState(),16);
});

for(const cpp of [false,true])test((cpp?"cpp":"default")+": native mutator materializes grid challenge sheets, applies real maps and gates bonus by perk state",()=>{
 const b=boardFor(cpp);b._nativeLibcRand31=()=>0;
 const map=(pairs)=>{const a=Array.from({length:5},()=>Array(9).fill(0));for(const [r,c,v] of pairs)a[r][c]=v;return a;};
 const obj=(alias,objclass,objdata)=>({aliases:[alias],objclass,objdata});
 const ref=a=>"RTID("+a+"@CurrentLevel)";
 const ld=obj("level","LevelDefinition",{LevelMutator:ref("mutator"),Modules:[ref("challenge"),ref("perk")]});
 const mut=obj("mutator","LevelMutatorModuleProperties",{MutatorTables:[ref("tab1"),ref("tab2"),ref("tab3"),ref("tab4")]});
 const tab=(alias,row)=>obj(alias,"LevelMutatorTableProps",{Tables:[{Level:0,...row}]});
 const gridItem={Grid:"item-map",Type:"griditems",Subtype:"gravestone"};
 const state={meta:{name:"native-mutator-case"},seedBank:{mode:"chooser"},lawn:{gridItems:[{id:"occupied",row:0,col:1}],mold:map([[4,8,1]])},challenges:{},waveConfig:{},waves:[],nativeMutatorContext:{level:0,version:0,perkProgress:2,perkLimit:3,boardGridMaps:{"item-map":{Values:map([[0,1,1],[2,3,-1]])},"mold-map":{Values:map([[1,4,1]])}}},source:{objects:[ld,mut,
   obj("challenge","StarChallengeModuleProperties",{Challenges:[[ref("old")]],ChallengesAlwaysAvailable:false}),obj("perk","PerkHandlerModuleProperties",{}),obj("main","DemoMainChallengeProps",{}),obj("bonus","DemoBonusChallengeProps",{}),
   tab("tab1",{GridMaps:[gridItem],ModuleType:"mainchallenge",Modules:[ref("main")]}),
   tab("tab2",{GridMaps:[{Grid:"mold-map",Type:"mold"}]}),
   tab("tab3",{GridMaps:[{Grid:"missing-map",Type:"mold"}]}),
   tab("tab4",{ModuleType:"bonuschallenge",Modules:[ref("bonus")]})
 ]}};
 const sim=b._h1_buildSimStateView(state),g=sim.nativeMutatorChallenges;
 assert.equal(g.main.ref,ref("challenge"));assert.equal(g.main.objdata.ChallengesAlwaysAvailable,true);
 assert.deepEqual(g.main.objdata.Challenges[0],[ref("old"),ref("__NativeMutatorGrid_0"),ref("main"),ref("__NativeMutatorGrid_1"),ref("__NativeMutatorGrid_2")]);
 assert.equal(g.main.children[0].record.objclass,"GridItemPlacementModuleProps");
 assert.equal(g.main.children[0].record.objdata.Locations,"RTID(item-map@BoardGridMaps)");
 assert.equal(g.bonus.objclass,"BonusChallengeModuleProperties");assert.deepEqual(g.bonus.objdata.Challenges[0],[ref("bonus")]);
 assert.deepEqual(g.diagnostics,[{kind:"missing-board-grid-map",alias:"missing-map"}]);
 assert.deepEqual(sim.lawn.gridItems.map(x=>[x.id,x.row,x.col]),[["occupied",0,1],["gravestone",2,3]]);
 assert.equal(sim.lawn.mold[1][4],1);assert.equal(sim.lawn.mold[4][8],1);assert.equal(sim.lawn.hasMoldChallenge,true);
 assert.equal(state.lawn.gridItems.length,1);assert.equal(state.lawn.mold[1][4],0);
 state.nativeMutatorContext.perkProgress=3;
 assert.equal(b._h1_buildSimStateView(state).nativeMutatorChallenges.bonus,null);
 // The active progression property sheet's last threshold is authoritative,
 // not the maximum of rewards (RiftSandboxProgressionKey is nonmonotonic).
 delete state.nativeMutatorContext.perkLimit;
 state.nativeMutatorContext.perkProgression={objclass:"PerkProgressionProperties",objdata:{PerkProgressionRewards:[{Perk:"early",Level:1,Threshold:99},{Perk:"last",Level:2,Threshold:4}]}};
 assert.ok(b._h1_buildSimStateView(state).nativeMutatorChallenges.bonus);
 state.nativeMutatorContext.perkProgress=4;
 assert.equal(b._h1_buildSimStateView(state).nativeMutatorChallenges.bonus,null);
 state.nativeMutatorContext.perkProgression=null;
 assert.equal(b._h1_buildSimStateView(state).nativeMutatorChallenges.bonus,null);
});

const {pickNativeZombossRocketTargets,advanceNativeBossRocket}=await import("../static/engine/zombieActions/NativeZombossRocket.mjs");
for(const cpp of [false,true])test((cpp?"cpp":"default")+": native Zomboss rocket chooses weighted categories and deflects whole protected PlantGroup after staged launch",()=>{
 const b=boardFor(cpp),z=b.spawnZombie("native_dino_boss",2,xAt(6));
 z.m_zombossState=z.m_cppState=21;
 const mk=count=>({fps:10,start:0,end:count-1,count,events:[]});
 b._getPam=()=>({fps:10,frames:Array.from({length:20},()=>[]),clips:{rocket_buildup:mk(6),rocket_launch:mk(8)}});
 let draws=0;b._nativeRandomUint32=()=>{draws++;return 0;};
 const fields={FireMinColumn:1,FireMaxColumn:1,FireRowRange:0,FireTargetPlantWeight:3,FireTargetEmptyWeight:0,FireRocketCount:{Min:2,Max:2},FireRocketHitTime:.75,FireRocketSpeed:500};
 const def={objclass:"ZombossFireActionDefinition",getField:k=>fields[k]};
 const p={id:"test",col:1,row:1,hp:10000},q={id:"test",col:2,row:2,hp:10000},pf={id:"test",col:2,row:2,hp:100,pfTimer:10};
 b.plants=[p,q,pf,{id:"outside",col:3,row:1,hp:10000}];
 const impacts=[];z.onZombossPhaseTransitionStart=(r)=>impacts.push(r);
 assert.equal(b._r4_executeSingleActionState(z,{def}),true);
 const h=z._b06ActiveHandler;assert.deepEqual(h.targets,[{col:1,row:1},{col:2,row:2}]);assert.equal(draws,3);
 assert.equal(b.bossRockets?.length??0,0);
 b._h3_stepZombieActions(z,h.startDuration/h.rate);assert.equal(h.phase,1);assert.equal(b.bossRockets?.length??0,0);
 b._h3_stepZombieActions(z,h.launchDuration/h.rate);assert.equal(b.bossRockets.length,2);assert.equal(z._b06ActiveHandler,null);
 assert.equal(z._nativeBossReticles.length,2);
 assert.equal(advanceNativeBossRocket(b,b.bossRockets[0],.74),false);assert.equal(impacts.length,0);assert.equal(p.hp,10000);
 assert.equal(advanceNativeBossRocket(b,b.bossRockets[0],.01),true);assert.ok(p.hp<=0||!b.plants.includes(p));assert.equal(impacts.length,1);
 assert.equal(advanceNativeBossRocket(b,b.bossRockets[1],.75),true);assert.equal(q.hp,10000);assert.equal(pf.hp,100);assert.equal(impacts.length,1);
 assert.equal(z._nativeBossReticles.length,0);
 // Native still advances the pre-count RNG when every category is empty.
 const before=draws;const none={...fields,FireTargetPlantWeight:0};assert.deepEqual(pickNativeZombossRocketTargets(b,z,none),{category:null,targets:[]});assert.equal(draws,before+1);
});
for(const cpp of [false,true])test((cpp?"cpp":"default")+": native Zomboss rail rocket leaves one safe empty square within contiguous rail",()=>{
 const b=boardFor(cpp),z=b.spawnZombie("native_dino_boss",2,xAt(6));
 b.railMask[4]=[true,true,true,true,false];
 b.gridItems=[{gridClass:"GridItemRailcart",classChain:["GridItemRailcart"],id:"cart",col:4,row:1,hp:100}];
 let draws=0;b._nativeRandomUint32=()=>{draws++;return 0;};
 const result=pickNativeZombossRocketTargets(b,z,{FireMinColumn:4,FireMaxColumn:0,FireRowRange:3,FireTargetRailsWeight:1});
 // chosen rail row0; row1 cart always hit, row0 spared by zero RNG.
 assert.equal(result.category,"rails");assert.deepEqual(result.targets,[{col:4,row:1},{col:4,row:2},{col:4,row:3}]);assert.equal(draws,3);
});

const {stepSplats}=await import("../static/engine/anim/EffectsSystem.mjs");
for(const cpp of [false,true])test((cpp?"cpp":"default")+": Egyptian rocket native bone constructor and ignored-mold candidate shuffle",()=>{
 const b=boardFor(cpp),z=b.spawnZombie("native_egypt_boss",2,xAt(6));
 const props={BoneProjectileType:"RTID(TestBone@ProjectileTypes)",NumRocketGravestones:2};
 z.cppProps=()=>props;
 const spec={projAlias:"TestBone",className:"TombraiserProjectile",baseDamage:0,scaleMin:1,scaleMax:1,collisionRect:{mX:-10,mY:-10,mWidth:20,mHeight:20},collisionFlags:["ground"],damageFlags:["lobbed"],_nativePropertySheet:true};
 b._h2_buildProjectileSpec=a=>a==="TestBone"?spec:null;
 b.mold=Array.from({length:5},()=>Array(9).fill(0));b.mold[3][5]=1;
 let draws=0,shuffle=0;b._nativeRandomUint32=()=>{draws++;return 0;};b._nativeShuffleUint32=()=>{shuffle++;return 0;};
 z.onZombossPhaseTransitionStart({col:4,row:2,nativeSmashHandled:true},b);
 assert.equal(b.projectiles.length,2);assert.equal(draws,32);assert.equal(shuffle,7);
 assert.deepEqual(b.projectiles.map(p=>[p.tombTargetCol,p.tombTargetRow]),[[5,3],[5,2]]);
 const pr=b.projectiles[0];assert.equal(pr.boardX,488);assert.equal(pr.boardY,374);assert.equal(pr.boardZ,0);
 assert.equal(pr.projAlias,"TestBone");assert.equal(pr.flightTime,1.5);assert.ok(pr.vzBoard>0);assert.ok(pr.azBoard<0);
});
for(const cpp of [false,true])test((cpp?"cpp":"default")+": Future linked PF immediately cancels all same group reticles before launch and fades native crosshair",()=>{
 const b=boardFor(cpp),z=b.spawnZombie("native_future_boss",2,xAt(6));
 z.m_zombossState=z.m_cppState=21;z.cppProps=()=>({CrosshairPopAnim:"TEST_CROSSHAIR",CrosshairAnimation:"reticle",RocketAnimation:"rocket"});
 const mk=count=>({fps:10,start:0,end:count-1,count,events:[]});
 b._getPam=()=>({fps:10,frames:Array.from({length:30},()=>[]),clips:{missile_start:mk(6),rocket_launch:mk(8),reticle:mk(3),rocket:mk(3)}});
 const tile=(col,row,group)=>({id:"tile",gridClass:"GridItemPowerTile",classChain:["GridItemPowerTile"],tileClass:group,col,row,hp:100});
 b.gridItems=[tile(1,1,"alpha"),tile(2,2,"alpha"),tile(3,2,"beta")];
 b._nativeRandomUint32=()=>0;const def={objclass:"ZombossFireActionDefinition",getField:k=>({FireMinColumn:0,FireMaxColumn:5,FireRowRange:3,FireTargetTilesWeight:1,FireRocketCount:{Min:3,Max:3},FireRocketHitTime:1,FireRocketSpeed:500})[k]};
 assert.equal(b._r4_executeSingleActionState(z,{def}),true);
 const h=z._b06ActiveHandler;assert.equal(z._nativeBossReticles.length,3);
 const r=z._nativeBossReticles.find(r=>r.col===1),ret=r.reticleEffect,base=ret._nativeCrosshair.baseScale;
 ret.waitAtlasReady=false;assert.equal(ret.alpha,0);assert.ok(Math.abs(ret.scale/base-1.7)<1e-6);
 const p={id:"test",col:1,row:1,hp:100};b.plants=[p];
 b._activateSinglePlantPFNativeBody=q=>{q.pfTimer=2;};
 b._activateSinglePlantPF(p,false);
 assert.equal(z._nativeBossReticles.length,1);assert.equal(z._nativeBossReticles[0].col,3);
 assert.equal(ret._nativeCrosshair.phase,"fade");assert.equal(ret._nativeCrosshair.duration,Math.fround(.618));
 assert.ok(ret.alpha===1&&ret.scale===base);
 stepSplats(b,.3);assert.ok(ret.alpha<1&&ret.alpha>0&&ret.scale>base);assert.ok(b.splats.includes(ret));
 stepSplats(b,.4);assert.ok(!b.splats.includes(ret));
 b._h3_stepZombieActions(z,h.startDuration/h.rate);b._h3_stepZombieActions(z,h.launchDuration/h.rate);
 assert.equal(b.bossRockets.length,1);assert.equal(b.bossRockets[0].col,3);
 // Native Future v15 invalidates just the registered tile, no damage
 // or substring-based destruction. Removal callback fires once.
 const first=b.gridItems[0],other=tile(1,1,"gamma"),fake={id:"powertile_fake",col:1,row:1,hp:1};
 let removed=0;first.onRemovedFromBoardForGameObject=()=>removed++;
 b.gridItems.push(other,fake);
 z.onZombossPhaseTransitionStart({col:1,row:1,nativeSmashHandled:true},b);
 assert.equal(removed,1);assert.ok(!b.gridItems.includes(first));assert.ok(b.gridItems.includes(other)&&b.gridItems.includes(fake));
});

const {stepNativeOrbitalFlames,nativeOrbitalFlameAt}=await import("../static/engine/zombieActions/NativeZombossRocket.mjs");
for(const cpp of [false,true])test((cpp?"cpp":"default")+": native OrbitalStrike rejects prior impact targets then launches from single authored clip and blocks planted cell",()=>{
 const b=boardFor(cpp),z=b.spawnZombie("native_orbital_boss",2,xAt(6));
 z.isGeneralActor=true;z.actionPhase="Attacking";z.m_cppState=17;
 z.cppProps=()=>({CraterLifetime:5,CrosshairPopAnim:"test_crosshair",CrosshairAnimation:"reticle",RocketAnimation:"rocket",RocketExplosionAnimation:"impact"});
 const mk=count=>({fps:10,start:0,end:count-1,count,events:[]});
 b._getPam=()=>({fps:10,frames:Array.from({length:30},()=>[]),clips:{orbital_strike:mk(11),reticle:mk(3),rocket:mk(3),impact:mk(4),animation2:mk(5),animation3:mk(5)}});
 const p={id:"test",col:1,row:1,hp:10000},q={id:"test",col:2,row:2,hp:10000};
 b.plants=[p,q];z._nativeOrbitalImpactHistory=[{col:1,row:1}];
 b._nativeRandomUint32=()=>0;
 const def={objclass:"ZombieOrbitalStrikeActionDefinition",getField:k=>({FireMinColumn:0,FireMaxColumn:5,FireRowRange:3,FireTargetPlantWeight:1,FireRocketCount:{Min:1,Max:1},NoRepeatTargets:true,FireRocketHitTime:.75,FireRocketSpeed:500})[k]};
 assert.equal(b._r4_executeSingleActionState(z,{def}),true);
 const h=z._b06ActiveHandler;assert.deepEqual(h.targets,[{col:2,row:2}]);assert.deepEqual(z._nativeOrbitalImpactHistory,[]);assert.equal(h.startClip,"");assert.equal(h.launchClip,"orbital_strike");
 b._h3_stepZombieActions(z,h.launchDuration/h.rate/2);assert.equal(b.bossRockets?.length??0,0);
 b._h3_stepZombieActions(z,h.launchDuration/h.rate/2);assert.equal(b.bossRockets.length,1);assert.equal(b.bossRockets[0].orbital,true);
 assert.equal(advanceNativeBossRocket(b,b.bossRockets[0],.75),true);assert.ok(q.hp<=0||!b.plants.includes(q));assert.equal(p.hp,10000);
 assert.deepEqual(z._nativeOrbitalImpactHistory,[{col:2,row:2}]);
 const flame=nativeOrbitalFlameAt(b,2,2);assert.equal(flame.remaining,5);assert.equal(flame.visual.pam,"POPANIM_EFFECTS_SCORCHED_EARTH_TILE");assert.equal(flame.visual.clip,"animation2");
 const origGet=b.plantMap.get.bind(b.plantMap);let lookedUp=false;b.plantMap.get=x=>{lookedUp=true;return origGet(x);};
 assert.equal(b.canPlacePlant("anything",2,2),false);assert.equal(lookedUp,false);
 const entered={id:"test",col:2,row:2,hp:10000};b.plants.push(entered);
 stepNativeOrbitalFlames(b,.1);assert.equal(entered.hp,9500);
 stepNativeOrbitalFlames(b,5);assert.equal(nativeOrbitalFlameAt(b,2,2),null);assert.equal(flame.visual.clip,"animation3");
});

for(const cpp of [false,true]) test((cpp?"cpp":"default")+": two FrostWind actions of one wave blow together, winds of one action 0.4 s apart",()=>{
  const b=boardFor(cpp),act=(...rows)=>({objclass:"FrostWindWaveActionProps",objdata:{Winds:rows.map(Row=>({Direction:"right",Row:String(Row)}))}});
  const p={id:"target",hp:100,col:3,row:0};b.plants=[p];b.activeFrostWinds=[];
  for(const a of [act(0),act(0),act(2,3,4)])b._h3_executeRawWaveAction(a,{});
  assert.deepEqual(b.activeFrostWinds.map(w=>[w.row,+w.delay.toFixed(2)]),[[0,0],[0,0],[2,0],[3,.4],[4,.8]]);
  stepFrostWinds(b,.5);assert.equal(p.frostStage,3,"a doubled gust freezes solid in one blow");
});
