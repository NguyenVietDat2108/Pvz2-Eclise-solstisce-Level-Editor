import test from "node:test";
import assert from "node:assert/strict";
import { readIntent, installTeacherTrace } from "../bot/bot.mjs";
import { readLevel, pickDecks, UNLOCK } from "../bot/picker.mjs";
import { enterStrictBotRules, strictBotRulesActive, playerVisibleActor, strategyState, ruleOptions, fingerprintState, findValidatedPlan, BOT_ENGINE_VERSION, BOT_RULES_VERSION, resolveBotProfile, allowedPlant, allowedTiers, BOT_PROFILES } from "../bot/rules.mjs";
globalThis.readIntent = readIntent;
const ids = Object.keys(UNLOCK);
const sim = () => ({ _buildChooserPool(){this._chooserRawPool=[]}, _makePacketEntry:id=>({id,cost:100}), plantMap:new Map(ids.map(id=>[id,{}])), zombieMap:new Map(), maxSeedSlots:6, gridItems:[], tideCol:9,catalog:{plants:ids.map(id=>({id}))}});
const level=(id,row=1,count=1)=>({meta:{name:"12-3: x",modules:[{hidden:id}]},seedBank:{},challenges:{sunProduced:2500,maxPlantsLost:3},waves:Array.from({length:8},()=>({actions:[{zombies:[{id,row,count}]}]})),source:{objects:[{hidden:id}]}});
test("player strategy sees no future zombie types, counts, rows or raw level source",()=>{
 const a=level("mummy"), b=level("lostcity_bug",5,20);
 assert.deepEqual(strategyState(a,"player"),strategyState(b,"player"));
 assert.equal(strategyState(a,"player").waves.length,8);
 assert.deepEqual(readIntent(a,null,"player"),readIntent(b,null,"player"));
 assert.deepEqual(readLevel(sim(),a,"player"),readLevel(sim(),b,"player"));
 assert.deepEqual(pickDecks(sim(),a,"player").books,pickDecks(sim(),b,"player").books);
 assert.notDeepEqual(readIntent(a), readIntent(b));
 assert.notDeepEqual(pickDecks(sim(),a).books,pickDecks(sim(),b).books);
 assert.equal(a.waves[0].actions[0].zombies[0].id,"mummy");
});
test("canonical level identity is independent of object key ordering, but never ignores authored waves",async()=>{
 const a=level("mummy");
 const b={...a,meta:{modules:a.meta.modules,name:a.meta.name}};
 assert.equal(await fingerprintState(a),await fingerprintState(b));
 assert.notEqual(await fingerprintState(a),await fingerprintState(level("mummy",2)));
});
test("validated plans require exact content, mode, rules, engine and independent complete wins",async()=>{
 const a=level("mummy"), key=await fingerprintState(a), plan={raw:{deck:["peashooter"]}};
 const valid={plan,rulesVersion:BOT_RULES_VERSION,strictGameRules:true,mode:"player",engine:BOT_ENGINE_VERSION,evaluation:{seeds:[1000000017,1000000018,1000000019],wins:3,games:3,attemptIds:["a","b","c"]}};
 const lookup=(rec,state=a,mode="player")=>findValidatedPlan(state,{mode,registry:{version:1,entries:{[key]:rec}}});
 assert.equal(await lookup({...valid,strictGameRules:false}),null);
 assert.deepEqual(await lookup(valid),plan);
 assert.equal(await lookup(valid,level("mummy",2)),null);
 assert.equal(await lookup(valid,a,"solver"),null);
 assert.equal(await lookup({...valid,engine:"other"}),null);
 assert.equal(await lookup({...valid,evaluation:{seeds:[1000000017,1000000017,1000000019],wins:3,games:3,attemptIds:["a","b","c"]}}),null);
 assert.equal(await lookup({...valid,evaluation:{seeds:[1000000017,1000000018,1000000019],wins:2,games:3,attemptIds:["a","b","c"]}}),null);
 assert.equal(await lookup({plan}),null);
 assert.deepEqual(ruleOptions("player"),{visibility:"player",mowers:false,profile:"t1-no-s"});
 assert.deepEqual(ruleOptions("solver"),{visibility:"solver",mowers:false,profile:"t1-no-s"});
 assert.throws(()=>ruleOptions("unknown"));
});

test("teacher trace only records actually executed legal actions, then restores engine methods",()=>{
 const packet={id:"peashooter"}; let calls=0;
 const proto={tryPlantFromPacket(_p,c,r){calls++;return c===2&&r===1;}};
 const s=Object.assign(Object.create(proto),{seedPackets:[packet],animTime:4});
 const events=[];
 const release=installTeacherTrace(s,{},{
   observe:()=>({mask:[true,false,true],actionSpecs:[{type:"plant",id:packet.id,slot:0,col:2,row:1},{type:"plant",id:packet.id,slot:0,col:0,row:1},{type:"plant",id:packet.id,slot:0,col:4,row:1}]}),
   emit:ev=>events.push(ev)
 });
 assert.equal(s.tryPlantFromPacket(packet,4,1),false);
 assert.equal(s.tryPlantFromPacket(packet,0,1),false);
 assert.equal(s.tryPlantFromPacket(packet,2,1),true);
 assert.equal(calls,3); assert.equal(events.length,1); assert.equal(events[0].action,0);
 release(); assert.equal(Object.hasOwn(s,"tryPlantFromPacket"),false);
});

test("teacher records successful void-return resource collections and only full genuine waits",()=>{
 const sun={collecting:false}, pf={collecting:false}, full={collecting:false};
 const s={battlePhase:"playing",animTime:0,suns:[sun],pfDrops:[pf,full],marker:0,
   _collectSun(x){x.collecting=true},
   _collectPfDrop(x){if(x!==full)x.collecting=true}};
 let observations=0; const rows=[];
 const release=installTeacherTrace(s,{},{observe:()=>{observations++;return {marker:s.marker,mask:[true,true,true,true],
   actionSpecs:[{type:"wait"},{type:"sun",slot:0},{type:"pfd",slot:0},{type:"pfd",slot:1}]}},emit:r=>rows.push(r)});
 release.sample(0);
 s.animTime=.2;s._collectSun(sun); // real action invalidates initial wait
 assert.equal(rows.length,1); assert.equal(rows[0].action,1);
 s.marker=1;s.animTime=.5;release.sample(.5);
 s.marker=2;s.animTime=1;release.sample(1);
 assert.equal(rows.length,2);assert.equal(rows[1].action,0);
 assert.equal(rows[1].obs.marker,1); // BEFORE waiting, not the later board
 assert.equal(rows[1].waitSeconds,.5);
 s._collectPfDrop(full); // unsuccessful attempt cannot become a demonstration
 s.animTime=1.5;release.sample(1.5);
 assert.equal(rows.length,2);
 s._collectPfDrop(pf);
 assert.equal(rows.length,3);assert.equal(rows[2].action,2);assert.equal(pf.collecting,true);
 release.suspend();s._collectSun({collecting:false});release.resume(); // internal engine action excluded
 assert.equal(rows.length,3);
 release();assert.ok(observations>=4);
});

test("every selectable profile keeps mandatory chronological unlocks; S only after earned",()=>{
 assert.equal(Object.keys(BOT_PROFILES).length,8);
 for(const p of Object.keys(BOT_PROFILES)){
   assert.equal(allowedPlant("banana","1-2: Overgrave Lobber",p),false);
   assert.equal(allowedPlant("cherry_bomb","1-2: Overgrave Lobber",p),false);
   assert.equal(allowedPlant("snowpea","custom unknown",p),false);
   assert.equal(allowedPlant("snowpea","99-1: custom",p),false);
   assert.equal(allowedPlant("sunflower","custom unknown",p),true);
   assert.equal(allowedPlant("akee","S-9: Ackee The Archer",p),false,"cannot use the prize of this same S level");
   assert.equal(allowedPlant("cherry_bomb","S-12: Rodeo Rampage",p),resolveBotProfile(p).allowS);
   assert.equal(allowedPlant("shrinkingviolet","S-12: Rodeo Rampage",p),false);
 }
 assert.throws(()=>resolveBotProfile("future-plants"));
 assert.deepEqual(ruleOptions("player","any-tier-with-s"),{visibility:"player",mowers:false,profile:"any-tier-with-s"});
});
test("allowed tiers use actual catalog and mandatory fixed level tier but never silently clamp optional choices",()=>{
 const s={plantMap:new Map([["a",{tiers:[{},{},{}]}],["b",{tiers:[{},{}]}],["c",{tiers:[{},{},{}],hasSwitchableTiers:false}]])};
 assert.deepEqual(allowedTiers(s,"a","t2-no-s"),[2]);
 assert.deepEqual(allowedTiers(s,"a","any-tier-no-s"),[1,2,3]);
 assert.deepEqual(allowedTiers(s,"b","t3-no-s"),[]);
 assert.deepEqual(allowedTiers(s,"c","t3-with-s"),[]);
 assert.deepEqual(allowedTiers(s,"a","t3-with-s"),[3]);
 assert.deepEqual(allowedTiers(s,"unknown","any-tier-with-s"),[]);
 s._isTierSetByLevel=id=>id==="a";s._resolveChooserPlantTier=()=>2;
 assert.deepEqual(allowedTiers(s,"a","t1-no-s"),[2]);
});
test("picker tier profiles annotate exact tier of optional packets and preserve required gifts",()=>{
 const state=level("mummy");state.meta.name="12-3: x";
 state.seedBank.presetPlants=[{id:"akee",tier:3,level:3}];
 const board=sim();for(const p of board.plantMap.values())p.tiers=[{},{},{}];
 board.seedPackets=[];
 const books=pickDecks(board,state,"player","t2-no-s").books;
 assert.ok(books.length&&books.some(b=>b.deck.some(id=>id!=="akee")));
 for(const b of books){assert.ok(b.deck.includes("akee"));assert.equal(b.tiers.akee,undefined);
   for(const id of b.deck.filter(id=>id!=="akee")){assert.equal(b.tiers[id],2);assert.ok(allowedPlant(id,state.meta.name,"t2-no-s"));}}
 const mixed=pickDecks(board,state,"player","any-tier-with-s").books;
 const chosen=new Set(mixed.flatMap(b=>Object.values(b.tiers)));
 assert.ok(chosen.has(1)&&chosen.has(2)&&chosen.has(3));
});
test("legacy validated plans cannot cross training profiles",async()=>{
 const state=level("mummy"),key=await fingerprintState(state),plan={raw:{deck:["peashooter"]}};
 const v={plan,rulesVersion:BOT_RULES_VERSION,strictGameRules:true,mode:"player",engine:BOT_ENGINE_VERSION,
   evaluation:{seeds:[1000000011,1000000012,1000000013],attemptIds:["a","b","c"],wins:3,games:3}};
 const legacy={version:1,entries:{[key+":player"]:v}};
 assert.deepEqual(await findValidatedPlan(state,{mode:"player",registry:legacy}),plan);
 assert.equal(await findValidatedPlan(state,{mode:"player",registry:legacy,profile:"t2-no-s"}),null);
 const profiled={version:1,entries:{[key+":player:t2-no-s"]:{...v,profile:"t2-no-s"}}};
 assert.deepEqual(await findValidatedPlan(state,{mode:"player",registry:profiled,profile:"t2-no-s"}),plan);
 assert.equal(await findValidatedPlan(state,{mode:"player",registry:profiled}),null);
});

test("strict bot scope disables editor cheats throughout nested attempts and restores user flags",()=>{
 const board={godSandbox:true,autoSun:true,infSun:true};
 const outer=enterStrictBotRules(board);
 assert.equal(strictBotRulesActive(board),true);
 for(const name of ["godSandbox","autoSun","infSun"]){assert.equal(board[name],false);board[name]=true;assert.equal(board[name],false);}
 const inner=enterStrictBotRules(board);
 inner();inner();assert.equal(strictBotRulesActive(board),true);
 outer();assert.equal(strictBotRulesActive(board),false);
 assert.deepEqual(board,{godSandbox:true,autoSun:true,infSun:true});
});
test("strict scope fails closed instead of accepting a board whose cheat toggle cannot be disabled",()=>{
 const board={godSandbox:true};
 Object.defineProperty(board,"autoSun",{value:true,configurable:false});
 assert.throws(()=>enterStrictBotRules(board),/Cannot enforce strict/);
 assert.equal(board.godSandbox,true);assert.equal(board.autoSun,true);
 assert.equal(strictBotRulesActive(board),false);
});

test("teacher and neural bridge share actual render-hidden actor predicate",()=>{
 assert.equal(playerVisibleActor({id:"mummy",hp:190}),true);
 for(const p of [{isUnderDancerPiano:true},{isVisible:false},{_sheepLost:true},{offLawn:true},{_offLawnNativeActor:true},{extraProps:{IsVisible:false}},{hidden:true}]) assert.equal(playerVisibleActor(p),false);
});

// Raw tier values verified against the owner's PLANTLEVELS; armor behavior from
// PlantFrameworkRuntime Burns flags / ZombieRuntime bodyHit, not tier index.
test("tier rank evaluates price, speed, body/armor and producer rate in context",async()=>{
 const {rankBotTiers,botHitValue,botTierMetrics}=await import("../bot/picker.mjs");
 const stats={cherry_bomb:[[150,70,1800],[250,50,1800],[150,45,300]],sunflower:[[100,12,24],[75,15,24],[50,10,34]]};
 const board={plantMap:new Map(Object.entries(stats).map(([id,rows])=>[id,{id,tiers:rows.map(([cost,cooldown],i)=>({tier:i+1,cost,cooldown}))}]))};
 board._h2_resolvePlantTierProfile=(p,t)=>p.id==="cherry_bomb"?{fwChain:["PlantCherryBomb"],damage:stats[p.id][t-1][2],primaryAction:{Type:"explode",Burns:true},hp:300,fireInterval:1}:{fwChain:["PlantSunflower"],sunAmount:50,sunInterval:stats[p.id][t-1][2],hp:300,damage:0};
 const c=botTierMetrics(board,"cherry_bomb",3);
 assert.equal(c.damage,300);assert.deepEqual(c.flags,["hits_shield_and_body","fire","ash_death"]);
 assert.equal(botHitValue(300,c.flags,{hp:200,armorHp:1500}),1700);
 assert.equal(botHitValue(300,[],{hp:200,armorHp:1500}),300);
 assert.equal(rankBotTiers(board,"cherry_bomb",[1,2,3],{visibleThreats:[{hp:200,armorHp:1500}]})[0],3);
 assert.notEqual(rankBotTiers(board,"cherry_bomb",[1,2,3],{visibleThreats:[{hp:1300,armorHp:800}]})[0],3);
 assert.equal(rankBotTiers(board,"sunflower",[1,2,3],{sun:50})[0],3);
 assert.notEqual(rankBotTiers(board,"sunflower",[1,2,3],{sun:500,sunGoal:6000,maxPlants:12})[0],3);
});
