import test from "node:test";
import assert from "node:assert/strict";
import { observe,createEnvironment,objectiveRows,spendFitsObjective,rewardPotential,execute } from "../bot/neural_env.mjs";
const state={meta:{name:"3-9"}, challenges:{sunProduced:1000,maxSunUsed:300,defeatZombieCount:2,defeatTypesToKill:{ListType:"includelist",List:["mummy"]}},waves:[{actions:[{zombies:[{id:"garg",row:1}]}]}]};
function fixture(){return {battlePhase:"playing",seedMode:"preset",sun:200,seedPackets:[{id:"peashooter",cost:100,cooldownRem:0,tier:1}],plantMap:new Map(),plants:[],zombies:[],gridItems:[],mowers:[],sunProducedTotal:0,sunUsedTotal:0,LAWN_X:100,CELL_W:100,time:0,plantFood:0,defeatedByType:{mummy:1},maxSeedSlots:7,_makePacketEntry(id){return {id,cost:100}},_w6c_canBattlePlantAtCell(){return true},canPlacePlant(id,c,r){return c===0&&r===0},_spendableSun(){return this.sun},_canShovelPlantAt(){return false},_canApplyPlantFoodAt(){return false},setMode(){},stopLoop(){},tryPlantFromPacket(){this.sun-=100;return true},step(dt){this.time+=dt;this.sunProducedTotal=100;this.outcome="win";}}}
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
