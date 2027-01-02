// Versioned contact observations. Complete per-action aggregate over every
// relevant visible actor, with a bounded deterministic nearest-edge sample.
// A returned predicate is a geometric/gate observation, not a strategic rule
// or guarantee an attack will occur. No projectiles are created or advanced.
import {contactActor,contactSource,contactRelation,contactRelevance,CONTACT_ACTOR_WIDTH,CONTACT_REL_WIDTH} from "./contact_geometry.mjs";

export const CONTACT_REVISION=1;
export const CONTACT_EDGE_LIMIT=4;
export const CONTACT_SUMMARY_WIDTH=4*CONTACT_REL_WIDTH;
const empty=(n)=>({vector:Array(n).fill(0),known:Array(n).fill(0)});
function checked(rec,n){
  if(!rec)return empty(n);
  const {vector,known}=rec;
  if(!Array.isArray(vector)||vector.length!==n||!Array.isArray(known)||known.length!==n)throw Error("contact adapter shape");
  if(!known.every(x=>x===0||x===1||typeof x==="boolean"))throw Error("contact known mask");
  if(!vector.every(Number.isFinite))throw Error("nonfinite contact adapter");
  return {vector:vector.map((x,i)=>known[i]?x:0),known:known.map(Number)};
}
const contactKind=(k)=>[1,2,3,8,10].includes(k);
export function contactObservation(s,actionSpecs,actors,profile){
  const descriptors=actors.map(({actor,kind,preview})=>{
    if(!contactKind(kind))return null;
    // Preview actor position/row is intentionally withheld; only the real
    // visible street type's known static properties may be described.
    return contactActor(s,actor,kind===10?2:kind,{preview:Boolean(preview||kind===10)});
  });
  const contactActors=descriptors.map(d=>{const a=checked(d,CONTACT_ACTOR_WIDTH);return a.vector.concat(a.known);});
  const available=descriptors.flatMap((d,i)=>d?[{d,i}]:[]);
  const contactCandidates=[],contactCoverage=[],contactEdges=[];
  for(const action of actionSpecs){
    const source=contactSource(s,action,{profile});
    const lo=Array(CONTACT_REL_WIDTH).fill(Infinity),hi=Array(CONTACT_REL_WIDTH).fill(-Infinity);
    const sums=Array(CONTACT_REL_WIDTH).fill(0),counts=Array(CONTACT_REL_WIDTH).fill(0);
    let evaluated=0,knownPairs=0;
    const closest=[];
    if(source?.applicable){
      for(const {d,i} of available){
        const relation=contactRelation(s,action,d,{profile,source});
        const {vector,known}=checked(relation,CONTACT_REL_WIDTH);
        evaluated++;
        if(known.some(Boolean))knownPairs++;
        for(let j=0;j<CONTACT_REL_WIDTH;j++)if(known[j]){
          lo[j]=Math.min(lo[j],vector[j]);hi[j]=Math.max(hi[j],vector[j]);sums[j]+=vector[j];counts[j]++;
        }
        // Relation adapter's first fields are origin-known, dx and dy in
        // board units. Only actual known distances sort edges; no threat
        // predictions or tactical preference. Unknown distance sorts last.
        const distance=contactRelevance(source,d);
        const row={i,distance,vector,known};
        // Keep the closest edges as a fixed bounded visualization/attention
        // sample. Aggregates above still account for every evaluated actor.
        closest.push(row);closest.sort((a,b)=>(a.distance-b.distance)||a.i-b.i);
        if(closest.length>CONTACT_EDGE_LIMIT)closest.pop();
      }
    }
    const min=lo.map((v,j)=>counts[j]?v:0),max=hi.map((v,j)=>counts[j]?v:0);
    const mean=sums.map((v,j)=>counts[j]?v/counts[j]:0),frac=counts.map(v=>evaluated?v/evaluated:0);
    contactCandidates.push([...min,...max,...mean,...frac]);
    contactEdges.push(closest.map(x=>[x.i,...x.vector,...x.known]));
    contactCoverage.push([available.length,evaluated,knownPairs,closest.length]);
  }
  return {contactRevision:CONTACT_REVISION,contactEdgeLimit:CONTACT_EDGE_LIMIT,contactActors,contactCandidates,contactCoverage,contactEdges};
}
