/* Objective ideas are contracts for the existing level, not recipes that secretly add waves.
 * Candidate numbers are authoring estimates. Native challenge classes, names and counters are unchanged. */
import { KIND, newDraft } from "./kinds.js";
import { addObjective, clone, levelStats, listObjectives, low, supplyFor } from "./level.js";
import { L, P } from "./lang.js";
import { familyOf } from "./threat.mjs";

const sum = xs => xs.reduce((a,b)=>a+b,0);
const clamp = (n,a,b)=>Math.max(a,Math.min(b,n));
const draft=(kind,fields={})=>({...newDraft(kind),...fields});
const hasTimer = c => listObjectives(c.state).some(o=>o.kind==="timer");
const specialMode=c=>(c.state?.source?.objects||[]).some(o=>/VaseBreaker|Zomboss|Beghouled|IZombie|Bowling|LastStandTimer/.test(o.objclass||""));
function conservative(c){
  const original=c.state;
  // Only scheduled independent spawns are suitable for numeric goals. The grid spawner can
  // skip when a grave disappears; portal children and dynamic pools need an actual trace.
  const uncertain=a=>/GridItemSpawner|Portals|ZombieHeroSpawner|Hamster/.test(a.objclass||"") ||
    a.fields?.DynamicZombies!==undefined;
  const waves=(original.waves||[]).map(w=>({...w,actions:(w.actions||[]).filter(a=>a&&!uncertain(a))}));
  const st={...original,waves};
  const stats=levelStats(st,{},c.idx);
  if(waves.some((w,i)=>w.actions.length!==(original.waves[i].actions||[]).length))stats.loose.add("conditional");
  return {...c,stats};
}
const isMower = c => Boolean(c.state?.meta?.mowers);
const targetFraction = c => clamp((Number(c.percentile)||50)/100,0.1,0.95);
const byType = c => [...c.stats.byType].map(([id,count])=>({z:c.idx.byType.get(id),count})).filter(({z,count})=>z && count>0 &&
  !/(flag|triggerer|postrush|dummy|template|boss_|_speed)/i.test(z.id) &&
  !/gargantuar.*imp|zombie.*(solar.*sage|hypno)/i.test(z.zombieClass||"") &&
  z.obb?.props?.objdata?.CanTriggerZombieWin!==false &&
  !(c.exclude||[]).some(id=>low(id)===low(z.id)));
const preObjects = c => [...c.stats.grid].filter(([id,n])=>{const g=c.idx.grids.get(id);return n>0&&g&&/gravestone|tombstone|zombiepotion|GridItemVase/i.test(id+" "+(g.gridClass||""));});
const stageLabel = stage => low(stage).replace(/stage.*$/,"").replace(/night$|day$/,"");
const initialPlants = c=>c.state?.lawn?.plants?.length||0;

function hunt(c, source=null) {
  let candidates=byType(c).filter(({count})=>count>=3);
  if (source?.targets?.length && !source.exclude) {
    const wanted = new Set(source.targets.map(low));
    candidates=candidates.filter(({z})=>wanted.has(low(z.typeName||z.id)));
  }
  const special=z=>!["basic","armor","trigger"].includes(familyOf(z.id,z.zombieClass,z.isGarg,0));
  candidates.sort((a,b)=>Number(special(b.z))-Number(special(a.z)) || b.count-a.count);
  if(!candidates.length)return null;
  const {z,count}=candidates[0], name=c.zName(z.id)||z.id, target=z.typeName||z.id;
  // Leave room for kills by mowers, allies or self-destruction; count supply, not a guarantee.
  const n=Math.max(1, Math.min(count-1, Math.floor(count*(0.5+0.25*targetFraction(c)))));
  return draft("defeat",{targets:[target],count:n,text:`Defeat {NUMBER} zombies of type ${name}!`});
}
function adapt(c, d) {
  const f=targetFraction(c), total=c.stats.total, waves=c.stats.waves.length;
  const mode=c.state?.seedBank?.mode, occupied=initialPlants(c);
  if(!total || !waves || hasTimer(c) || specialMode(c))return null;
  switch(d.kind) {
    case "defeat": return hunt(c,d);
    case "destroy": {
      const match=preObjects(c).filter(([id])=>!d.targets?.length||id.includes(low(d.targets[0])));
      const g=match.sort((a,b)=>b[1]-a[1])[0];if(!g)return null;
      const target=d.targets?.[0]||g[0];
      const supply=sum(match.filter(([id])=>id.includes(low(target))).map(([,n])=>n));
      const n=Math.max(1,Math.floor(supply*(0.6+0.3*f)));
      return draft("destroy",{targets:[target],count:n,text:`Destroy {GRID_ITEMS} ${c.gName(target) || target}!`});
    }
    case "combo": {
      if(c.stats.maxWave<5 || c.stats.loose.size)return null;
      return draft("combo",{count:Math.max(2,Math.floor(c.stats.maxWave*(0.35+0.15*f))),seconds:Math.max(5,Math.min(12,Number(d.seconds)||8))});
    }
    case "saveMowers": return isMower(c)?draft("saveMowers"):null;
    case "plantsLost": return draft("plantsLost",{count:clamp(Math.ceil(waves*(0.65-0.3*f)),3,18)});
    case "simultaneous": {
      // A 5-lane defence should never receive a random 5-plant cap.
      const cap=Math.max(occupied+5,Math.round(27-10*f));
      return cap<=40?draft("simultaneous",{count:cap}):null;
    }
    case "noPF": {
      // Never remove a supplied PF safety net from an untested hard wave; use only as a mild alternate.
      if(f>0.62 || mode==="conveyor" || c.stats.maxWave>12)return null;
      return draft("noPF");
    }
    case "flowers": {
      // Reject scripted depth/board layouts where a spawn would already be inside the flower line.
      if(c.stats.loose.size || c.state?.lawn?.zombies?.length ||
        c.state.waves.some(w=>(w.actions||[]).some(a=>a.objclass!=="SpawnZombiesJitteredWaveActionProps" || a.zombies?.some(z=>z.col!=null))))return null;
      return draft("flowers",{count:f>0.5?3.5:2.5});
    }
    // Timer is a separate win contract; score needs real score evidence; conditions need
    // usable plants and exact condition compatibility. Never silently substitute any of these.
    default:return null;
  }
}
const key=d=>d.kind+":"+JSON.stringify(d.targets||[]);
const supported=d=>KIND[d.kind]&&!KIND[d.kind].exp&&KIND[d.kind].type!=="note";
const existingKinds=c=>new Set(listObjectives(c.state).map(o=>o.kind));
export function objectiveEvidence(c,d) {
  c=conservative(c);
  if(d.kind==="defeat"||d.kind==="destroy"){
    const supply=d.kind==="destroy" ? sum(preObjects(c).filter(([id])=>id.includes(low(d.targets[0]))).map(([,n])=>n)) : supplyFor(c.stats,d);
    return L(`Có ${supply} đối tượng đã khai báo; cần ${d.count}; dư ${supply-d.count}. Không phải số được đảm bảo tính điểm.`, `${supply} declared targets; need ${d.count}; ${supply-d.count} spare. Not a guaranteed counter total.`);
  }
  if(d.kind==="combo")return L(`Đợt đông nhất có ${c.stats.maxWave} con. Cần tự gom đợt để hạ trong cùng ${d.seconds}s; cần chơi thử.`,`Largest wave: ${c.stats.maxWave}. Group the kills into one ${d.seconds}s window; playtest needed.`);
  if(d.kind==="plantsLost")return L(`Màn ${c.stats.waves.length} đợt; giới hạn mất cây tính toàn trận.`,`${c.stats.waves.length} waves; plant losses count across the battle.`);
  if(d.kind==="simultaneous")return L(`Đếm cây đang có trên sân, gồm ${initialPlants(c)} cây đặt sẵn; không phải số đã trồng cả trận.`,`Concurrent plants, including ${initialPlants(c)} preplaced, not lifetime plantings.`);
  return P(KIND[d.kind].short);
}
function candidate(c, ds, origin=null) {
  const kinds=existingKinds(c);
  if(!ds.length||ds.some(d=>!d||kinds.has(d.kind))||new Set(ds.map(d=>d.kind)).size!==ds.length)return null;
  const title=ds.map(d=>P(KIND[d.kind].name)).join(" + ");
  return {id:ds.map(key).join("|"),title,drafts:ds, origin,
    note:origin?L(`Tham khảo bộ mục tiêu thật của ${origin}; số và loại được tính lại cho màn này.`,`Adapted from real objectives in ${origin}; counts and targets recalculated for this level.`):L("Bộ mục tiêu theo các lớp challenge gốc, thích nghi với màn hiện tại.", "Native challenge classes, adapted to this level."),
    icon:KIND[ds[0].kind].icon};
}
/** The authored wave roster is unchanged by an idea. Every imported template must adapt in full. */
export function ideasFor(c, samples=[], offset=0) {
  c=conservative(c);
  if(!c.stats.total||!c.stats.waves.length||hasTimer(c)||specialMode(c))return [];
  const a=[];
  const append=(ds,origin=null)=>{const x=candidate(c,ds,origin);if(x&&!a.some(y=>y.id===x.id))a.push(x)};
  for(const s of samples) {
    const original=s.drafts.filter(supported);
    if(original.length!==s.drafts.length || !original.length || original.length>3)continue;
    append(original.map(d=>adapt(c,d)),s.name);
  }
  const get=id=>adapt(c,{kind:id});
  const h=get("defeat"),g=get("destroy"),co=get("combo"),loss=get("plantsLost"),cap=get("simultaneous"),m=get("saveMowers"),no=get("noPF"),flowers=get("flowers");
  const objects=preObjects(c);
  if(objects.length>1) { const id=objects[(offset+1)%objects.length][0];const target=adapt(c,{kind:"destroy",targets:[id]});if(target)append([target,...(m?[m]:[])]) }
  if(h) append([h,...(m?[m]:loss?[loss]:[])]);
  if(g) append([g,...(cap?[cap]:[])]);
  if(co) append([co]);
  if(m&&cap)append([m,cap]);
  if(loss&&cap)append([loss,cap]);
  if(flowers)append([flowers]);
  if(no)append([no]);
  if(h)append([h]);
  if(g)append([g]);
  if(loss)append([loss]);
  if(cap)append([cap]);
  const mod=a.filter(it=>it.origin), local=a.filter(it=>!it.origin);
  const list=[...mod,...local];
  if(!list.length)return [];
  const from=offset%list.length;
  return Array.from({length:Math.min(3,list.length)},(_,i)=>list[(from+i)%list.length]);
}
/** Reject stale recommendations rather than modifying the level to fit them. */
export function validateIdea(c,it) {
  c=conservative(c);
  if(!it||!it.drafts?.length||hasTimer(c)||specialMode(c)||!c.stats.total)return false;
  const used=existingKinds(c);
  return it.drafts.every(d=>{
    if(used.has(d.kind)||!adapt(c,d))return false;
    if(!KIND[d.kind].flag && (!Number.isFinite(d.count)|| (d.kind!=="flowers"&&!Number.isInteger(d.count))))return false;
    if(d.kind==="defeat") return d.count>0&&d.count<supplyFor(c.stats,d);
    if(d.kind==="destroy") return d.count>0&&d.count<=sum(preObjects(c).filter(([id])=>id.includes(low(d.targets[0]))).map(([,n])=>n));
    if(d.kind==="combo")return d.count>0&&d.count<=c.stats.maxWave&&d.seconds>=5;
    if(d.kind==="simultaneous")return d.count>=initialPlants(c)+5&&d.count<=40;
    if(d.kind==="flowers")return d.count>=1&&d.count<=4.5;
    if(d.kind==="plantsLost")return d.count>=0&&d.count<=100;
    return KIND[d.kind].flag||Number.isFinite(d.count)&&d.count>=0;
  });
}
export function applyIdea(c,it,state=c.state){
  if(!validateIdea(c,it))throw Error(L("Mục tiêu không còn khớp màn. Hãy tạo lại ý tưởng.", "This objective no longer fits the level. Refresh ideas."));
  for(const d of clone(it.drafts))addObjective(state,d);
}

// Read a bounded set of genuine installed mod levels, not an external copy of the game.
// Cache one sample per world per session. A missing catalogue yields explicit fallback ideas.
const pending=new Map();
export function modSamples(stage, fetcher=globalThis.fetch) {
  const world=stageLabel(stage);
  if(pending.has(world))return pending.get(world);
  const work=(async()=>{
    const list=await fetcher("/api/levels/list").then(r=>r.json());
    const paths=(list.obb||[]).map(x=>x.path).filter(Boolean);
    const match=paths.filter(p=>low(p).includes(world)&&world.length>2);
    const pool=match.length?match:paths;
    const picked=Array.from({length:Math.min(12,pool.length)},(_,i)=>pool[Math.floor(i*pool.length/Math.min(12,pool.length))]);
    const out=await Promise.all(picked.map(async name=>{
      try{
        const r=await fetcher("/api/levels/load?source=obb&path="+encodeURIComponent(name));
        if(!r.ok)return null;
        const {state}=await r.json();
        if(!state || (world&&stageLabel(state.meta?.stage)!==world))return null;
        const all=listObjectives(state);
        if(all.some(o=>!o.draft))return null;
        const drafts=all.map(o=>o.draft);
        return drafts.length?{name:name.split("/").at(-1),drafts}:null;
      }catch{return null;}
    }));
    return out.filter(Boolean);
  })().catch(()=>[]);
  pending.set(world,work);
  return work;
}
