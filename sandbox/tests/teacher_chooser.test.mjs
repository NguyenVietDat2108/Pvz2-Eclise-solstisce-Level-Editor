import assert from "node:assert/strict";
import test from "node:test";
import {fillStrictTeacherChooser,strictTeacherChooserPool,strictTeacherCanStart,reportStartedDeck} from "../bot/bot.mjs";
const actualRockPredicate=function(){
 const unlockedAvail=(this.chooserPool||[]).filter(p=>!p.isBanned).length;
 const lockedCnt=(this.seedPackets||[]).filter(p=>p.locked).length;
 const required=Math.min(this.maxSeedSlots||7,lockedCnt+unlockedAvail);
 return (this.seedPackets||[]).length>=Math.max(1,required);
};
function fixture(slots=4){
 const ids=["peashooter","cabbagepult","sunflower","kernelpult","wallnut","futureplant","melonpult","cherry_bomb","imitater"];
 const raw=ids.map(id=>({id,...(id==="wallnut"?{isBanned:true}:{}),...(id==="futureplant"?{hideInViewers:true}:{}),...(id==="imitater"?{isImitater:true}:{})}));
 const plants=new Map(ids.map(id=>[id,{id,tiers:[{tier:1,cost:100,cooldown:3,hp:300}]}]));
 const s={seedMode:"chooser",battlePhase:"chooser",maxSeedSlots:slots,_chooserRawPool:raw,chooserPool:raw,seedPackets:[],plantMap:plants,animTime:1,
  _h2_resolvePlantTierProfile(rec,tier){return {tier,damage:20,fireInterval:1,primaryAction:{Type:"projectile"}};},
  _makePacketEntry(id,tier){return {id,tier};},_canStartRockChooser:actualRockPredicate};
 const state={meta:{name:"3-3"},seedBank:{mode:"chooser"},challenges:{}}, profile="t1-no-s";
 const seen=[];
 const trace={observe(sim,st){
   const pool=strictTeacherChooserPool(sim,st,profile),ids=new Set(sim.seedPackets.map(p=>p.id));
   const actionSpecs=pool.filter(p=>!ids.has(p.id)).flatMap(p=>p.tiers.map(t=>({type:"deck",id:p.id,tier:t})));
   if(strictTeacherCanStart(sim,pool))actionSpecs.push({type:"start"});
   return {actionSpecs,mask:actionSpecs.map(()=>true),globals:[0]};
 },emit(row){seen.push(row);}};
 return {s,state,profile,trace,seen};
}
test("strict teacher fills an intentionally short book and witnesses start without future/hidden cards",()=>{
 const {s,state,profile,trace,seen}=fixture();
 const pool=s.chooserPool;
 const proof=fillStrictTeacherChooser(s,state,profile,["peashooter"],()=>1,trace);
 assert.equal(s.seedPackets.length,4);assert.equal(seen.length,4);
 assert.equal(seen[0].obs.actionSpecs[seen[0].action].id,"peashooter");
 assert.deepEqual(proof.startTrace.obs.actionSpecs[proof.startTrace.action],{type:"start"});
 assert.equal(s.chooserPool,pool);
 for(const pkt of s.seedPackets)assert.ok(["peashooter","cabbagepult","sunflower","kernelpult"].includes(pkt.id));
 assert.equal(s.battlePhase,"chooser"); // start witness does not claim phase transition itself
});
test("preserves authored locked gifts, can start with exhausted legitimate pool smaller than slots",()=>{
 const {s,state,profile,trace,seen}=fixture(7);
 s.seedPackets=[{id:"futureplant",tier:3,locked:true}];
 const proof=fillStrictTeacherChooser(s,state,profile,["peashooter"],()=>1,trace);
 assert.deepEqual(s.seedPackets[0],{id:"futureplant",tier:3,locked:true});
 assert.equal(s.seedPackets.length,5);assert.equal(seen.length,4);
 assert.equal(proof.startTrace.obs.actionSpecs[proof.startTrace.action].type,"start");
 assert.equal(s._canStartRockChooser(),false); // full-account chooser would ask for unavailable future cards
});
test("mask mismatch rejects invalid start instead of manufacturing witness",()=>{
 const {s,state,profile,trace}=fixture(1), orig=trace.observe;
 trace.observe=(...a)=>{const obs=orig(...a);obs.mask=obs.actionSpecs.map(x=>x.type!=="start");return obs;};
 assert.throws(()=>fillStrictTeacherChooser(s,state,profile,["peashooter"],()=>1,trace),/strict observation/);
});
test("requested illegal observation choice is never pushed or emitted",()=>{
 const {s,state,profile,trace,seen}=fixture(1),orig=trace.observe;
 trace.observe=(...a)=>{const obs=orig(...a);obs.mask=obs.actionSpecs.map(x=>x.id!=="peashooter");return obs;};
 const proof=fillStrictTeacherChooser(s,state,profile,["peashooter"],()=>1,trace);
 assert.equal(s.seedPackets.length,1);assert.notEqual(s.seedPackets[0].id,"peashooter");
 assert.ok(seen[0].obs.mask[seen[0].action]);
 assert.equal(proof.startTrace.obs.actionSpecs[proof.startTrace.action].type,"start");
});
test("last-stand uses same chooser start proof before setup, no fabricated setup action",()=>{
 const {s,state,profile,trace}=fixture(1);state.challenges.lastStand=true;
 const proof=fillStrictTeacherChooser(s,state,profile,["peashooter"],()=>1,trace);
 assert.equal(s.battlePhase,"chooser");
 assert.equal(proof.startTrace.obs.actionSpecs[proof.startTrace.action].type,"start");
});


test("terminal summary reports actual filled chooser roster, not short requested book",()=>{
 const {s,state,profile,trace}=fixture();
 const requested=["peashooter"],proof=fillStrictTeacherChooser(s,state,profile,requested,()=>1,trace);
 const observed=reportStartedDeck(s,requested,true);
 assert.deepEqual(observed,s.seedPackets.map(p=>p.id));
 assert.equal(observed.length,4);assert.equal(requested.length,1);
 assert.equal(proof.startTrace.obs.actionSpecs[proof.startTrace.action].type,"start");
 // Preserve the captured start roster if mechanics change packets later.
 s.seedPackets.pop();assert.equal(observed.length,4);
 assert.deepEqual(reportStartedDeck(s,requested,false),requested);
});
