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
};
function record(id, chain) {
  const cls = chain[0];
  const props = { Hitpoints: 1000, Speed: 0, CanTriggerZombieWin: false, EatDPS: 100,
    AttackRect:{mX:0,mY:0,mWidth:80,mHeight:120}, HitRect:{mX:0,mY:0,mWidth:40,mHeight:100} };
  if (id === "native_camel_onehump") Object.assign(props, { SegmentCount: 2, SegmentZombieType: "getter_basic", CamelSegmentOffset: 50 });
  return { id, typeName:id, zombieClass:cls, propsClass:cls+"Props", classChain:chain, animRigClass:"ZombieAnimRig",
    hp:props.Hitpoints, speed:props.Speed, actions:[], obb:{type:{objdata:{TypeName:id,ZombieClass:cls}},props:{objdata:props}} };
}
function boardFor(cpp) {
  globalThis.PvZ2Apk.cppCoresOn = cpp;
  const board = new Board(element(), {zombies:Object.entries(ZOMBIES).map(([id,chain])=>record(id,chain)), classDefaults:{ZombiePropertySheet:{CanTriggerZombieWin:false}}});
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
