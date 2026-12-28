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



const { LAWN_X, CELL_W } = globalThis.PvZ2ApkShared;
const xAt = col => LAWN_X + (col + 0.5) * CELL_W;
const ZOMBIES = {
  "getter_basic": ["ZombieBasic","Zombie","BoardEntity"],
  "native_disco": ["ZombieMechDisco","ZombieMech","Zombie","BoardEntity"],
  "native_imp": ["ZombieImp","ZombieBasic","Zombie","BoardEntity"],
  "native_camel_onehump": ["ZombieCamel","Zombie","BoardEntity"],
  "camel_segment": ["ZombieCamel","Zombie","BoardEntity"],
  "native_jester": ["ZombieDarkJuggler","Zombie","BoardEntity"],
  "native_allstar": ["ZombieModernAllStar","Zombie","BoardEntity"],
  "native_pirate_boss":["ZombieZombossMech_Pirate","ZombieZombossMech","ZombieWithActions","Zombie","BoardEntity"],
  "native_lostcity_boss":["ZombieZombossMech_LostCity","ZombieZombossMech","ZombieWithActions","Zombie","BoardEntity"],
};
function record(id, chain) {
  const cls = chain[0];
  const props = { Hitpoints: 1000, Speed: 0, CanTriggerZombieWin: false, EatDPS: 100,
    AttackRect:{mX:0,mY:0,mWidth:80,mHeight:120}, HitRect:{mX:0,mY:0,mWidth:40,mHeight:100} };
  if (id === "native_camel_onehump") Object.assign(props, { SegmentCount: 2, SegmentZombieType: "getter_basic", CamelSegmentOffset: 50 });
  if(id.endsWith("_boss")) props.Stages=[{HitPoints:1000,MinColumn:6,MaxColumn:7,RetreatAction:"RTID(native_jump@ZombieActions)"}];
  return { id, typeName:id, zombieClass:cls, propsClass:cls+"Props", classChain:chain, animRigClass:"ZombieAnimRig",
    hp:props.Hitpoints, speed:props.Speed, actions:[], obb:{type:{objdata:{TypeName:id,ZombieClass:cls}},props:{objdata:props}} };
}
function boardFor(cpp) {
  globalThis.PvZ2Apk.cppCoresOn = cpp;
  const board = new Board(element(), {zombies:Object.entries(ZOMBIES).map(([id,chain])=>record(id,chain)), classDefaults:{ZombiePropertySheet:{CanTriggerZombieWin:false}}, zombieActions:[{id:"native_jump",objclass:"ZombossJumpActionDefinition",obb:{objdata:{JumpHeight:200,JumpHangTime:2,JumpAnimRateModifier:2}}}]});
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
