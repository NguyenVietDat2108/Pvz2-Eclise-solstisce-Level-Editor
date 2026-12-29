import assert from "node:assert/strict";
import test from "node:test";
const noop=()=>{};
const ctx=new Proxy({}, {get:(_t,k)=>k==="measureText"?()=>({width:20}):noop});
const element=()=>({width:1366,height:768,style:{},classList:{add:noop,remove:noop,toggle:noop,contains:()=>false},getContext:()=>ctx,
 addEventListener:noop,removeEventListener:noop,appendChild:noop,remove:noop,getBoundingClientRect:()=>({left:0,top:0,width:1366,height:768}),
 querySelectorAll:()=>[],querySelector:()=>null,setAttribute:noop,getAttribute:()=>null});
globalThis.window=globalThis;globalThis.self=globalThis;globalThis.addEventListener=noop;
const define=(k,v)=>Object.defineProperty(globalThis,k,{value:v,configurable:true,writable:true});
define("location",{search:"",href:"http://localhost/"});define("navigator",{userAgent:"SolsticeHeadlessTest"});
define("requestAnimationFrame",()=>1);define("cancelAnimationFrame",noop);define("localStorage",{getItem:()=>null,setItem:noop,removeItem:noop});
globalThis.document={createElement:element,getElementById:()=>null,querySelector:()=>null,querySelectorAll:()=>[],addEventListener:noop,removeEventListener:noop,body:element(),documentElement:element()};
globalThis.Image=class{addEventListener(){}};globalThis.Audio=class{addEventListener(){} play(){return Promise.resolve()} pause(){}};
globalThis.fetch=async()=>({ok:false,status:404,json:async()=>({}),text:async()=>"{}"});
await import("../static/engine/SolsticeBootstrap.mjs");
const {Board}=globalThis.PvZ2ApkShared;
const {ensureUpdateCaches}=await import("../static/engine/core/UpdateCaches.mjs");
const {nativeProjectileCull,stepProjectiles}=await import("../static/engine/projectiles/ProjectilePipeline.mjs");
const {AkeeProjectile,akeeRetargetTrajectory}=await import("../static/engine/projectiles/AkeeProjectile.mjs");
const {BoulderProjectile}=await import("../static/engine/projectiles/BoulderProjectile.mjs");
function battle(cpp){
 window.PvZ2Apk.cppCoresOn=cpp;
 const b=new Board(element(),{zombies:[{id:"test_z",typeName:"test_z",zombieClass:"ZombieBasic",classChain:["ZombieBasic","Zombie"],
  propsClass:"ZombiePropertySheet",hp:200,speed:.1,obb:{type:{objdata:{TypeName:"test_z",ZombieClass:"ZombieBasic",AnimRigClass:"ZombieAnimRig_Tutorial"}},
  props:{objdata:{Hitpoints:200,Speed:.1,SpeedVariance:0,HitRect:{mX:5,mY:10,mWidth:40,mHeight:95}}}}}],
  classDefaults:{ZombiePropertySheet:{CanTriggerZombieWin:true}},gridItems:[{id:"test_g",name:"test_g",gridClass:"GridItemGravestone",
   classChain:["GridItemGravestone","GridItemAnimation","GridItem"],propsClass:"GridItemGravestoneProps",hp:200,
   obb:{type:{objdata:{GridItemClass:"GridItemGravestone",TypeName:"test_g"}},props:{objdata:{Hitpoints:200}}}}]});
 b.mode="battle";b.battlePhase="playing";b.godSandbox=false;b._playSfx=noop;b._getPam=()=>null;
 return b;
}
const {HelpdeskLaptopProjectile}=await import("../static/engine/projectiles/HelpdeskLaptopProjectile.mjs");
const {ShockWaveProjectile}=await import("../static/engine/projectiles/ShockWaveProjectile.mjs");
for(const cpp of [false,true]){
 const mode=cpp?"cpp":"default";
 test(mode+": Akee native mask3 before grids, reduced strict radius, fixed time, actual 3D override",()=>{
  const b=battle(cpp),row=2,by=222+76*row;
  const first=b.spawnZombie("test_z",row,b._boardToScreenX(430),false);
  const next=b.spawnZombie("test_z",row,b._boardToScreenX(495),false);
  b.spawnGridItem("test_g",4,row);
  const fields={ProjectileRetargetingRadius:100,PropertyReductionMultiplierPerBounce:.75,DamageReductionAmountPerBounce:-15};
  const pr={boardX:430,boardY:by,boardZ:10,dmg:30,hitSet:new Set(),m_initialLobHeightThisBounce:120,m_initialTimeOfFlightThisBounce:1.2,
    onPostImpact:AkeeProjectile.prototype.onPostImpact,spawnImpactSplashEffects:AkeeProjectile.prototype.spawnImpactSplashEffects};
  assert.equal(AkeeProjectile.prototype.onTargetImpact.call(pr,b,first,fields,row,first.x),true);
  assert.equal(pr._akeeNativeTarget,next);
  assert.equal(pr.m_targetingRadius,75);
  assert.equal(pr.m_initialLobHeightThisBounce,90);
  assert.equal(pr.flightTime,1.2);
  assert.equal(pr.dmg,45);
  const v=akeeRetargetTrajectory({x:430,y:by,z:10},{x:495,y:by,z:0},90,1.2);
  assert.ok(Math.abs(pr.vxBoard-v.vx)<1e-8);
  assert.ok(Math.abs(pr.vzBoard-v.vz)<1e-8);
 });
 test(mode+": live Akee applies one impact then binds the selected actual next actor",()=>{
  const b=battle(cpp),row=2,by=222+76*row,px=b._boardToScreenX(390),gy=b._boardToScreenY(by);
  const first=b.spawnZombie("test_z",row,b._boardToScreenX(430),false);
  const next=b.spawnZombie("test_z",row,b._boardToScreenX(495),false);
  const fields={ProjectileRetargetingRadius:200,PropertyReductionMultiplierPerBounce:.85,DamageReductionAmountPerBounce:-15};
  const pr={_h4Hydrated:true,projClassName:"AkeeProjectile",_true3DLob:true,lob:true,akeeBounce:true,bounces:1,pierce:true,
    projFields:fields,x:px,y:gy,groundY:gy,row,boardX:390,boardY:by,boardZ:32,vxBoard:3000,vyBoard:0,vzBoard:0,azBoard:0,
    dmg:30,m_initialLobHeightThisBounce:120,m_initialTimeOfFlightThisBounce:1.2,flightTime:1.2,
    collisionFlags:["ground_zombies","griditems","ground"],collisionRect:{mX:-6,mY:-6,mWidth:12,mHeight:12},hitSet:new Set()};
  const hp=first.hp;
  b.projectiles.push(pr);stepProjectiles(b,1/60,ensureUpdateCaches(b));
  assert.equal(first.hp,hp-30);
  assert.equal(next.hp,200);
  assert.equal(pr._akeeNativeTarget,next);
  assert.equal(pr.dmg,45);
  assert.equal(b.projectiles.length,1);
 });
 test(mode+": Boulder first ground contact adds complete rolling vector then reflects vz once",()=>{
  const b=battle(cpp),u=window.PvZ2ApkShared.CELL_H/76,x=window.PvZ2ApkShared.BOARD_TO_PX;
  const p={projFields:{RollingVelocity:{x:30,y:20,z:4},BounceElasticity:.5,BounceThreshold:10,DiesOnImpact:false},
    m_currentState:0,vx:20*x,vy:10*u,vz:-40*u,ax:2,ay:3,az:-4};
  assert.equal(BoulderProjectile.prototype.onFlightComplete.call(p,b,2),0);
  assert.equal(p.m_currentState,1);
  assert.ok(Math.abs(p.vx-50*x)<1e-9);
  assert.ok(Math.abs(p.vy-30*u)<1e-9);
  assert.ok(Math.abs(p.vz-18*u)<1e-9);
  p.vz=-5*u;
  BoulderProjectile.prototype.onFlightComplete.call(p,b,2);
  assert.deepEqual([p.ax,p.ay,p.az],[0,0,0]);
  assert.ok(Math.abs(p.vx-50*x)<1e-9);
  assert.equal(p.vz,-0);
 });
 test(mode+": Boulder live swept query rejects a vertically-separated zombie, hits overlap",()=>{
  const b=battle(cpp),row=2,by=222+row*76,g=b._boardToScreenY(by),u=window.PvZ2ApkShared.CELL_H/76;
  const z=b.spawnZombie("test_z",row,b._boardToScreenX(480),false),hits=[];
  const create=h=>({_h4Hydrated:true,projClassName:"BoulderProjectile",_isBoulder:true,_boulderRolling:true,m_currentState:1,
    x:b._boardToScreenX(440),y:g-h*u,groundY:g,zHeight:h*u,row,
    vx:(b._boardToScreenX(520)-b._boardToScreenX(440))*60,vy:0,
    collisionFlags:["ground_zombies"],collisionRect:{mX:-2,mY:-2,mWidth:4,mHeight:4},projFields:{DiesOnImpact:false},
    onFlightComplete:()=>0,onTargetImpact:(_b,t)=>{hits.push(t);return 0},hitSet:new Set()});
  b.projectiles=[create(300)];stepProjectiles(b,1/60,ensureUpdateCaches(b));assert.equal(hits.length,0);
  b.projectiles=[create(32)];stepProjectiles(b,1/60,ensureUpdateCaches(b));assert.deepEqual(hits,[z]);
 });
 test(mode+": Helpdesk native ground callback damages only the struck cell, via nonbite damage",()=>{
  const b=battle(cpp), row=2,col=3;
  const struck={hp:150, id:"primary",row,col}, neighbor={hp:150,id:"neighbor",row,col:col+1};
  const armor={hp:150,id:"vine",row,col,isVine:true};
  b.plants=[struck,neighbor,armor];b._damagePlantFromEat=()=>{throw Error("unexpected bite")};
  const pr={boardX:232+col*64,boardY:222+row*76,dmg:40,damageFlags:["catapult"],projFields:{BaseDamage:500}};
  assert.equal(HelpdeskLaptopProjectile.prototype.onFlightComplete.call(pr,b,row),true);
  assert.equal(armor.hp,110);assert.equal(struck.hp,150);assert.equal(neighbor.hp,150);
  const edge={hp:150,id:"edge",row,col:0};b.plants=[edge];
  HelpdeskLaptopProjectile.prototype.onFlightComplete.call({...pr,boardX:100},b,row);
  assert.equal(edge.hp,150,"invalid native coordinate does not clamp to edge");
 });
 test(mode+": ShockWave native base-damage delegation never invents crush or bite",()=>{
  const b=battle(cpp), row=2,col=3;
  const p={hp:150,id:"target",row,col,maxInstantCrushDamage:1};
  b.plants=[p];b._damagePlantFromEat=()=>{throw Error("unexpected bite")};
  b._squishPlant=()=>{throw Error("unexpected crush")};
  const pr={dmg:30,damageFlags:["catapult"]};
  assert.equal(ShockWaveProjectile.prototype.onTargetImpact.call(pr,p,b),true);
  assert.equal(p.hp,120);
 });
 test(mode+": native cull exact swept horizontal extents and ground y bounds",()=>{
  const box={mX:-5,mWidth:10,mY:-5,mHeight:10},at=(x,groundY=374)=>({x,y:groundY,groundY});
  assert.equal(nativeProjectileCull(at(835),at(900),box),false);
  assert.equal(nativeProjectileCull(at(836),at(900),box),true);
  assert.equal(nativeProjectileCull(at(-207),at(-210),box),true);
  assert.equal(nativeProjectileCull(at(-205),at(-210),box),false);
  assert.equal(nativeProjectileCull(at(500),at(500,800),box),false);
  assert.equal(nativeProjectileCull(at(500),at(500,800.1),box),true);
 });
}
