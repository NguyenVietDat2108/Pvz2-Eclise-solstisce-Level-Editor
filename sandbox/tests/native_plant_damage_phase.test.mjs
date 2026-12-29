import test from "node:test";
import assert from "node:assert/strict";
import {nativePlantDamageCount,nativePlantDamagePhase} from "../static/engine/anim/NativePlantDamagePhase.mjs";
import {nativePlantCollisionPassThrough,nativePlantProjectileEligible} from "../static/engine/plants/NativePlantTargeting.mjs";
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
 p._nativeProtectedPlantPassThrough=true;assert.equal(nativePlantCollisionPassThrough(p),true);
 assert.equal(nativePlantProjectileEligible(null,p),false);
});
