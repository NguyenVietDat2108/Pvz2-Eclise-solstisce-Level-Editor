import test from "node:test";
import assert from "node:assert/strict";
import {labelTeacherRewards} from "../bot/attempt.mjs";
test("teacher actual potential rewards telescope to observed terminal, retain loss",()=>{
 const steps=[{teacherPotential:{goal:.02,wave:0,constraint:0},obs:{mask:[true]},action:0},{teacherPotential:{goal:.12,wave:.05,constraint:-.1},obs:{mask:[true]},action:0}];
 const final={goal:.17,wave:.1,constraint:-.1};
 assert.equal(labelTeacherRewards(steps,final,"lose"),true);
 assert.ok(Math.abs(steps.reduce((a,s)=>a+s.reward,0)-(-.85))<1e-9); // .25 gain minus .1 constraint, -1 terminal
 assert.equal(steps[0].done,false);assert.equal(steps[1].done,true);
 assert.equal(steps[1].rewardComponents.terminal,-1);
 assert.deepEqual(steps[0].obs,{mask:[true]});
});
test("teacher must not turn unsupported potential into a terminal",()=>{
 assert.equal(labelTeacherRewards([{teacherPotential:{goal:0,wave:NaN,constraint:0}}],{goal:.1,wave:.2,constraint:0},"win"),false);
 assert.equal(labelTeacherRewards([{teacherPotential:{goal:0,wave:0,constraint:0}}],{goal:.1,wave:.2,constraint:0},"timeout"),false);
});
