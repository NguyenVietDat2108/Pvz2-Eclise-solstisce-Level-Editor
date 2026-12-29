/* Objective ideas are contracts for the existing level, not recipes that secretly add waves.
 * Candidate numbers are authoring estimates. Native challenge classes, names and counters are unchanged. */
import { KIND, newDraft } from "./kinds.js";
import { addObjective, clone, levelStats, listObjectives, low, supplyFor } from "./level.js";
import { L, P } from "./lang.js";
import { familyOf } from "./threat.mjs";
import { ROLE_NAME, rolesOf, statsOf } from "./pricing.mjs";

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
const roundTo=(n,step)=>Math.round(n/step)*step;
// Sun goals mean nothing when plants come from a belt or the whole bank is handed out up front
const sunLevel = c => !c.noSun && c.state?.seedBank?.mode!=="conveyor" && !(c.state?.source?.objects||[]).some(o=>/LastStandMinigame|ConveyorSeedBank/.test(o.objclass||""));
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
  const {z,count}=candidates[0];
  // Leave room for kills by mowers, allies or self-destruction; count supply, not a guarantee.
  return huntDraft(c,z,count);
}
function huntDraft(c,z,count) {
  const name=c.zName(z.id)||z.id, target=z.typeName||z.id;
  // Leave room for kills by mowers, allies or self-destruction; count supply, not a guarantee.
  const n=Math.max(1, Math.min(count-1, Math.ceil(count*(0.5+0.25*targetFraction(c)))));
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
    case "plantsLost": // the mod's 17 levels: 0.1 to 0.93 plants per wave, never more than 13
      return draft("plantsLost",{count:clamp(Math.round(waves*(0.93-0.75*f)),1,13)});
    case "simultaneous": {
      // A 5-lane defence should never receive a random 5-plant cap.
      // The mod's 20 levels allow 4 to 24.
      const cap=Math.max(occupied+5,Math.round(24-12*f));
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
      // the mod's favourite goal (30 levels), most often with the line at 4 or 4.5
      return draft("flowers",{count:f<0.35?3:f<0.7?4:4.5});
    }
    // Sun: 13 levels cap spending at 144-225 per wave, 16 ask for 160-830 made per wave, 7 ask for 60-90 s without spending
    case "sunUsed": return sunLevel(c)?draft("sunUsed",{count:clamp(roundTo(waves*(235-95*f),250),1750,5000)}):null;
    case "sunProduced": return sunLevel(c)?draft("sunProduced",{count:clamp(roundTo(waves*(200+250*f),250),2000,8000)}):null;
    case "sunHoldout": return sunLevel(c)?draft("sunHoldout",{count:clamp(roundTo(60+30*f,10),60,90)}):null;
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
  const w=c.stats.waves.length;
  if(d.kind==="sunUsed")return L(`Khoảng ${Math.round(d.count/w)} Sun mỗi đợt; các màn có giới hạn này trong mod cho 144–225.`,`About ${Math.round(d.count/w)} sun a wave; the mod's own levels allow 144-225.`);
  if(d.kind==="sunProduced")return L(`Khoảng ${Math.round(d.count/w)} Sun mỗi đợt; các màn cùng kiểu trong mod đòi 160–830.`,`About ${Math.round(d.count/w)} sun a wave; the mod's own levels ask for 160-830.`);
  if(d.kind==="sunHoldout")return L("Các màn cùng kiểu trong mod đòi 60–90 giây.","The mod's own levels ask for 60-90 seconds.");
  if(d.kind==="flowers")return L("Vạch càng xa nhà càng khó; mod hay đặt ở 4–4.5.","The farther from the house the harder; the mod mostly uses 4-4.5.");
  return P(KIND[d.kind].short);
}
function candidate(c, ds, {origin=null,title=null,note=null,fit=0}={}) {
  const kinds=existingKinds(c);
  if(!ds.length||ds.some(d=>!d||kinds.has(d.kind))||new Set(ds.map(d=>d.kind)).size!==ds.length)return null;
  return {id:ds.map(key).join("|"),title:title||ds.map(d=>P(KIND[d.kind].name)).join(" + "),drafts:ds,origin,fit,
    note:origin?L(`Tham khảo bộ mục tiêu thật của ${origin}; số và loại được tính lại cho màn này.`,`Adapted from real objectives in ${origin}; counts and targets recalculated for this level.`):note,
    icon:KIND[ds[0].kind].icon};
}

/* What the zombies of this level do -> a goal that makes the player deal with exactly that.
 * share = part of the level's strength that comes from zombies with the role; lead = the one that carries most of it. */
export function mechanicsOf(c) {
  const roles=new Map(), list=byType(c).map(({z,count})=>{const stats=statsOf(z);return {z,count,stats,worth:count*Math.max(1,stats.hp)**0.72};});
  const total=sum(list.map(x=>x.worth))||1;
  for(const x of list) for(const r of rolesOf(x.z,x.stats)) {
    const e=roles.get(r)||{role:r,share:0,count:0,lead:null};
    e.share+=x.worth/total; e.count+=x.count;
    if(!e.lead||x.worth>e.lead.worth)e.lead=x;
    roles.set(r,e);
  }
  // a special zombie whose class has no known role still deserves a goal of its own
  for(const x of list) if(!["basic","armor","trigger","imp"].includes(familyOf(x.z.id,x.z.zombieClass,x.z.isGarg,0)) && !rolesOf(x.z,x.stats).size) {
    const e=roles.get("special")||{role:"special",share:0,count:0,lead:null};
    e.share+=x.worth/total; e.count+=x.count;
    if(!e.lead||x.worth>e.lead.worth)e.lead=x;
    roles.set("special",e);
  }
  return roles;
}
/* each theme: the role it answers, a title, why it bites and how to beat it, then the goals to try in order.
 * "hunt" = defeat the lead zombie of that role. */
const THEMES=[
  {role:"disable",title:n=>L(`Bịt miệng ${n}`,`Silence ${n}`),goals:[["hunt","plantsLost"],["hunt"]],
    why:n=>L(`${n} khoá cây rồi zombie khác mới vào ăn. Muốn mất ít cây thì phải diệt nó ngay khi vừa ló ra, nên hai mục tiêu ép nhau.`,`${n} shuts plants down so others can eat them. Losing few plants means killing it the moment it shows, so the two goals push each other.`)},
  {role:"heal",title:n=>L(`Cắt đường cứu viện`,`Cut the lifeline`),goals:[["hunt","simultaneous"],["hunt"]],
    why:n=>L(`${n} hồi máu cho cả đội. Ít chỗ trồng nên phải chọn cây với tới được nó, không thể rải sát thương khắp sân.`,`${n} heals the whole team. With few plants allowed you need ones that reach it, not damage spread all over.`)},
  {role:"shield",title:n=>L(`Phá lớp che`,`Break the cover`),goals:[["hunt","sunUsed"],["hunt","simultaneous"],["hunt"]],
    why:n=>L(`${n} che cho cả nhóm phía sau. Sun có hạn nên bắn tràn lan là hết tiền trước khi vỡ lớp che.`,`${n} covers everything behind it. With limited sun, spraying shots runs out before the cover breaks.`)},
  {role:"spawner",title:n=>L(`Diệt tận ổ`,`Clear the nest`),goals:[["hunt","flowers"],["hunt","combo"],["hunt"]],
    why:n=>L(`${n} còn sống là zombie còn ra thêm. Chờ nó tới gần thì quá muộn, phải đánh sâu sang nửa sân bên kia.`,`More zombies keep coming while ${n} lives. Waiting for it is too late: you have to reach into its half of the lawn.`)},
  {role:"pusher",title:n=>L(`Giữ vườn trước ${n}`,`Hold the garden against ${n}`),goals:[["plantsLost","sunUsed"],["plantsLost"]],
    why:n=>L(`${n} nghiền thẳng qua hàng cây, xây thêm tường chỉ tổ mất thêm cây. Phải hạ hoặc chặn nó trước khi chạm vườn.`,`${n} goes straight through plants, so more walls only mean more losses. Stop it before it touches the garden.`)},
  {role:"flying",title:n=>L(`Trông lên trời`,`Eyes on the sky`),goals:[["flowers"],["hunt","saveMowers"],["hunt"]],
    why:n=>L(`${n} bay qua tường chắn. Mục tiêu này bắt người chơi có phòng không từ sớm, không thể đợi xe cắt cỏ cứu.`,`${n} flies over walls. This forces anti-air early instead of leaning on the mowers.`)},
  {role:"sneaky",title:n=>L(`Canh cửa sau`,`Guard the back door`),goals:[["hunt","saveMowers"],["saveMowers"],["hunt"]],
    why:n=>L(`${n} lách qua hàng phòng thủ chính. Không được mất xe cắt cỏ nên phải chừa cây giữ phía sau.`,`${n} slips past the main line. The mowers have to survive, so some plants must guard the back.`)},
  {role:"fast",title:n=>L(`Chặn ngay từ vạch`,`Stop them at the line`),goals:[["flowers"],["saveMowers","simultaneous"],["saveMowers"]],
    why:n=>L(`${n} chạy tới nơi trước khi cây kịp bắn đủ. Cần làm chậm hoặc cản chân, chỉ thêm sát thương là không kịp.`,`${n} arrives before plants have fired enough. Slows and stalls matter more than extra damage.`)},
  {role:"swarm",title:n=>L(`Gom rồi nổ`,`Gather and blow`),goals:[["combo","sunHoldout"],["combo"]],
    why:n=>L(`Màn này đông zombie nhỏ như ${n}. Nhịn tiêu Sun, để chúng dồn lại rồi dọn một lượt; tiêu sớm là hụt cả hai.`,`This level has packs like ${n}. Save sun, let them bunch up, clear them at once; spending early misses both goals.`)},
  {role:"ranged",title:n=>L(`Với tới ${n}`,`Reach ${n}`),goals:[["hunt","simultaneous"],["hunt"]],
    why:n=>L(`${n} đánh từ xa nên tường chắn không cản được. Ô trồng có hạn, phải chừa chỗ cho cây bắn xa hoặc nổ sang phía nó.`,`${n} attacks from afar, so walls don't stop it. With few cells, some must go to plants that reach over there.`)},
  {role:"special",title:n=>L(`Truy nã ${n}`,`Wanted: ${n}`),goals:[["hunt","plantsLost"],["hunt"]],
    why:n=>L(`${n} là điểm nhấn của màn nên mục tiêu bám theo nó: hạ đủ số mà vẫn phải giữ vườn.`,`${n} is what this level is about, so the goal follows it: defeat enough of them and still keep the garden.`)},
  {role:"tank",title:n=>L(`Hạ ${n} bằng túi lép`,`Fell ${n} on a budget`),goals:[["hunt","sunUsed"],["sunUsed"]],
    why:n=>L(`${n} hút hết sát thương. Bị giới hạn Sun nên phải tính cây nào đáng tiền nhất, không xây kín sân được.`,`${n} soaks up everything. A sun cap means picking the best value plants, not filling the lawn.`)},
];
/* goals that hold for any roster, ranked under the ones that fit the zombies; each is a trade the player has to weigh */
const GENERAL=[
  {title:()=>L("Vườn nhỏ, kho đầy","Small garden, full bank"),goals:["sunProduced","simultaneous"],why:()=>L("Cây Sun chiếm chỗ của cây đánh. Ô trồng có hạn nên phải chọn lúc nào đào cây Sun đi thay cây bắn.","Sun plants take the place of fighters. With few cells you must choose when to swap them out.")},
  {title:()=>L("Ít mà chất","Few but good"),goals:["simultaneous","sunUsed"],why:()=>L("Vừa ít cây vừa ít Sun: mỗi cây trồng xuống đều phải đáng.","Few plants and little sun: each one has to earn its cell.")},
  {title:()=>L("Tham hay chắc","Greed or safety"),goals:["sunProduced","plantsLost"],why:()=>L("Trồng Sun nhiều thì hở sườn, mà mất cây là thua. Phải canh lúc nào ngừng tham.","More sun plants leave gaps, and losing plants loses the level. The trick is knowing when to stop.")},
  {title:()=>L("Tiết kiệm tới cùng","Save to the end"),goals:["sunHoldout","saveMowers"],why:()=>L("Phải có một quãng không tiêu Sun mà vẫn giữ được mọi hàng, nên cần dựng trận vững trước.","One stretch without spending while every row holds, so the defence has to be ready first.")},
  {title:()=>L("Không ai chết vô ích","No plant wasted"),goals:["plantsLost","simultaneous"],why:()=>L("Trồng ít và không được để mất nhiều, nên vị trí quan trọng hơn số lượng.","Few plants, few losses: placement beats numbers.")},
  {title:()=>L("Tay không Plant Food","Hands off Plant Food"),goals:["noPF"],why:()=>L("Hợp màn nhẹ: mất nút cứu nguy nên phải tính trước.","For lighter levels: no panic button, so plan ahead.")},
  {title:()=>L("Giữ vạch hoa","Hold the flowers"),goals:["flowers"],why:()=>L("Kiểu mục tiêu mod dùng nhiều nhất. Phải thắng ở nửa sân bên kia.","The mod's most used goal. The fight has to be won on their half.")},
];
/** The authored wave roster is unchanged by an idea. Every imported template must adapt in full. */
export function ideasFor(c, samples=[], offset=0) {
  c=conservative(c);
  if(!c.stats.total||!c.stats.waves.length||hasTimer(c)||specialMode(c))return [];
  const a=[];
  const append=(ds,extra)=>{const x=candidate(c,ds,extra);if(x&&!a.some(y=>y.id===x.id))a.push(x);return Boolean(x);};
  for(const s of samples) {
    const original=s.drafts.filter(supported);
    if(original.length!==s.drafts.length || !original.length || original.length>3)continue;
    append(original.map(d=>adapt(c,d)),{origin:s.name});
  }
  const mechanics=mechanicsOf(c);
  // objects on the lawn are a mechanic of their own
  const objects=preObjects(c);
  if(objects.length) {
    const id=objects[offset%objects.length][0], g=adapt(c,{kind:"destroy",targets:[id]});
    const why=L(`Trên sân có sẵn ${c.gName(id)||id}. Bắn nó thì tốn đạn đang cần cho zombie, để đó thì vướng chỗ trồng.`,`${c.gName(id)||id} stands on the lawn. Shooting it costs shots the zombies need, leaving it costs planting space.`);
    for(const extra of ["sunUsed","saveMowers",null]) if(g&&append([g,...(extra?[adapt(c,{kind:extra})]:[])],{title:L("Dọn sân trước","Clear the lawn"),note:why,fit:0.5}))break;
  }
  for(const t of THEMES) {
    const m=mechanics.get(t.role);
    if(!m||m.share<0.08)continue;
    const name=c.zName(m.lead.z.id)||m.lead.z.id;
    for(const goals of t.goals) {
      const ds=goals.map(kind=>kind==="hunt"?(m.lead.count>=3?huntDraft(c,m.lead.z,m.lead.count):null):adapt(c,{kind}));
      if(append(ds,{title:t.title(name),note:`${t.why(name)} ${L(`(${P(ROLE_NAME[t.role])}: ${Math.round(m.share*100)}% sức mạnh của màn)`,`(${P(ROLE_NAME[t.role])}: ${Math.round(m.share*100)}% of the level)`)}`,fit:0.3+m.share}))break;
    }
  }
  GENERAL.forEach((t,i)=>append(t.goals.map(kind=>adapt(c,{kind})),{title:t.title(),note:t.why(),fit:0.2-i*0.01}));
  if(!a.length) for(const kind of ["defeat","saveMowers","plantsLost","simultaneous"]) append([adapt(c,{kind})],{note:P(KIND[kind].short)});
  if(!a.length)return [];
  // a real set of the mod leads, then what fits this roster best; three cards should not start with the same goal
  const mod=a.filter(it=>it.origin), local=a.filter(it=>!it.origin).sort((x,y)=>y.fit-x.fit);
  const queue=[...mod.slice(0,1),...local,...mod.slice(1)];
  const from=(offset*3)%queue.length, turn=[...queue.slice(from),...queue.slice(0,from)], out=[];
  for(const strict of [true,false]) for(const it of turn) {
    if(out.length>=3||out.includes(it))continue;
    if(strict&&out.some(o=>o.drafts[0].kind===it.drafts[0].kind))continue;
    out.push(it);
  }
  return out;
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
    if(d.kind==="flowers")return d.count>=1&&d.count<=6;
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
