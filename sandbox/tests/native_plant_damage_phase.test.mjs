import {setNativePlantCollisionPassThrough} from "../static/engine/plants/NativePlantCollisionByte.mjs";
import test from "node:test";
import assert from "node:assert/strict";
import {nativePlantDamageCount,nativePlantDamagePhase} from "../static/engine/anim/NativePlantDamagePhase.mjs";
import {nativePlantCollisionPassThrough,nativePlantProjectileEligible,nativePlantAbilityEligible,canNativePlantBeDamagedByZombie} from "../static/engine/plants/NativePlantTargeting.mjs";
test("Plant native damage phase counts only consecutive exact PAM labels and integer bands",()=>{
 const p={hp:75,maxHp:101},pam={clips:{damage:{},damage2:{},damage3:{},damage5:{}}};
 assert.equal(nativePlantDamageCount(p,pam),3);
 assert.equal(nativePlantDamagePhase(p,pam),0);
 p.hp=74;assert.equal(nativePlantDamagePhase(p,pam),1);
 p.hp=50;assert.equal(nativePlantDamagePhase(p,pam),1);
 p.hp=49.99;assert.equal(nativePlantDamagePhase(p,pam),2);
 p.hp=24.99;assert.equal(nativePlantDamagePhase(p,pam),3);
 p.hp=1;assert.equal(nativePlantDamagePhase(p,{clips:{damage2:{}}}),0);
 p.hp=80;p.overrideMinimumMaxHealth=104;assert.equal(nativePlantDamagePhase(p,pam),0);
 p.hp=77;assert.equal(nativePlantDamagePhase(p,pam),1);
});
test("native slot50 overrides are independent of PAM label availability",()=>{
 const p={animRigClass:"PlantAnimRig_Peanut",maxHp:101,hp:49};
 assert.equal(nativePlantDamageCount(p,null),3);assert.equal(nativePlantDamagePhase(p,null),2);
 p.animRigClass="PlantAnimRig_Garlic";assert.equal(nativePlantDamageCount(p,null),2);
 p.animRigClass="PlantAnimRig_RedStinger";p.locZone=1;assert.equal(nativePlantDamageCount(p,null),0);
 p.locZone=2;assert.equal(nativePlantDamageCount(p,null),3);
});
test("ProtectPlants actual module sets Plant+129 independently of endangered flag",()=>{
 const p={hp:100,endangered:true};assert.equal(nativePlantCollisionPassThrough(p),false);
 setNativePlantCollisionPassThrough(p,true);assert.equal(nativePlantCollisionPassThrough(p),true);
 assert.equal(nativePlantProjectileEligible(null,p),false);
});


test("Joust raw LastStand setup locks only current lawn Plant actors, one-shot and unlock",async()=>{
 const {beginNativeJoustPlantLocks,endNativeJoustPlantLocks,resetNativeJoustPlantLocks}=await import("../static/engine/levelModules/NativeJoustPlantLocks.mjs");
 const p={id:"pea",hp:100,col:0,row:0},pad={id:"lilypad",hp:100,col:1,row:0},
 off={id:"pea",hp:100,col:9,row:0},late={id:"pea",hp:100,col:2,row:0};
 const board={state:{runtimeModules:[]},plants:[p,pad,off]};
 assert.equal(beginNativeJoustPlantLocks(board),null);assert.equal(nativePlantCollisionPassThrough(p),false);
 board.state.runtimeModules=[{objclass:"JoustGameModuleProperties"}];
 const state=beginNativeJoustPlantLocks(board);
 assert.ok(state.m_waitingForLastStand&&state.lockedOnce);assert.deepEqual(state.m_lockedPlants,[p]);
 assert.equal(nativePlantCollisionPassThrough(p),true);assert.equal(nativePlantCollisionPassThrough(pad),false);
 board.plants.push(late);beginNativeJoustPlantLocks(board);assert.equal(nativePlantCollisionPassThrough(late),false);
 endNativeJoustPlantLocks(board);assert.ok(!state.m_waitingForLastStand);assert.equal(nativePlantCollisionPassThrough(p),false);
 beginNativeJoustPlantLocks(board);assert.equal(nativePlantCollisionPassThrough(late),false);
 resetNativeJoustPlantLocks(board);beginNativeJoustPlantLocks(board);assert.ok(nativePlantCollisionPassThrough(late));
});

test("native Plant+129 lock producers overwrite each other; no hidden per-source OR",async()=>{
 const {beginNativeJoustPlantLocks,endNativeJoustPlantLocks}=await import("../static/engine/levelModules/NativeJoustPlantLocks.mjs");
 const protect={hp:100,col:1,row:1,endangered:true},hook={hp:100,col:2,row:1,m_isHooked:true};
 const board={state:{runtimeModules:[{objclass:"JoustGameModuleProperties"}]},plants:[protect,hook]};
 setNativePlantCollisionPassThrough(protect,true);
 setNativePlantCollisionPassThrough(hook,true);
 beginNativeJoustPlantLocks(board);
 setNativePlantCollisionPassThrough(hook,false); // FishHook release during Joust
 assert.equal(nativePlantCollisionPassThrough(hook),false);
 setNativePlantCollisionPassThrough(hook,true); // later hook latch
 endNativeJoustPlantLocks(board); // Joust writes 0 even for protected/hooked
 assert.equal(nativePlantCollisionPassThrough(protect),false);
 assert.equal(nativePlantCollisionPassThrough(hook),false);
});

test("EscapeRoot houdini bit2 rejects native projectile, ranged and Snowie melee queries until revealed",()=>{
 const p={hp:100,_nativeEscapeHoudini:true};
 assert.equal(nativePlantProjectileEligible(null,p),false);
 assert.equal(nativePlantAbilityEligible(null,p),false);
 assert.equal(canNativePlantBeDamagedByZombie(null,p),false);
 delete p._nativeEscapeHoudini;
 assert.equal(nativePlantProjectileEligible(null,p),true);
 assert.equal(nativePlantAbilityEligible(null,p),true);
 assert.equal(canNativePlantBeDamagedByZombie(null,p),true);
});
