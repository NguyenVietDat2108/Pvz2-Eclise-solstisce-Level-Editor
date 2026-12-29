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
const { LAWN_X,CELL_W } = globalThis.PvZ2ApkShared;
const { parseSnowieActionArgs,snowieActionGuards,snowieConditionId } = await import("../static/engine/core/SnowieActionEventSubsystem.mjs");
const { execSnowieProjectileActions,execSnowieActorAction } = await import("../static/engine/projectiles/ProjectilePipeline.mjs");
const { PlantGroup,snowiePlantGroupMembers,applyPlantDamageInfo,flushNativePlantDamageDeaths } = await import("../static/engine/boardEntities/PlantGroup.mjs");
const { stepSunAndCollectables } = await import("../static/engine/levelModules/EconomySystem.mjs");
const { DamageFlags } = await import("../static/engine/core/CombatTypes.mjs");
function board(cpp){
  globalThis.PvZ2Apk.cppCoresOn=cpp;
  const cls="ZombieBasic", chain=[cls,"Zombie","BoardEntity"], props={Hitpoints:1000,Speed:0,CanTriggerZombieWin:true};
  const b=new Board(element(),{zombies:["test_a","test_b"].map(id=>({id,typeName:id,zombieClass:cls,classChain:chain,propsClass:"ZombiePropertySheet",hp:1000,speed:0,
    obb:{type:{objdata:{TypeName:id,ZombieClass:cls}},props:{objdata:props}}})),collectableTypes:[
      {id:"sun",objclass:"CollectableSunType",obb:{objdata:{TypeName:"sun",CollectableClass:"CollectableSun",SunValue:50,ExpireDuration:12,PopAnim:"POPANIM_EFFECTS_SUN"}}},
      {id:"sun_intro",objclass:"CollectableSunType",obb:{objdata:{TypeName:"sun_intro",CollectableClass:"CollectableSun",SunValue:50,ExpireDuration:.01,FadeOutDuration:.01,PopAnim:"POPANIM_ZOMBIE_ZOMBIE_DUMMY"}}}
    ]}); b.mode="battle";b.battlePhase="playing";b._getPam=()=>null;b._playSfx=noop;b.godSandbox=false;
  return b;
}
const act=(owner,type,args)=>({ActivateOn:"Collision",ActionOwner:owner,ActionType:type,ActionArgs:args});
const p=(id,layer,hp=100)=>({id,typeName:id,col:1,row:2,hp,maxHp:hp,multiPlantLayer:layer});
test("Snowie parser keeps exact bracket lists, strips ASCII spaces and stores negated booleans",()=>{
  const a=parseSnowieActionArgs("Type:test_a, Include[test_a, test_b],!OffsetByGrid, Team:None");
  assert.deepEqual([...a],[ ["Type","test_a"],["Include",["test_a","test_b"]],["OffsetByGrid",false],["Team","None"] ]);
});
for(const cpp of [false,true]){
 const mode=cpp?"cpp":"default";
 test(mode+": Target PlantGroup visits native armor/main/ground order and each owner's guards",()=>{
   const b=board(cpp), main=p("main","main"), armor=p("armor","armor"), ground=p("ground","ground"), pad={...p("lilypad","ground"),isPad:true};
   b.plants=[main,ground,pad,armor];assert.deepEqual(snowiePlantGroupMembers(b,main),[armor,main,ground]);
   const pr={x:LAWN_X+CELL_W,y:200,groundY:200,entitiesToSpawn:[
      act("Target","add_state","Type:hit,IfEntity:Plant,Include[armor,ground]"),
      act("Target","add_state","Type:strict,Exclude[armor,ground]"),
      act("Projectile","add_state","Type:self,Include[unrelated]"),
      act("Target","add_state","Type:wrong,Include[Armor]")]};
   execSnowieProjectileActions(b,pr,"Collision",main,"plant");
   const states=b._snowieActionEventSubsystem.entities;
   assert.deepEqual([...states.get(armor)],["hit"]);assert.deepEqual([...states.get(ground)],["hit"]);
   assert.deepEqual([...states.get(main)],["strict"]);assert.equal(states.has(pad),false);assert.ok(states.get(pr).has("self"));
 });
 test(mode+": exact sky-type command changes the dropped CollectableType rather than scanning existing items",()=>{
   const b=board(cpp),z=b.spawnZombie("test_a",2,LAWN_X+CELL_W);
   const at={x:264,y:374,z:0};b.skyCollectableType="sun";b.collectables=[{type:"sun_intro"}];
   assert.equal(snowieActionGuards(b,z,"zombie",parseSnowieActionArgs("SkyCollectable:sun_intro"),at),false);
   b._w5c_dispatchSnowiePamCommand(z,"set_sky_collectable","Type:sun_intro, Include[test_a]");
   assert.equal(b.skyCollectableType,"sun_intro");
   assert.equal(snowieActionGuards(b,z,"zombie",parseSnowieActionArgs("SkyCollectable:intro"),at),false);
   b.skySunEnabled=true;b.skySunTimer=0;b.skySunBaseInterval=4;b.skySunMaxInterval=10;
   const spawn=b._spawnSunOrb.bind(b);let sun;
   b._spawnSunOrb=(...args)=>(sun=spawn(...args));
   stepSunAndCollectables(b,1/60,{},ensureUpdateCaches(b));
   assert.ok(sun);assert.equal(sun.typeId,"sun_intro");assert.equal(sun.popAnim,"POPANIM_ZOMBIE_ZOMBIE_DUMMY");assert.ok(sun.life<=.01);
 });
 test(mode+": native transform keeps both HP fields and applies actual offset and explicit team",()=>{
   const b=board(cpp),z=b.spawnZombie("test_a",2,LAWN_X+2.5*CELL_W);z.hp=321;z.maxHp=987;
   b._w5c_dispatchSnowiePamCommand(z,"transform","TransformArgs[Zombie,test_b,KeepHP],mX:64,mY:76,mZ:12,Team:Plant,IfAlive");
   const newZ=b.zombies.at(-1);assert.equal(newZ.id,"test_b");assert.equal(newZ.hp,321);assert.equal(newZ.maxHp,987);
   assert.equal(newZ.m_teamFlags,1);assert.equal(newZ.row,3);assert.equal(newZ.zHeightBoard,12);assert.ok(Math.abs(newZ.x-(z.x+CELL_W))<1e-7);assert.ok(!b.zombies.includes(z));
   b._w5c_dispatchSnowiePamCommand(newZ,"spawn_zombie","Type:test_a,Team:None,OffsetByGrid,mX:1");
   assert.equal(b.zombies.at(-1).m_teamFlags,0);assert.equal(b.zombies.at(-1).canTriggerWin,false);
 });
 test(mode+": nonbite body damage and native v36 HP-copy respect PF/v87 and do not fire bite side effects",()=>{
   const b=board(cpp),armor=p("armor","armor",100),main=p("main","main",200),pf={...p("pf","ground",300),pfTimer:1};
   b.plants=[main,pf,armor];b._damagePlantFromEat=()=>{throw Error("nonbite routed through bite helper");};
   const group=PlantGroup.atCell(b,1,2);group.takeDamage({amount:12.5,flags:DamageFlags.MECH});assert.equal(armor.hp,87.5);assert.equal(main.hp,200);
   group.takeSplashDamage({amount:0,flags:DamageFlags.INSTANTLY_FATAL});assert.equal(armor.hp,0);assert.equal(main.hp,0);assert.equal(pf.hp,300);
   assert.equal(armor.lastDamageFlags,3);assert.equal(main.lastDamageFlags,3);flushNativePlantDamageDeaths(b);assert.deepEqual([...b.plants],[pf]);assert.equal(b._nativePlantRemovalEvents.length,2);
 });
}

for(const cpp of [false,true]){
 const mode=cpp?"cpp":"default";
 test(mode+": native Chance guard rejects exact modulo zero and does not consume a zero-divisor draw",()=>{
   const b=board(cpp),z=b.spawnZombie("test_a",2,LAWN_X+CELL_W),at={x:264,y:374,z:0};
   let calls=0,roll=12;b._snowieRandom31=()=>{calls++;return roll;};
   const pass=s=>snowieActionGuards(b,z,"zombie",parseSnowieActionArgs(s),at);
   assert.equal(pass("Chance:0"),true);assert.equal(calls,0);
   assert.equal(pass("Chance:4"),false);assert.equal(calls,1);
   roll=13;assert.equal(pass("Chance:4"),true);assert.equal(calls,2);
   assert.equal(pass("Chance:4,Include[unrelated]"),false);assert.equal(calls,3);
   assert.equal(pass("Chance:1"),false);
 });
 test(mode+": Snowie exact condition converters and point-water guard",()=>{
   const b=board(cpp),z=b.spawnZombie("test_a",2,LAWN_X+CELL_W),at={x:264,y:374,z:0};
   assert.equal(snowieConditionId("plant","squidified"),1);
   assert.equal(snowieConditionId("zombie","freeze"),1);
   assert.equal(snowieConditionId("plant","freeze"),26);
   assert.equal(snowieConditionId("zombie","Freeze"),-1);
   b._applyZombieCondition(z,1,3);
   const pass=s=>snowieActionGuards(b,z,"zombie",parseSnowieActionArgs(s),at);
   assert.equal(pass("HasConditions[freeze]"),true);
   assert.equal(pass("HasConditions[Freeze]"),false);
   assert.equal(pass("HasConditions[!freeze]"),false);
   assert.ok(b._snowieInvalidConditionQueries.has("zombie:!freeze"));
   const plant={...p("ice","main"),frostStage:2};
   assert.equal(snowieActionGuards(b,plant,"plant",parseSnowieActionArgs("HasConditions[froststage2]"),at),true);
   b.tideCol=1;assert.equal(pass("OnWater"),true);assert.equal(pass("!OnWater"),false);
   b.tideCol=1.1;assert.equal(pass("OnWater"),false);assert.equal(pass("!OnWater"),true);
 });
 test(mode+": native armor command appends new armor and KeepArmor clones property sheets, not old damage",()=>{
   const b=board(cpp),z=b.spawnZombie("test_a",2,LAWN_X+CELL_W);
   b.catalog.armorMap={ArmorA:{id:"ArmorA",type:"Cone",objclass:"ArmorPropertySheet",flags:["helm","damageable"],hp:80,layers:["cone"]}};
   b._w5c_dispatchSnowiePamCommand(z,"apply_armor","Type:ArmorA");
   assert.equal(z.armors.length,1);assert.equal(z.armorHp,80);
   z.armors[0].hp=10;z.armorHp=10;
   b._w5c_dispatchSnowiePamCommand(z,"transform","TransformArgs[Zombie,test_b,KeepArmor]");
   const zz=b.zombies.at(-1);assert.equal(zz.armors.length,1);
   assert.equal(zz.armors[0].hp,80);assert.equal(zz.armorHp,80);
   assert.notEqual(z.armors[0],zz.armors[0]);
 });
 test(mode+": set_plantfood ignores Value and obeys unlock, prefix is insert-once and remaps only a play request",()=>{
   const b=board(cpp),z=b.spawnZombie("test_a",1,LAWN_X+CELL_W);
   b._plantFoodUnlocked=()=>false;
   b._w5c_dispatchSnowiePamCommand(z,"set_plantfood","Value:1");assert.equal(z.hasPf,false);
   b._plantFoodUnlocked=()=>true;
   b._w5c_dispatchSnowiePamCommand(z,"set_plantfood","Value:0");assert.equal(z.hasPf,true);
   assert.ok(b._r4_hasZombieConditionEnum(z,27));
   b._w5c_dispatchSnowiePamCommand(z,"set_anim_prefix","Type:first_");
   b._w5c_dispatchSnowiePamCommand(z,"set_anim_prefix","Type:second_");
   b._w5c_dispatchSnowiePamCommand(z,"play_anim","Type:walk");
   assert.equal(z._snowiePamPlayback.clip,"first_walk");
   b._w5c_dispatchSnowiePamCommand(z,"remove_anim_prefix","");
   assert.equal(z._snowiePamPlayback.clip,"first_walk");
   b._w5c_dispatchSnowiePamCommand(z,"loop_anim","Type:idle");
   assert.equal(z._snowiePamPlayback.clip,"idle");
 });
 test(mode+": Plant transform copies only current HP with KeepHP and invalidates without a death/loss",()=>{
   const b=board(cpp),plant={...p("spark","main",16),plantFramework:"PlantTumbleweed"};
   b.plants=[plant];plant.hp=4;
   assert.equal(execSnowieActorAction(b,plant,"plant","transform","TransformArgs[Zombie,test_b,KeepHP],Team:Zombie,Include[spark]"),true);
   assert.equal(b.plants.length,0);const z=b.zombies.at(-1);assert.equal(z.hp,4);assert.equal(z.maxHp,4);
   assert.equal(z.m_teamFlags,2);assert.equal(b._nativePlantRemovalEvents[0].countLoss,false);assert.equal(b._nativePlantRemovalEvents[0].graveyard,false);
   const other={...p("plain","main"),plantFramework:"PlantTumbleweed"};b.plants=[other];
   execSnowieActorAction(b,other,"plant","spawn_zombie","Type:test_a,Team:Zombie");
   execSnowieActorAction(b,other,"plant","destroy","");
   assert.equal(b.plants.length,0);assert.equal(b.zombies.at(-1).id,"test_a");assert.equal(b._nativePlantRemovalEvents.at(-1).countLoss,false);
 });
}


const {plantConditionTracker}=await import("../static/engine/plants/PlantConditionTracker.mjs");
const {spawnNativeProjectileFromSheet}=await import("../static/engine/projectiles/NativeProjectileSpawn.mjs");
function rawSheet(alias="rawShot"){
 const range=n=>({Min:n,Max:n});
 return {projAlias:alias,className:"Projectile",baseDamage:77,splashDamage:9,splashRadius:1,
   initVelSpec:[range(3),range(4),range(0)],initAccSpec:[range(2),range(0),range(-10)],
   scale:1,scaleMin:1,scaleMax:1,collisionFlags:["ground_zombies","ground"],damageFlags:["shooter"],
   collisionRect:{mX:-1,mY:-1,mWidth:2,mHeight:2},diesOnImpact:true};
}
for(const cpp of [false,true]){
 const mode=cpp?"cpp":"default";
 test(mode+": indexed PlantAction resolves exact projectile, 3D magnitude and condition-scaled integer damage",()=>{
   const b=board(cpp);
   const plant={...p("indexed","main"),plantFramework:"PlantPeashooter",frameworkChain:["PlantPeashooter","PlantFramework"],baseScale:1.5,
     actions:[{Projectile:"RTID(unused@ProjectileTypes)"},{Projectile:"RTID(rawShot@ProjectileTypes)",Damage:25,SplashDamage:0,XVelocityOverride:10,StunDuration:2,SpawnOffset:{x:10,y:4}}]};
   b.plants=[plant];b._h2_buildProjectileSpec=id=>id==="rawShot"?rawSheet():null;
   plantConditionTracker(b,plant).apply(17,10,0,.5);
   execSnowieActorAction(b,plant,"plant","use_action_with_index","ActionIndex:1");
   assert.equal(b.projectiles.length,1);const pr=b.projectiles[0],sh=globalThis.PvZ2ApkShared;
   assert.equal(plant._nativeActionIndex,1);assert.equal(pr.ownerPlant,plant);assert.equal(pr.instigator,plant);
   assert.equal(pr.dmg,12);assert.equal(pr.splash,9);assert.equal(pr.stunDur,2);assert.equal(pr.lob,false);
   assert.equal(pr._nativeRawLaunch,true);assert.equal(pr.m_teamFlags,1);
   assert.ok(Math.abs(b._screenToBoardX(pr.x)-311)<1e-7);
   assert.ok(Math.abs(b._screenToBoardY(pr.groundY)-(222+2*76))<1e-7);
   const sy=sh.CELL_H/76;assert.ok(Math.abs(pr.zHeight+6*sy)<1e-6);
   assert.ok(Math.abs(pr.vx-6*sh.BOARD_TO_PX)<1e-6);assert.ok(Math.abs(pr.vy-8*sy)<1e-6);
   assert.ok(Math.abs(pr.ax-2*sh.BOARD_TO_PX)<1e-6);assert.ok(Math.abs(pr.az+10*sy)<1e-6);
   execSnowieActorAction(b,plant,"plant","use_action_with_index","ActionIndex:9");
   assert.equal(b.projectiles.length,1);assert.ok(b._nativeInvalidShotQueries.has("indexed:9"));
 });
 test(mode+": raw script projectile does not get a fabricated 320 speed or owner weapon trajectory",()=>{
   const b=board(cpp),ss=rawSheet();ss.initVelSpec=null;ss.initAccSpec=null;ss.speed=320;
   b._h2_buildProjectileSpec=()=>ss;
   const actor=b.spawnZombie("test_a",2,LAWN_X+CELL_W);
   b._w5c_dispatchSnowiePamCommand(actor,"spawn_projectile","Type:rawShot,Team:None,mX:32,mZ:4");
   const pr=b.projectiles.at(-1);
   assert.equal(pr.vx,0);assert.equal(pr.vy,0);assert.equal(pr.vz,0);
   assert.equal(pr.m_teamFlags,0);assert.equal(pr.instigator,null);assert.equal(pr.lob,false);
   assert.ok(Math.abs(b._screenToBoardX(pr.x)-(b._screenToBoardX(actor.x)+32))<1e-6);
 });
 test(mode+": TimeAlive uses raw board clock and mod Plant condition converter fallback is active chill",()=>{
   const b=board(cpp);b.time=1;
   const z=b.spawnZombie("test_a",2,LAWN_X+CELL_W);z._aliveSec=0;
   const at={x:264,y:374,z:0};
   b.time=11.5;assert.equal(snowieActionGuards(b,z,"zombie",parseSnowieActionArgs("TimeAlive:10.5"),at),false);
   b.time=11.51;assert.equal(snowieActionGuards(b,z,"zombie",parseSnowieActionArgs("TimeAlive:10.5"),at),true);
   const plant={...p("chilled","main"),frostStage:2};
   const tracker=plantConditionTracker(b,plant);tracker.apply(26,10);
   const pass=x=>snowieActionGuards(b,plant,"plant",parseSnowieActionArgs(x),at);
   assert.equal(pass("HasConditions[chilled]"),true);
   assert.equal(pass("HasConditions[unknown]"),true);
   assert.equal(pass("HasConditions[!froststage1]"),true);
   assert.equal(pass("HasConditions[!froststage2]"),false);
   tracker.clear(26);assert.equal(pass("HasConditions[!froststage1]"),false);
 });
 test(mode+": native zombie transform to projectile and projectile transform to zombie invalidate the original actor",()=>{
   const b=board(cpp),z=b.spawnZombie("test_a",2,LAWN_X+CELL_W);
   b._h2_buildProjectileSpec=()=>rawSheet();
   b._w5c_dispatchSnowiePamCommand(z,"transform","TransformArgs[Projectile,rawShot],Team:Plant,mX:64,mZ:6");
   assert.ok(!b.zombies.includes(z));const pr=b.projectiles.at(-1);assert.equal(pr.m_teamFlags,1);
   const bx=b._screenToBoardX(pr.x);
   assert.equal(execSnowieActorAction(b,pr,"projectile","transform","TransformArgs[Zombie,test_b],mX:64,Team:Zombie"),true);
   assert.equal(pr._snowieDestroyed,true);
   const zz=b.zombies.at(-1);assert.equal(zz.id,"test_b");assert.equal(zz.m_teamFlags,2);
   // Projectile transform raw 0x42e54 uses original XYZ, not resolved offset.
   assert.ok(Math.abs(b._screenToBoardX(zz.x)-bx)<1e-6);
 });
}
