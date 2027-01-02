// One controlled counterfactual at an actual teacher command boundary.
// Never reads authored future waves, hidden RNG, or non-observable actors.
const equal=(a,b)=>JSON.stringify(a)===JSON.stringify(b);
export function alternateTeacherArgs(obs, original, replacement, type, args) {
  const a=obs.actionSpecs[original], b=obs.actionSpecs[replacement];
  if (!a || !b || original===replacement || !obs.mask[original] || !obs.mask[replacement] ||
      a.type!==type || b.type!==type || !["plant","pf","shovel"].includes(type) ||
      !Number.isInteger(b.row) || !Number.isInteger(b.col)) throw Error("unsupported or masked recovery alternative");
  if(type==="plant" && (a.id!==b.id || a.slot!==b.slot || a.tier!==b.tier))
    throw Error("recovery must use same packet/tier");
  let changed=[...args];
  if(type==="plant"){changed[1]=b.col;changed[2]=b.row;}
  else {changed[0]=b.col;changed[1]=b.row;}
  return changed;
}

export function makeRecoveryController(config, steps) {
  if(!config) return null;
  let applied=false, seen=false;
  const replacement = ({obs, action, type, args,t})=>{
    if(seen || steps.length!==config.index) return null;
    // Only the actual matching command boundary qualifies. Sparse trace cannot
    // be replayed as if it were policy env.step actions / fixed time intervals.
    if(action!==config.original || t!==config.t || !equal(obs,config.obs)) return null;
    seen=true;
    const altered=alternateTeacherArgs(obs,action,config.alternative,type,args);
    return {args:altered,action:config.alternative, didApply:()=>{applied=true;}};
  };
  return {replacement,report:()=>({seen,applied,index:config.index,original:config.original,alternative:config.alternative})};
}


// Strict bounded override of the human-visible picker result, not the level's
// authored future schedule. Conveyor/fixed book selection cannot be overridden.
export function chooseTeacherVariant({requested,phase,behavior,seed,count,belt,recovery}) {
  const fallback=phase==="train"&&count ? seed%Math.min(3,count) : 0;
  if(requested===undefined||requested===null)return fallback;
  if(behavior!=="teacher" || phase!=="train" || belt || recovery ||
     !Number.isInteger(requested) || requested<0 || requested>=count || requested>=15)
    throw Error("invalid recovery teacher variant");
  return requested;
}
