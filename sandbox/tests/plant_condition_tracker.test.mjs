import test from "node:test";
import assert from "node:assert/strict";
import { PlantConditionTracker, PLANT_CONDITION_MAX_TIME as MAX, plantConditionTracker,
  hasNativePlantCondition, nativePlantDamageMultiplier, nativePlantActionDamage, nativePlantShadowPowered, copyNativePlantConditions, nativeReflectedPlantConditionId, nativePlantConditionId,
  tickNativePlantConditions, applySnowieProjectilePlantConditions, nativePlantLaunchInterval, stepNativePlantBoostRadius, finishNativePlantFood, nativePlantInitialCooldownBounds } from "../static/engine/plants/PlantConditionTracker.mjs";
import { applyPlantDamageInfo, PlantGroup } from "../static/engine/boardEntities/PlantGroup.mjs";
import { nativeMintEffectiveMask, nativeMintStatSheets, nativePlantMatchesMint } from "../static/engine/plants/NativeMintRegions.mjs";
import { DamageFlags } from "../static/engine/core/CombatTypes.mjs";

test("46 native condition flags; rejected shortening keeps times; strict expiration",()=>{
 const t=new PlantConditionTracker();t.now=10;
 assert.equal(t.flags.length,46);
 assert.equal(t.apply(45,5,1,3),true);
 assert.deepEqual(t.records[45],{startTime:10,endTime:15,eventTime:11,additionalValue:3});
 t.now=11;assert.equal(t.apply(45,1,0,9),false);
 assert.equal(t.records[45].additionalValue,9);
 assert.equal(t.records[45].endTime,15);
 t.tick(11);assert.equal(t.records[45].eventTime,11);
 t.tick(12);assert.equal(t.records[45].eventTime,MAX);
 t.tick(15);assert.ok(t.has(45));t.tick(16);assert.ok(!t.has(45));
 assert.deepEqual(t.records[45],{startTime:MAX,endTime:MAX,eventTime:MAX,additionalValue:9});
 assert.ok(!t.apply(46,1));assert.ok(!t.apply("unmapped",1)); assert.ok(!t.apply(3,0));
 assert.ok(t.apply(7,MAX)); assert.equal(t.records[7].endTime,MAX);
});
test("condition multipliers follow native base priorities and Snowie hook",()=>{
 const p={},b={time:5}; const t=plantConditionTracker(b,p);
 t.apply(19,10,0,4);t.apply(17,10,0,2);
 assert.equal(nativePlantDamageMultiplier(b,p),2);
 t.apply(26,10);t.apply(30,10);t.apply(31,10);t.apply(38,10);
 assert.equal(t.plantRateFactor,.9375);
 assert.equal(t.attackFactor,2.34375);assert.equal(t.animationFactor,.9375);
 t.apply(28,10);assert.equal(t.attackFactor,.5);assert.equal(t.damageFactor,.5);
 t.clear(28);t.apply(29,2); t.tick(6);
 assert.equal(t.animationFactor,0);assert.equal(t.scaleFactor,Math.fround(.85));
 t.apply(21,2);assert.equal(t.suspended,true);assert.equal(t.baseFactor,0);
});
test("KeepConditions at new time restarts original duration and copies event timestamp, not record data",()=>{
 const b={time:3},p={},dst={};const src=plantConditionTracker(b,p);
 src.apply(17,10,5,2);
 b.time=9;const copied=copyNativePlantConditions(b,p,dst);
 assert.deepEqual(copied.records[17],{startTime:9,endTime:19,eventTime:8,additionalValue:0});
 assert.equal(nativePlantDamageMultiplier(b,dst),0);
});
test("live legacy frost stage mirror, DamageInfo condition application and fire/PF hooks",()=>{
 const b={time:3,gridItems:[]},p={hp:300,frostStage:2};
 assert.ok(hasNativePlantCondition(b,p,8));p.frostStage=1;
 assert.ok(hasNativePlantCondition(b,p,7));assert.ok(!hasNativePlantCondition(b,p,8));
 applyPlantDamageInfo(b,p,{amount:0,conditions:[{id:26,duration:9},{id:17,duration:2,additionalValue:8}]});
 const t=plantConditionTracker(b,p);assert.ok(t.has(26));assert.equal(t.records[17].additionalValue,0);
 p.pfTimer=1;
 applyPlantDamageInfo(b,p,{amount:1,flags:DamageFlags.FIRE});assert.ok(!t.has(26));assert.equal(p.hp,300);
 t.apply(26,5);tickNativePlantConditions(b,p);assert.ok(!t.has(26));
 p.pfTimer=0;
 b.time=6;tickNativePlantConditions(b,p);assert.ok(!t.has(17));
});

test("PlantGroup thermal gate rejects temperature for any immune member yet keeps ordinary damage",()=>{
 const p={hp:300,row:0,col:0,id:"leaf"}, pad={hp:300,row:0,col:0,id:"pad",isPad:true};
 const b={time:0,plants:[p,pad],gridItems:[],frostExcludeSet:new Set(["pad"])};
 const cold=2**27;
 assert.equal(PlantGroup.atCell(b,0,0).takeDamage({amount:10,flags:cold}),10);
 assert.equal(p.hp,290);assert.equal(p.frostStage,undefined);
 b.frostExcludeSet.clear();p.pfTimer=1;
 PlantGroup.atCell(b,0,0).takeDamage({amount:0,flags:cold});assert.equal(p.frostStage,undefined);
 p.pfTimer=0;
 PlantGroup.atCell(b,0,0).takeDamage({amount:0,flags:cold});assert.equal(p.frostStage,1);
 PlantGroup.atCell(b,0,0).takeDamage({amount:0,flags:2**28});assert.equal(p.frostStage,3);
 assert.ok(hasNativePlantCondition(b,pad,20));
 p.frostStage=0;assert.ok(!hasNativePlantCondition(b,pad,20));
});

test("Snowie projectile native vector samples ranges, applies first group member after base damage",()=>{
 const b={time:5},p={hp:300,pfTimer:2},other={hp:300};
 let draws=0;
 const pr={projFields:{PlantConditions:[
  {Condition:"chill",Duration:{Min:4,Max:8}},
  {Condition:"notfiring",Duration:{Min:10,Max:6}},
  {Condition:45,Duration:{Min:2,Max:2}}
 ]}};
 assert.equal(applySnowieProjectilePlantConditions(b,pr,[p,other],()=>{draws++;return .25;}),3);
 const t=plantConditionTracker(b,p);
 assert.equal(t.records[26].endTime,10);assert.equal(t.records[9].endTime,12);assert.equal(t.records[45].endTime,7);
 assert.equal(draws,3);assert.ok(!hasNativePlantCondition(b,other,26));
 assert.equal(applySnowieProjectilePlantConditions(b,pr,[]),0);
});

test("native attach callbacks are owner linked, expire and remove; clearing shrinking applies permanent shrunken",()=>{
 const p={hp:300,col:1,row:2},b={time:1,gridItems:[],spawnGridItem(id,col,row){const g={id,col,row,hp:250};this.gridItems.push(g);return g;}};
 const t=plantConditionTracker(b,p);t.apply(1,3);assert.equal(b.gridItems[0]._wrappedPlant,p);assert.equal(b.gridItems[0].conditionId,1);
 t.apply(1,5);assert.equal(b.gridItems.length,1);
 t.apply(16,2);assert.equal(b.gridItems[1].id,"planttarget_sauce");
 assert.ok(t.explicitHidden);
 b.time=4;tickNativePlantConditions(b,p);assert.equal(b.gridItems.length,1);
 b.gridItems.splice(0,1);tickNativePlantConditions(b,p);assert.ok(!t.has(1));
 t.apply(29,1);b.time=6;tickNativePlantConditions(b,p);assert.ok(t.has(28));assert.ok(!t.has(29));assert.equal(t.scaleFactor,Math.fround(.7));
 t.clear(28);t.apply(26,10);assert.equal(nativePlantLaunchInterval(b,p,2),4);
});
test("BoostRadius pulses choose one source tier entry, intersect tile rectangle, filter families and preserve AdditionalValue",()=>{
 const owner={id:"vine",hp:200,col:2,row:2,tier:2,families:[]};
 const a={hp:300,col:2,row:2,families:["Damage"]},east={hp:300,col:3,row:2,families:["Damage"]},north={hp:300,col:2,row:1,families:["Damage"]},other={hp:300,col:2,row:2,families:["Sun"]};
 const b={time:1,plants:[owner,a,east,north,other]};
 const props={BoostRadius:{RadiusInGridSquareWidths:.5,PulseCooldown:1,PulseInitialDelay:.5,AdditionalValue:2,
  ConditionsAreSingleAndTiered:true,AffectedFamilies:["Damage"],Conditions:[{Condition:17,Duration:2},{Condition:18,Duration:2}]}};
 assert.equal(stepNativePlantBoostRadius(b,owner,props,()=>.2),0);
 b.time=1.5;assert.equal(stepNativePlantBoostRadius(b,owner,props,()=>.2),2);
 for(const p of [a,east]){assert.ok(hasNativePlantCondition(b,p,18));assert.equal(nativePlantDamageMultiplier(b,p),2);}
 assert.ok(!hasNativePlantCondition(b,north,18));assert.ok(!hasNativePlantCondition(b,other,18));
 b.time=2.5;assert.equal(stepNativePlantBoostRadius(b,owner,props,()=>.2),2);
 b.time=4.6;tickNativePlantConditions(b,a);assert.ok(!hasNativePlantCondition(b,a,18));
});

test("shadow power is condition11 OR12, not a nearby nominal mint/flower",()=>{
 const p={id:"nightshade",hp:300,col:1,row:1};
 const b={time:1,plants:[p,{id:"moonflower",hp:300,col:1,row:1,isShadowAuraSource:true}]};
 assert.ok(!nativePlantShadowPowered(b,p));
 const t=plantConditionTracker(b,p);t.apply(11,.2);assert.ok(nativePlantShadowPowered(b,p));
 t.apply(12,1);b.time=1.3;tickNativePlantConditions(b,p);assert.ok(!t.has(11));assert.ok(nativePlantShadowPowered(b,p));
 b.time=2.1;tickNativePlantConditions(b,p);assert.ok(!nativePlantShadowPowered(b,p));
});
test("native direct and indexed projectile damage are separate condition multipliers",()=>{
 const b={time:1},p={hp:300};const t=plantConditionTracker(b,p);
 t.apply(17,5,0,1.5);t.apply(30,5);
 assert.equal(nativePlantActionDamage(b,p,40),50);
 assert.equal(nativePlantDamageMultiplier(b,p),1.5);
 t.apply(28,5);assert.equal(nativePlantActionDamage(b,p,40),20);assert.equal(nativePlantDamageMultiplier(b,p),.5);
});
test("mint region requires exact authored level alias, active phase and region containment",()=>{
 const p={id:"pea",hp:300,col:2,row:1,families:["Appeasemint"]};
 const mint={id:"appeasemint",hp:100,col:0,row:0,frameworkChain:["PlantAppeasemint"],m_framework:{i32_10:32768,i32_28:11},props:{PowerUpRegion:{mX:1,mY:0,mWidth:3,mHeight:2}}};
 const b={plants:[p,mint],catalog:{unreferencedRecords:{}}};
 assert.equal(nativeMintEffectiveMask(b,p),0);assert.ok(!nativePlantMatchesMint(b,p,mint));
 b.catalog={unreferencedRecords:{"PLANTLEVELS.json":[{objclass:"PlantLevelStats",id:"appeasemint_pea",obb:{aliases:["appeasemint_pea"],objclass:"PlantLevelStats",objdata:{FloatStats:[]}}}]}};
 assert.equal(nativeMintEffectiveMask(b,p),32768);assert.equal(nativeMintStatSheets(b,p)[0].alias,"appeasemint_pea");
 assert.ok(nativePlantMatchesMint(b,p,mint));
 p.col=4;assert.equal(nativeMintEffectiveMask(b,p),0);
 p.col=2;mint.m_framework.i32_28=12;assert.equal(nativeMintEffectiveMask(b,p),0);
});

test("Snowie ConditionImmunities scales only duration, first match and no clamp",()=>{
 const p={extraProps:{ConditionImmunities:[{Condition:16,Percent:.25},{Condition:16,Percent:0},{Condition:28,Percent:0},{Condition:3,Percent:0},{Condition:30,Percent:2}]}};
 const t=plantConditionTracker({time:10},p);
 assert.equal(t.apply(16,8,3),true);
 assert.equal(t.records[16].endTime,12);
 assert.equal(t.records[16].eventTime,13);
 assert.equal(t.apply(28,5,0,7),false);
 assert.equal(t.records[28].additionalValue,7);
 assert.equal(t.apply(30,4),true);
 assert.equal(t.records[30].endTime,18);
 assert.equal(t.applyBuiltin(3,.25),true);
 assert.equal(t.records[3].endTime,10.25);
 assert.ok(t.apply("groupsauced",1));
 assert.ok(t.has(24));
});

test("grid parser alias names are not reflected PlantConditions enum names",()=>{
 assert.equal(nativePlantConditionId("groupsauced"),24);
 assert.equal(nativeReflectedPlantConditionId("groupsauced"),-1);
 assert.equal(nativeReflectedPlantConditionId("sauced"),-1);
 assert.equal(nativeReflectedPlantConditionId("chill"),26);
 assert.equal(nativeReflectedPlantConditionId("flashing"),27);
 assert.equal(nativeReflectedPlantConditionId("shrunken"),28);
 assert.equal(nativeReflectedPlantConditionId("shrinking"),29);
 assert.equal(nativeReflectedPlantConditionId(24),24);
});

test("native PF end consumes one MT word even absent/explode initial pair",()=>{
 let draws=0;const b={time:4,_nativeRandomUint32(){draws++;return 0x80000000;}};
 const p={frameworkChain:[]};
 assert.equal(finishNativePlantFood(b,p,{},null),0);
 assert.equal(finishNativePlantFood(b,p,{},{Type:"explode",InitialMinCooldownTime:5,CooldownTimeMax:7}),0);
 assert.equal(draws,2);
 assert.deepEqual(nativePlantInitialCooldownBounds({frameworkChain:["PlantPowerLily"]},{Type:"sun",InitialMinCooldownTime:9,CooldownTimeMin:2,CooldownTimeMax:4}),[2,4]);
});
