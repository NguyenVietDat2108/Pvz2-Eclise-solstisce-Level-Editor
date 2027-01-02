import test from "node:test";
import assert from "node:assert/strict";
import { observe,createEnvironment,objectiveRows,spendFitsObjective,rewardPotential,execute } from "../bot/neural_env.mjs";
const state={meta:{name:"3-9"}, challenges:{sunProduced:1000,maxSunUsed:300,defeatZombieCount:2,defeatTypesToKill:{ListType:"includelist",List:["mummy"]}},waves:[{actions:[{zombies:[{id:"garg",row:1}]}]}]};
function fixture(){return {battlePhase:"playing",seedMode:"preset",sun:200,seedPackets:[{id:"peashooter",cost:100,cooldownRem:0,tier:1}],plantMap:new Map(),plants:[],zombies:[],gridItems:[],mowers:[],sunProducedTotal:0,sunUsedTotal:0,LAWN_X:100,CELL_W:100,time:0,plantFood:0,defeatedByType:{mummy:1},maxSeedSlots:7,_makePacketEntry(id,tier=1){return {id,tier,cost:100}},_canStartRockChooser(){const open=(this.chooserPool||[]).filter(p=>!p.isBanned).length,locked=(this.seedPackets||[]).filter(p=>p.locked).length,required=Math.min(this.maxSeedSlots||7,locked+open);return (this.seedPackets||[]).length>=Math.max(1,required);},_w6c_canBattlePlantAtCell(){return true},canPlacePlant(id,c,r){return c===0&&r===0},_spendableSun(){return this.sun},_canShovelPlantAt(){return false},_canApplyPlantFoodAt(){return false},setMode(){},stopLoop(){},tryPlantFromPacket(){this.sun-=100;return true},step(dt){this.time+=dt;this.sunProducedTotal=100;this.outcome="win";}}}
test("finite observation/action dimensions, no future-wave schedule leakage, only legal cell",()=>{const s=fixture(), a=observe(s,state);assert.equal(a.board.length,5);assert.equal(a.board[0][0].length,8);assert.equal(a.globals.length,16);assert.ok(a.entities.every(x=>x.length===12&&x.every(Number.isFinite)));assert.ok(a.objectives.every(x=>x.length===12&&x.every(Number.isFinite)));assert.ok(a.candidates.every(x=>x.length===16&&x.every(Number.isFinite)));assert.deepEqual(a.actionSpecs.filter(x=>x.type==="plant"),[{type:"plant",id:"peashooter",slot:0,row:0,col:0}]);const b=observe(s,{...state,waves:[{actions:[{zombies:[{id:"completelydifferent",row:4,count:25}]}]}]});assert.deepEqual(a,b);s.seedPackets[0].cooldownRem=1;assert.equal(observe(s,state).actionSpecs.some(x=>x.type==="plant"),false);});
test("objective counters use type filter and real values, not kills in general",()=>{const s=fixture();s.defeatedByType.imp=99;assert.equal(objectiveRows(s,state).find(x=>x.key==="defeat").progress,0.5);s.defeatedByType.mummy++;assert.equal(objectiveRows(s,state).find(x=>x.key==="defeat").progress,1);});
test("reset and decision step returns actual terminal; invalid action cannot win",async()=>{const s=fixture(), e=createEnvironment(s,state);const a=await e.reset();assert.equal(a.globals[0],0);const begin=await e.step(a.actionSpecs.findIndex(x=>x.type==="start"));assert.equal(begin.elapsed,0);const r=await e.step(begin.obs.actionSpecs.findIndex(x=>x.type==="wait"));assert.equal(r.outcome,"win");assert.ok(r.reward>1);const q=await e.reset();assert.equal(q.globals[0],0);const err=await e.step(-5);assert.equal(err.outcome,"error");assert.equal(err.reward<=0,true);});

test("conveyor does not charge sun; mold/cap block placement, setup mask disables cards",()=>{const s=fixture();s.seedMode="conveyor";s.sun=0;const st={...state,challenges:{}};assert.ok(observe(s,st).actionSpecs.some(x=>x.type==="plant"));s.mold=[[true]];assert.ok(!observe(s,st).actionSpecs.some(x=>x.type==="plant"));s.mold=null;s._countSimultaneousPlantsForChallenge=()=>1;assert.ok(!observe(s,{...st,challenges:{maxSimultaneousPlants:1}}).actionSpecs.some(x=>x.type==="plant"));s.battlePhase="last_stand_setup";s.seedPackets[0].disabledInLastStandSetup=true;assert.ok(!observe(s,st).actionSpecs.some(x=>x.type==="plant"));});
test("unimplemented objective cannot become certified policy win",async()=>{const s=fixture(), st={...state,challenges:{extraObjectives:[{objclass:"NewModObjective",fields:{}}]}};const e=createEnvironment(s,st), a=await e.reset();const begin=await e.step(a.actionSpecs.findIndex(x=>x.type==="start"));const r=await e.step(begin.obs.actionSpecs.findIndex(x=>x.type==="wait"));assert.equal(s.outcome,"win");assert.equal(r.outcome,"error");assert.match(r.error,/cannot verify/);});
test("rail movement uses engine segment bounds, does not jump locked cart",()=>{const s=fixture(), ct={col:1,row:2};s._cartList=()=>[ct];s._getRailSegmentBounds=()=>({segStart:1,segEnd:3});s._isCartLockedByPlant=()=>false;const a=observe(s,state);assert.deepEqual(a.actionSpecs.filter(x=>x.type==="cart").map(a=>a.row),[1,3]);s._isCartLockedByPlant=()=>true;assert.ok(!observe(s,state).actionSpecs.some(x=>x.type==="cart"));});


test("v2 semantics map real producer flags rather than generic profile defaults, stable IDs and local cell placement",()=>{
 const s=fixture();s.seedPackets.push({id:"sunflower",cost:50,cooldownRem:0,tier:1});
 s.plantMap=new Map([["peashooter",{id:"peashooter"}],["sunflower",{id:"sunflower",isSunProducerFramework:true}]]);
 s._h2_resolvePlantTierProfile=p=>({fwChain:p.id==="sunflower"?["PlantSunflower"]:["PlantPeashooter"],sunAmount:50,sunInterval:24,damage:p.id==="peashooter"?20:0,hp:300});
 const a=observe(s,state), pea=a.actionSpecs.findIndex(x=>x.id==="peashooter"), flower=a.actionSpecs.findIndex(x=>x.id==="sunflower");
 assert.equal(a.candidateSemantics[pea][0],0);assert.equal(a.candidateSemantics[flower][0],1);assert.ok(a.candidateSemantics[flower][1]>0);
 assert.ok(a.candidateSemantics[pea][4]>0);assert.equal(a.candidateIds[pea],"plant:peashooter");assert.deepEqual(a.candidateCells[flower],[0,0]);
 assert.ok(a.candidateSemantics.every(x=>x.length===20&&x.every(Number.isFinite)));
 assert.ok(a.entitySemantics.every(x=>x.length===16&&x.every(Number.isFinite)));
 assert.equal(a.cellContext[0][0].length,8);
});
test("PF uses actual pfDrops and respects bank capacity",()=>{const s=fixture();s.pfDrops=[{x:200,y:120,collecting:false}];s._plantFoodUnlocked=()=>true;s.maxPlantFood=3;s.plantFood=2;assert.ok(observe(s,state).actionSpecs.some(a=>a.type==="pfd"));s.plantFood=3;assert.ok(!observe(s,state).actionSpecs.some(a=>a.type==="pfd"));});
test("objective potential does not reward idle, generic sun or extra kills; wave progress and constraints are bounded",()=>{
 const s=fixture();s.runtimeWaves=[{},{}];s.currentWaveIdx=0;const st={challenges:{}}, before=rewardPotential(s,st);
 s.time=300;s.sun=9999;s.sunProducedTotal=20000;s.defeatedByType.imp=3000;assert.deepEqual(rewardPotential(s,st),before);
 s.currentWaveIdx=1;assert.equal(rewardPotential(s,st).wave,.075);const cap={challenges:{maxSunUsed:100}};s.sunUsedTotal=101;assert.equal(rewardPotential(s,cap).constraint,-.1);
});
test("normal game click advances one real tick but wait remains half-second",async()=>{const s=fixture();s.step=dt=>s.time+=dt;const e=createEnvironment(s,state);const a=await e.reset();const b=await e.step(a.actionSpecs.findIndex(x=>x.type==="start"));assert.equal(b.elapsed,0);
 const c=await e.step(b.obs.actionSpecs.findIndex(x=>x.type==="plant"));assert.equal(c.elapsed,1/30);const d=await e.step(c.obs.actionSpecs.findIndex(x=>x.type==="wait"));assert.ok(Math.abs(d.elapsed-c.elapsed-.5)<1e-9);});
test("profile deck candidates expose actual tier; no future normal or S reward becomes selectable",()=>{
 const sim=fixture(), st={meta:{name:"3-9"},challenges:{}};
 const ids=["sunflower","peashooter","cherry_bomb","pokra","banana"];
 sim.battlePhase="chooser";sim.seedMode="chooser";sim.seedPackets=[];sim._chooserRawPool=ids.map(id=>({id}));
 sim.plantMap=new Map(ids.map(id=>[id,{id,tiers:[{tier:1,cost:50},{tier:2,cost:75},{tier:3,cost:100}]}]));
 sim._h1_getTierStat=(p,tier)=>p?.tiers[tier-1];sim._h1_computePacketCost=(_r,t)=>t?.cost;
 sim._makePacketEntry=(id,tier)=>({id,tier,cost:sim.plantMap.get(id).tiers[tier-1].cost});
 const a=observe(sim,st,{profile:"t2-no-s"}), choices=a.actionSpecs.filter(x=>x.type==="deck");
 assert.ok(choices.length>0);assert.ok(choices.every(x=>x.tier===2));assert.deepEqual(new Set(choices.map(x=>x.id)),new Set(["sunflower","peashooter"]));
 const i=a.actionSpecs.findIndex(x=>x.id==="sunflower");assert.equal(a.candidates[i][11],2/3);assert.equal(a.candidateSemantics[i][19],.075);
 const b=observe(sim,st,{profile:"any-tier-with-s"}), cherry=b.actionSpecs.filter(x=>x.id==="cherry_bomb");
 assert.deepEqual(cherry.map(x=>x.tier),[1,2,3]);assert.ok(!b.actionSpecs.some(x=>x.id==="pokra"||x.id==="banana"));
 assert.equal(execute(sim,st,{type:"deck",id:"pokra",tier:2},{profile:"t2-with-s"}),false);
 assert.equal(execute(sim,st,{type:"deck",id:"sunflower",tier:3},{profile:"t2-no-s"}),false);
 assert.equal(execute(sim,st,{type:"deck",id:"sunflower",tier:2},{profile:"t2-no-s"}),true);
 assert.equal(sim.seedPackets[0].tier,2);
});
test("level-given mandatory fixed packets survive profile reset and are not selectable duplicates",async()=>{
 const sim=fixture();sim.seedMode="chooser";sim.battlePhase="chooser";sim.seedPackets=[{id:"banana",tier:3,locked:true,cost:400},{id:"sunflower",tier:1,locked:false,cost:50}];sim._chooserRawPool=[{id:"banana"},{id:"sunflower"}];sim.plantMap=new Map([["banana",{id:"banana",tiers:[{tier:1},{tier:2},{tier:3}]}],["sunflower",{id:"sunflower",tiers:[{tier:1},{tier:2},{tier:3}]}]]);
 const env=createEnvironment(sim,{meta:{name:"0-1"},challenges:{}},{profile:"t2-no-s"}),a=await env.reset();
 assert.deepEqual(sim.seedPackets,[{id:"banana",tier:3,locked:true,cost:400}]);assert.ok(!a.actionSpecs.some(x=>x.id==="banana"));assert.equal(a.profile,"t2-no-s");
});
test("level-forced chooser tier overrides requested tier, unsupported tier isn't silently clamped",()=>{
 const s=fixture();s.battlePhase="chooser";s.seedMode="chooser";s.seedPackets=[];s._chooserRawPool=[{id:"sunflower"},{id:"peashooter"}];
 s.plantMap=new Map([["sunflower",{tiers:[{tier:1},{tier:2},{tier:3}]}],["peashooter",{tiers:[{tier:1}],hasSwitchableTiers:false}]]);
 s._isTierSetByLevel=id=>id==="sunflower";s._resolveChooserPlantTier=()=>3;
 const a=observe(s,state,{profile:"t2-no-s"});
 assert.deepEqual(a.actionSpecs,[{type:"deck",id:"sunflower",tier:3}]);
});

test("irreversible maxSunUsed constraint masks overspending, exact cap/free belt legal",()=>{
  const s=fixture(),st={...state,challenges:{maxSunUsed:2300}};
  s.sun=400;s.sunUsedTotal=2250;
  s.seedPackets[0].cost=50;
  assert.equal(spendFitsObjective(s,st,50),true);
  assert.ok(observe(s,st).actionSpecs.some(a=>a.type==="plant"));
  s.seedPackets[0].cost=75;
  assert.equal(spendFitsObjective(s,st,75),false);
  assert.ok(!observe(s,st).actionSpecs.some(a=>a.type==="plant"));
  let calls=0;s.tryPlantFromPacket=()=>{calls++;return true;};
  assert.equal(execute(s,st,{type:"plant",slot:0,id:"peashooter",row:0,col:0}),false);
  assert.equal(calls,0);
  s.seedMode="conveyor";
  assert.ok(observe(s,st).actionSpecs.some(a=>a.type==="plant"));
});

test("V3 uses actual spendable sun incl flying and unavailable packet state without future data",()=>{
 const s=fixture(), st={...state,challenges:{maxSunUsed:2000}};
 s.sun=25;s.sunUsedTotal=1000;s.suns=[{x:150,y:150,val:50,collecting:true,life:8},{x:250,y:150,val:25,life:3}];
 s._spendableSun=()=>75;s.seedPackets=[{id:"peashooter",cost:100,tier:1,cooldownRem:10,cooldownMax:20,startingCooldown:4}];
 s.runtimeWaves=[{secret:"spawn1"},{secret:"spawn2"},{secret:"spawn3"}];
 const ob=observe(s,st);assert.equal(ob.schemaVersion,4);assert.equal(ob.economy.length,12);
 assert.equal(ob.economy[0],.075);assert.equal(ob.economy[1],.05);assert.equal(ob.economy[2],.025);assert.equal(ob.economy[3],.05);assert.equal(ob.economy[4],.15);
 assert.equal(ob.economy[6],.1);assert.equal(ob.economy[7],1);assert.equal(ob.economy[8],.06);
 const idx=ob.entityIds.indexOf("plant:peashooter"), p=ob.packetState[idx];assert.equal(p[0],1);assert.equal(p[1],.1);
 assert.equal(p[2],10/30);assert.equal(p[3],20/30);assert.equal(p[4],4/30);assert.equal(p[5],.5);assert.equal(p[6],.025);assert.equal(p[7],0);
 assert.equal(ob.packetState.length,ob.entities.length);assert.equal(ob.candidateContext.length,ob.candidates.length);
 assert.ok(ob.packetState.every(r=>r.length===12&&r.every(Number.isFinite)));assert.ok(ob.candidateContext.every(r=>r.length===12&&r.every(Number.isFinite)));
 s.runtimeWaves=[{different:"all"},{different:"secret"},{different:"future"}];assert.deepEqual(ob,observe(s,{...st,waves:[{actions:[{zombies:[{id:"future-secret",row:4}]}]}]}));
});

test("V3 actual visible lane ahead/behind pressure, hp ratio and engine fire/sun timers",()=>{
 const s=fixture();s.plants=[{id:"peashooter",row:0,col:2,hp:150,maxHp:300,dmg:24,fireTimer:1,attackAnimTimer:.5},{id:"sunflower",row:0,col:2,hp:300,maxHp:300,isSunProducer:true,sunTimer:6}];
 s.zombies=[{id:"mummy",row:0,col:1,hp:250,armorHp:0,speed:.2},{id:"conehead",row:0,col:3,hp:300,armorHp:500,speed:.15},{id:"hidden",row:0,col:2,hp:9999,isUnderDancerPiano:true}];
 const o=observe(s,state), c=o.tacticalContext[0][2];assert.equal(c.length,8);assert.equal(c[0],.5);assert.equal(c[1],.1);assert.equal(c[2],.05);assert.equal(c[3],.2);assert.equal(c[4],.16);assert.equal(c[5],.05);
 assert.ok(!o.entityIds.includes("zombie:hidden"));assert.deepEqual(o.cellContext[0][2].slice(4,6),[.21,-1/9]);
 assert.ok(o.tacticalContext.flat().every(row=>row.length===8&&row.every(Number.isFinite)));
});

test("renderer-hidden plants do not leak into V2/V3 entities, cells, or targeted actions",()=>{
 const s=fixture();s.plants=[{id:"hidden-helper",row:0,col:0,hp:300,maxHp:300,isVisible:false},{id:"sheeplost",row:0,col:1,hp:300,maxHp:300,_sheepLost:true}];
 s._canShovelPlantAt=()=>true;s._canApplyPlantFoodAt=()=>true;s.plantFood=1;
 s._tryShovelSweepCell=()=>{throw Error("hidden plant targeted");};s.triggerPlantFoodAt=s._tryShovelSweepCell;
 const a=observe(s,state);assert.ok(!a.entityIds.includes("plant:hidden-helper"));assert.ok(!a.entityIds.includes("plant:sheeplost"));
 assert.equal(a.board[0][0][0],0);assert.equal(a.tacticalContext[0][0][0],0);assert.ok(!a.actionSpecs.some(x=>x.type==="shovel"||x.type==="pf"));
 assert.equal(execute(s,state,{type:"shovel",row:0,col:0}),false);assert.equal(execute(s,state,{type:"pf",row:0,col:1}),false);
 s.plants.push({id:"visible",row:0,col:2,hp:300,maxHp:300});assert.ok(observe(s,state).actionSpecs.some(x=>x.type==="shovel"&&x.col===2));
});

test("V3 candidate range normalized from native rect and direct spending exactly",()=>{
 const s=fixture();s.plantMap=new Map([["peashooter",{id:"peashooter",tiers:[{tier:1,cost:100,cooldown:5,startingCooldown:2}]}]]);
 s._h2_resolvePlantTierProfile=()=>({primaryAction:{RectTriggerRange:{mX:64,mWidth:128}},armTime:3});
 s.seedPackets[0].cooldownMax=5;s.seedPackets[0].startingCooldown=2;
 const o=observe(s,state), i=o.actionSpecs.findIndex(x=>x.type==="plant"), c=o.candidateContext[i];
 assert.equal(c[0],.1);assert.equal(c[1],.1);assert.equal(c[3],5/30);assert.equal(c[4],2/30);assert.equal(c[5],2/9);assert.equal(c[6],1/9);assert.equal(c[7],.1);
});

test("direct environment enforces strict game flags before reset/step and restores on close or terminal",async()=>{
 const s=fixture();Object.assign(s,{godSandbox:true,autoSun:true,infSun:true});
 s.setMode=()=>{assert.equal(s.godSandbox,false);assert.equal(s.autoSun,false);assert.equal(s.infSun,false);s.godSandbox=s.autoSun=s.infSun=true;assert.equal(s.godSandbox,false);};
 const e=createEnvironment(s,state), a=await e.reset();
 assert.equal(s.infSun,false);assert.equal(s.godSandbox,false);assert.equal(s.autoSun,false);
 const b=await e.step(a.actionSpecs.findIndex(x=>x.type==="start"));
 const tr=await e.step(b.obs.actionSpecs.findIndex(x=>x.type==="wait"));assert.equal(tr.outcome,"win");
 assert.equal(s.godSandbox,true);assert.equal(s.autoSun,true);assert.equal(s.infSun,true);
 await e.reset();e.close();e.close();assert.equal(s.godSandbox,true);assert.equal(s.autoSun,true);assert.equal(s.infSun,true);
 await assert.rejects(()=>e.step(0),/episode already ended/);
});
test("environment reset failure restores flags; outer strict guard remains owned by runner",async()=>{
 const {enterStrictBotRules,strictBotRulesActive}=await import("../bot/rules.mjs");
 const a=fixture();a.godSandbox=true;a.autoSun=false;a.infSun=true;
 a.setMode=()=>{throw Error("reset failed");};const bad=createEnvironment(a,state);
 await assert.rejects(()=>bad.reset(),/reset failed/);assert.deepEqual([a.godSandbox,a.autoSun,a.infSun],[true,false,true]);
 const s=fixture();s.godSandbox=true;s.autoSun=true;s.infSun=false;
 const release=enterStrictBotRules(s);const env=createEnvironment(s,state);await env.reset();env.close();
 assert.ok(strictBotRulesActive(s));assert.equal(s.godSandbox,false);release();
 assert.deepEqual([s.godSandbox,s.autoSun,s.infSun],[true,true,false]);
});

// The supplied PLANTLEVELS first-three values for Solstice Cherry Bomb and Sunflower.
test("chooser preserves real tier-specific damage, recharge, income and armor routing; schema3 remains stable",()=>{
 const s=fixture(),st={meta:{name:"3-9"},challenges:{}},ids=["cherry_bomb","sunflower"];
 s.battlePhase="chooser";s.seedMode="chooser";s.seedPackets=[];s._chooserRawPool=ids.map(id=>({id}));
 const stats={cherry_bomb:[[150,70,1800],[250,50,1800],[150,45,300]],sunflower:[[100,12,24],[75,15,24],[50,10,34]]};
 s.plantMap=new Map(ids.map(id=>[id,{id,tiers:stats[id].map(([cost,cooldown],i)=>({tier:i+1,cost,cooldown,hp:300}))}]));
 s._h1_getTierStat=(p,t)=>p?.tiers[t-1];s._h1_computePacketCost=(_r,t)=>t?.cost;
 s._h2_resolvePlantTierProfile=(p,t)=>p.id==="cherry_bomb"?{fwChain:["PlantCherryBomb"],damage:stats[p.id][t-1][2],primaryAction:{Type:"explode",Burns:true},fireInterval:1,hp:300}:{fwChain:["PlantSunflower"],sunAmount:50,sunInterval:stats[p.id][t-1][2],hp:300,damage:0};
 const a=observe(s,st,{profile:"any-tier-with-s"}),old=observe(s,st,{profile:"any-tier-with-s",observationSchemaVersion:3});
 assert.equal(a.schemaVersion,4);assert.equal(old.schemaVersion,3);
 assert.deepEqual(a.actionSpecs,old.actionSpecs);
 const pick=id=>a.actionSpecs.map((q,i)=>q.id===id?i:-1).filter(i=>i>=0);
 const cherry=pick("cherry_bomb"),flower=pick("sunflower");
 assert.deepEqual(cherry.map(i=>a.candidateSemantics[i][4]),[6,6,1]);
 assert.deepEqual(cherry.map(i=>a.candidateContext[i][0]),[.15,.25,.15]);
 assert.deepEqual(cherry.map(i=>a.candidateContext[i][3]),[70/30,50/30,45/30]);
 assert.deepEqual(cherry.map(i=>a.candidateContext[i][11]),[1/7,1/7,1/7]);
 assert.deepEqual(cherry.map(i=>old.candidateContext[i][11]),[0,0,0]);
 assert.deepEqual(flower.map(i=>a.candidateSemantics[i][1]),[50/24/10,50/24/10,50/34/10]);
 assert.deepEqual(a.candidateContext.map(row=>row.length),old.candidateContext.map(row=>row.length));
 const schema5=observe(s,st,{profile:"any-tier-with-s",observationSchemaVersion:5});
 assert.deepEqual(schema5.actionSpecs,a.actionSpecs);assert.deepEqual(schema5.candidateContext,a.candidateContext);
 assert.equal(schema5.deckCandidates.length,a.actionSpecs.length);
 assert.equal(schema5.deckCandidates[cherry[2]][18],.3); // exact 300 burst damage / 1000
 assert.equal(schema5.deckCandidates[cherry[2]][28],1); // real armor routing
 assert.equal(schema5.deckCandidates[flower[2]][25],50/34/10);
 assert.throws(()=>observe(s,st,{observationSchemaVersion:7}),/unsupported/);
});


test("schema5 exposes current selected roster, Kernel control+attack and no future-wave deck role information",()=>{
 const s=fixture(), st={meta:{name:"6-1"},challenges:{},waves:[{actions:[{zombies:[{id:"hidden1",row:2}]}]}]};
 s.battlePhase="chooser";s.seedMode="chooser";s.seedPackets=[{id:"peashooter",tier:1,cost:100}];
 s._chooserRawPool=[{id:"kernelpult"},{id:"sunflower"}];
 s.plantMap=new Map([["peashooter",{id:"peashooter",tiers:[{tier:1,cost:100,cooldown:3,hp:300}]}],
 ["kernelpult",{id:"kernelpult",tiers:[{tier:1,cost:100,cooldown:10,hp:300}]}],["sunflower",{id:"sunflower",tiers:[{tier:1,cost:100,cooldown:12,hp:300}]}]]);
 s._h1_getTierStat=(p,t)=>p?.tiers[t-1];s._h1_computePacketCost=(_r,t)=>t?.cost;
 s._h2_resolvePlantTierProfile=(p,t)=>p.id==="kernelpult"?{fwChain:["PlantKernelpult"],damage:10,fireInterval:2.75,butterDuration:4,tierProps:{ButterChance:.5},primaryAction:{Type:"projectile"}}:
 p.id==="sunflower"?{fwChain:["PlantSunflower"],sunAmount:50,sunInterval:24,hp:300}:{fwChain:["PlantPeashooter"],damage:20,fireInterval:1,primaryAction:{Type:"projectile"}};
 const o=observe(s,st,{observationSchemaVersion:5}),i=o.actionSpecs.findIndex(v=>v.id==="kernelpult");
 assert.equal(o.deckRosterIds[0],"plant:peashooter");assert.equal(o.deckRoster[0][0],1);assert.ok(i>=0);
 assert.equal(o.deckCandidates[i][0],1);assert.equal(o.deckCandidates[i][5],1);assert.equal(o.deckCandidates[i][21],.5);
 assert.deepEqual(o,observe(s,{...st,waves:[{actions:[{zombies:[{id:"hidden2",row:4}]}]}]},{observationSchemaVersion:5}));
 s.battlePhase="playing";const b=observe(s,st,{observationSchemaVersion:5});assert.deepEqual(b.deckRoster,[]);assert.deepEqual(b.deckCandidates,[]);
});


test("schema5 chooser and executor share strict account Rock predicate and reject hidden/future cards",()=>{
 const s=fixture(),st={meta:{name:"3-3"},challenges:{}};
 s.battlePhase="chooser";s.seedMode="chooser";s.seedPackets=[];
 const ids=["peashooter","sunflower","kernelpult","wallnut","cherry_bomb","banana","imitater"];
 s.plantMap=new Map(ids.map(id=>[id,{id,tiers:[{tier:1,cost:100}]}]));
 s._chooserRawPool=ids.map(id=>({id,...(id==="kernelpult"?{hidden:true}:{}),...(id==="wallnut"?{isVisible:false}:{}),...(id==="imitater"?{isImitater:true}:{})}));
 s.chooserPool=s._chooserRawPool;
 const obs=observe(s,st,{profile:"t1-no-s",observationSchemaVersion:5});
 assert.deepEqual(obs.actionSpecs,[{type:"deck",id:"peashooter"},{type:"deck",id:"sunflower"}]);
 assert.equal(execute(s,st,{type:"start"},{profile:"t1-no-s"}),false);
 assert.equal(execute(s,st,{type:"deck",id:"kernelpult"},{profile:"t1-no-s"}),false);
 assert.equal(execute(s,st,{type:"deck",id:"peashooter"},{profile:"t1-no-s"}),true);
 assert.equal(execute(s,st,{type:"start"},{profile:"t1-no-s"}),false);
 assert.equal(execute(s,st,{type:"deck",id:"sunflower"},{profile:"t1-no-s"}),true);
 assert.deepEqual(observe(s,st,{profile:"t1-no-s",observationSchemaVersion:5}).actionSpecs,[{type:"start"}]);
 assert.equal(execute(s,st,{type:"start"},{profile:"t1-no-s"}),true);
 assert.equal(execute(s,st,{type:"start"},{profile:"t1-no-s"}),false);
});
test("forced conveyor may start without chooser packets, no voluntary restrictions imposed",()=>{
 const s=fixture();s.battlePhase="chooser";s.seedMode="conveyor";s.seedPackets=[];
 assert.deepEqual(observe(s,state,{observationSchemaVersion:5}).actionSpecs,[{type:"start"}]);
 assert.equal(execute(s,state,{type:"start"}),true);
});


test("schema6 full visible-pair summary, bounded edge coverage and no future leakage; schema5 unchanged",()=>{
 const s=fixture();s._screenToBoardX=x=>x;s._screenToBoardY=y=>y;s.tideCol=99;s.CELL_W=64;s.LAWN_X=200;
 s.seedPackets=[{id:"peashooter",cost:100,cooldownRem:0,tier:1}];
 s.plantMap=new Map([["peashooter",{id:"peashooter",tiers:[{tier:1,cost:100,cooldown:3,hp:300}]}]]);
 s._h1_getTierStat=(r,t)=>r?.tiers[t-1];s._h1_computePacketCost=(_r,t)=>t?.cost;
 s._h2_resolvePlantTierProfile=()=>({fwChain:["PlantPeashooter"],hp:300,damage:24,primaryAction:{Type:"projectile",SpawnOffset:{x:35,y:-32}},fireHeight:0,activeProjSpec:{className:"Projectile",spawnOffset:[35,-32],collisionRect:{mX:-15,mY:-15,mWidth:30,mHeight:30},damageFlags:["shooter"],collisionFlags:["ground_zombies"],initVelSpec:[{Min:320,Max:320},{Min:0,Max:0},{Min:0,Max:0}],initAccSpec:null,accY:0,accZ:0}});
 for(let i=0;i<7;i++)s.zombies.push({id:"chicken",row:0,col:2+i/10,x:360+i,hp:5,maxHp:5,visible:true,classChain:["ZombieChicken","Zombie"],hitRect:{mX:0,mY:4,mWidth:20,mHeight:26}});
 s.zombies.push({id:"hidden-secret",row:0,col:3,x:400,hp:99,hidden:true,classChain:["Zombie","BoardEntity"],hitRect:{mX:0,mY:4,mWidth:20,mHeight:26}});
 const before=JSON.stringify(s.zombies),old=observe(s,state,{observationSchemaVersion:5}),o=observe(s,state,{observationSchemaVersion:6});
 assert.equal(o.schemaVersion,6);assert.equal(o.deckRoleRevision,2);assert.equal(o.contactRevision,1);assert.equal(o.contactEdgeLimit,4);
 assert.equal(o.contactActors.length,o.entities.length);assert.ok(o.contactActors.every(r=>r.length===64));
 assert.deepEqual(o.actionSpecs,old.actionSpecs);assert.ok(!Object.hasOwn(old,"contactActors"));
 const p=o.actionSpecs.findIndex(a=>a.type==="plant"),w=o.actionSpecs.findIndex(a=>a.type==="wait");
 assert.ok(p>=0);assert.equal(o.contactCandidates[p].length,128);assert.equal(o.contactCoverage[p][0],7);assert.equal(o.contactCoverage[p][1],7);assert.equal(o.contactCoverage[p][3],4);
 assert.equal(o.contactEdges[p].length,4);assert.ok(o.contactEdges[p].every(e=>e.length===65));
 assert.equal(o.contactCoverage[w][1],0);assert.deepEqual(o.contactEdges[w],[]);
 assert.ok(!o.entityIds.some(x=>x.includes("hidden-secret")));
 assert.deepEqual(o,observe(s,{...state,waves:[{actions:[{zombies:[{id:"UNSEEN",row:4,count:999}]}]}]},{observationSchemaVersion:6}));
 assert.equal(JSON.stringify(s.zombies),before);
});
