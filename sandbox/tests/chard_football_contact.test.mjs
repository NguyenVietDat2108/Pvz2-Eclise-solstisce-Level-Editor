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
const { DamageInfo, DamageFlags, parseDamageFlags, damageFlagNames, unionDamageFlags, removeDamageFlags } = await import("../static/engine/core/CombatTypes.mjs");
const { tickZombieConditions } = await import("../static/engine/zombies/ConditionsSystem.mjs");
const { sweptStraightProjectileGridHit, stepProjectiles } = await import("../static/engine/projectiles/ProjectilePipeline.mjs");
const { ensureUpdateCaches } = await import("../static/engine/core/UpdateCaches.mjs");
const { ZOMBIE_SLOT } = await import("../static/engine/core/CppCores.mjs");

const {readChardGuardBodyContact}=await import("../static/engine/plants/PlantChardGuard.mjs");
const {readFootballPlantContact}=await import("../static/engine/zombies/ZombieMechFootball.mjs");
const chardProps={Cost:75,Hitpoints:1500,PacketCooldown:15,PlantGridType:"ground",Actions:[
 {Type:"special",Damage:0,TriggerType:"rect",RectTriggerRange:{mX:-35,mY:-50,mWidth:95,mHeight:60}},
 {Type:"special",Damage:900,TriggerType:"rect",RectTriggerRange:{mX:-40,mY:-125,mWidth:190,mHeight:220}}],
 PushesPerLeaf:1,KnockbackTime:.5,KnockbackHeight:130,KnockbackOffset:200,PFKnockbackTime:1,PFKnockbackHeight:220,PFKnockbackOffset:600,
 RectZombieProximity:{mX:-35,mY:-50,mWidth:77,mHeight:60},HitRectAdjust:{mX:0,mY:0,mWidth:0,mHeight:5}};
const footballProps={Hitpoints:3500,Speed:.2,AttackRect:{mX:-25,mY:0,mWidth:20,mHeight:100},HitRect:{mX:-5,mY:10,mWidth:90,mHeight:115},PushDamageToZombies:400,NumDamageStates:6,EatDPS:0,ArmDropFraction:-1,CanSpawnPlantFood:true};
function make(cpp){
 window.PvZ2Apk.cppCoresOn=cpp;
 const plant={id:"chardguard",typeName:"chardguard",name:"chardguard",plantFramework:"PlantChardGuard",frameworkChain:["PlantChardGuard","PlantFramework"],typeClassChain:["PlantType"],propsClass:"ChardGuardProps",hp:1500,cost:75,tiers:[{tier:1,hp:1500,cost:75,cooldown:25}],actions:chardProps.Actions,obb:{type:{objdata:{TypeName:"chardguard",PlantFramework:"PlantChardGuard"}},props:{objdata:chardProps}}};
 const zombie={id:"football_mech",typeName:"football_mech",zombieClass:"ZombieMechFootball",classChain:["ZombieMechFootball","ZombieMech","Zombie","BoardEntity"],propsClass:"ZombieMechFootballProps",animRigClass:"ZombieAnimRig_FootballMech",hp:3500,speed:.2,obb:{type:{objdata:{TypeName:"football_mech",ZombieClass:"ZombieMechFootball",AnimRigClass:"ZombieAnimRig_FootballMech"}},props:{objdata:footballProps}}};
 const b=new Board(element(),{plants:[plant],zombies:[zombie],classDefaults:{ZombiePropertySheet:{CanTriggerZombieWin:true}}});
 b.mode="battle";b.battlePhase="playing";b.godSandbox=false;b._playSfx=noop;b._getPam=()=>null;
 const col=2,row=2,center=232+col*64;
 assert.equal(b.spawnPlant("chardguard",col,row,1,false,false,false,true),true);
 const p=b.plants.find(p=>p.id==="chardguard"),z=b.spawnZombie("football_mech",row,b._boardToScreenX(center+100),false);
 assert.ok(p&&z&&p.m_framework);
 if(!z.m_board)Object.defineProperty(z,"m_board",{value:b,writable:true,configurable:true});
 const place=delta=>{ // fixed BU edges, not +/-1 viewport pixel
  z.x=b._boardToScreenX(center+delta+.0001);
  z.visualRow=row; z.walkingRight=false;
 };
 return {b,p,z,center,place};
}
for(const cpp of [false,true]){
 const mode=cpp?"cpp":"default";
 test(mode+": Chard body contact strict integer ±1 BU, independent of Mecha attack contact",()=>{
  const {b,p,z,place}=make(cpp),fw=p.m_framework;
  const right=b._getPlantCollisionRectBoard(p).mX+b._getPlantCollisionRectBoard(p).mWidth;
  place(77);assert.equal(readChardGuardBodyContact(fw,b,p,z).contact,false);
  place(76);let q=readChardGuardBodyContact(fw,b,p,z);assert.equal(q.zombieRect.mX,right);assert.equal(q.contact,false);
  place(75);q=readChardGuardBodyContact(fw,b,p,z);assert.equal(q.zombieRect.mX,right-1);assert.equal(q.eligible,true);assert.equal(q.contact,true);
  assert.equal(readFootballPlantContact(z,b,p).overlaps,false,"body reaches first, mech attack rect is shorter");
 });
 test(mode+": Mecha attack contact at ±1 BU; cached plant outside attack rect cannot push",()=>{
  const {b,p,z,place}=make(cpp);
  // Chard's vheight: leaves present and state10 tall. Native Football
  // v103 @ 0xb51cd8 accepts only height > 1, using current state.
  p.m_state=10;
  const right=b._getPlantCollisionRectBoard(p).mX+b._getPlantCollisionRectBoard(p).mWidth;
  place(62);assert.equal(readFootballPlantContact(z,b,p).contact,false);
  place(61);let q=readFootballPlantContact(z,b,p);assert.equal(q.attackRect.mX,right);assert.equal(q.contact,false);
  z._cppLiveEatTarget=p;
  assert.equal(z.cppResolveAttackTarget(),null);
  assert.equal(z.cppExecuteFootballPush(),false);
  place(60);q=readFootballPlantContact(z,b,p);assert.equal(q.attackRect.mX,right-1);assert.equal(q.contact,true);
  assert.equal(z.cppResolveAttackTarget()?.entity,p);
  p.m_state=12;
  assert.equal(readFootballPlantContact(z,b,p).height,"low");
  assert.equal(readFootballPlantContact(z,b,p).contact,false);
  assert.equal(z.cppExecuteFootballPush(),false,"push event re-evaluates current height");
  p.m_state=13;
  place(62);
  z._cppLiveEatTarget=p;
  assert.equal(z.cppExecuteFootballPush(),false,"no stale radius grace after target moved");
  assert.equal(p.col,2);
 });
 test(mode+": actual Chard use_action normal rectangle rejects edge equality and flings one-BU overlap",()=>{
  const {b,p,z,place,center}=make(cpp),fw=p.m_framework;
  p.m_state=13;
  place(110);
  assert.equal(b._getZombieCollisionRectBoard(z).mX,center+60,"touching the action's right edge");
  fw.onPlantAnimEvent(b,"use_action",chardProps);
  assert.ok(!z.launchArc,"edge equality cannot fling");
  p.m_state=13;
  place(109);
  assert.equal(b._getZombieCollisionRectBoard(z).mX,center+59);
  fw.onPlantAnimEvent(b,"use_action",chardProps);
  assert.ok(z.launchArc,"one BU overlap is a real eligible toss");
  assert.equal(z.launchArc.dur,.5);
  // Mech at a tossed contact point must not retain old target across push.
  assert.equal(z.cppExecuteFootballPush(),false);
 });

}


// Metadata-only clip fixtures from supplied PAM, not invented animation
// timing: football eat f108..176/rel21 push, Chard ready f389..421,
// flip f522..564/rel6 use_action. Render transforms not required here.
const racePlantPam={fps:30,images:[],clips:{
 attack_leaves3:{start:389,end:421,stopFrame:421,fps:30,events:[]},
 attack_idle_leaves3:{start:422,end:521,stopFrame:521,fps:30,events:[]},
 attack_flip_leaves3:{start:522,end:564,stopFrame:564,fps:30,events:[[6,.2,"use_action",""]]}
}};
const raceFootballPam={fps:30,images:[],clips:{eat:{start:108,end:176,stopFrame:176,fps:30,events:[[21,.7,"push",""]]}}};
const {stepBoard}=await import("../static/engine/board/BoardStep.mjs");
for(const cpp of [false,true]){
 test((cpp?"cpp":"default")+": Football's live eat-state push event precedes a tall Chard still entering ready stance",()=>{
  const {b,p,z,place}=make(cpp);place(60);
  b._getPam=(kind,id)=>kind==="plant"&&id==="chardguard"?racePlantPam:kind==="zombie"&&id==="football_mech"?raceFootballPam:null;
  stepBoard(b,1/60);
  assert.equal(z.m_cppState,17,"exact overlap starts Football's native push state, not generic Chard interception");
  for(let i=0;i<45;i++)stepBoard(b,1/60);
  assert.ok(p._relocation||p.col===1,"real push command initiated relocation");
  assert.equal(p.m_framework.m_currentLeafCount,3,"Chard's earlier ready stance not yet completed");
 });
}
