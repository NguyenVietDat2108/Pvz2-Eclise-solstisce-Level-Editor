import test from "node:test";
import assert from "node:assert/strict";
import { readIntent, installTeacherTrace } from "../bot/bot.mjs";
import { readLevel, pickDecks, UNLOCK } from "../bot/picker.mjs";
import { strategyState, ruleOptions, fingerprintState, findValidatedPlan, BOT_ENGINE_VERSION, BOT_RULES_VERSION } from "../bot/rules.mjs";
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
 const valid={plan,rulesVersion:BOT_RULES_VERSION,mode:"player",engine:BOT_ENGINE_VERSION,evaluation:{seeds:[1000000017,1000000018,1000000019],wins:3,games:3,attemptIds:["a","b","c"]}};
 const lookup=(rec,state=a,mode="player")=>findValidatedPlan(state,{mode,registry:{version:1,entries:{[key]:rec}}});
 assert.deepEqual(await lookup(valid),plan);
 assert.equal(await lookup(valid,level("mummy",2)),null);
 assert.equal(await lookup(valid,a,"solver"),null);
 assert.equal(await lookup({...valid,engine:"other"}),null);
 assert.equal(await lookup({...valid,evaluation:{seeds:[1000000017,1000000017,1000000019],wins:3,games:3,attemptIds:["a","b","c"]}}),null);
 assert.equal(await lookup({...valid,evaluation:{seeds:[1000000017,1000000018,1000000019],wins:2,games:3,attemptIds:["a","b","c"]}}),null);
 assert.equal(await lookup({plan}),null);
 assert.deepEqual(ruleOptions("player"),{visibility:"player",mowers:false});
 assert.deepEqual(ruleOptions("solver"),{visibility:"solver",mowers:false});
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
