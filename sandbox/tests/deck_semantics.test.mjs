import assert from "node:assert/strict";
import test from "node:test";
import {DECK_ROLE_NAMES,DECK_ROLE_WIDTH,deckTierVector,describeDeckTier,compareDeckRoles} from "../bot/deck_semantics.mjs";

// Source: user-provided Solstice PACKAGES/PLANTLEVELS and PlantProperties;
// fixture expresses actual first-three tiers and framework, not fake game wins.
const stats={kernelpult:[[100,10,300,2.75,4],[275,10,375,2,4],[425,16,450,1.55,5]],cherry_bomb:[[150,70,300,1,1800],[250,50,300,1,1800],[150,45,300,1,300]],sunflower:[[100,12,300,24],[75,15,300,24],[50,10,300,34]],peashooter:[[100,3,300,1,20]]};
const sim={plantMap:new Map(Object.entries(stats).map(([id,rows])=>[id,{id,tiers:rows.map(([cost,cooldown,hp],i)=>({tier:i+1,cost,cooldown,hp}))}]))};
sim._h2_resolvePlantTierProfile=(rec,t)=>{
 const [cost,recharge,hp,int,x]=stats[rec.id][t-1];const base={tier:t,hp,fireInterval:int};
 if(rec.id==="kernelpult")return {...base,fwChain:["PlantKernelpult"],damage:10,primaryAction:{Type:"projectile",Projectile:"RTID(KernelDefault@ProjectileTypes)"},tierProps:{ButterChance:.5},butterDuration:x};
 if(rec.id==="cherry_bomb")return {...base,fwChain:["PlantCherryBomb"],damage:x,primaryAction:{Type:"explode",Burns:true},explodeRadius:2.1};
 if(rec.id==="sunflower")return {...base,fwChain:["PlantSunflower"],damage:0,sunAmount:50,sunInterval:int,primaryAction:{Type:"sun"}};
 return {...base,fwChain:["PlantPeashooter"],damage:x,primaryAction:{Type:"projectile"}};
};
test("Kernel-pult has attack AND stall evidence; three tiers keep butter chance and duration",()=>{
 const rows=[1,2,3].map(t=>describeDeckTier(sim,"kernelpult",t));
 assert.deepEqual(rows.map(r=>r.metrics.cost),[100,275,425]);assert.deepEqual(rows.map(r=>r.metrics.damage),[10,10,10]);
 assert.deepEqual(rows.map(r=>r.metrics.controlDuration),[4,4,5]);assert.deepEqual(rows.map(r=>r.metrics.controlChance),[.5,.5,.5]);
 assert.deepEqual(rows.map(r=>r.metrics.controlPerSecond),[2/2.75,1,2.5/1.55]);
 for(const row of rows)assert.deepEqual(row.roles,["ranged_attack","control"]);
 const c=compareDeckRoles(rows[0],[describeDeckTier(sim,"peashooter",1)]);
 assert.deepEqual(c.sharedRoles,["ranged_attack"]);assert.deepEqual(c.novelRoles,["control"]);assert.equal(c.sameRole,false);
 assert.ok(c.complementaryPairs.some(x=>x.kind==="stall+damage"));
});
test("Cherry tier body/armor routing and sunflower economy remain raw factual descriptors",()=>{
 const cherry=describeDeckTier(sim,"cherry_bomb",3),flower=describeDeckTier(sim,"sunflower",3);
 assert.equal(cherry.metrics.burstDamage,300);assert.equal(cherry.traits.antiArmor,true);
 assert.deepEqual(cherry.roles,["burst_attack","area_attack"]);assert.equal(flower.metrics.sunRate,50/34);
 assert.deepEqual(flower.roles,["economy"]);assert.equal(describeDeckTier(sim,"sunflower",1).metrics.sunRate,50/24);
});
test("fixed 32 features: missing tier stays explicit; no fake control/deck priority",()=>{
 const a=deckTierVector(sim,"kernelpult",3),missing=deckTierVector(sim,"kernelpult",4);
 assert.equal(a.length,DECK_ROLE_WIDTH);assert.equal(missing.length,32);assert.ok(a.every(Number.isFinite));
 assert.equal(a[DECK_ROLE_NAMES.indexOf("control")],1);assert.equal(a[31],1);assert.equal(missing[12],-1);assert.equal(missing[31],0);
 assert.equal(compareDeckRoles(describeDeckTier(sim,"missing",1),[]).sameRole,false);
});


test("generic engine heal/chew defaults and PF shield capacity don't fabricate roles",()=>{
 const records=[
  ["pea","PlantPeashooter",{damage:20,primaryAction:{Type:"projectile"}}],
  ["flower","PlantSunflower",{damage:0,sunAmount:50,sunInterval:24,primaryAction:{Type:"sun"}}],
  ["kernel","PlantKernelpult",{damage:10,primaryAction:{Type:"projectile"},butterDuration:4,tierProps:{ButterChance:.5}}],
  ["ice","PlantIcebergLettuce",{damage:0,primaryAction:{Type:"explode"},freezeDuration:6}],
  ["grave","PlantGraveBuster",{damage:0,primaryAction:{Type:"explode"}}],
  ["wall","PlantWallnut",{damage:0,shieldHealth:16000}],
  ["pumpkin","PlantPumpkin",{damage:0,shieldHealth:4000,isPumpkinArmor:true}],
  ["aloe","PlantAloe",{damage:0}],
  ["vine","PlantShineVine",{damage:0,sunAmount:50,sunInterval:24,sunPowerNormal:{Amount:50},isPumpkinArmor:true}],
  ["chew","PlantChomper",{damage:0,primaryAction:{Type:"special"}}],
 ];
 const board={plantMap:new Map(records.map(([id,fw,p])=>[id,{id,fw,p,tiers:[{tier:1,cost:100,cooldown:5,hp:300}]}]))};
 board._h2_resolvePlantTierProfile=(rec)=>({tier:1,fwChain:[rec.fw],fireInterval:2,hp:300,healPct:1,chewDamage:200,...rec.p});
 board._h2_resolvePlantSlotKind=(_r,p)=>p.isPumpkinArmor?"armor":"main";
 const d=id=>describeDeckTier(board,id,1);
 for(const id of ["pea","flower","kernel","ice","grave","wall"])assert.ok(!d(id).roles.includes("sustain"),id);
 for(const id of ["ice","grave"])assert.ok(!d(id).roles.includes("burst_attack"),id);
 assert.ok(d("ice").roles.includes("control"));assert.ok(d("kernel").roles.includes("control"));
 assert.deepEqual(d("wall").roles,["barrier"]);assert.equal(d("wall").metrics.shieldHealth,null);assert.equal(d("wall").traits.pfShieldHealth,16000);
 assert.ok(d("pumpkin").roles.includes("armor"));assert.equal(d("pumpkin").metrics.shieldHealth,4000);
 assert.ok(d("aloe").roles.includes("sustain"));
 assert.ok(!d("vine").roles.includes("armor"));assert.equal(d("vine").traits.isVine,true);
 assert.ok(d("chew").roles.includes("melee_attack"));
});

test("fixed-height Peashooter normal dry interval uses supplied raw projectile and target rectangles",async()=>{
 const {normalStraightCompatibility}=await import("../bot/deck_semantics.mjs");
 // Exact PeaDefault initial velocity and collision rectangle, PeashooterDefault
 // normal action y offset, and ZombieChickenDefault/ ZombieBeachImpDefault
 // HitRects from the supplied PACKAGES; no simulated outcome claimed.
 const prof={fwChain:["PlantPeashooter"],primaryAction:{Type:"projectile",SpawnOffset:{x:35,y:-32}},activeProjSpec:{
   spawnOffset:[35,-32],collisionRect:{mX:-15,mY:-15,mWidth:30,mHeight:30},damageFlags:["shooter"],collisionFlags:["griditems","ground_zombies","off_ground_zombies"],
   initVelSpec:[{Min:320,Max:320},{Min:0,Max:0},{Min:0,Max:0}],initAccSpec:null,accY:0,accZ:0}};
 const chicken={classChain:["ZombieChicken","Zombie"],hitRect:{mX:0,mY:4,mWidth:20,mHeight:26}};
 const imp={classChain:["ZombieImp","ZombieBasic","Zombie"],isImp:true,hitRect:{mX:3,mY:4,mWidth:30,mHeight:50}};
 assert.deepEqual(normalStraightCompatibility(prof,chicken,{dryGround:true,standing:true}),{
   status:"blocked",reason:"dry-fixed-height-interval",shotInterval:[165,195],targetInterval:[200,226],evidence:"sandbox normal dry projectile height check only"});
 assert.equal(normalStraightCompatibility(prof,imp,{dryGround:true,standing:true}).status,"compatible");
 assert.equal(normalStraightCompatibility(prof,imp,{standing:true}).status,"unknown");
 assert.equal(normalStraightCompatibility(prof,imp,{standing:true,depthFrac:.5}).reason,"sandbox-imp-depth-gate");
 assert.equal(normalStraightCompatibility(prof,imp,{standing:true,depthFrac:.49}).status,"unknown");
 assert.equal(normalStraightCompatibility(prof,{...chicken,flying:true},{dryGround:true,standing:true}).status,"unknown");
 const lob={...prof,activeProjSpec:{...prof.activeProjSpec,damageFlags:["lobbed","catapult"]}};
 assert.equal(normalStraightCompatibility(lob,chicken,{dryGround:true,standing:true}).status,"unknown");
 const absent={...prof,activeProjSpec:{...prof.activeProjSpec,initVelSpec:null}};
 assert.equal(normalStraightCompatibility(absent,chicken,{dryGround:true,standing:true}).status,"unknown");
 assert.equal(normalStraightCompatibility(prof,{...chicken,hitRect:undefined},{dryGround:true,standing:true}).status,"unknown");
});
