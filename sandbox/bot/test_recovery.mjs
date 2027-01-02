import assert from "node:assert/strict";
import {alternateTeacherArgs,makeRecoveryController,chooseTeacherVariant} from "./recovery_hook.mjs";
const obs={mask:[1,1,0,1,1],actionSpecs:[
 {type:"plant",id:"pea",slot:2,row:1,col:4},{type:"plant",id:"pea",slot:2,row:2,col:4},
 {type:"plant",id:"pea",slot:2,row:1,col:5},{type:"plant",id:"pea",slot:3,row:1,col:4},{type:"wait"}]};
let args=[{id:"pea"},4,1];
assert.deepEqual(alternateTeacherArgs(obs,0,1,"plant",args),[args[0],4,2]);
for(const i of [0,2,3,4])assert.throws(()=>alternateTeacherArgs(obs,0,i,"plant",args));
let steps=[];const ctrl=makeRecoveryController({index:1,original:0,alternative:1,t:3,obs},steps);
assert.equal(ctrl.replacement({obs,action:0,type:"plant",args,t:3}),null);
steps.push({obs,action:0});
assert.equal(ctrl.replacement({obs,action:0,type:"plant",args,t:2}),null);
const branch=ctrl.replacement({obs,action:0,type:"plant",args,t:3});assert.equal(branch.action,1);
assert.equal(ctrl.report().applied,false);branch.didApply();assert.equal(ctrl.report().applied,true);
assert.equal(ctrl.replacement({obs,action:0,type:"plant",args,t:3}),null);
console.log("recovery hook verified");

const variant={phase:"train",behavior:"teacher",seed:11,count:8,belt:false,recovery:null};
assert.equal(chooseTeacherVariant(variant),2);
assert.equal(chooseTeacherVariant({...variant,requested:6}),6);
for(const bad of [{requested:-1},{requested:8},{requested:1.5},{requested:1,belt:true},{requested:1,phase:"eval"},{requested:1,recovery:{}},{requested:1,behavior:"policy"}]) assert.throws(()=>chooseTeacherVariant({...variant,...bad}));
