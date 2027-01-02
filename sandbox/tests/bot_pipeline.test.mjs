import test from "node:test";
import assert from "node:assert/strict";
import {scoreOf,certifiablePlan} from "../bot/genome.mjs";
import {attemptOutcome,attemptRng} from "../bot/attempt.mjs";
test("loss does not get a higher score for idling",()=>{
 const lose={end:"lose",wave:5,waves:10,lost:0,t:100,intent:{}};
 assert.equal(scoreOf(lose),scoreOf({...lose,t:900}));
 assert.ok(scoreOf({...lose,wave:6})>scoreOf(lose));
 assert.ok(scoreOf({...lose,end:"win"})>scoreOf({...lose,wave:9}));
});
test("invalid simulation outcomes are never wins",()=>{
 assert.equal(attemptOutcome({end:"win",err:1}),"error");
 assert.equal(attemptOutcome({end:"time"}),"timeout");
 assert.equal(scoreOf({end:"win",err:1}),-1);
 assert.equal(scoreOf({end:"time"}),-1);
 assert.equal(attemptOutcome({end:"win",objectives:[{supported:false}]}),"error");
});
test("actual objective progress takes precedence in score",()=>{
 let base={end:"lose",wave:5,waves:10,t:100,intent:{sunGoal:1000},made:100};
 assert.ok(scoreOf({...base,made:900})>scoreOf({...base,wave:6}));
});
test("episode stream is repeatable for same seed",()=>{
 const a=attemptRng(12),b=attemptRng(12),c=attemptRng(13);
 assert.deepEqual(Array.from({length:10},a),Array.from({length:10},b));
 assert.notEqual(a(),c());
});

test("privileged replay and upgraded tiers cannot be certified",()=>{
 const normal={raw:{deck:["sunflower"],tiers:{sunflower:1}}};
 assert.ok(certifiablePlan(normal,"solver"));
 for(const ext of [{mine:true},{troll:true},{tiers:{sunflower:2}},{tiers:{sunflower:"1"}},{tiers:[]}]) assert.equal(certifiablePlan({raw:{...normal.raw,...ext}},"solver"),false);
 assert.equal(certifiablePlan({raw:{...normal.raw,script:[[0,"sunflower",0,0]]}},"player"),false);
});
