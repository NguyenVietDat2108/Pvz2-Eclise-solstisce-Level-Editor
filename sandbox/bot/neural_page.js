// Executed in the real sandbox page by run_page.mjs. No simulated game substitutes.
const [{observe,createEnvironment,rewardPotential}, legacy, picker, rules, attempt] = await Promise.all([
  import("/bot/neural_env.mjs"), import("/bot/bot.mjs"), import("/bot/picker.mjs"),
  import("/bot/rules.mjs"), import("/bot/attempt.mjs"),
]);
globalThis.readIntent = legacy.readIntent;
const state=await attempt.attemptLevel(ARGS.level,ARGS.seed);
const source=attempt.attemptLevelSource(state);
if(source!==ARGS.expectedSource)throw Error("level variant/content changed before rollout");
const fingerprint=await rules.fingerprintState(state);
const response=await fetch("/api/bot/version",{cache:"no-store"});
if(!response.ok || (await response.json()).engine!==ARGS.engine)throw Error("engine changed before rollout");
if(ARGS.fingerprint && fingerprint!==ARGS.fingerprint)throw Error("level changed before rollout");
const steps=[], began=performance.now(), identity=ARGS.policyId??null,runtimeId=ARGS.runtimeId??null,thinking=ARGS.thinking??null,modelVersion=ARGS.modelVersion??null,modelCapacity=ARGS.modelCapacity??null;
const recovery=ARGS.recovery ? (await import("/bot/recovery_hook.mjs")).makeRecoveryController(ARGS.recovery,steps) : null;
let teacherVariant=null;
if(ARGS.teacherVariant!==undefined && ARGS.behavior!=="teacher")throw Error("teacher variant requires teacher mode");
let end="error", error=null, elapsed=0, out=null, invalid=0,strictGameRules=false;
const realNow=performance.now.bind(performance);
const expired=()=>realNow()-began>ARGS.secs*1000;
const base=rules.ruleOptions("player",ARGS.profile),profile=base.profile,observationSchemaVersion=ARGS.observationSchemaVersion??(ARGS.behavior==="teacher"?6:3);
const teacherPotentials=new WeakMap(), teacherSnapshots=new WeakMap();
const snapshot=(await import("/bot/decision_ledger.mjs")).makeDecisionLedger();
const teacherObserve=(b,st)=>{const obs=observe(b,st,{profile,observationSchemaVersion});teacherPotentials.set(obs,rewardPotential(b,st));teacherSnapshots.set(obs,snapshot(b));return obs;};
await attempt.seededAttempt(s,ARGS.seed,async ()=>{
  try {
    strictGameRules=rules.strictBotRulesActive(s);
    if(!strictGameRules)throw Error("strict bot game flags unavailable");
    if (ARGS.behavior==="teacher"){
      s.accountUpgrades=picker.accountFor(state.meta?.name); s.setMode("edit",state);s.setMode("battle",state);s.stopLoop?.();
      const belt=s.seedMode==="conveyor", books=belt?[]:picker.pickDecks(s,state,"player",profile).books;
      const {chooseTeacherVariant}=await import("/bot/recovery_hook.mjs");
      const teacherIndex=chooseTeacherVariant({requested:ARGS.teacherVariant,phase:ARGS.phase,behavior:ARGS.behavior,seed:ARGS.seed,count:books.length,belt,recovery:ARGS.recovery});
      const book=belt?{name:"teacher-belt",deck:[],build:[]}:books[teacherIndex];
      if(!book)throw Error("no legal teacher deck");
      teacherVariant={index:teacherIndex,count:books.length,name:book.name,requestedDeck:book.deck,requestedTiers:book.tiers??{},conveyor:belt,choices:books.map((b,index)=>({index,name:b.name,deck:b.deck,tiers:b.tiers??{},wall:b.wall??null,rescue:b.rescue??null,build:(b.build??[]).map(x=>x.id),auto:!!b.auto}))};
      const g=probe.info().lawn, geo={LX:g.LAWN_X,CW:g.CELL_W,LY:g.LAWN_Y,CH:g.CELL_H};
      let yielded=-1;
      out=await legacy.play(s,state,geo,book,{...base,max:ARGS.maxSeconds,until:expired,
        teacherTrace:{observe:teacherObserve,waitSeconds:.5,recovery,emit:row=>steps.push({...row,teacherPotential:teacherPotentials.get(row.obs),decisionEvidence:{before:teacherSnapshots.get(row.obs),after:snapshot(s)},reward:0,done:false})},
        frame:async t=>{if(t>=yielded+1){yielded=t;await new Promise(r=>setTimeout(r,0));}}});
      out=await attempt.attemptObjectives(s,state,out);
      end=attempt.attemptOutcome(out);
      elapsed=out.t;
      // Sparse successful teacher actions are imitation examples, not on-policy RL transitions.
      if(steps.length && ["win","lose"].includes(end)){
        if(!attempt.labelTeacherRewards(steps,rewardPotential(s,state),end)){
          end="error";error="missing actual teacher potential";invalid++;
        }
      }
    } else {
      const env=createEnvironment(s,state,{...base,observationSchemaVersion,maxSteps:ARGS.maxSteps,maxSeconds:ARGS.maxSeconds,until:expired,
        frame:async t=>{if(Math.round(t*30)%30===0)await new Promise(r=>setTimeout(r,0));}});
      let obs=await env.reset(), hidden=null;
      const rng=attempt.attemptRng(ARGS.seed^0x6a09e667);
      for(let i=0;i<ARGS.maxSteps;i++){
        if(expired()){end="timeout";break;}
        const a=await fetch(ARGS.endpoint+"/act",{method:"POST",headers:{"Content-Type":"application/json"},
          body:JSON.stringify({obs,hidden,profile,policy_id:identity,runtime_id:runtimeId,thinking,deterministic:ARGS.deterministic,seed:Math.floor(rng()*0x7fffffff)})});
        if(!a.ok)throw Error("inference HTTP "+a.status+": "+(await a.text()).slice(0,300));
        const choice=await a.json();
        if(choice.policy_id!==identity || (choice.runtime_id??"legacy-runtime-v1")!==(runtimeId??"legacy-runtime-v1") || (choice.thinking??(modelVersion<3?"single":null))!==thinking || (choice.version??(modelVersion<3?modelVersion:null))!==modelVersion || (choice.capacity??null)!==modelCapacity || !Number.isInteger(choice.action)||!obs.mask[choice.action])throw Error("invalid action or policy changed");
        const observedBefore=snapshot(s);
        const tr=await env.step(choice.action);
        steps.push({obs,action:choice.action,hidden,logp:choice.logp,value:choice.value,reward:tr.reward,done:tr.done,decisionEvidence:{before:observedBefore,after:snapshot(s)}});
        elapsed=tr.elapsed;
        if(!tr.valid){invalid++;end="error";error=tr.error||"engine rejected proposed action";break;}
        hidden=choice.hidden;obs=tr.obs;
        if(tr.done){end=tr.outcome;error=tr.error||null;break;}
        if(i===ARGS.maxSteps-1)end="timeout";
      }
    }
  } catch(e){error=String(e?.stack||e).slice(0,2000);end=expired()?"timeout":"error";}
});
let summary=out||{end,err:error?1:0,wave:s.currentWaveIdx,waves:state.waves?.length,
  sun:s.sun,used:s.sunUsedTotal,made:s.sunProducedTotal,lost:s.plantsLostCount,deck:(s.seedPackets||[]).map(p=>p.id)};
try { if(!summary.objectives)summary=await attempt.attemptObjectives(s,state,summary); }
catch(e){end="error";error=error||String(e);summary.err=1;}
if(recovery && !recovery.report().applied){end="error";error=error||"recovery boundary did not match / alternative not applied";}
const terminal=["win","lose"].includes(end), valid=terminal&&strictGameRules&&invalid===0&&!error&&steps.length>0&&steps.at(-1).done===true;
if(terminal&&!valid){end="error";error=error||"missing valid terminal trace";}
return {schema:1,behavior:ARGS.behavior,phase:ARGS.phase,path:ARGS.path,fingerprint,sourceFingerprint:source,engine:ARGS.engine,mode:"player",profile,
  rulesVersion:rules.BOT_RULES_VERSION,strictGameRules,observationSchemaVersion,geometryCatalog:ARGS.geometryCatalog??null,teacherVariant,recovery:recovery?.report()??null,seed:ARGS.seed,policy_id:identity,runtime_id:runtimeId,thinking,modelVersion,modelCapacity,valid,end,error,elapsed,steps,
  result:{end:summary.end,wave:summary.wave,waves:summary.waves,sun:summary.sun,used:summary.used,
    made:summary.made,lost:summary.lost,err:summary.err,deck:summary.deck,objectives:summary.objectives,
    ...(ARGS.behavior==="teacher"?{teacherDiagnostics:{source:"legacy-teacher-report-not-causal-proof",blame:summary.blame??null,why:summary.why??null,planted:summary.planted??{},left:summary.left??[],marks:summary.marks??null,board:summary.board??null,log:(summary.log??[]).slice(-40)}}:{})}};
