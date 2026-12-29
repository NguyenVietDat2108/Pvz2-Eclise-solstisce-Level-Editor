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
  props:{objdata:{Hitpoints:200,Speed:.1,SpeedVariance:0,HitRect:{mX:5,mY:10,mWidth:40,mHeight:95}}}}},
  {id:"test_tomb",typeName:"test_tomb",zombieClass:"ZombieTombRaiser",classChain:["ZombieTombRaiser","Zombie"],propsClass:"ZombieTombRaiserProps",hp:200,speed:.1,
    obb:{type:{objdata:{TypeName:"test_tomb",ZombieClass:"ZombieTombRaiser",AnimRigClass:"ZombieAnimRig_TombRaiser"}},props:{objdata:{Hitpoints:200,Speed:.1,ArtCenter:{x:70,y:100}}}}},
    {id:"test_gum",typeName:"test_gum",zombieClass:"ZombieGum",classChain:["ZombieGum","Zombie"],propsClass:"ZombieGumProps",hp:10,speed:0,
    obb:{type:{objdata:{TypeName:"test_gum",ZombieClass:"ZombieGum",AnimRigClass:"ZombieAnimRig_Gum"}},props:{objdata:{Hitpoints:10,Speed:0}}}}],
  classDefaults:{ZombiePropertySheet:{CanTriggerZombieWin:true}},gridItems:[{id:"test_g",name:"test_g",gridClass:"GridItemGravestone",
   classChain:["GridItemGravestone","GridItemAnimation","GridItem"],propsClass:"GridItemGravestoneProps",hp:200,
   obb:{type:{objdata:{GridItemClass:"GridItemGravestone",TypeName:"test_g"}},props:{objdata:{Hitpoints:200}}}}]});
 b.mode="battle";b.battlePhase="playing";b.godSandbox=false;b._playSfx=noop;b._getPam=()=>null;
 return b;
}
const {HelpdeskLaptopProjectile}=await import("../static/engine/projectiles/HelpdeskLaptopProjectile.mjs");
const {ShockWaveProjectile}=await import("../static/engine/projectiles/ShockWaveProjectile.mjs");
const {PlantAkee,nativeAkeeInitialAim,nativeAkeeLaunchParameters}=await import("../static/engine/plants/PlantAkee.mjs");
const {SpeakerProjectile}=await import("../static/engine/projectiles/SpeakerProjectile.mjs");
const {PlantGroup}=await import("../static/engine/boardEntities/PlantGroup.mjs");
const {RomanBallistaProjectile}=await import("../static/engine/projectiles/RomanBallistaProjectile.mjs");
const {ZombieTombRaiser}=await import("../static/engine/zombies/ZombieTombRaiser.mjs");
const {ButtercupProjectile}=await import("../static/engine/projectiles/ButtercupProjectile.mjs");
const {PepperpultPlantfoodProjectile}=await import("../static/engine/projectiles/PepperpultPlantfoodProjectile.mjs");
const {setNativeRandomSeed}=await import("../static/engine/core/NativeRandom.mjs");
const {nativeProjectileInitSample}=await import("../static/engine/projectiles/NativeProjectileInit.mjs");

for(const cpp of [false,true]){
 const mode=cpp?"cpp":"default";
 test(mode+": initial Akee native v90 predicts rect center and preserves actual Y/relative Z",()=>{
  const b=battle(cpp),row=2,p={col:1,row,worldX:b._boardToScreenX(296)};
  const z=b.spawnZombie("test_z",row,b._boardToScreenX(450),false);
  const r=b._getZombieCollisionRectBoard(z);
  z.getPointAhead=t=>({x:z.posX-12*t,y:z.posY+5*t,z:0});
  const aim=nativeAkeeInitialAim(b,p,z,1.2,false);
  const expectedX=Math.trunc(r.mX-14.4)+Math.trunc(r.mWidth/2);
  assert.equal(aim.x,expectedX);assert.equal(aim.y,z.posY);
  assert.ok(Math.abs(aim.z-(z.posY-(Math.trunc(r.mY+6)+r.mHeight*.33333298563957214)))<1e-4);
  const pf=nativeAkeeInitialAim(b,p,z,1.2,true);
  assert.deepEqual(pf,{x:z.posX,y:z.posY,z:z.posZ});
  assert.deepEqual(nativeAkeeLaunchParameters(350,1.2,false,()=>0),{height:350,time:1.2});
  const max=nativeAkeeLaunchParameters(350,1.2,true,()=>1);
  assert.equal(max.height,700);assert.ok(Math.abs(max.time-1.38)<1e-8);
  assert.equal(nativeAkeeInitialAim(b,p,null,1.2,false).x,896);
 });
 test(mode+": Akee initial launch reaches actual prediction via ca2d50 and PF skips empty rows",()=>{
  const b=battle(cpp),row=2,px=b._boardToScreenX(296),gy=b._boardToScreenY(212+76*row);
  const p={col:1,row,worldX:px,id:"akee",baseScale:1,actions:[{SpawnOffset:{x:0,y:-65},projSpec:{className:"AkeeProjectile",baseDamage:30}},
    {SpawnOffset:{x:0,y:-40},projSpec:{className:"AkeeProjectile",baseDamage:40}}]};
  const fw=new PlantAkee(p), fields={ProjectileLobHeight:350,ProjectileTimeOfFlight:1.2};
  b._makeProjectileFromPlant=()=>({dmg:30,hitSet:new Set()});
  assert.equal(fw.setupPlantAnimRig(b,null,fields),0);
  const z=b.spawnZombie("test_z",row,b._boardToScreenX(480),false);
  z.getPointAhead=t=>({x:z.posX-10*t,y:z.posY,z:z.posZ});
  const old=Math.random;Math.random=()=>0;
  try{
    assert.equal(fw.onPlantDying(b,z,null,fields,{usePx:px,usePy:gy}),1);
    const shot=b.projectiles[0],aim=nativeAkeeInitialAim(b,p,z,1.2,false);
    const v=akeeRetargetTrajectory({x:296,y:212+76*row,z:65},aim,350,1.2);
    assert.deepEqual([shot.vxBoard,shot.vyBoard,shot.vzBoard,shot.azBoard],[v.vx,v.vy,v.vz,v.az]);
    assert.equal(fw.setupPlantAnimRig(b,null,fields),1);
    const pf=b.projectiles[1];assert.equal(pf._akeeNativeTarget,z);
    assert.equal(pf.lobEndX,b._boardToScreenX(z.posX));
  }finally{Math.random=old}
 });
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
 test(mode+": Speaker v35 pushes an entire group left off-board, flings zombie without v96 and remembers hits",()=>{
  const b=battle(cpp),row=2,col=4;
  const p={hp:150,id:"target",row,col,worldX:b._boardToScreenX(232+col*64)};
  b.plants=[p];const group=PlantGroup.atCell(b,col,row);
  const z=b.spawnZombie("test_z",row,b._boardToScreenX(480),false);
  z.canBeFlickedOff=()=>false;z.zHeightBoard=200;
  const seen=[];z.cppFlickOff=(_b,...args)=>seen.push(args);
  const pr={projFields:{BaseDamage:0,DiesOnImpact:false},dmg:0};
  assert.equal(SpeakerProjectile.prototype.onTargetImpact.call(pr,b,group),false);
  assert.ok(p._relocation?.flingOffBoard||p._relocation?.offBoard||p._relocation?.endX<p.worldX);
  assert.equal(SpeakerProjectile.prototype.onTargetImpact.call(pr,b,z),false);
  assert.equal(seen.length,1);assert.deepEqual(seen[0],[z.posX-850,200,400,-1120]);
  SpeakerProjectile.prototype.onTargetImpact.call(pr,b,z);assert.equal(seen.length,1);
 });
 test(mode+": Roman vase v41 rolls live-owner integer weights at actual impact, no fabricated direct ground damage",()=>{
  const b=battle(cpp),row=2,col=3;
  const owner=b.spawnZombie("test_z",row,b._boardToScreenX(700),false);
  owner.cppProps=()=>({ZombieSpawnData:{Entries:[{TypeName:"missing",Weight:.5},{TypeName:"test_z",Weight:2}]}});
  const p={hp:300,id:"target",row,col};b.plants=[p];
  const pr={ownerZombie:owner,boardX:410,boardY:374,projFields:{DiesOnImpact:true},dmg:1750};
  const before=b.zombies.length,old=Math.random;Math.random=()=>0;
  try{
    assert.equal(RomanBallistaProjectile.prototype.onGroundOrTargetImpact.call(pr,b,null),true);
    assert.equal(b.zombies.length,before+1);assert.equal(p.hp,300);
    const spawned=b.zombies[b.zombies.length-1];assert.equal(spawned.posX,410);
    b.zombies.splice(b.zombies.indexOf(owner),1);
    const after=b.zombies.length;
    RomanBallistaProjectile.prototype.onGroundOrTargetImpact.call(pr,b,null);
    assert.equal(b.zombies.length,after,"removed weak instigator cannot spawn another zombie");
  }finally{Math.random=old}
 });
 test(mode+": Buttercup actual ground-only shot uses stored cell, weak target only, refresh overwrites lifetime",()=>{
  const b=battle(cpp),row=2,col=3,x=232+64*col,y=222+76*row,u=window.PvZ2ApkShared.CELL_H/76;
  const target=b.spawnZombie("test_z",row,b._boardToScreenX(x+150),false);
  const nearby=b.spawnZombie("test_z",row,b._boardToScreenX(x),false);
  const item={col,row,gridClass:"GridItemButter",props:{ZConditions:[{Condition:"butter"}]},timer:0,teamFlags:1};
  const calls=[];b.spawnGridItem=(id,c,r)=>{calls.push([id,c,r]);b.gridItems.push(item);return item;};
  const fx=[];b._damageZombie=(z,dmg)=>fx.push([z,dmg]);b._applyZombieCondition=(z,n,d)=>fx.push([z,n,d]);
  b._h4_applySplashDamage=()=>{throw Error("unexpected splash")};
  const pr={_h4Hydrated:true,projClassName:"ButtercupProjectile",_true3DLob:true,lob:true,row,age:0,flightTime:10,
    x:b._boardToScreenX(x),y:b._boardToScreenY(y),groundY:b._boardToScreenY(y),zHeight:16*u,
    boardX:x,boardY:y,boardZ:16,vxBoard:0,vyBoard:0,vzBoard:-120,azBoard:0,vx:0,vy:0,
    collisionFlags:["ground"],_hasExplicitCFlags:true,collisionRect:{mX:-15,mY:-15,mWidth:30,mHeight:30},
    m_TargetPosition:{x:b._boardToScreenX(x),row},m_lockedZombie:target, m_butterLifetime:5,m_butterConditionDuration:7,
    butterItemName:"butter",dmg:42,splash:0,splashRadius:1,damageFlags:["lobbed","catapult"],hitSet:new Set()};
  b.projectiles=[pr];stepProjectiles(b,1/60,ensureUpdateCaches(b));
  assert.equal(b.projectiles.length,0);assert.deepEqual(calls,[["butter",col,row]]);assert.equal(item.butterState,1);
  assert.deepEqual(fx,[[target,42],[target,"butter",7]]);assert.notEqual(target,nearby);
  ButtercupProjectile.prototype.onFlightComplete.call({...pr,m_butterLifetime:2,m_lockedZombie:null},b);
  assert.equal(item.butterLifetime,2);assert.equal(item.butterState,3);assert.equal(calls.length,1);
 });
 test(mode+": Pepperpult PF native four child targets preserve signed X and projected Y, actual secondary sheet",()=>{
  const b=battle(cpp);b._nativeRandomUint32=()=>0;
  const spec={projAlias:"PepperpultPlantfoodSecondary",className:"PepperpultProjectile",baseDamage:0,splashDamage:50,splashRadius:1.1,
    collisionFlags:["ground"],collisionRect:{mX:-15,mY:-15,mWidth:30,mHeight:30},damageFlags:["lobbed","catapult"],
    hasExplicitVisual:true,initVelSpec:[0,0,0],initAccSpec:[0,0,0]};
  const aliases=[];b._h2_buildProjectileSpec=alias=>{aliases.push(alias);return spec;};
  const parent={boardX:10,boardY:20,boardZ:15,teamFlags:2,sourceTags:["test-family"],resistancePiercing:15};
  const children=PepperpultPlantfoodProjectile.prototype.onLobbedGroundImpact.call(parent,b);
  assert.equal(children.length,4);assert.deepEqual(aliases,new Array(4).fill("PepperpultPlantfoodSecondary"));
  const dest=children.map(p=>[Math.round(b._screenToBoardX(p.lobEndX)),Math.round(b._screenToBoardY(p.lobEndY))]);
  assert.deepEqual(dest,[[-10,0],[30,0],[-10,25],[30,25]]);
  for(const child of children){
    assert.equal(child.boardX,10);assert.equal(child.boardY,5);assert.equal(child.boardZ,60);
    assert.equal(child.m_teamFlags??child.teamFlags,2);assert.deepEqual(child.sourceTags,["test-family"]);assert.equal(child.resistancePiercing,15);
    const d={x:b._screenToBoardX(child.lobEndX),y:b._screenToBoardY(child.lobEndY),z:0};
    const v=akeeRetargetTrajectory({x:10,y:5,z:60},d,300,Math.fround(.6));
    assert.ok(Math.abs(child.vxBoard-v.vx)<1e-4);assert.equal(child.azBoard,v.az);
  }
 });
 test(mode+": live Pepperpult PF ground dispatch creates four children before base v41 splash",()=>{
  const b=battle(cpp),row=2,x=430,y=222+76*row,u=window.PvZ2ApkShared.CELL_H/76;
  b._nativeRandomUint32=()=>0;
  b._h2_buildProjectileSpec=()=>({projAlias:"PepperpultPlantfoodSecondary",className:"PepperpultProjectile",baseDamage:0,splashDamage:50,
    splashRadius:1.1,collisionFlags:["ground"],collisionRect:{mX:-15,mY:-15,mWidth:30,mHeight:30},damageFlags:["lobbed"],
    hasExplicitVisual:true,initVelSpec:[0,0,0],initAccSpec:[0,0,0]});
  const z=b.spawnZombie("test_z",row,b._boardToScreenX(x),false),hits=[];
  b._damageZombie=(target,dmg)=>{if(target===z)hits.push([dmg,b.projectiles.filter(p=>p.projClassName==="PepperpultProjectile").length]);};
  const pr={_h4Hydrated:true,projClassName:"PepperpultPlantfoodProjectile",_true3DLob:true,lob:true,row,age:0,flightTime:10,
    x:b._boardToScreenX(x),y:b._boardToScreenY(y),groundY:b._boardToScreenY(y),zHeight:16*u,boardX:x,boardY:y,boardZ:16,
    vxBoard:0,vyBoard:0,vzBoard:-120,azBoard:0,vx:0,vy:0,dmg:10,splash:300,splashRadius:2.1,rawSplashR:2.1,
    collisionFlags:["ground"],_hasExplicitCFlags:true,collisionRect:{mX:-15,mY:-15,mWidth:30,mHeight:30},damageFlags:["lobbed"],hitSet:new Set()};
  b.projectiles=[pr];stepProjectiles(b,1/60,ensureUpdateCaches(b));
  assert.equal(b.projectiles.length,4);assert.deepEqual(hits,[[300,4]]);
 });
 test(mode+": Tombraiser throw samples prior authored sprite bounds and integer art-space centre",()=>{
  const b=battle(cpp),row=2;
  const z=b.spawnZombie("test_z",row,b._boardToScreenX(500),false);
  const frames=Array.from({length:8},()=>[]);const named=Array.from({length:8},()=>null);
  named[4]=[80,120,140,180];named[5]=[200,220,260,280];
  const pam={fps:10,frames,clips:{power:{start:3,end:7,fps:10}},nativeNamedPose:{bounds:{zombie_egypt_tr_bone:named}}};
  b._getPam=()=>pam;z._tombTarget={col:3,row};z._cppAnim={clip:"power",t:.2};z._tombAmmo=3;
  const bounds=globalThis.SolsticeAnimRig.nativeNamedLayerBoundsAt(pam,"power",1,"zombie_egypt_tr_bone");
  assert.deepEqual(bounds,{mX:51,mY:76,mWidth:38,mHeight:39});
  // centres int 70,95 -> int(70/1.28)=54, int(95/1.28)=74.
  const fields={InitialHeight:{Min:2,Max:2},InitialAngularVelocity:{Min:-8,Max:4},InitialRotation:{Min:-1,Max:3},InitialScale:{Min:1,Max:2}};
  const cache={projByAlias:new Map([["zombieboneDefault".toLowerCase(),{fields}]])};
  const mt=setNativeRandomSeed(b,5489),oracle={};setNativeRandomSeed(oracle,5489);
  const expected=nativeProjectileInitSample(oracle,fields);
  assert.equal(ZombieTombRaiser.prototype.cppOnThrow.call(z,b,{ArtCenter:{x:70,y:100}},cache),true);
  assert.equal(b.projectiles.length,1);const shot=b.projectiles[0];
  assert.equal(shot.boardX,484);assert.equal(shot.boardY,z.posY+2);assert.equal(shot.boardZ,26);
  assert.deepEqual([shot.scale,shot.rot,shot.spin],[expected.scale,expected.rotation,expected.spin]);
  assert.equal(mt.drawCount,16,"constructor consumes every degenerate range, including position Y");
  assert.equal(z._tombAmmo,2);
  z._cppAnim.t=.3;
  assert.equal(ZombieTombRaiser.prototype.cppOnThrow.call(z,b,{ArtCenter:{x:70,y:100}},cache),true);
  assert.notEqual(b.projectiles[1].boardX,shot.boardX,"a different authored previous frame uses a different source, not fixed hand constants");
 });
 test(mode+": Tombraiser authored throw dispatches at the actual crossed frame, not later state time",()=>{
  const b=battle(cpp),row=2;
  const z=b.spawnZombie("test_tomb",row,b._boardToScreenX(500),false);
  const frames=Array.from({length:8},()=>[]);const named=Array.from({length:8},()=>null);
  named[4]=[80,120,140,180];named[5]=[200,220,260,280];named[6]=[400,400,450,450];
  const pam={fps:10,frames,clips:{power:{start:3,end:7,fps:10,events:[[2,.2,"throw",""]]}},nativeNamedPose:{bounds:{zombie_egypt_tr_bone:named}}};
  b._getPam=()=>pam;z._tombTarget={col:3,row};z._tombAmmo=3;z.m_cppState=17;z._tombThrowFired=false;
  z._cppAnim={clip:"power",mode:"once",t:0,done:false,fired:new Set()};
  z.cppAdvanceAnim(.35);
  assert.equal(b.projectiles.length,1,"PAM event must dispatch during advancement");
  assert.equal(b.projectiles[0].boardX,484,"uses prior throw frame, not frame at .35s");
  assert.equal(z._tombThrowFired,true);assert.equal(z._tombAmmo,2);
  z.updateStateSpawning(.35);assert.equal(b.projectiles.length,1);
 });
 test(mode+": Tombraiser ground-only bone completes below native rect threshold at stored target, not age or nearest cell",()=>{
  const b=battle(cpp),row=2,col=3,x=232+64*col,y=222+76*row,u=window.PvZ2ApkShared.CELL_H/76;
  const calls=[];b.spawnGridItem=(id,c,r)=>{calls.push([id,c,r]);return {};};
  const pr={_h4Hydrated:true,projClassName:"TombraiserProjectile",tombBone:true,enemyShot:true,_true3DLob:true,lob:true,
    row,age:0,flightTime:10, x:b._boardToScreenX(x+64),y:b._boardToScreenY(y),groundY:b._boardToScreenY(y),zHeight:11*u,
    boardX:x+64,boardY:y,boardZ:11,vxBoard:0,vyBoard:0,vzBoard:-120,azBoard:0,vx:0,vy:0,
    collisionFlags:["ground"],_hasExplicitCFlags:true,collisionRect:{mX:-10,mY:-10,mWidth:20,mHeight:20},
    tombTargetCol:col,tombTargetRow:row,hitSet:new Set()};
  b.projectiles=[pr];stepProjectiles(b,1/60,ensureUpdateCaches(b));
  assert.equal(b.projectiles.length,0);assert.deepEqual(calls,[["gravestone_egypt",col,row]]);
  assert.equal(b.splats.at(-1).y,b._boardToScreenY(192+76*row));
 });
 test(mode+": native cull admits authored BlackBug edge origin but rejects actual out-of-bounds actor independent of direction",()=>{
  const b=battle(cpp),row=2,y=b._boardToScreenY(374);
  const actor=x=>({_h4Hydrated:true,projClassName:"Projectile",_offLawnNativeActor:true,x:b._boardToScreenX(x),y:y-20,groundY:y,row,
    vx:-10*window.PvZ2ApkShared.BOARD_TO_PX,vy:0,collisionFlags:["ground_zombies"],collisionRect:{mX:-20,mY:-15,mWidth:30,mHeight:30},dmg:0,hitSet:new Set()});
  const edge=actor(850),outside=actor(860);
  b.projectiles=[edge,outside];stepProjectiles(b,1/60,ensureUpdateCaches(b));
  assert.ok(b.projectiles.includes(edge));assert.equal(b.projectiles.includes(outside),false);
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

const {prepareNativeRollingImpact,stepNativeRollingBoundary,isNativeRollingProjectile}=await import("../static/engine/projectiles/BouncingAndRollingProjectile.mjs");
const {TumbleweedProjectile}=await import("../static/engine/projectiles/TumbleweedProjectile.mjs");
const {prepareCactusImpact,completeCactusImpact}=await import("../static/engine/projectiles/CactusProjectile.mjs");
const {canGumnutProjectileHit,applyGumnutProjectileImpact}=await import("../static/engine/projectiles/GumnutPlantfoodProjectile.mjs");
const {spawnTurkeyProjectilePayload}=await import("../static/engine/projectiles/TurkeypultProjectile.mjs");

for(const cpp of [false,true]){
 const mode=cpp?"cpp":"default";
 test(mode+": rolling native v35 uses actual ground row, native angle and one initial draw; boundary never clamps",()=>{
  const b=battle(cpp),{BOARD_TO_PX:u,CELL_H:h,LAWN_Y:y}=window.PvZ2ApkShared;
  let draws=0;b._nativeRandomUint32=()=>{draws++;return 0};
  const p={projClassName:"BowlingBulbProjectile",vx:80*u,vy:0,groundY:y-16,hitSet:new Set(["old"])};
  const z={row:3,posY:222+76};
  assert.equal(prepareNativeRollingImpact(b,p,z,{BounceAngleInRadians:Math.PI/4,BounceAngleInDegrees:90}),true);
  assert.equal(p._bbLastRow,1);assert.equal(draws,1);
  assert.ok(Math.abs(p.vx/u-56.56854)<1e-4);assert.ok(Math.abs(p.vy/(h/76)+56.56854)<1e-4);
  assert.equal(p.hitSet.size,0);
  assert.equal(prepareNativeRollingImpact(b,p,{row:2,posY:z.posY},{}),false);
  assert.equal(draws,1);
  const oldVY=p.vy;assert.equal(prepareNativeRollingImpact(b,p,{row:2,posY:222+76*2},{}),true);
  assert.equal(p.vy,-oldVY);assert.equal(draws,1);
  p.vy=-10;p.hitSet.add(z);stepNativeRollingBoundary(p,y,h);
  assert.equal(p.vy,10);assert.equal(p.groundY,y-16);assert.equal(p.hitSet.size,1);
  assert.equal(isNativeRollingProjectile({projClassName:"CactusProjectile",bowlingBounce:true}),false);
 });
 test(mode+": Tumbleweed v41 uses the same stream for zero chance and applies fixed stored stun",()=>{
  const b=battle(cpp),z=b.spawnZombie("test_z",2,b._boardToScreenX(440),false);
  let draws=0;b._nativeRandomUint32=()=>{draws++;return 0x40000000};
  const p={m_tumbleKnockbackChance:0,m_tumbleKnockbackDistance:10,m_tumbleStunChance:1,m_tumbleStunDuration:3};
  TumbleweedProjectile.prototype.onGroundOrTargetImpact.call(p,z,b,{TossChance:[0]});
  assert.equal(draws,3);assert.equal(z.stunTimer,3);
  // A successful toss consumes only the first draw and starts native state 8.
  TumbleweedProjectile.prototype.onGroundOrTargetImpact.call(p,z,b,{TossChance:[1]});
  assert.equal(draws,4);assert.ok(z._flick);assert.ok(b.zombies.includes(z));
  assert.equal(z._flick.x1,1290);assert.equal(z._flick.z1,150);
 });
 test(mode+": Cactus v35 draws before base and subtracts after on a successful hit, including negative chance",()=>{
  const b=battle(cpp);let draws=0;b._nativeRandomUint32=()=>{draws++;return 0};
  const p={},fields={InitialPierceChance:10,PierceChanceReductionPerHit:15};
  const first=prepareCactusImpact(b,p,fields);assert.equal(first,true);
  assert.equal(p.pierceChanceCur,10);assert.equal(completeCactusImpact(p,fields,first),false);
  assert.equal(p.pierceChanceCur,-5);
  assert.equal(completeCactusImpact(p,fields,prepareCactusImpact(b,p,fields)),true);
  assert.equal(draws,2);assert.equal(p.pierceChanceCur,-5);
 });
 test(mode+": Gumnut native v41 rejects ground/disabled actor and accepts actually struck eligible target",()=>{
  const b=battle(cpp),z=b.spawnZombie("test_z",2,b._boardToScreenX(430),false);
  const payload={type:"test_gum",baseHealth:120,healthPercent:50,sourceTags:[],resistancePiercing:0};
  const p={nativeGumPayload:payload};
  assert.equal(applyGumnutProjectileImpact(b,p,null),false);
  b._applyZombieCondition(z,1,3);assert.equal(canGumnutProjectileHit(b,z),false);
  assert.equal(applyGumnutProjectileImpact(b,p,z),false);
  const b2=battle(cpp),hit=b2.spawnZombie("test_z",2,b2._boardToScreenX(440),false);
  hit.maxHp=200;hit.hp=35;
  hit.armors=[{maxHp:120,hp:5,helm:true},{maxHp:80,hp:1,invincible:true},{maxHp:60,hp:1,passdamage:true},{maxHp:10,hp:0,broken:true}];
  hit.cppMatchingFamilyResistances=()=>[{DamageResistance:.5,ConditionResistance:.2}];
  const nativeGumPayload={...payload,sourceTags:["test"],resistancePiercing:.75};
  assert.equal(applyGumnutProjectileImpact(b2,{nativeGumPayload},hit),true);
  // (120+(200+120+80+60)*.5)*(.5+.75) = 437.5; NOT
  // multiplied by ConditionResistance or clamped at 1, original target not relevant.
  assert.equal(hit.gumHp,437.5);
  assert.equal(hit._gumEntity.id,"test_gum");
  assert.equal(hit._gumEntity.hp,437.5);assert.equal(hit._gumEntity.maxHp,437.5);
  assert.equal(hit._gumEntity.m_teamFlags,1);
  assert.ok(Math.abs(b2._screenToBoardX(hit._gumEntity.x)-425)<1e-8);
  assert.equal(hit.cppHasCondition(58),true);
  const gum=hit._gumEntity;
  b2._damageZombie(gum,437.5,true,[],false);
  assert.equal(hit.gumHp,0);assert.equal(hit.cppHasCondition(58),false);
  assert.equal(hit._gumEntity,null);
 });
 test(mode+": Turkey payload respects stored type/level, actual XYZ and dead owner, exactly once",()=>{
  const b=battle(cpp),calls=[];
  const spawn=b.spawnZombie.bind(b);
  b.spawnZombie=(...a)=>{calls.push(a);return spawn(...a)};
  const p={_true3DLob:true,boardX:431,boardY:327,boardZ:27,m_turkeyType:"test_z",m_turkeyLevel:4,sourceTags:["testfamily"],resistancePiercing:.2};
  const tk=spawnTurkeyProjectilePayload(b,p);
  assert.ok(tk);assert.equal(calls.length,1);assert.equal(calls[0][4].zombieLevel,4);
  assert.equal(tk.m_teamFlags,1);assert.equal(tk.boardZ,27);assert.equal(tk.canTriggerWin,false);assert.equal(tk.masteryResistancePiercing,.2);
  assert.deepEqual(tk.families,["testfamily"]);
  assert.equal(spawnTurkeyProjectilePayload(b,p),null);assert.equal(calls.length,1);
 });
}

for(const cpp of [false,true]){
 const mode=cpp?"cpp":"default";
 test(mode+": live Cactus can pierce GridItem after native damage v35, then consume on next actor",()=>{
  const b=battle(cpp),row=2;
  b.spawnGridItem("test_g",4,row);
  const g=b.gridItems[0],gr=g.getCollisionRect(b);
  const {CELL_H:h,BOARD_TO_PX:u}=window.PvZ2ApkShared;
  const gy=b._boardToScreenY(222+76*row), py=b._boardToScreenY(gr.mY+gr.mHeight/2);
  let draws=0;b._nativeRandomUint32=()=>{draws++;return 0};
  const original=g.applyDamage.bind(g), calls=[];
  g.applyDamage=(info,board)=>{calls.push(info);return original(info,board)};
  const p={_h4Hydrated:true,projClassName:"CactusProjectile",
    projFields:{InitialPierceChance:100,PierceChanceReductionPerHit:100},
    x:b._boardToScreenX(gr.mX-15),y:py,groundY:gy,row,
    vx:25*u*60,vy:0,dmg:30,damageFlags:["no_sound"],ownerPlant:{id:"cactus"},
    collisionFlags:["griditems","ground_zombies"],collisionRect:{mX:-3,mY:-5,mWidth:6,mHeight:10},hitSet:new Set()};
  const before=g.hp;b.projectiles.push(p);
  stepProjectiles(b,1/60,ensureUpdateCaches(b));
  assert.equal(g.hp,before-30);assert.equal(calls.length,1);
  assert.equal(calls[0].attacker,p.ownerPlant);assert.equal(draws,1);
  assert.ok(b.projectiles.includes(p));assert.equal(p.pierceChanceCur,0);
 });
 test(mode+": Gumnut downward true3D ground contact does not apply gum to preferred but noncolliding zombie",()=>{
  const b=battle(cpp),row=2,by=222+76*row;
  const z=b.spawnZombie("test_z",row,b._boardToScreenX(600),false);
  const p={_h4Hydrated:true,projClassName:"GumnutPlantfoodProjectile",gumShot:true,
    projFields:{},x:b._boardToScreenX(430),y:b._boardToScreenY(by),groundY:b._boardToScreenY(by),row,
    _true3DLob:true,lob:true,boardX:430,boardY:by,boardZ:2,vxBoard:0,vyBoard:0,vzBoard:-180,azBoard:0,
    targetZombieGum:z,gumHpVal:500,collisionFlags:["ground","ground_zombies","off_ground_zombies"],
    collisionRect:{mX:-5,mY:-6,mWidth:10,mHeight:12},hitSet:new Set()};
  b.projectiles.push(p);stepProjectiles(b,1/60,ensureUpdateCaches(b));
  assert.equal(z.gumHp,0);assert.ok(b.projectiles.includes(p));
 });
}

for(const cpp of [false,true]){
 const mode=cpp?"cpp":"default";
 test(mode+": Bowling native v53 counts direct kill once, v49 counts secondary splash kill once",()=>{
  const b=battle(cpp),row=2,by=222+76*row;
  const z=b.spawnZombie("test_z",row,b._boardToScreenX(430),false);
  const nearby=b.spawnZombie("test_z",row,b._boardToScreenX(475),false);
  const {BOARD_TO_PX:u,CELL_H:h}=window.PvZ2ApkShared;
  const p={_h4Hydrated:true,projClassName:"BowlingBulbProjectile",projFields:{DiesOnImpact:false,HitsUntilFirstAward:20},
    _bbProjInited:true,m_hitsUntilAward:20,m_zombiesKilledCount:8, x:b._boardToScreenX(390),y:b._boardToScreenY(by-32),
    groundY:b._boardToScreenY(by),row,vx:3000*u,vy:0,dmg:1000,splash:1000,splashRadius:2,rawSplashR:2,
    diesOnImpact:false,collisionFlags:["ground_zombies"],collisionRect:{mX:-5,mY:-5,mWidth:10,mHeight:10},hitSet:new Set()};
  b._nativeRandomUint32=()=>0;
  b.projectiles.push(p);
  stepProjectiles(b,1/60,ensureUpdateCaches(b));
  assert.equal(p.m_zombiesKilledCount,10);
  assert.equal(p._bullyForYouAchievementReported,true);
  assert.equal(p.m_hitsUntilAward,19);
 });
}

const {nativeGumPlantPayload,nativeGumHealth,applyNativeGum,nativeGumInTide}=await import("../static/engine/zombies/NativeGum.mjs");
for(const cpp of [false,true]){
 const mode=cpp?"cpp":"default";
 test(mode+": native Gum stores authored payload before flight; tide/immunity gate actor creation, sub-10 HP remains exact",()=>{
  const b=battle(cpp),z=b.spawnZombie("test_z",2,b._boardToScreenX(440),false);
  const plant={families:["TestFamily"],masteryResistancePiercing:.25};
  const props={GumZombieType:"test_gum",BaseGumHealth:2,ZombieGumHealthPercent:0};
  const payload=nativeGumPlantPayload(b,plant,props);
  plant.masteryResistancePiercing=0;plant.families.push("changed");props.BaseGumHealth=500;
  const seenTags=[];
  z.cppMatchingFamilyResistances=tags=>{
    seenTags.push([...tags]);
    return [{DamageResistance:1,ConditionResistance:.1}];
  };
  assert.equal(nativeGumHealth(z,payload),2.5);
  assert.deepEqual(seenTags[0],["TestFamily"]);
  b.tideCol=3;assert.equal(nativeGumInTide(b,z),true);
  assert.equal(applyNativeGum(b,z,payload),false);assert.equal(z.gumHp,0);
  b.tideCol=99;
  // Native c42a74 resolves the stored weak type before sending condition.
  assert.equal(applyNativeGum(b,z,{...payload,type:"missing"}),false);
  assert.equal(z.cppHasCondition(58),false);
  z.conditionImmunities=new Set(["gummed"]);
  z.cppProp=(key,def)=>key==="ConditionImmunities"?["gummed"]:def;
  assert.equal(applyNativeGum(b,z,payload),false);assert.equal(z.cppHasCondition(58),false);
  z.conditionImmunities=new Set();z.cppProp=(_key,def)=>def;
  assert.equal(applyNativeGum(b,z,payload),true);
  assert.equal(z.gumHp,2.5);assert.equal(z._gumEntity.hp,2.5);assert.equal(z._gumEntity.maxHp,2.5);
  assert.equal(applyNativeGum(b,z,payload),false);
 });
}

const {beginNativeProjectileToss,advanceNativeCannonToss}=await import("../static/engine/zombies/NativeCannonToss.mjs");
const {stepZombies}=await import("../static/engine/zombies/ZombiePipeline.mjs");
for(const cpp of [false,true]){
 const mode=cpp?"cpp":"default";
 test(mode+": native Tumbleweed signed height toss scales distance/apex by condition resistance; no zero-duration teleport",()=>{
  const b=battle(cpp),z=b.spawnZombie("test_z",2,b._boardToScreenX(440),false);
  z.cppMatchingFamilyResistances=()=>[{ConditionResistance:.25}];
  const owner={families:["custom"],masteryResistancePiercing:.25};
  assert.equal(beginNativeProjectileToss(b,z,80,-5,0,owner),false);
  assert.equal(z.posX,440);
  assert.equal(beginNativeProjectileToss(b,z,80,-5,.2,owner),true);
  const arc=z.launchArc;
  assert.equal(arc.target.x,480);assert.ok(arc.v.vz<0);assert.ok(arc.v.az>0);
  assert.equal(z.cppHasCondition(11),true);assert.equal(z.cppHasCondition(2),true);
  stepZombies(b,1/60,{},ensureUpdateCaches(b));
  assert.equal(z.posX,480);
  assert.equal(z.launchArc,null);
  assert.equal(z.cppHasCondition(11),false);assert.equal(z.cppHasCondition(2),false);
 });
}

const {PlantTurkeypult,nativeTurkeyNormalTarget,nativeTurkeyPfTargets,nativeTurkeyAim,nativeTurkeyLaunchParameters}=await import("../static/engine/plants/PlantTurkeypult.mjs");
for(const cpp of [false,true]){
 const mode=cpp?"cpp":"default";
 test(mode+": Turkey native normal chooses minimum collision-left, predicts relative Y/Z and fires beyond lawn on no target",()=>{
  const b=battle(cpp),row=2;
  const p={id:"test_turkey",col:2,row,worldX:b._boardToScreenX(360),baseScale:1,families:["testfamily"],frameworkChain:["PlantTurkeypult"]};
  const z1=b.spawnZombie("test_z",row,b._boardToScreenX(430),false);
  const z2=b.spawnZombie("test_z",row,b._boardToScreenX(450),false);
  const real=b._getZombieCollisionRectBoard.bind(b);
  b._getZombieCollisionRectBoard=z=>z===z1?{mX:440,mY:320,mWidth:20,mHeight:60}:z===z2?{mX:390,mY:300,mWidth:40,mHeight:90}:real(z);
  z2.getPointAhead=t=>({x:z2.posX-10*t,y:z2.posY+5*t,z:0});
  assert.equal(nativeTurkeyNormalTarget(b,p),z2);
  const aim=nativeTurkeyAim(b,p,z2,1.2,false,false);
  assert.equal(aim.x,398);assert.equal(aim.y,z2.posY);
  assert.ok(Math.abs(aim.z-(z2.posY-(306+90*.33333298563957214)))<1e-4);
  const spec={className:"TurkeypultProjectile",projAlias:"test_turkey_shot",baseDamage:0,
    collisionFlags:["ground","ground_zombies","griditems"],collisionRect:{mX:-4,mY:-4,mWidth:8,mHeight:8},nativeInitFields:{InitialHeight:7}};
  p.actions=[{projSpec:spec,SpawnOffset:{x:15,y:-95}}];
  const props={TurkeyTypeToSpawn:"test_z",TurkeyLevel:3,
    NormalLaunchProps:{LobHeight:350,LobHeightVariance:.1,TimeOfFlight:1.2,TimeOfFlightVariance:.1}};
  const words=[...Array(16).fill(0),0x80000000,0x40000000];let draws=0;
  b._nativeRandomUint32=()=>{draws++;return words.shift()??0};
  const fw=new PlantTurkeypult(p);
  const shot=fw.onPlantDying(b,0,{actions:p.actions},props);
  assert.ok(shot);assert.equal(draws,18);
  assert.equal(shot.boardX,375);assert.equal(shot.boardZ,95);
  const expectedH=Math.fround(350+Math.fround(Math.fround(350*Math.fround(.1))*.5));
  const t=Math.fround(Math.fround(1.2)+Math.fround(Math.fround(Math.fround(1.2)*Math.fround(.1))*.25));
  const v=akeeRetargetTrajectory({x:shot.boardX,y:shot.boardY,z:shot.boardZ},aim,expectedH,t);
  assert.deepEqual([shot.vxBoard,shot.vyBoard,shot.vzBoard,shot.azBoard],[v.vx,v.vy,v.vz,v.az]);
  assert.equal(shot.flightTime,t);assert.equal(shot.m_turkeyLevel,3);
  assert.equal(shot.m_turkeyType,"test_z");assert.equal(shot._nativeRawLaunch,true);
  b.zombies.length=0;
  assert.equal(nativeTurkeyAim(b,p,null,1.2).x,960);
 });
 test(mode+": Turkey native PF separately shuffles zombie/grid vector, uses absolute target Z and 18 gameplay draws per shot",()=>{
  const b=battle(cpp),row=2;
  const p={id:"test_turkey",col:1,row,worldX:b._boardToScreenX(296),baseScale:2,families:[],frameworkChain:["PlantTurkeypult"]};
  const z1=b.spawnZombie("test_z",row,b._boardToScreenX(430),false);
  const z2=b.spawnZombie("test_z",row+1,b._boardToScreenX(450),false);
  z2.zHeightBoard=80;
  b.spawnGridItem("test_g",4,row);
  const grid=b.gridItems[0];
  b.spawnGridItem("test_g",0,row); // ignored: native PF grid column below plant column
  let shuffles=0,gameplay=0;
  b._nativeShuffleUint32=()=>{shuffles++;return shuffles===1?2:0};
  b._nativeRandomUint32=()=>{gameplay++;return 0};
  const spec={className:"TurkeypultProjectile",projAlias:"test_turkzilla_shot",baseDamage:0,
    collisionFlags:["ground","ground_zombies","griditems"],collisionRect:{mX:-4,mY:-4,mWidth:8,mHeight:8}};
  p.actions=[null,{projSpec:spec,SpawnOffset:{x:0,y:-40}}];
  const props={PlantfoodTurkeyTypeToSpawn:"test_z",TurkeyLevel:5,PlantfoodTurkeysToLaunch:2,
    PlantfoodLaunchProps:{LobHeight:350,LobHeightVariance:1,TimeOfFlight:1.2,TimeOfFlightVariance:.15}};
  const fw=new PlantTurkeypult(p);assert.equal(fw.setupPlantAnimRig(b,{actions:p.actions},props),2);
  assert.equal(shuffles,2);assert.equal(gameplay,36);
  assert.equal(b.projectiles.length,2);
  for(const [shot,tgt] of [[b.projectiles[0],grid],[b.projectiles[1],z2]]){
    assert.equal(shot.boardZ,80);assert.equal(shot.m_turkeyLevel,5);
    const aim=nativeTurkeyAim(b,p,tgt,1.2,true);
    assert.equal(aim.z,tgt===grid?25:50);
    const v=akeeRetargetTrajectory({x:shot.boardX,y:shot.boardY,z:shot.boardZ},aim,350,Math.fround(1.2));
    assert.deepEqual([shot.vxBoard,shot.vyBoard,shot.vzBoard,shot.azBoard],[v.vx,v.vy,v.vz,v.az]);
  }
 });
}

const {nativeTossGround}=await import("../static/engine/zombies/NativeCannonToss.mjs");
for(const cpp of [false,true]){
 const mode=cpp?"cpp":"default";
 test(mode+": native toss queries signed tide floor at actual point and overwrites destination Z on contact",()=>{
  const b=battle(cpp),row=2,y=222+76*row,z=b.spawnZombie("test_z",row,b._boardToScreenX(450),false);
  b.tideCol=4;
  b._getZombieCollisionRectBoard=()=>({mX:430,mY:300,mWidth:30,mHeight:100});
  z.cppProps=()=>({MaxTideLoweredPercent:.5});
  assert.equal(nativeTossGround(b,z,{x:455,y}),0);
  assert.equal(nativeTossGround(b,z,{x:476,y}),-25);
  assert.equal(nativeTossGround(b,z,{x:496,y}),-50);
  z.usesWaterLine=()=>false;
  assert.equal(nativeTossGround(b,z,{x:496,y}),0);
  z.usesWaterLine=()=>true;
  // Native 6a0584 samples the current point, then snaps the stored XY
  // with newly sampled Z, even when original destination was deeper.
  const arc={nativeCannonToss:true,p:{x:476,y,z:-24},target:{x:530,y,z:-50},v:{vx:0,vy:0,vz:-20,az:0}};
  z.launchArc=arc;
  assert.equal(advanceNativeCannonToss(b,z,.1),true);
  assert.equal(arc.target.z,-25);assert.equal(z.posX,530);assert.equal(z.zHeightBoard,-25);
 });
}

const {nativeSnorkelDepthOffset}=await import("../static/engine/zombies/NativeSnorkelDepthOffset.mjs");
const {nativeZombieVisualScale}=await import("../static/engine/zombies/NativeZombieVisualScale.mjs");
for(const cpp of [false,true]){
 const mode=cpp?"cpp":"default";
 test(mode+": native Snorkel v32 samples signed interpolated rig depth and condition visual scale",()=>{
  const b=battle(cpp),row=2,y=222+76*row,z=b.spawnZombie("test_z",row,b._boardToScreenX(496),false);
  z.zombieClass="ZombieBeachSnorkel";b.tideCol=4;
  b._getZombieCollisionRectBoard=()=>({mX:430,mY:300,mWidth:30,mHeight:100});
  z.cppProps=()=>({MaxTideLoweredPercent:.4});
  z._snorkelStartingOffset=0;z._snorkelTargetOffset=-33;z._snorkelOffsetChangeTime=0;
  b.time=.25;
  assert.equal(nativeSnorkelDepthOffset(z,b),-24.75);
  assert.equal(nativeTossGround(b,z,{x:496,y}),-64.75);
  b._applyZombieCondition(z,44,20);
  assert.equal(nativeZombieVisualScale(b,z),.5);
  assert.equal(nativeTossGround(b,z,{x:496,y}),-32.375);
  b._applyZombieCondition(z,14,20);b.time=.55;
  // Native potion count=1: ease3(.5)=.75, then triangle(.75)=.5.
  assert.ok(Math.abs(nativeZombieVisualScale(b,z)-.5625)<1e-6);
  b.time=1;assert.ok(Math.abs(nativeZombieVisualScale(b,z)-.55)<1e-6);

 });
 test(mode+": native toss clamps against signed level FlickPowerupRightEdgeOffset",()=>{
  const b=battle(cpp),z=b.spawnZombie("test_z",2,b._boardToScreenX(760),false);
  b.state={source:{objects:[{objclass:"LevelDefinition",objdata:{FlickPowerupRightEdgeOffset:40}}]}};
  assert.equal(beginNativeProjectileToss(b,z,80,-5,.2),true);
  assert.equal(z.launchArc.target.x,816);
 });
}

const {beginNativeCannonToss}=await import("../static/engine/zombies/NativeCannonToss.mjs");
const {applyNativePrimalImpact}=await import("../static/engine/projectiles/PrimalPeashooterProjectile.mjs");
for(const cpp of [false,true]){
 const mode=cpp?"cpp":"default";
 test(mode+": non-Imp cannon toss clears both conditions and controlled bit at contact",()=>{
  const b=battle(cpp),z=b.spawnZombie("test_z",2,b._boardToScreenX(440),false);
  b._applyZombieCondition(z,2,30);
  assert.equal(beginNativeCannonToss(b,z,{x:440,y:z.posY,z:0},{x:500,y:z.posY,z:0},-5,.2),true);
  assert.ok(z.cppZombieFlag(10));assert.ok(z.cppHasCondition(11));
  stepZombies(b,1/60,{},ensureUpdateCaches(b));
  assert.equal(z.launchArc,null);assert.equal(z.posX,500);
  assert.equal(z.cppHasCondition(11),false);assert.equal(z.cppHasCondition(2),false);
  assert.equal(z.cppZombieFlag(10),false);assert.equal(z.cppZombieFlag(6),false);
 });
 test(mode+": native Primal pea direct consumes one MT word and uses authored signed toss, v49 can independently stun",()=>{
  const b=battle(cpp),row=2,by=222+76*row,z=b.spawnZombie("test_z",row,b._boardToScreenX(440),false);
  const pFields={KnockbackChance:1,KnockbackDistance:50,KnockbackHeight:-5,KnockbackTime:.2,StunDuration:2};
  const shot={_h4Hydrated:true,projClassName:"PrimalPeashooterProjectile",projFields:pFields,
    x:b._boardToScreenX(400),y:b._boardToScreenY(by-32),groundY:b._boardToScreenY(by),row,
    vx:3000,vy:0,dmg:10,collisionFlags:["ground_zombies"],collisionRect:{mX:-5,mY:-5,mWidth:10,mHeight:10},hitSet:new Set()};
  let draws=0;b._nativeRandomUint32=()=>{draws++;return 0};
  b.projectiles.push(shot);stepProjectiles(b,1/60,ensureUpdateCaches(b));
  assert.equal(draws,1);assert.equal(z.hp,190);
  assert.equal(z.launchArc?.target.x,490);assert.ok(z.launchArc.v.vz<0);
  const z2=b.spawnZombie("test_z",row,b._boardToScreenX(550),false);
  z2._cppFlags170|=0x400;draws=1;
  applyNativePrimalImpact(shot,b,z2,{pFields});
  assert.equal(draws,2);assert.ok(!z2.launchArc);assert.equal(z2.cppHasCondition(2),true);
 });
}

const {applyNativeSnowPeaLine}=await import("../static/engine/projectiles/NativeSnowPeaImpact.mjs");
for(const cpp of [false,true]){
 const mode=cpp?"cpp":"default";
 test(mode+": SnowPea v35 uses forward projected 76-high line query, owner team, one native draw per secondary condition",()=>{
  const b=battle(cpp),row=2,by=222+76*row;
  const primary=b.spawnZombie("test_z",row,b._boardToScreenX(440),false);
  const near=b.spawnZombie("test_z",row,b._boardToScreenX(485),false);
  const far=b.spawnZombie("test_z",row,b._boardToScreenX(610),false);
  const other=b.spawnZombie("test_z",row+1,b._boardToScreenX(485),false);
  const ally=b.spawnZombie("test_z",row,b._boardToScreenX(490),false);ally.hypnotized=true;ally.m_teamFlags=1;
  const owner={id:"snowpea",families:[],teamFlags:1,row,col:0};b.plants.push(owner);
  b._getZombieCollisionRectBoard=z=>({mX:z.posX,mY:z.posY-70,mWidth:30,mHeight:70});
  const props={LinearAOE:1,Conditions:[{Condition:"chill",Duration:{min:2,max:4}}]};
  const pr={projClassName:"SnowPeaProjectile",ownerPlant:owner,condSpecs:[{cond:"chill",min:2,max:4}]};
  let draws=0;b._nativeRandomUint32=()=>{draws++;return 0x80000000;};
  const point={x:440,y:by-32};
  assert.equal(applyNativeSnowPeaLine(b,pr,primary,point,props),1);
  assert.equal(draws,1);assert.ok(near.cppHasCondition(0));assert.equal(near.hp,200);
  assert.equal(primary.cppHasCondition(0),false);assert.equal(far.cppHasCondition(0),false);assert.equal(other.cppHasCondition(0),false);assert.equal(ally.cppHasCondition(0),false);
  assert.ok(Math.abs(near.chillTimer-3)<1e-6);
  b.plants.length=0;assert.equal(applyNativeSnowPeaLine(b,pr,primary,point,props),0);assert.equal(draws,1);
 });
 test(mode+": native condition visual scale shrink, morph, and warp phases",()=>{
  const b=battle(cpp),row=2;
  const spawn=()=>b.spawnZombie("test_z",row,b._boardToScreenX(490),false);
  const shrink=spawn(),morph=spawn(),warpIn=spawn(),warpOut=spawn();
  b.time=0;
  b._applyZombieCondition(shrink,43,2,{additionalDataValue:.5});
  b._applyZombieCondition(morph,25,2);
  b._applyZombieCondition(warpIn,13,2);
  b._applyZombieCondition(warpOut,41,2);
  b.time=.25;
  assert.ok(Math.abs(nativeZombieVisualScale(b,morph)-1.075)<1e-6);
  b.time=.45;
  assert.ok(Math.abs(nativeZombieVisualScale(b,warpIn)-1.25)<1e-6);
  b.time=1;
  assert.ok(Math.abs(nativeZombieVisualScale(b,shrink)-.625)<1e-6);
  assert.equal(nativeZombieVisualScale(b,warpIn),1);
  b.time=1.55;
  assert.ok(Math.abs(nativeZombieVisualScale(b,warpOut)-.25)<1e-6);
 });
}

const {nativeHollyKnockback}=await import("../static/engine/projectiles/HollyKnightLeaf.mjs");
for(const cpp of [false,true]){
 const mode=cpp?"cpp":"default";
 test(mode+": Holly v36 waits for ground contact, exact splash then v49 strong knockback",()=>{
  const b=battle(cpp),row=2,by=222+76*row;
  const z=b.spawnZombie("test_z",row,b._boardToScreenX(450),false);
  const near=b.spawnZombie("test_z",row,b._boardToScreenX(495),false);
  b._getZombieCollisionRectBoard=o=>({mX:o.posX,mY:by-70,mWidth:25,mHeight:70});
  const fields={SplashRadius:.8,KnockbackChance:1,KnockbackHeight:-5,KnockbackTime:.2,DamageFlags:["hits_submerged"]};
  const pr={_h4Hydrated:true,projClassName:"HollyKnightLeaf",projFields:fields,collisionFlags:["ground"],collisionRect:{mX:-4,mY:-4,mWidth:8,mHeight:8},
    hitSet:new Set(),f32_170:20,f32_174:50,_true3DLob:true,lob:true,boardX:440,boardY:by,boardZ:20,vxBoard:0,vyBoard:0,vzBoard:-180,azBoard:0,
    x:b._boardToScreenX(440),y:b._boardToScreenY(by-20),groundY:b._boardToScreenY(by),row,dmg:0,splash:0,damageFlags:["hits_submerged"]};
  near.canStartPlantToss=kind=>{assert.equal(kind,0);return false;};
  let draws=0;b._nativeRandomUint32=()=>{draws++;return 0};
  b.projectiles.push(pr);stepProjectiles(b,1/60,ensureUpdateCaches(b));
  assert.equal(z.hp,200);assert.equal(draws,0);assert.ok(b.projectiles.includes(pr));
  pr.boardZ=2;stepProjectiles(b,1/60,ensureUpdateCaches(b));
  assert.equal(z.hp,180);assert.equal(near.hp,180);assert.equal(draws,2);
  assert.equal(z.launchArc?.target.x,500);assert.ok(!near.launchArc);assert.ok(!b.projectiles.includes(pr));
 });
}

for(const cpp of [false,true]){
 const mode=cpp?"cpp":"default";
 test(mode+": live freezing SnowPea native secondary before direct DamageInfo, including fixed duration draws",()=>{
  const b=battle(cpp),row=2,by=222+76*row;
  const first=b.spawnZombie("test_z",row,b._boardToScreenX(430),false);
  const next=b.spawnZombie("test_z",row,b._boardToScreenX(475),false);
  const owner={id:"snowpea",families:[],teamFlags:1,row,col:0};b.plants.push(owner);
  const fields={LinearAOE:1,Conditions:[{Condition:"freeze",Duration:2}]};
  const pr={_h4Hydrated:true,projClassName:"SnowPeaFreezingProjectile",projFields:fields,
    x:b._boardToScreenX(400),y:b._boardToScreenY(by-32),groundY:b._boardToScreenY(by),row,
    vx:3000,vy:0,dmg:10,ownerPlant:owner,conds:["freeze"],condSpecs:[{cond:"freeze",min:2,max:2}],
    collisionFlags:["ground_zombies"],collisionRect:{mX:-5,mY:-5,mWidth:10,mHeight:10},hitSet:new Set()};
  let draws=0;b._nativeRandomUint32=()=>{draws++;return 0};
  b.projectiles.push(pr);stepProjectiles(b,1/60,ensureUpdateCaches(b));
  assert.equal(draws,2);assert.equal(first.hp,190);assert.equal(next.hp,200);
  assert.ok(first.cppHasCondition(1));assert.ok(next.cppHasCondition(1));
 });
}

const {spawnNativeHollyStrike}=await import("../static/engine/plants/NativeHollyLauncher.mjs");
const {HollyKnightLeaf}=await import("../static/engine/projectiles/HollyKnightLeaf.mjs");
const {applySplashDamage}=await import("../static/engine/projectiles/ProjectilePipeline.mjs");
for(const cpp of [false,true]){
 const mode=cpp?"cpp":"default";
 test(mode+": Holly launcher constructs falling shot at target and authored offset, sixteen native draws, no fake flight time",()=>{
  const b=battle(cpp),owner={id:"holly",row:1,col:1,tier:1,families:[],frameworkChain:["PlantHollyKnight"]};
  b.plants.push(owner);
  const span=(x)=>({Min:x,Max:x});
  const spec={className:"HollyKnightLeaf",projAlias:"native_holly",baseDamage:1,splashDamage:1,
    collisionFlags:["ground"],collisionRect:{mX:-20,mY:-10,mWidth:40,mHeight:40},
    nativeInitFields:{InitialVelocity:[span(0),span(0),span(-500)],InitialAcceleration:[span(0),span(0),span(-30)]}};
  owner.actions=[{projSpec:spec,SpawnOffset:{x:8,y:-600}}];
  const props={TargetOffset:{x:3,y:4},ProjectileDamage:1200,ProjectileKnockback:64,BarrierLeafHitpoints:600,BarrierLeafDamage:5};
  let draws=0;b._nativeRandomUint32=()=>{draws++;return 0;};
  const pr=spawnNativeHollyStrike(b,owner,4,2,false,props);
  assert.ok(pr);assert.equal(draws,16);
  assert.ok(Math.abs(b._screenToBoardX(pr.x)-499)<1e-6);
  assert.ok(Math.abs(b._screenToBoardY(pr.groundY)-378)<1e-6);
  assert.ok(Math.abs(pr.zHeight/(window.PvZ2ApkShared.CELL_H/76)-600)<1e-6);
  assert.ok(Math.abs(pr.vz/(window.PvZ2ApkShared.CELL_H/76)+500)<1e-6);
  assert.equal(pr.splash,1200);assert.equal(pr.f32_174,64);assert.equal(pr.f32_178,600);
  assert.equal(pr.lob,false);assert.equal(pr._nativeRawLaunch,true);
 });
 test(mode+": Holly native heal preserves existing leaf capacity and damage, PF removes through plant death ledger, invalid cell does not clamp",()=>{
  const b=battle(cpp),row=2,col=3;
  const leaf={id:"hollybarrierleaf",row,col,hp:10,maxHp:100,dmg:7,frameworkChain:["HollyBarrierLeaf"]};
  b.plants.push(leaf);
  const pr={x:b._boardToScreenX(424),groundY:b._boardToScreenY(374),row,f32_178:600,f32_17c:5,f32_170:0,projFields:{IsFromPlantFood:false}};
  assert.equal(HollyKnightLeaf.prototype.onFlightComplete.call(pr,b,col,row),1);
  assert.equal(leaf.hp,100);assert.equal(leaf.maxHp,100);assert.equal(leaf.dmg,7);
  const pf={...pr,_hollyFlightCompleted:false,projFields:{IsFromPlantFood:true}};
  HollyKnightLeaf.prototype.onFlightComplete.call(pf,b,col,row);
  assert.ok(!b.plants.includes(leaf));assert.equal(leaf._nativePlantRemoval.flags,2);
  const edge={id:"hollybarrierleaf",row,col:0,hp:10,maxHp:100,dmg:7};b.plants.push(edge);
  HollyKnightLeaf.prototype.onFlightComplete.call({...pr,_hollyFlightCompleted:false},b,-1,row);
  assert.equal(edge.hp,10);
 });
 test(mode+": native v42 shares one sampled DamageInfo across blast targets and strips only mask bits10/33",()=>{
  const b=battle(cpp),row=2,by=222+76*row;
  const z1=b.spawnZombie("test_z",row,b._boardToScreenX(450),false);
  const z2=b.spawnZombie("test_z",row,b._boardToScreenX(470),false);
  b._getZombieCollisionRectBoard=z=>({mX:z.posX,mY:by-60,mWidth:20,mHeight:60});
  let draws=0;b._nativeRandomUint32=()=>{draws++;return 0x80000000};
  const pr={projClassName:"Projectile",projSpecRef:{_nativePropertySheet:true},condSpecs:[{cond:"chill",min:2,max:4}],conds:["chill"],
    x:b._boardToScreenX(450),row,splash:10,splashRadius:1,collisionFlags:["ground"],hitSet:new Set()};
  applySplashDamage(b,pr,row,null,2**33+2**10+2**24);
  assert.equal(draws,1);assert.equal(z1.hp,190);assert.equal(z2.hp,190);
  assert.equal(z1.chillTimer,3);assert.equal(z2.chillTimer,3);
 });
}

const {selectNativeHollyPfCells,queueNativeHollyPf}=await import("../static/engine/plants/NativeHollyLauncher.mjs");
const {stepDeferredActions}=await import("../static/engine/board/DeferredActions.mjs");
for(const cpp of [false,true]){
 const mode=cpp?"cpp":"default";
 test(mode+": Holly PF minimum-column reverse tie, native v89 leads, fallback RNG consumed only at deadline",()=>{
  const b=battle(cpp),owner={id:"holly",row:2,col:1,teamFlags:1,families:[],frameworkChain:["PlantHollyKnight"]};
  b.plants.push(owner);
  const a=b.spawnZombie("test_z",1,b._boardToScreenX(435),false);
  const c=b.spawnZombie("test_z",2,b._boardToScreenX(441),false);
  const d=b.spawnZombie("test_z",1,b._boardToScreenX(500),false);
  const order=[];
  for(const [name,z] of [["a",a],["c",c],["d",d]])z.getPointAhead=t=>{order.push([name,t]);return {x:z.posX-10*t,y:z.posY,z:0};};
  b._getZombieCollisionRectBoard=z=>({mX:z.posX,mY:z.posY-50,mWidth:30,mHeight:50});
  let draws=0;b._nativeRandomUint32=()=>{draws++;return 0;};
  const targets=selectNativeHollyPfCells(b,owner,{NumPlantfoodRockets:2,PlantfoodFireTime:.5});
  assert.deepEqual(order,[["c",.5],["a",1]]);
  assert.deepEqual(targets,[{col:3,row:2,fireDelay:.5},{col:3,row:1,fireDelay:1}]);
  assert.equal(draws,1); // singleton second pick has no RNG draw
  b.zombies.length=0;b.time=4;b.pendingAmbushActions=[];
  owner.actions=[null,{projSpec:{className:"HollyKnightLeaf",projAlias:"native_holly_pf",collisionFlags:["ground"],
    collisionRect:{mX:-20,mY:-10,mWidth:40,mHeight:40}},SpawnOffset:{x:0,y:-600}}];
  const q=queueNativeHollyPf(b,owner,{NumPlantfoodRockets:1,PlantfoodFireTime:.5});
  assert.deepEqual(q,[{col:-1,row:-1,fireDelay:.5}]);assert.equal(draws,1);
  b.time=4.49;stepDeferredActions(b,.1);assert.equal(draws,1);
  b.time=4.5;stepDeferredActions(b,.01);assert.equal(draws,19);assert.equal(b.projectiles.length,1);
  assert.ok(Math.abs(b._screenToBoardX(b.projectiles[0].x)-232)<1e-6);
 });
 test(mode+": live Akee v50 samples near hit and changes stored next damage before callback",()=>{
  const b=battle(cpp),row=2,by=222+76*row,first=b.spawnZombie("test_z",row,b._boardToScreenX(430),false);
  const next=b.spawnZombie("test_z",row,b._boardToScreenX(495),false);
  const fields={ProjectileRetargetingRadius:200,PropertyReductionMultiplierPerBounce:.85,DamageReductionAmountPerBounce:-15};
  const pr={_h4Hydrated:true,projClassName:"AkeeProjectile",_true3DLob:true,lob:true,akeeBounce:true,bounces:1,pierce:true,
    projFields:fields,x:b._boardToScreenX(390),y:b._boardToScreenY(by),groundY:b._boardToScreenY(by),row,
    boardX:390,boardY:by,boardZ:32,vxBoard:3000,vyBoard:0,vzBoard:0,azBoard:0,
    dmg:30,m_initialLobHeightThisBounce:120,m_initialTimeOfFlightThisBounce:1.2,flightTime:1.2,
    condSpecs:[{cond:"chill",min:2,max:2}],conds:["chill"],
    collisionFlags:["ground_zombies","griditems","ground"],collisionRect:{mX:-6,mY:-6,mWidth:12,mHeight:12},hitSet:new Set()};
  let draws=0;b._nativeRandomUint32=()=>{draws++;return 0};
  const original=b._damageZombie.bind(b);let captured;
  b._damageZombie=(z,amt,...args)=>{captured=pr.dmg;return original(z,amt,...args)};
  b.projectiles.push(pr);stepProjectiles(b,1/60,ensureUpdateCaches(b));
  assert.equal(captured,45);assert.equal(first.hp,170);assert.equal(next.hp,200);assert.equal(draws,1);
  assert.equal(pr.dmg,45);assert.equal(pr._akeeNativeTarget,next);
 });
}

const {spawnProjectileImpactSplat}=await import("../static/engine/projectiles/ProjectilePipeline.mjs");
for(const cpp of [false,true]){
 const mode=cpp?"cpp":"default";
 test(mode+": script-created Holly leaf with unset native payload keeps spawned plant props and no fabricated splash",()=>{
  const b=battle(cpp),p={id:"synthetic_shield",col:3,row:2,hp:135,maxHp:135,dmg:9};
  b.plantMap.set(p.id,{id:p.id});
  b.canPlacePlant=()=>true;b.spawnPlant=()=>{b.plants.push(p);return p;};
  const pr={projAlias:"script_leaf",x:b._boardToScreenX(424),groundY:b._boardToScreenY(374),
    projFields:{ShieldType:p.id,IsFromPlantFood:false,SplashDamage:0,ImpactPAM:""}};
  const z=b.spawnZombie("test_z",2,b._boardToScreenX(430),false),hp=z.hp;
  HollyKnightLeaf.prototype.onFlightComplete.call(pr,b,3,2);
  assert.equal(p.hp,135);assert.equal(p.maxHp,135);assert.equal(p.dmg,9);assert.equal(z.hp,hp);
  assert.ok(b._nativeInvalidShotQueries.has("HollyKnightLeaf:uninitializedPayload:script_leaf"));
 });
 test(mode+": native impact Offset c9f158 consumes two fixed/variable draws and uses projected position",()=>{
  const b=battle(cpp),row=2,by=222+76*row;
  b._getPam=()=>({clips:{animation:{start:10,end:40,fps:30}},mainSpriteFps:30});
  const pr={projSpecRef:{_nativePropertySheet:true},impactPam:"synthetic",impactClips:["animation"],
    impactOffsetSpec:[{Min:4,Max:4},{Min:-8,Max:8}],_true3DLob:true,lob:true,boardX:440,boardY:by,boardZ:25,
    x:b._boardToScreenX(440),y:b._boardToScreenY(by-25),groundY:b._boardToScreenY(by),row};
  let draws=0;b._nativeRandomUint32=()=>{draws++;return 0x80000000};
  spawnProjectileImpactSplat(b,pr,b._boardToScreenX(700),b._boardToScreenY(500),null);
  assert.equal(draws,2);
  const sp=b.splats.at(-1);assert.ok(Math.abs(b._screenToBoardX(sp.x)-444)<1e-6);
  assert.ok(Math.abs(b._screenToBoardY(sp.y)-(by-25))<1e-6);
  assert.equal(sp.dur,1);assert.equal(sp._fixedDuration,true);
 });
}

const {prepareNativeGrapeImpact,stepNativeGrapeBoundary}=await import("../static/engine/projectiles/GrapeshotProjectile.mjs");
for(const cpp of [false,true]){
 const mode=cpp?"cpp":"default";
 test(mode+": native Grapeshot v35 rejects same row before damage, draws only horizontal deflection, final bounce still hits",()=>{
  const b=battle(cpp),row=2,by=222+76*row;
  const z=b.spawnZombie("test_z",row,b._boardToScreenX(440),false),same=b.spawnZombie("test_z",row,b._boardToScreenX(450),false);
  const fields={BounceAngleInRadians:Math.PI/4,BounceOutwardTendency:.75,BouncesUntilSelfDestruct:1,DiesOnImpact:false,EndingPAM:""};
  const shot={_h4Hydrated:true,projClassName:"GrapeshotProjectile",grapeRicochet:true,projFields:fields,
    x:b._screenToBoardX?b._boardToScreenX(400):400,y:b._boardToScreenY(by-32),groundY:b._boardToScreenY(by),row,
    vx:3000,vy:0,dmg:10,pierce:true,collisionFlags:["ground_zombies"],collisionRect:{mX:-5,mY:-5,mWidth:10,mHeight:10},hitSet:new Set(),m_lastRowHit:row};
  let draws=0;b._nativeRandomUint32=()=>{draws++;return 0};
  b.projectiles.push(shot);stepProjectiles(b,1/60,ensureUpdateCaches(b));
  assert.equal(z.hp,200);assert.equal(same.hp,200);assert.equal(draws,0);
  shot.x=b._boardToScreenX(400);shot.m_lastRowHit=-100;stepProjectiles(b,1/60,ensureUpdateCaches(b));
  assert.equal(z.hp+same.hp,390);assert.equal(draws,1);assert.equal(shot.m_numberOfTimesBounced,1);assert.ok(!b.projectiles.includes(shot));
 });
 test(mode+": native Grapeshot v40 top/bottom priority, negative X only, no clamp even inward velocity",()=>{
  const b=battle(cpp),fields={BouncesUntilSelfDestruct:5,EndingPAM:""},s=window.PvZ2ApkShared;
  const p={x:b._boardToScreenX(190),groundY:b._boardToScreenY(159),y:b._boardToScreenY(159),vx:-100*s.BOARD_TO_PX,vy:10*s.CELL_H/76,m_lastRowHit:1,hitSet:new Set(),projFields:fields};
  const x=p.x,y=p.groundY;
  assert.equal(stepNativeGrapeBoundary(b,p,fields),false);
  assert.equal(p.x,x);assert.equal(p.groundY,y);assert.equal(p.m_numberOfTimesBounced,1);
  assert.ok(p.vx<0);assert.ok(p.vy>0);assert.equal(p.m_lastRowHit,-100);
  p.groundY=b._boardToScreenY(222);p.y=p.groundY;
  assert.equal(stepNativeGrapeBoundary(b,p,fields),false);assert.ok(p.vx>0);assert.equal(p.m_numberOfTimesBounced,2);
  p.x=b._boardToScreenX(780);assert.equal(stepNativeGrapeBoundary(b,p,fields),false);assert.equal(p.m_numberOfTimesBounced,2);
 });
}

const {spawnNativeGrapeshotScatter}=await import("../static/engine/plants/PlantGrapeshot.mjs");
for(const cpp of [false,true]){
 const mode=cpp?"cpp":"default";
 test(mode+": Grapeshot launcher samples eight independent action sheets then rotates full XY velocity",()=>{
  const b=battle(cpp),row=2,p={id:"grape",row,col:2,worldX:b._boardToScreenX(360),baseScale:1,families:[],frameworkChain:["PlantGrapeshot"],_nativeActionIndex:3};
  b.plants.push(p);p.actions=[{_projAlias:"GrapeSpec",SpawnOffset:{x:8,y:-30},Damage:20,SplashDamage:10}];
  const range=n=>({Min:n,Max:n});
  b._h2_buildProjectileSpec=alias=>{assert.equal(alias,"GrapeSpec");return {projAlias:alias,className:"GrapeshotProjectile",baseDamage:1,collisionFlags:["ground_zombies"],
   collisionRect:{mX:-5,mY:-5,mWidth:10,mHeight:10},nativeInitFields:{InitialVelocity:[range(100),range(20),range(30)]}};};
  let draws=0;b._nativeRandomUint32=()=>{draws++;return 0};
  assert.equal(spawnNativeGrapeshotScatter(b,p),8);assert.equal(draws,128);assert.equal(p._nativeActionIndex,3);
  for(let k=0;k<8;k++){
   const pr=b.projectiles[k],angle=Math.fround(k*Math.fround(Math.PI/4)),c=Math.fround(Math.cos(angle)),sn=Math.fround(Math.sin(angle));
   assert.ok(Math.abs(pr.vx/window.PvZ2ApkShared.BOARD_TO_PX-Math.fround(Math.fround(100*c)-Math.fround(20*sn)))<1e-5);
   assert.ok(Math.abs(pr.vy/(window.PvZ2ApkShared.CELL_H/76)-Math.fround(Math.fround(100*sn)+Math.fround(20*c)))<1e-5);
   assert.ok(Math.abs(pr.vz/(window.PvZ2ApkShared.CELL_H/76)-30)<1e-6);
   assert.ok(Math.abs(b._screenToBoardX(pr.x)-368)<1e-6);assert.equal(pr.dmg,20);assert.equal(pr.splash,10);
  }
 });
}

for(const cpp of [false,true]){
 test((cpp?"cpp":"default")+": Guacodile native v29 shares a single pulse payload and uses absolute deadline/override, no ordinary v35 damage",()=>{
  const b=battle(cpp),row=2,by=222+76*row;
  const z=b.spawnZombie("test_z",row,b._boardToScreenX(440),false),z2=b.spawnZombie("test_z",row,b._boardToScreenX(445),false);
  const shot={_h4Hydrated:true,_nativeRawLaunch:true,projClassName:"GuacodileProjectile",
    projFields:{ChompsPerSecond:2,DamagePerChomp:17},x:b._boardToScreenX(440),y:b._boardToScreenY(by-32),
    groundY:b._boardToScreenY(by),row,vx:0,vy:0,dmg:140,collisionFlags:["ground_zombies"],
    collisionRect:{mX:-35,mY:-25,mWidth:90,mHeight:50},hitSet:new Set(),damageFlags:[],condSpecs:[{cond:"chill",min:1,max:2}]};
  let draws=0;b._nativeRandomUint32=()=>{draws++;return 0};
  const hits=[];b._damageZombie=(z,amount,_bypass,_conds,_fire,opts)=>hits.push({z,amount,condSpecs:opts.condSpecs});
  b.projectiles=[shot];b.time=1;
  stepProjectiles(b,1/60,ensureUpdateCaches(b));
  assert.deepEqual(hits.map(h=>h.amount),[17,17]);assert.equal(draws,1);
  assert.equal(hits[0].condSpecs,hits[1].condSpecs);assert.equal(shot._nativeGuacNextPulse,1.5);
  b.time=1.49;stepProjectiles(b,1/60,ensureUpdateCaches(b));assert.equal(hits.length,2);assert.equal(draws,1);
  shot._nativeDamageOverride=41;b.time=4;
  stepProjectiles(b,1/60,ensureUpdateCaches(b));assert.deepEqual(hits.map(h=>h.amount),[17,17,41,41]);
  assert.equal(draws,2);assert.equal(shot._nativeGuacNextPulse,4.5);assert.ok(b.projectiles.includes(shot));
 });
}

const {nativeBloomingHitAmount,nativeBloomingClip}=await import("../static/engine/projectiles/BloomingHeartsProjectile.mjs");
for(const cpp of [false,true]){
 test((cpp?"cpp":"default")+": Blooming Hearts native v47 replaces condition data before a single combined DamageInfo",()=>{
  const b=battle(cpp),row=2,by=222+76*row,z=b.spawnZombie("test_z",row,b._boardToScreenX(440),false);
  const fields={MaximumStacks:24,AdditionalDamagePerStack:5,StacksToAdd:1};
  assert.equal(nativeBloomingHitAmount(b,{},z,fields,20),20);
  assert.equal(z._heartStacks,1);assert.equal(b._r4_hasZombieConditionEnum(z,48),true);
  const shot={_h4Hydrated:true,_nativeRawLaunch:true,projClassName:"BloomingHeartsProjectile",projFields:fields,
    x:b._boardToScreenX(400),y:b._boardToScreenY(by-32),groundY:b._boardToScreenY(by),row,vx:3000,vy:0,
    dmg:20,damageFlags:["shooter"],collisionFlags:["ground_zombies"],collisionRect:{mX:-5,mY:-5,mWidth:10,mHeight:10},
    hitSet:new Set(),condSpecs:[{cond:"stun",min:.4,max:.4}]};
  const hits=[];b._damageZombie=(target,amount,bypass,_c,_f,opts)=>hits.push({target,amount,bypass,stacks:target._heartStacks,opts});
  let draws=0;b._nativeRandomUint32=()=>{draws++;return 0};
  b.projectiles=[shot];stepProjectiles(b,1/60,ensureUpdateCaches(b));
  assert.equal(hits.length,1);assert.equal(hits[0].amount,25);assert.equal(hits[0].bypass,false);assert.equal(hits[0].stacks,2);
  assert.equal(draws,1);assert.equal(nativeBloomingClip(shot,fields),"animation_med");
  const g={};const p={};assert.equal(nativeBloomingHitAmount(b,p,g,fields,20,true),20);
  assert.equal(nativeBloomingHitAmount(b,{},g,fields,20,true),25);assert.equal(g.m_conditionTracker.entries.get(4).param,2);
 });
}

const {applyNativePoisonProjectile}=await import("../static/engine/projectiles/PlantPoisonPeashooterProjectile.mjs");
for(const cpp of [false,true]){
 test((cpp?"cpp":"default")+": Poison Pea raw normal stack adds DPS and clamps speed through condition45/52, PF replaces both",()=>{
  const b=battle(cpp),z=b.spawnZombie("test_z",2,b._boardToScreenX(440),false);
  const normal={projClassName:"PlantPoisonPeashooterProjectile",_nativePoisonPayload:{max:5,dps:50,slow:10,duration:5}};
  for(let i=0;i<7;i++)assert.equal(applyNativePoisonProjectile(b,normal,z),true);
  assert.equal(z.poisonDps,250);assert.equal(b._r4_hasZombieConditionEnum(z,52),true);
  assert.ok(Math.abs(b._getZombieConditionSpeedFactor(z)-.5)<1e-6);
  const pf={projClassName:"PlantPoisonPeashooterPlantFoodProjectile",_nativePoisonPayload:{dps:80,slow:70,duration:2,knockbackDistance:0,knockbackHeight:1,knockbackTime:1}};
  assert.equal(applyNativePoisonProjectile(b,pf,z),true);
  assert.equal(z.poisonDps,80);assert.ok(Math.abs(b._getZombieConditionSpeedFactor(z)-.3)<1e-6);
  assert.equal(b._r4_hasZombieConditionEnum(z,35),false);
 });
}
const {PlantPoisonPeashooter}=await import("../static/engine/plants/PlantPoisonPeashooter.mjs");
for(const cpp of [false,true])test((cpp?"cpp":"default")+": Poison Pea launch captures actual source props and unscaled v27 XYZ",()=>{
 const b=battle(cpp),row=2,p={id:"poisonpeashooter",row,col:2,worldX:b._boardToScreenX(360),baseScale:2,hp:100,tier:1};
 const v=n=>({Min:n,Max:n}),normal={projAlias:"PoisonTest",className:"PlantPoisonPeashooterProjectile",baseDamage:10,
   initVelSpec:[v(320),v(0),v(0)],collisionFlags:["ground_zombies"],damageFlags:["shooter"],collisionRect:{mX:-25,mY:-15,mWidth:30,mHeight:30},_nativePropertySheet:true};
 p.actions=[{projSpec:normal,SpawnOffset:{x:65,y:-32},Damage:23}];
 b._h4_getPlantTierProps=()=>({MaxStacks:4,PoisonDPSPerStack:17,SpeedPercentDecreasePerStack:13,PoisonAndSlowDuration:3});
 b._nativeRandomUint32=()=>0;
 const fw=new PlantPoisonPeashooter(p);
 fw.onPlantDying(b,1,0);
 const q=b.projectiles[0];
 assert.ok(q);assert.equal(q.dmg,23);assert.deepEqual(q._nativePoisonPayload,{max:4,dps:17,slow:13,duration:3});
 assert.ok(Math.abs(b._screenToBoardX(q.x)-425)<1e-5);
 assert.equal(q.damageFlags.includes("bypass_shield"),false);
});

for(const cpp of [false,true])test((cpp?"cpp":"default")+": Blastberry native apex creates exactly N independent cloned children, post-constructor MT timing",()=>{
 const b=battle(cpp),v=n=>({Min:n,Max:n}),row=2,by=222+76*row;
 const z=b.spawnZombie("test_z",row,b._boardToScreenX(440),false);
 const spec={projAlias:"BC",className:"BlastberrySecondaryProjectile",baseDamage:20,splashDamage:10,splashRadius:.75,
   initVelSpec:[v(300),v(0),v(600)],initAccSpec:[v(0),v(0),v(-10)],collisionFlags:["ground"],collisionRect:{mX:-15,mY:0,mWidth:30,mHeight:30},_nativePropertySheet:true};
 b._h2_buildProjectileSpec=()=>spec;
 const parent={_h4Hydrated:true,projClassName:"BlastberryMainProjectile",projFields:{
    ChildProjectileType:"BC",ChildProjectileXStart:-.6,ChildProjectileXSpacing:.6},
    x:b._boardToScreenX(440),y:b._boardToScreenY(by),groundY:b._boardToScreenY(by),row,
    lob:true,_true3DLob:true,boardX:440,boardY:by,boardZ:100,vxBoard:0,vyBoard:0,vzBoard:1,azBoard:-120,
    zHeight:100,flightTime:1,dmg:0,m_mainTargetPoint:{x:480,y:by,z:0},
    m_numChildProjectiles:3,m_childDamage:15,m_childSplashRadius:1,sourceTags:["family"],resistancePiercing:.2,m_teamFlags:1,
    collisionFlags:["ground_zombies","ground"],collisionRect:{mX:-15,mY:-15,mWidth:30,mHeight:30},hitSet:new Set()};
 let draws=0;b._nativeRandomUint32=()=>{draws++;return 0};
 b.projectiles=[parent];stepProjectiles(b,1/60,ensureUpdateCaches(b));
 assert.equal(b.projectiles.length,3);assert.equal(draws,54);assert.equal(z.hp,200);
 assert.ok(!b.projectiles.includes(parent));
 for(let i=0;i<3;i++){
  const c=b.projectiles[i];assert.equal(c.dmg,15);assert.equal(c.splash,15);assert.equal(c.splashRadius,1);assert.equal(c.ownerPlant,null);
  assert.deepEqual(c.sourceTags,["family"]);assert.equal(c.resistancePiercing,.2);assert.equal(c.m_teamFlags,1);
  assert.equal(c._true3DLob,true);assert.ok(!c.skyStrike);
  assert.ok(Math.abs(c.flightTime-Math.fround(.3))<1e-7);
  assert.ok(Math.abs(b._screenToBoardX(c.lobEndX)-(480+(-.6+i*.6)*64))<1e-4);
 }
 assert.equal(spec.baseDamage,20);assert.equal(spec.splashDamage,10);assert.equal(spec.splashRadius,.75);
});
const {nativeBlastberryPFVolley}=await import("../static/engine/plants/PlantBlastberry.mjs");
for(const cpp of [false,true])test((cpp?"cpp":"default")+": Blastberry PF native repeated distinct same-row target pass before randomized tile fallback",()=>{
 const b=battle(cpp),row=2,v=n=>({Min:n,Max:n});
 const z1=b.spawnZombie("test_z",row,b._boardToScreenX(500),false),z2=b.spawnZombie("test_z",row,b._boardToScreenX(600),false),wrong=b.spawnZombie("test_z",1,b._boardToScreenX(440),false);
 const p={id:"blastberry",row,col:2,worldX:b._boardToScreenX(360),tier:1,baseScale:1,hp:100};
 p.actions=[{}, {_projAlias:"BlastberryPF",projSpec:{projAlias:"BlastberryPF",className:"BlastberryMainProjectile",baseDamage:200,
    initVelSpec:[v(300),v(0),v(600)],collisionFlags:["ground"],_nativePropertySheet:true},SpawnOffset:{x:0,y:-40}}];
 b._h2_buildProjectileSpec=()=>p.actions[1].projSpec;
 const props={PlantfoodProjectilesToFire:3,ProjectileLobHeight:325,ProjectileTimeOfFlight:1.2,PFChildProjectileNum:5,PFChildDamage:15,PFChildSplashRadius:1};
 b._nativeRandomUint32=()=>0;b._nativeShuffleUint32=()=>0;
 const shots=nativeBlastberryPFVolley(b,p,props);
 assert.equal(shots.length,3);assert.deepEqual(shots.map(q=>q.lobTargetZ),[z1,z2,z1]);assert.ok(!shots.some(q=>q.lobTargetZ===wrong));
 for(const q of shots){assert.equal(q.m_numChildProjectiles,5);assert.equal(q.m_childDamage,15);assert.equal(q.m_childSplashRadius,1);assert.ok(q.damageFlags.includes("plantfood_effect"));
 assert.equal(q.m_mainTargetPoint.x,q.lobTargetZ.posX);assert.equal(q.m_mainTargetPoint.y,q.lobTargetZ.posY);}
});
for(const cpp of [false,true])test((cpp?"cpp":"default")+": Blastberry normal native launcher stores target and source child fields, clamps backward predicted X",()=>{
 const b=battle(cpp),row=2,p={id:"blastberry",row,col:2,worldX:b._boardToScreenX(360),tier:1,families:["blast"],masteryResistancePiercing:.2};
 const z=b.spawnZombie("test_z",row,b._boardToScreenX(300),false),props={ProjectileLobHeight:325,ProjectileTimeOfFlight:1.2,ChildProjectileNum:5,ChildDamage:15,ChildSplashRadius:1};
 b._h4_getPlantTierProps=()=>props;b._nativeRandomUint32=()=>0;
 const q={projClassName:"BlastberryMainProjectile",x:b._boardToScreenX(375),groundY:b._boardToScreenY(212+76*row),zHeight:95*(globalThis.PvZ2ApkShared.CELL_H/76)};
 b._h2_initTrue3DLobTrajectory(q,p,{lobHeight:325,timeOfFlight:1.2},z,null,row);
 assert.equal(q.m_mainTargetPoint.x,360);assert.equal(q.m_mainTargetPoint.y,212+76*row);
 assert.equal(q.m_numChildProjectiles,5);assert.equal(q.m_childDamage,15);assert.equal(q.m_childSplashRadius,1);
 assert.deepEqual(q.sourceTags,["blast"]);assert.equal(q.resistancePiercing,.2);
 assert.ok(Math.abs(q.flightTime-Math.fround(1.2))<1e-6);
});

const {initNativeElectricBoltArcs,stepNativeElectricBolts}=await import("../static/engine/projectiles/ElectricPeaProjectile.mjs");
const {spawnNativeElectricSubProjectiles,stepNativeElectricSubVelocity}=await import("../static/engine/projectiles/ElectricPeaPlantfoodProjectile.mjs");
for(const cpp of [false,true]){
 test((cpp?"cpp":"default")+": Electric native bolt absolute deadline, XYZ sphere and lightning-only damage",()=>{
  const b=battle(cpp),row=2,by=222+76*row,z=b.spawnZombie("test_z",row,b._boardToScreenX(440),false),above=b.spawnZombie("test_z",row,b._boardToScreenX(440),false);
  above.posZ=200;above.zHeightBoard=200;
  const pr={projClassName:"ElectricPeaProjectile",x:b._boardToScreenX(440),groundY:b._boardToScreenY(by),y:b._boardToScreenY(by),zHeight:0,row};
  b.time=1;b._nativeRandomUint32=()=>0;
  initNativeElectricBoltArcs(b,pr,2,.5,2,20);
  const hits=[];b._damageZombie=(target,amount,bypass,_c,_fire,info)=>hits.push({target,amount,bypass,flags:info.damageFlags});
  b.time=1.5;assert.equal(stepNativeElectricBolts(b,pr),0);b.time=1.51;
  assert.equal(stepNativeElectricBolts(b,pr),1);
  assert.deepEqual(hits,[{target:z,amount:20,bypass:false,flags:["lightning"]}]);
  assert.equal(pr._nativeElectricBolts[0].target,z);
  b.time=1.7;stepNativeElectricBolts(b,pr);assert.equal(pr._nativeElectricBolts[0].target,null);
 });
 test((cpp?"cpp":"default")+": Electric PF native burst spawns from projectile rectangle centre at zero Z and decelerates child velocity only",()=>{
  const b=battle(cpp),row=2,by=222+76*row,sy=globalThis.PvZ2ApkShared.CELL_H/76,sx=globalThis.PvZ2ApkShared.BOARD_TO_PX;
  const z=b.spawnZombie("test_z",row,b._boardToScreenX(470),false),v=n=>({Min:n,Max:n});
  const spec={projAlias:"Esub",className:"ElectricPeaPlantfoodSubProjectile",baseDamage:10,initVelSpec:[v(100),v(0),v(0)],
    collisionFlags:["ground_zombies"],collisionRect:{mX:-15,mY:-15,mWidth:30,mHeight:30},_nativePropertySheet:true,
    obb:{objdata:{SlowDownPercentage:.2,SlowDownTime:.2}}};
  let draws=0;b._nativeRandomUint32=()=>{draws++;return 0};
  const pr={x:b._boardToScreenX(440),groundY:b._boardToScreenY(by),y:b._boardToScreenY(by-10),zHeight:10*sy,row,vx:300*sx,vy:400*sy,vz:0,
    collisionRect:{mX:-10,mY:-20,mWidth:40,mHeight:50},_nativeElectricSubSpec:spec,_nativeElectricSubAlias:"Esub",_pfSubCount:2,_pfSubSpeedBu:80,_pfSubDamage:22};
  const kids=spawnNativeElectricSubProjectiles(b,pr,z);assert.equal(kids.length,2);assert.equal(draws,33);
  assert.equal(kids[0].dmg,22);assert.equal(kids[0]._ignorePrimaryZombie,z);assert.equal(kids[0].zHeight,0);
  assert.ok(Math.abs(b._screenToBoardX(kids[0].x)-450)<1e-6);assert.ok(Math.abs(b._screenToBoardY(kids[0].groundY)-(by-5))<1e-6);
  assert.ok(Math.abs(kids[0].vx/sx-500)<1e-4);
  stepNativeElectricSubVelocity(kids[0],.1);assert.ok(Math.abs(kids[0].vx/sx-300)<1e-4);
  stepNativeElectricSubVelocity(kids[0],.1);assert.ok(Math.abs(kids[0].vx/sx-100)<1e-4);
  assert.equal(b._r4_hasZombieConditionEnum(z,35),false);
 });
}
const {nativeElectricBoltPose}=await import("../static/engine/projectiles/ElectricPeaProjectile.mjs");
for(const cpp of [false,true])test((cpp?"cpp":"default")+": native ElectricBoltEffect weak linkage and strict deadline scaleX distance3D/60",()=>{
 const b=battle(cpp),row=2,by=222+76*row;
 const z=b.spawnZombie("test_z",row,b._boardToScreenX(500),false);z.posZ=20;z.zHeightBoard=20;
 const source={x:b._boardToScreenX(440),groundY:b._boardToScreenY(by),y:b._boardToScreenY(by),zHeight:0};
 b.projectiles=[source];b._getZombieCollisionRectBoard=()=>({mX:490,mY:by-30,mWidth:20,mHeight:20});
 const slot={source,target:z,createdAt:0,deadline:1};b.time=1;
 const pose=nativeElectricBoltPose(b,slot);assert.equal(pose.x,440);assert.equal(pose.y,by);
 assert.ok(Math.abs(pose.scaleX-Math.sqrt(60**2+20**2)/60)<1e-6);
 b.time=1.01;assert.equal(nativeElectricBoltPose(b,slot),null);
 b.time=.8;b.projectiles=[];assert.equal(nativeElectricBoltPose(b,slot),null);
});

for(const cpp of [false,true]){
 const mode=cpp?"cpp":"default";
 test(mode+": Dandelion native v40 live f32 lateral resistance and zero/negative X/Z drift targets",()=>{
  const b=battle(cpp),row=2,by=222+76*row,sx=globalThis.PvZ2ApkShared.BOARD_TO_PX,sy=globalThis.PvZ2ApkShared.CELL_H/76;
  const fields={ResistancePerSecond:70,DriftDecayXPeriod:10,DriftDecayXTargetVelocity:0,DriftDecayZPeriod:2,DriftDecayZTargetVelocity:-30};
  const pr={_h4Hydrated:true,projClassName:"DandelionProjectile",projObjClass:"DandelionProjectileProps",projFields:fields,
   _nativeDandelionBornAt:0,x:b._boardToScreenX(400),y:b._boardToScreenY(by-20),groundY:b._boardToScreenY(by),row,zHeight:20*sy,
   vx:100*sx,vy:-20*sy,vz:50*sy,collisionFlags:[],_hasExplicitCFlags:true,collisionRect:{mX:-5,mY:-5,mWidth:10,mHeight:10},hitSet:new Set(),damageFlags:[]};
  b.time=5;b.projectiles=[pr];stepProjectiles(b,.1,ensureUpdateCaches(b));
  assert.ok(Math.abs(pr.vx/sx-50)<1e-4);assert.ok(Math.abs(pr.vy/sy+13)<1e-4);
  assert.ok(Math.abs(pr.vz/sy+30)<1e-4);assert.equal(pr._nativeBaseMotion,true);
 });
 test(mode+": Parsnip native swept v51 chomp has exact absolute pulse and nonzero override, no generic v35 hits",()=>{
  const b=battle(cpp),row=2,by=222+76*row;
  const z=b.spawnZombie("test_z",row,b._boardToScreenX(440),false),z2=b.spawnZombie("test_z",row,b._boardToScreenX(445),false);
  const shot={_h4Hydrated:true,_nativeRawLaunch:true,projClassName:"ParsnipProjectile",projFields:{ChompsPerSecond:5,DamagePerChomp:150},_nativeParsnipBornAt:0,
    x:b._boardToScreenX(440),y:b._boardToScreenY(by-32),groundY:b._boardToScreenY(by),row,vx:0,vy:0,dmg:30,collisionFlags:["ground_zombies"],
    collisionRect:{mX:-35,mY:-25,mWidth:90,mHeight:50},hitSet:new Set(),damageFlags:["hits_submerged"],condSpecs:[]};
  const hits=[];b._damageZombie=(z,amount)=>hits.push(amount);
  b.projectiles=[shot];b.time=1;stepProjectiles(b,1/60,ensureUpdateCaches(b));
  assert.deepEqual(hits,[150,150]);assert.equal(shot._nativeParsnipNextPulse,Math.fround(1.2));
  b.time=1.1;const z3=b.spawnZombie("test_z",row,b._boardToScreenX(447),false);stepProjectiles(b,1/60,ensureUpdateCaches(b));
  assert.deepEqual(hits,[150,150],"new entrants do not take ordinary v35 damage between pulses");
  shot._nativeDamageOverride=42;b.time=Math.fround(1.2);stepProjectiles(b,1/60,ensureUpdateCaches(b));assert.deepEqual(hits,[150,150,42,42,42]);
 });
 test(mode+": Iceweed native active projectile hit pushes by actual blade displacement and rejects duplicates/invalid classes",async()=>{
  const b=battle(cpp),row=2,by=222+76*row,sx=globalThis.PvZ2ApkShared.BOARD_TO_PX;
  const z=b.spawnZombie("test_z",row,b._boardToScreenX(440),false);
  const {prepareNativeIceweedHit,stepNativeIceweedAfterMotion,releaseRemovedNativeIceweedOwners}=await import("../static/engine/projectiles/IceweedPFProjectile.mjs");
  const pr={_h4Hydrated:true,_nativeRawLaunch:true,projClassName:"IceweedPFProjectile",projFields:{DiesOnImpact:false},diesOnImpact:false,x:b._boardToScreenX(410),y:b._boardToScreenY(by-32),
   groundY:b._boardToScreenY(by),row,vx:300*sx,vy:0,dmg:190,collisionFlags:["ground_zombies"],_hasExplicitCFlags:true,
   collisionRect:{mX:-15,mY:-25,mWidth:80,mHeight:50},hitSet:new Set(),damageFlags:["shooter"],conds:["freeze"],condSpecs:[{cond:"freeze",min:5,max:5}]};
  const hits=[];b._damageZombie=(z,amount,_bypass,_conds,_f,opts)=>hits.push({amount,opts});b._nativeRandomUint32=()=>0;
  b.projectiles=[pr];stepProjectiles(b,1/60,ensureUpdateCaches(b));
  assert.equal(hits.length,1);assert.equal(hits[0].amount,190);assert.equal(z._nativeIceweedPushed,pr);
  assert.equal(prepareNativeIceweedHit(b,pr,z,[]),false);
  const prev=b._screenToBoardX(pr.x),old=b._screenToBoardX(z.x);pr.x+=12*sx;pr._nativeIceweed.knockback=5;
  stepNativeIceweedAfterMotion(b,pr,prev,.05,sx);
  assert.ok(Math.abs(b._screenToBoardX(z.x)-(old+12))<1e-4);
  const excluded=b.spawnZombie("test_z",row,b._boardToScreenX(440),false);
  assert.equal(prepareNativeIceweedHit(b,pr,excluded,["ZombieGeneralBase"]),false);
  b.projectiles=[];releaseRemovedNativeIceweedOwners(b);
  assert.equal(z._nativeIceweedPushed,undefined);assert.equal((z._cppFlags170??0)&0x400,0);
 });
 test(mode+": Boom Balloon normal strict deadline, PF direction-specific preintegration boundary and native shake",()=>{
  const b=battle(cpp),row=2,by=222+76*row;
  const common={_h4Hydrated:true,x:b._boardToScreenX(400),y:b._boardToScreenY(by-32),groundY:b._boardToScreenY(by),row,vx:0,vy:0,dmg:0,splash:1,splashRadius:1,collisionFlags:[],_hasExplicitCFlags:true,collisionRect:{mX:-5,mY:-5,mWidth:10,mHeight:10},hitSet:new Set(),damageFlags:[]};
  const normal={...common,projClassName:"BoomFlowerProjectile",projFields:{BalloonLifetime:2},_nativeBoomBornAt:0,maxLifetime:2};
  b.time=2;b.projectiles=[normal];stepProjectiles(b,.1,ensureUpdateCaches(b));assert.ok(b.projectiles.includes(normal));
  b.time=2.01;stepProjectiles(b,.1,ensureUpdateCaches(b));assert.equal(b.projectiles.length,0);
  const sx=globalThis.PvZ2ApkShared.BOARD_TO_PX,shake=[];b._shakeBoard=(...a)=>shake.push(a);
  const pf={...common,hitSet:new Set(),projClassName:"BoomFlowerPlantfoodProjectile",projFields:{},_isCenterBoardBalloon:true,
   x:b._boardToScreenX(467.2),vx:-55*sx,age:4,shakeBoardOnSplash:true};
  b.projectiles=[pf];stepProjectiles(b,.1,ensureUpdateCaches(b));assert.ok(b.projectiles.includes(pf),"equal X and age>3.2 cannot detonate");
  stepProjectiles(b,.1,ensureUpdateCaches(b));assert.equal(b.projectiles.length,0);assert.deepEqual(shake,[[3,-4,.25]]);
 });
}

const {initializeNativeInferno,nativeInfernoCapture,nativeInfernoExtraX,nativeInfernoAfterBase,nativeInfernoCollectPulls,flushNativeInfernoPulls,stepNativeInfernoLane}=await import("../static/engine/projectiles/NativeInfernoProjectile.mjs");
for(const cpp of [false,true]){
 const mode=cpp?"cpp":"default";
 test(mode+": Inferno native normal live collision uses one base hit, absolute pulse and unmodified sweep velocity",()=>{
  const b=battle(cpp),row=2,by=222+76*row,sx=globalThis.PvZ2ApkShared.BOARD_TO_PX;
  const z=b.spawnZombie("test_z",row,b._boardToScreenX(440),false),z2=b.spawnZombie("test_z",row,b._boardToScreenX(445),false);
  const pr={_h4Hydrated:true,_nativeRawLaunch:true,projClassName:"InfernoProjectile",projObjClass:"InfernoProjectileProps",projFields:{TimeBetweenDamagePulses:.2,DamagePulseMultiple:5,InitialExtraVelocityStart:200,InitialExtraVelocitySeconds:.5,InitialExtraVelocityCurve:"ease_in_out"},
   x:b._boardToScreenX(440),y:b._boardToScreenY(by-32),groundY:b._boardToScreenY(by),row,vx:0,vy:0,dmg:11,collisionFlags:["ground_zombies"],
   collisionRect:{mX:-35,mY:-25,mWidth:90,mHeight:50},hitSet:new Set(),damageFlags:["fire"],condSpecs:[]};
  b.time=1;initializeNativeInferno(b,pr,{TornadoDuration:1.05});b.projectiles=[pr];const hits=[];
  b._damageZombie=(target,amount,bypass)=>hits.push({target,amount,bypass});
  stepProjectiles(b,1/60,ensureUpdateCaches(b));assert.equal(hits.length,2);assert.deepEqual(hits.map(h=>h.amount),[11,11]);
  assert.equal(pr._nativeInferno.targets.length,1);const victim=pr._nativeInferno.targets[0];assert.ok(victim===z||victim===z2);
  assert.equal(pr.vx,0);assert.equal(victim.x,pr.x);
  b.time=Math.fround(1.2);stepProjectiles(b,1/60,ensureUpdateCaches(b));
  assert.deepEqual(hits.slice(2),[{target:victim,amount:55,bypass:false}]);
  b.time=2.2;stepProjectiles(b,1/60,ensureUpdateCaches(b));assert.equal(pr._nativeInferno.dissipating,true);assert.equal(victim._nativeInfernoOwner,undefined);
  assert.equal(victim._cppFlags170&0x600,0);
 });
 test(mode+": Inferno PF pulls half-open points, prioritizes same lane, and moves to adjacent lane without direct capture",()=>{
  const b=battle(cpp),row=2,by=222+76*row;
  const z=b.spawnZombie("test_z",row+1,b._boardToScreenX(500),false),outside=b.spawnZombie("test_z",row+2,b._boardToScreenX(536),false);
  const make=(r)=>({projClassName:"InfernoPFProjectile",projFields:{TimeBetweenDamagePulses:.2,DamagePulseMultiple:5,CyclonePullSquareRange:1.5,LaneChangeTime:.6,TimeBetweenLaneChanges:5},x:b._boardToScreenX(440),y:b._boardToScreenY(222+76*r),groundY:b._boardToScreenY(222+76*r),row:r,dmg:17});
  const p=make(row),same=make(row+1);b.time=1;initializeNativeInferno(b,p,{PFTornadoDuration:3.05,CycloneZombieCap:6});initializeNativeInferno(b,same,{PFTornadoDuration:3.05,CycloneZombieCap:6});
  b.projectiles=[p,same];nativeInfernoCollectPulls(b,p);nativeInfernoCollectPulls(b,same);flushNativeInfernoPulls(b);assert.equal(z._nativeInfernoLane,undefined);
  b.projectiles=[p];p.instigator={families:["TestInferno"],masteryResistancePiercing:0};
  z.familyResistances=[{FamilyType:"TestInferno",DamageResistance:1,ConditionResistance:.5}];
  nativeInfernoCollectPulls(b,p);flushNativeInfernoPulls(b);assert.equal(z._nativeInfernoLane,undefined);
  p.instigator.masteryResistancePiercing=.5;
  nativeInfernoCollectPulls(b,p);flushNativeInfernoPulls(b);assert.equal(z._nativeInfernoLane.to,row);assert.equal(outside._nativeInfernoLane,undefined);assert.equal(p._nativeInferno.targets.length,0);
  b._h3_zombieConditionFactor=()=>1;stepNativeInfernoLane(b,z,.3);assert.ok(Math.abs(z.visualRow-(row+.5))<1e-5);
  stepNativeInfernoLane(b,z,.3);assert.equal(z.row,row);assert.equal(z._nativeInfernoLane,undefined);assert.equal(z._nativeInfernoLaneCooldown,5);
 });
}

for(const cpp of [false,true]){
 test((cpp?"cpp":"default")+": native Stunion v41 applies gas even with zero base damage and never twice",()=>{
  const b=battle(cpp),row=2,by=222+76*row;
  const z=b.spawnZombie("test_z",row,b._boardToScreenX(440),false);
  const pr={_h4Hydrated:true,_nativeRawLaunch:true,projClassName:"StunionGasProjectile",projFields:{DiesOnImpact:false},diesOnImpact:false,pierce:true,
    x:b._boardToScreenX(440),y:b._boardToScreenY(by-32),groundY:b._boardToScreenY(by),row,vx:0,vy:0,
    dmg:0,stunDur:7,stunionPoisonDps:3,collisionFlags:["ground_zombies"],_hasExplicitCFlags:true,
    collisionRect:{mX:-35,mY:-25,mWidth:90,mHeight:50},hitSet:new Set(),damageFlags:[],condSpecs:[]};
  const applied=[]; b._applyZombieCondition=(z,id,dur,opts)=>applied.push([id,dur,opts?.additionalDataValue]);
  b.projectiles=[pr];stepProjectiles(b,1/60,ensureUpdateCaches(b));stepProjectiles(b,1/60,ensureUpdateCaches(b));
  assert.deepEqual(applied,[[45,7,3],[2,7,undefined]]);
 });
}

const {fireNativeHelpdeskLaptop}=await import("../static/engine/zombies/NativeHelpdesk.mjs");
for(const cpp of [false,true]){
 test((cpp?"cpp":"default")+": Helpdesk actual laptop sheet, fixed native destination, opposing zombie collision before landing",()=>{
  const b=battle(cpp),row=2,by=222+76*row;
  const owner=b.spawnZombie("test_z",row,b._boardToScreenX(232+64*7));
  const rival=b.spawnZombie("test_z",row,b._boardToScreenX(232+64*5));
  rival.hypnotized=true;rival.teamFlags=1;rival.m_teamFlags=1;rival.cppTeamFlags=()=>1;
  const ally=b.spawnZombie("test_z",row,b._boardToScreenX(232+64*6));ally.cppTeamFlags=()=>2;
  const p={hp:150,id:"target",row,col:4};b.plants=[p];
  b._nativeRandomUint32=()=>0;
  const spec={projAlias:"HelpdeskLaptop",className:"HelpdeskLaptopProjectile",baseDamage:1000,collisionFlags:["ground","ground_zombies","off_ground_zombies"],damageFlags:["lobbed","catapult"],collisionRect:{mX:-20,mY:-10,mWidth:30,mHeight:20},hasExplicitVisual:true,hasExplicitCFlags:true,initVelSpec:[0,0,0],initAccSpec:[0,0,0]};
  b._h2_buildProjectileSpec=alias=>{assert.equal(alias,"HelpdeskLaptop");return spec;};
  const pr=fireNativeHelpdeskLaptop(b,owner,{LaptopProjectile:"RTID(HelpdeskLaptop@ProjectileTypes)",LaptopSpawnOffset:{x:0,y:0,z:50},MaxTossGridDistance:3,ApexHeight:300,TimeUntilHit:1,DeathExplosionDamage:17});
  assert.ok(pr);assert.equal(pr.dmg,1000);assert.equal(pr.targetCol,4);assert.equal(pr.targetRow,row);
  assert.equal(pr.boardZ,0);assert.ok(pr._true3DLob);
  // Arrange actual swept intersection at an airborne point before touchdown.
  pr.boardX=400;pr.boardY=by;pr.boardZ=40;pr.vxBoard=0;pr.vyBoard=0;pr.vzBoard=0;pr.azBoard=0;
  pr.x=b._boardToScreenX(400);pr.groundY=b._boardToScreenY(by);pr.y=b._boardToScreenY(by-40);
  b._getZombieCollisionRectBoard=()=>({mX:380,mY:by-70,mWidth:60,mHeight:70});
  stepProjectiles(b,1/60,ensureUpdateCaches(b));
  assert.ok(rival.hp<200);assert.equal(ally.hp,200);assert.equal(p.hp,150);assert.ok(!b.projectiles.includes(pr));
 });
}

const {PlantThreepeater}=await import("../static/engine/plants/PlantThreepeater.mjs");
const {nativeBloomerangImpactClip,nativeBloomerangSlowFactor}=await import("../static/engine/projectiles/BloomerangProjectile.mjs");
for(const cpp of [false,true]){
 const mode=cpp?"cpp":"default";
 test(mode+": Threepeater native v18 uses three constructors then v40 reduces lateral speed BEFORE integration",()=>{
  const b=battle(cpp),row=2,by=212+76*row,sx=globalThis.PvZ2ApkShared.BOARD_TO_PX,sy=globalThis.PvZ2ApkShared.CELL_H/76;
  const v=n=>({Min:n,Max:n}),spec={className:"ThreepeaterProjectile",projAlias:"tri",baseDamage:20,initVelSpec:[v(320),v(0),v(0)],collisionFlags:[],collisionRect:{mX:-5,mY:-5,mWidth:10,mHeight:10},_nativePropertySheet:true};
  b._h2_buildProjectileSpec=()=>spec;b._nativeRandomUint32=()=>0;
  const p={id:"threepeater",row,col:2,worldX:b._boardToScreenX(360),tier:1,frameworkChain:["PlantThreepeater"],actions:[{_projAlias:"tri",SpawnOffset:{x:20,y:-25}}]};
  const fw=new PlantThreepeater(p);p.m_framework=fw;
  fw.onPlantDying(b,{p});
  assert.equal(b.projectiles.length,3);const [lower,upper,center]=b.projectiles;
  assert.ok(Math.abs(b._screenToBoardY(lower.groundY)-(by+25))<1e-5);
  assert.ok(Math.abs(b._screenToBoardY(upper.groundY)-(by-25))<1e-5);
  assert.ok(Math.abs(lower.vy/sy-350)<1e-5);assert.ok(Math.abs(upper.vy/sy+350)<1e-5);
  assert.equal(center.vy,0);
  const y=b._screenToBoardY(lower.groundY);b.time=1;
  stepProjectiles(b,.1,ensureUpdateCaches(b));
  assert.ok(Math.abs(lower.vy/sy-265)<1e-4);assert.ok(Math.abs(b._screenToBoardY(lower.groundY)-y-26.5)<1e-4);
  stepProjectiles(b,.5,ensureUpdateCaches(b));assert.equal(lower.vy,0);assert.equal(lower.targetLaneY,undefined);
 });
 test(mode+": Bloomerang native impact uses one MT draw and linear slowdown",()=>{
  const b=battle(cpp);const sequence=[0,0xffffffff,0,0xffffffff];b._nativeRandomUint32=()=>sequence.shift();
  assert.equal(nativeBloomerangImpactClip(b,false),"animation");assert.equal(nativeBloomerangImpactClip(b,false),"animation2");
  assert.equal(nativeBloomerangImpactClip(b,true),"animation3");assert.equal(nativeBloomerangImpactClip(b,true),"animation4");assert.equal(sequence.length,0);
  assert.ok(Math.abs(nativeBloomerangSlowFactor(37.5,75,.1)-.55)<1e-6);
 });
}

for(const cpp of [false,true])test((cpp?"cpp":"default")+": HunterSnowball native projected rectangle skips vertically disjoint and low-height plants and same-team group",()=>{
 const b=battle(cpp),row=2,by=222+76*row;
 const disjoint={id:"disjoint",col:2,row,hp:300,Height:"normal"};
 const low={id:"low",col:3,row,hp:300,Height:"low"};
 const tall={id:"tall",col:4,row,hp:300,Height:"tall"};
 b.plants=[disjoint,low,tall];
 b._getPlantCollisionRectBoard=p=>({mX:400,mY:p===disjoint?by+25:by-60,mWidth:30,mHeight:30});
 const shot=team=>({_h4Hydrated:true,projClassName:"HunterSnowballProjectile",projFields:{BaseDamage:0},
  collisionFlags:["normal_plants","tall_plants"],_hasExplicitCFlags:true,
  collisionRect:{mX:-15,mY:-15,mWidth:30,mHeight:30},damageFlags:["frost_whole_stage","heals_iceblocks","shooter"],
  enemyShot:true,snowball:true,m_teamFlags:team,hitSet:new Set(),x:b._boardToScreenX(435),y:b._boardToScreenY(by-45),groundY:b._boardToScreenY(by),row,
  vx:-3000,vy:0,dmg:0,conds:[]});
 const friendly=shot(1);b.projectiles.push(friendly);stepProjectiles(b,1/60,ensureUpdateCaches(b));
 assert.ok(b.projectiles.includes(friendly));assert.equal(tall.frostStage??0,0);
 b.projectiles.length=0;
 const real=shot(2);b.projectiles.push(real);stepProjectiles(b,1/60,ensureUpdateCaches(b));
 assert.equal(disjoint.frostStage??0,0);assert.equal(low.frostStage??0,0);assert.equal(tall.frostStage,1);
 assert.ok(!b.projectiles.includes(real));
});

for(const cpp of [false,true]){
 const mode=cpp?"cpp":"default";
 test(mode+": Tiger native v41 hits actual collision then lands once at actual projectile point; dead owner no spawn",()=>{
  const b=battle(cpp),row=2,by=222+76*row;
  const owner={hp:100,id:"tigergrass",row,col:1};
  b.plants=[owner];const z=b.spawnZombie("test_z",row,b._boardToScreenX(440),false);
  const hit=[],land=[];
  b._damageZombie=(victim,amount)=>hit.push([victim,amount]);
  const mk=()=>({_h4Hydrated:true,_nativeRawLaunch:true,projClassName:"TigerGrassProjectile",projFields:{DiesOnImpact:true},diesOnImpact:true,
    x:b._boardToScreenX(440),y:b._boardToScreenY(by-32),groundY:b._boardToScreenY(by),row,vx:0,vy:0,
    ownerPlant:owner,dmg:120,collisionFlags:["ground_zombies"],_hasExplicitCFlags:true,
    collisionRect:{mX:-35,mY:-25,mWidth:90,mHeight:50},hitSet:new Set(),damageFlags:["catapult","lobbed"],condSpecs:[],
    _onTigerLanded:(board,victim)=>land.push(victim)});
  b.projectiles=[mk()];stepProjectiles(b,1/60,ensureUpdateCaches(b));
  assert.deepEqual(hit,[[z,120]]);assert.deepEqual(land,[z]);assert.equal(b.projectiles.length,0);
  owner.hp=0;b.projectiles=[mk()];stepProjectiles(b,1/60,ensureUpdateCaches(b));
  assert.equal(land.length,1);assert.equal(b.projectiles.length,0);
 });
 test(mode+": native Stunion subsystem uses fixed plant type family before null-source conditions",async()=>{
  const b=battle(cpp),z=b.spawnZombie("test_z",2,b._boardToScreenX(440),false);
  b.plantMap.set("stunion",{families:["Armamint"]});
  const families=[];z.cppMatchingFamilyResistances=tags=>{families.push(tags);return [{ConditionResistance:.25}]};
  const applied=[];b._applyZombieCondition=(z,id,dur,opts)=>applied.push([id,dur,opts.attacker]);
  const {applyNativeStunionGas}=await import("../static/engine/projectiles/StunionGasProjectile.mjs");
  const pr={stunDur:8,stunionPoisonDps:2};
  applyNativeStunionGas(b,pr,z,{attacker:{families:["Other"]},sourceTags:["Other"],resistancePiercing:.25});
  assert.deepEqual(families,[["Armamint"]]);assert.deepEqual(applied,[[45,4,undefined],[2,4,undefined]]);
 });
 test(mode+": Tiger native return accepts owner collision only",()=>{
  const b=battle(cpp),row=2,by=222+76*row;
  const owner={hp:100,id:"tigergrass",row,col:1};b.plants=[owner];let arrived=0;
  b._getPlantCollisionRectBoard=()=>({mX:420,mY:by-50,mWidth:40,mHeight:70});
  const pr={_h4Hydrated:true,_nativeRawLaunch:true,projClassName:"TigerGrassProjectile",_nativeTigerReturn:true,projFields:{DiesOnImpact:true},
    x:b._boardToScreenX(480),y:b._boardToScreenY(by-32),groundY:b._boardToScreenY(by),row,vx:0,vy:0,
    ownerPlant:owner,dmg:0,collisionFlags:["normal_plants"],_hasExplicitCFlags:true,
    collisionRect:{mX:-5,mY:-5,mWidth:10,mHeight:10},hitSet:new Set(),_onTigerReturn:()=>arrived++};
  b.projectiles=[pr];stepProjectiles(b,1/60,ensureUpdateCaches(b));assert.equal(arrived,0);
  pr.x=b._boardToScreenX(440);stepProjectiles(b,1/60,ensureUpdateCaches(b));
  assert.equal(arrived,1);assert.equal(b.projectiles.length,0);
 });
}

const {initializeNativeBloomerang,nativeBloomerangStep}=await import("../static/engine/projectiles/BloomerangProjectile.mjs");
for(const cpp of [false,true]){
 const mode=cpp?"cpp":"default";
 test(mode+": Bloomerang native projected 10-BU lookahead, cap ignores only unhit queried actors, turn clears hit set",()=>{
  const b=battle(cpp),row=2,y=222+76*row,sy=globalThis.PvZ2ApkShared.CELL_H/76;
  const hit=b.spawnZombie("test_z",row,b._boardToScreenX(430),false),ahead=b.spawnZombie("test_z",row,b._boardToScreenX(470),false),otherHeight=b.spawnZombie("test_z",row,b._boardToScreenX(480),false);
  const rects=new Map([[hit,{mX:420,mY:y-40,mWidth:30,mHeight:40}],[ahead,{mX:460,mY:y-40,mWidth:30,mHeight:40}],[otherHeight,{mX:470,mY:y+10,mWidth:30,mHeight:40}]]);
  b._getZombieCollisionRectBoard=z=>rects.get(z);
  const q={projClassName:"BloomerangProjectile",x:b._boardToScreenX(440),groundY:b._boardToScreenY(y),y:b._boardToScreenY(y-30),zHeight:30*sy,row,vx:0,vy:0,hitSet:new Set([hit])};
  initializeNativeBloomerang(b,q,{x:300,y},{x:800,y},{x:400,y:0,z:0},{BoomerangHitCount:1,BoomerangSlowdownRadius:75,BoomerangMinSpeedPercentage:.1});
  nativeBloomerangStep(b,q,.1);assert.deepEqual(q._nativeBloom.chosen,{x:515,y});assert.ok(q.bloomIgnoredSet.has(ahead));assert.ok(!q.bloomIgnoredSet.has(otherHeight));assert.ok(!q.bloomIgnoredSet.has(hit));
  q.x=b._boardToScreenX(515);nativeBloomerangStep(b,q,.1);assert.equal(q.bloomPhase,2);assert.equal(q._nativeBloom.cap,0);assert.equal(q.hitSet.size,0);assert.ok(q.vx<0);
 });
}

for(const cpp of [false,true])test((cpp?"cpp":"default")+": native Bloomerang owner catch requires swept projected PlantGroup geometry",()=>{
 const b=battle(cpp),row=2,by=222+76*row,sy=globalThis.PvZ2ApkShared.CELL_H/76,sx=globalThis.PvZ2ApkShared.BOARD_TO_PX;
 const p={id:"bloomerang",row,col:2,hp:100,frameworkChain:["PlantBloomerang"],m_framework:{m_preventReturnAnimation:true}};
 b.plants.push(p);b._getPlantCollisionRectBoard=()=>({mX:340,mY:by-50,mWidth:40,mHeight:60});
 const q={_h4Hydrated:true,projClassName:"BloomerangProjectile",x:b._boardToScreenX(390),groundY:b._boardToScreenY(by),y:b._boardToScreenY(by-30),zHeight:30*sy,row,vx:-300*sx,vy:0,hitSet:new Set(),damageFlags:["shooter"],collisionFlags:["ground_zombies","plants"],collisionRect:{mX:-5,mY:-5,mWidth:10,mHeight:10},ownerPlant:p};
 initializeNativeBloomerang(b,q,{x:360,y:by},{x:800,y:by},{x:400,y:0,z:0},{BoomerangHitCount:3,BoomerangSlowdownRadius:75,BoomerangMinSpeedPercentage:.1},{x:800,y:by});
 q._nativeBloom.returning=true;q.bloomPhase=2; b.projectiles=[q];b.time=1;
 stepProjectiles(b,.1,ensureUpdateCaches(b));assert.equal(b.projectiles.includes(q),false);assert.equal(p.hp,100);
});

for(const cpp of [false,true]){
 test((cpp?"cpp":"default")+": Tiger initial native target rect and ca2ae4 launch preserve zero height and signed variance",async()=>{
  const b=battle(cpp),row=2;
  const {PlantTigerGrass}=await import("../static/engine/plants/PlantTigerGrass.mjs");
  const spec={className:"TigerGrassProjectile",projAlias:"TigerDefault",baseDamage:40,nativeInitFields:{},collisionFlags:["ground","ground_zombies"],damageFlags:["catapult","lobbed"]};
  const actions=[{SpawnOffset:{x:15,y:-50},projSpec:spec},{Damage:40,RectTriggerRange:{mX:0,mY:0,mWidth:4,mHeight:1}},{Damage:123,RectTriggerRange:{mX:0,mY:0,mWidth:4,mHeight:1}}];
  const props={Actions:actions,NormalLaunchProps:{LobHeight:0,LobHeightVariance:5,TimeOfFlight:.3,TimeOfFlightVariance:.05},PounceDamageMultiplier:3,TigerHealth:525};
  const p={id:"tigergrass",hp:100,col:1,row,worldX:b._boardToScreenX(296),baseScale:1,actions,projectileSpec:spec};
  b.plants=[p];const z=b.spawnZombie("test_z",row,b._boardToScreenX(440),false);
  const fw=new PlantTigerGrass(p);fw.m_stage=1;
  b._nativeRandomUint32=()=>0;b._makeProjectileFromPlant=()=>({hitSet:new Set(),damageFlags:["catapult","lobbed"]});
  fw.setupPlantAnimRig(b,props);assert.equal(b.projectiles.length,1);
  const pr=b.projectiles[0];assert.equal(pr.dmg,120);assert.equal(pr.peakH,0);assert.equal(pr.flightTime,Math.fround(.3));
  assert.equal(pr.boardX,311);assert.equal(pr.boardZ,50);assert.equal(pr._targetZombie,z);
 });
}

for(const cpp of [false,true])test((cpp?"cpp":"default")+": reflected Bloomerang preserves class hit cap, suppresses repeated PlantGroup hit, one impact MT draw",()=>{
 const b=battle(cpp),row=2,by=222+76*row,sx=globalThis.PvZ2ApkShared.BOARD_TO_PX,sy=globalThis.PvZ2ApkShared.CELL_H/76;
 const a={id:"a",col:2,row,hp:100,maxHp:100,Height:"normal"},c={id:"c",col:3,row,hp:100,maxHp:100,Height:"normal"};
 b.plants=[a,c];b._getPlantCollisionRectBoard=p=>({mX:p===a?380:410,mY:by-50,mWidth:20,mHeight:40});
 const q={_h4Hydrated:true,_nativeRawLaunch:true,projClassName:"BloomerangProjectile",x:b._boardToScreenX(440),groundY:b._boardToScreenY(by),y:b._boardToScreenY(by-30),zHeight:30*sy,row,vx:-500*sx,vy:0,zHeightPx:30*sy,hitSet:new Set([{}]),damageFlags:["shooter"],collisionFlags:["normal_plants"],_hasExplicitCFlags:true,collisionRect:{mX:-5,mY:-5,mWidth:10,mHeight:10},dmg:20,enemyShot:true,m_teamFlags:2};
 initializeNativeBloomerang(b,q,{x:300,y:by},{x:800,y:by},{x:400,y:0,z:0},{BoomerangHitCount:2,BoomerangSlowdownRadius:75,BoomerangMinSpeedPercentage:.1});
 // Juggler af7260 resets generic bookkeeping; e26d1c only sets the class deflected flag.
 q.hitSet=new Set();q._nativeDeflectedBloomerang=true;q.bloomerang=false;
 b._nativeRandomUint32=()=>{draws++;return 0};let draws=0;b.projectiles=[q];b.time=1;
 stepProjectiles(b,.15,ensureUpdateCaches(b));
 assert.equal(a.hp,80);assert.equal(c.hp,100);assert.equal(q._nativeBloom.count,2);assert.ok(b.projectiles.includes(q));assert.equal(draws,1);
 q.x=b._boardToScreenX(440);stepProjectiles(b,.15,ensureUpdateCaches(b));
 assert.equal(a.hp,80);assert.equal(c.hp,100);assert.equal(draws,1);
});
