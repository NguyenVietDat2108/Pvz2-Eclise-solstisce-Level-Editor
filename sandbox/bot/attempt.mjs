import { enterStrictBotRules } from "./rules.mjs";
// Per-episode RNG/clock isolation. Native gameplay MT and bionic streams use actual
// engine seed setters; the native shuffle starts with the process's fixed seed 5489.
// This is not a promise that asynchronous asset initialization is bitwise reproducible.
export function attemptRng(seed) {
  let a=seed|0;
  return ()=>{a=a+0x6D2B79F5|0;let t=Math.imul(a^a>>>15,1|a);t=t+Math.imul(t^t>>>7,61|t)^t;return ((t^t>>>14)>>>0)/4294967296;};
}
export async function seededAttempt(board, seed, execute, {editor=false}={}) {
  const oldRandom=Math.random, oldDate=Date.now, originalStep=board.step, oldRAF=window.requestAnimationFrame;
  const ownStep=Object.getOwnPropertyDescriptor(board,"step"), realNow=performance.now.bind(performance);
  const hooks=board.hooks, hookName="nativeAppStartUnixSeconds", oldAppStart=hooks&&Object.getOwnPropertyDescriptor(hooks,hookName);
  let simTime=0;
  // Use the SAME ESM URLs as SolsticeBootstrap imports, not /static/engine aliases
  // (otherwise the modules would own different WeakMaps).
  const native=await import("/engine/core/NativeRandom.mjs");
  const libc=await import("/engine/core/NativeLibcRandom.mjs");
  const releaseStrict=enterStrictBotRules(board);
  try {
  native.setNativeRandomSeed(board,seed);
  native.setNativeShuffleSnapshot(board,new native.NativeMt19937(5489).snapshot());
  libc.setNativeLibcRandomSeed(board,(seed ^ 0x56b19f3d)>>>0);
  board.stopLoop?.();
  if(!editor)window.requestAnimationFrame=()=>0;
  Math.random=attemptRng(seed);
  Date.now=()=>1700000000000+seed*1000+Math.floor(simTime*1000);
  // WaveManager fixed random waves use module-load APP_START_SECONDS, not Date.now().
  if(hooks) hooks[hookName]=()=>1700000000+seed;
  // Read realNow() for watchdogs: do not use a virtual clock for process/asset deadlines.
  board.step=function(dt){ const r=originalStep.call(this,dt); simTime+=dt; return r; };
  // Rendering must not consume the seeded gameplay page RNG.
  const renderIsolated=fn=>{const rng=Math.random;Math.random=oldRandom;try{return fn();}finally{Math.random=rng;}};
  return await execute(realNow,renderIsolated);
  } finally {
    releaseStrict();
    Math.random=oldRandom; Date.now=oldDate; window.requestAnimationFrame=oldRAF;
    if (ownStep) Object.defineProperty(board,"step",ownStep); else delete board.step;
    if (hooks) { if(oldAppStart) Object.defineProperty(hooks,hookName,oldAppStart); else delete hooks[hookName]; }
  }
}
export function attemptOutcome(r) {
  if (!r || r.err || String(r.end||"").startsWith("err")) return "error";
  if (r.end==="win" && r.objectives?.some(o=>!o.supported)) return "error";
  if (r.end==="win" || r.end==="lose") return r.end;
  return r.end==="time" ? "timeout" : "error";
}
export async function attemptObjectives(board,state,result) {
  const {objectiveRows}=await import("/bot/neural_env.mjs");
  return {...result, objectives:objectiveRows(board,state).map(({features,...row})=>row)};
}
export function attemptRecord(args, fingerprint, plan, r, elapsed, sourceFingerprint=null) {
  const outcome=attemptOutcome(r);
  return {schema:1,path:args.path,fingerprint,mode:args.mode,profile:resolveBotProfile(args.profile).id,profileVerified:r.profileVerified===true,strictGameRules:r.strictGameRules===true,rulesVersion:BOT_RULES_VERSION,engine:args.engine,
    seed:args.seed,phase:args.phase,sourceFingerprint,plan,outcome,elapsedMs:Math.round(elapsed),
    score:outcome==="win"||outcome==="lose"?scoreOf(r):-1,
    result:r};
}
const attemptLevelSources=new WeakMap();
export const attemptLevelSource = state => attemptLevelSources.get(state) || null;
export async function attemptLevel(level, seed=null) {
  const resp=await fetch("/api/levels/load?source=obb&path="+encodeURIComponent(level)+(Number.isSafeInteger(seed)?"&botSeed="+seed:""));
  if (!resp.ok) throw new Error("load level: HTTP "+resp.status);
  const data=await resp.json();
  if (!data.state) throw new Error("missing level state");
  if(data.sourceFingerprint) attemptLevelSources.set(data.state,data.sourceFingerprint);
  return data.state;
}
// Teacher trajectories contain real but sometimes sparse legal actions. Label
// each emitted observation by the potential change until the next emitted
// observation (or terminal engine state), not a counterfactual simulation.
export function labelTeacherRewards(steps, terminalPotential, end) {
  if(!["win","lose"].includes(end)||!steps.length)return false;
  const fields=["goal","wave","constraint"];
  const valid=p=>p&&fields.every(k=>Number.isFinite(p[k]));
  if(!valid(terminalPotential)||steps.some(step=>!valid(step.teacherPotential)))return false;
  for(let i=0;i<steps.length;i++){
    const before=steps[i].teacherPotential, after=i+1<steps.length?steps[i+1].teacherPotential:terminalPotential, terminal=i+1===steps.length?(end==="win"?1:-1):0;
    const components=Object.fromEntries(fields.map(k=>[k,after[k]-before[k]]));
    components.terminal=terminal;
    steps[i].reward=fields.reduce((v,k)=>v+components[k],terminal);
    steps[i].rewardComponents=components;
    steps[i].done=i+1===steps.length;
    steps[i].rewardSource="teacher-observed-potential-delta";
  }
  return true;
}
