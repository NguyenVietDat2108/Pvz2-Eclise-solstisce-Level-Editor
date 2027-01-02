// Diagnostic only. Stable identity within one episode for visible actors;
// the policy observation is unchanged. No inferred damage attribution.
import {playerVisibleActor} from "./rules.mjs";
const finite=v=>typeof v==="number"&&Number.isFinite(v)?v:null;
export function makeDecisionLedger(){
  const ids=new WeakMap(); let next=0;
  const actors=(items,kind,s)=>{
    const out=[];
    for(const p of items||[]){
      if(!p||typeof p!=="object"||!playerVisibleActor(p)||p.dead||p.isDead||p.removed||!(p.hp>0))continue;
      if(!Number.isFinite(p.row)||p.row<0||p.row>=(s.ROWS||globalThis.PvZ2ApkShared?.ROWS||5))continue;
      if(!ids.has(p))ids.set(p,++next);
      out.push({actor:ids.get(p),kind,id:String(p.imitaterOf||p.id||p.type||""),row:finite(p.row),col:finite(p.col),hp:finite(p.hp),
        ...(kind==="zombie"?{hypnotized:Boolean(p.hypnotized||p.isHypnotized)}:{endangered:Boolean(p.endangered)})});
    }
    return out;
  };
  return s=>({time:finite(s.animTime),wave:finite(s.currentWaveIdx),sun:finite(s.sun),spent:finite(s.sunUsedTotal),
     produced:finite(s.sunProducedTotal),lost:finite(s.plantsLostCount),score:finite(s.scoreTotal),
     plants:actors(s.plants,"plant",s),zombies:actors(s.zombies,"zombie",s)});
}
