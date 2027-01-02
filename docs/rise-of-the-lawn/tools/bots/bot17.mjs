// node bot17.mjs STATE SEED [v] [SKILL] [SECONDS] DECKS.json [OFFSET] : bot16 with a better eye for free cells. Prints each row when a mower runs (MOW) and at the end (END). At the end it also says how near zombies came in each wave (column/plants left). Env STOP: wave to stop at, BARS: parts of the bar of each age
import fs from "node:fs";
import {play,step,tap,G} from "./lib.mjs";
let seed=+process.argv[3]||1; Math.random=()=>{seed|=0;seed=seed+0x6D2B79F5|0;let t=Math.imul(seed^seed>>>15,1|seed);t=t+Math.imul(t^t>>>7,61|t)^t;return((t^t>>>14)>>>0)/4294967296;};
const V=process.argv[4]==="v", SKILL=+(process.argv[5]||0.8), LIM=+(process.argv[6]||95)*1000;
const b=play(process.argv[2]), DT=1/30, DECKS=JSON.parse(fs.readFileSync(process.argv[7]||"decks.json","utf8"));
const OFF=+(process.argv[8]||0); const T0=Date.now(); let T=0,last=-1,taps=0,period=0,planted={},lost=0,firstMow=0; const mowAt=[]; let dip=5,MINES=3,oldP=-1; const start=[]; const BARS=(process.env.BARS||"5,5,5,9,9,9,9,9,9,9,9").split(",").map(Number);
const deck=()=>DECKS[Math.min(DECKS.length-1,period)];
const pk=id=>b.seedPackets.find(p=>p.id===id), cost=id=>pk(id)?.cost??999, ready=id=>{const p=pk(id);return p&&deck().includes(id)&&!(p.cooldownRem>0)&&b._spendableSun()>=cost(id);};
const at=(c,r)=>b.plants.filter(p=>p.col===c&&p.row===r&&p.hp>0);
const put=(id,c,r)=>{const p=pk(id);if(!ready(id)||!b.canPlacePlant(id,c,r))return false;if(b.tryPlantFromPacket(p,c,r)===false)return false;const ok=b.plants.some(q=>q.id===id&&q.col===c&&q.row===r);if(ok)planted[id]=(planted[id]||0)+1;return ok;};
const X=z=>(b._screenToBoardX(z.x)-200)/64;
const pow={endurian:1.1,primalpeashooter:1,snowpea:.9,pepperpult:1.5,bloomerang:1.5,fumeshroom:2.6,bonkchoy:2.2,splitpea:1.5,electricblueberry:2.5,citron:9,spikeweed:.5,primalpotatomine:0};
const spots={endurian:[5,6,4],primalpeashooter:[2,1,3,0],pepperpult:[2,1,3,0],bloomerang:[2,1,0,3],fumeshroom:[3,4,2,5,1,6],bonkchoy:[4,5,6,3,2],splitpea:[1,2,3,0,4],electricblueberry:[0,1,2,3],citron:[0,1,2,3]};
const left=()=>{const g=G(b).find(s=>/^rl_left/.test(s));return g?+g.slice(7):0;};
const mow=()=>(b.offLawnItems||[]).filter(e=>/targeting/.test(e.item.id)).length; let used=0,mw=5;
const empty=(r,cs)=>cs.find(c=>!at(c,r).length&&b.canPlacePlant(deck()[0],c,r)!==false);
/** A free cell for the gun, or the one of a plant less than half as strong. */
const cell=(id,r)=>{const c=empty(r,spots[id]);if(c!==undefined)return c;
  const w=spots[id].map(c=>at(c,r)[0]).filter(p=>p&&(pow[p.id]||99)*2<=pow[id]).sort((x,y)=>pow[x.id]-pow[y.id])[0];
  if(!w)return undefined; b.plants=b.plants.filter(p=>p!==w); return w.col;};
const guns=()=>["citron","fumeshroom","bonkchoy","endurian","electricblueberry","splitpea","pepperpult","bloomerang","primalpeashooter"].filter(ready);
const NEAR=[],LOSS=[]; const STOP=+(process.env.STOP||99); const rowsAt=t=>{for(let r=0;r<5;r++){const z=b.zombies.filter(z=>z.row===r&&z.hp>0).sort((x,y)=>X(x)-X(y)).slice(0,3).map(z=>z.id+'@'+X(z).toFixed(1));console.log(t,'w',b.currentWaveIdx+1,'row',r,'| plants',b.plants.filter(p=>p.row===r&&p.hp>0&&p.col<9).map(p=>p.id.slice(0,8)+p.col+(p.frozen||p.freezeLevel||p._frostStage?'*':'')).join(' '),'| zombies',z.join(' '));}};
while(b.currentWaveIdx+1<STOP&&Date.now()-T0<LIM&&!b.endLevelBag&&!b.outcome&&b.battlePhase==="playing"){
  step(b,0.5,DT);T+=0.5; period=Math.max(0,Math.floor((b.currentWaveIdx+OFF)/5));
  for(const s of [...(b.suns||[])])if(!s.collecting&&!s.isBomb&&Math.random()<SKILL)b._collectSun(s);
  const m=mow(); if(m<mw&&dip===m){rowsAt('MOW');used+=mw-m; mowAt.push(b.currentWaveIdx+1);mw=m;} else if(m>=mw)mw=m; dip=m;
  if(MINES>0&&0){const n=b.plants.filter(p=>p.id==="primalpotatomine"&&p.hp>0).length;if(n<MINES){console.log("MINE",n,"left at w",b.currentWaveIdx+1);MINES=n;}}
  if(b.currentWaveIdx!==last){last=b.currentWaveIdx;if(period!==oldP){start.push(b.sun|0);oldP=period;}if(V)console.log(`${T|0}s w${last+1} p${period+1} sun ${b.sun|0} left ${left()} mow ${m} z ${b.zombies.filter(z=>z.hp>0).length} hp ${b.zombies.reduce((s,z)=>s+Math.max(0,z.hp)+(z.armorHp||0),0)|0} `+Object.entries(b.plants.filter(p=>p.col<9&&p.row<5&&p.hp>0).reduce((o,p)=>(o[p.id]=(o[p.id]||0)+1,o),{})).map(x=>x.join(":")).join(" "));}
  const w=Math.max(0,b.currentWaveIdx), wp=w%5, L=left();
  for(const d of [...(b.seedDrops||[])]) if(d.vasePacketRef&&!d.collecting){const p=d.vasePacketRef,r=[0,1,2,3,4].map(r=>({r,n:b.plants.filter(q=>q.row===r&&q.hp>0&&q.col<5).length})).sort((x,y)=>x.n-y.n)[0].r,c=[2,3,1,4].find(c=>!at(c,r).length&&b.canPlacePlant(d.plantId,c,r));
    if(c!==undefined&&b.tryPlantFromPacket(p,c,r)!==false){planted[d.plantId]=(planted[d.plantId]||0)+1;const i=b.seedDrops.indexOf(d);if(i>=0)b.seedDrops.splice(i,1);}}
  for(const z of b.zombies)if(z.hp>0&&!z.hypnotized&&z.row>=0&&z.row<5)NEAR[b.currentWaveIdx]=Math.min(NEAR[b.currentWaveIdx]??12,X(z)); LOSS[b.currentWaveIdx]=b.plants.filter(p=>p.hp>0&&p.col<9).length;
  const rows=[0,1,2,3,4].map(r=>{const z=b.zombies.filter(z=>z.row===r&&z.hp>0&&!z.hypnotized);return{r,hp:z.reduce((s,z)=>s+z.hp+(z.armorHp||0),0),near:Math.min(12,...z.map(X)),fire:b.plants.filter(p=>p.hp>0&&p.row===r).reduce((s,p)=>s+(pow[p.id]||0),0),wall:b.plants.some(p=>p.row===r&&p.id==="spikeweed"&&p.hp>0)};});
  const emerg=rows.filter(q=>q.near<4.5&&q.hp>q.fire*500).length, cash=b._spendableSun();
  // Dark Ages: an Endurian in every row first, the row with the nearest zombie before the others, then a second one
  if(period===3&&ready("endurian")){const n=r=>b.plants.filter(p=>p.id==="endurian"&&p.row===r&&p.hp>600).length; let ok=false;
    for(const q of [...rows].sort((x,y)=>n(x.r)-n(y.r)||x.near-y.near)){if(n(q.r)>=2)continue; const c=[5,4,6,3].find(c=>!at(c,q.r).length&&c<q.near+.5); if(c!==undefined&&put("endurian",c,q.r)){ok=true;break;}}
    if(ok)continue;}
  // the bar has to be full when the fifth wave comes: pay it in even parts, more in the first waves if nothing else is for sale
  if(L>0){const total=BARS[period], due=Math.ceil(total*Math.min(1,(wp+(wp>=3?1:.6))/4)), paid=total-L, idle=!deck().some(id=>ready(id));
    const open=rows.filter(q=>q.fire<2.5).length, gun=deck().some(id=>cost(id)<400&&!(pk(id)?.cooldownRem>0));
    if(cash>=250&&(paid<due||idle&&cash>=500)&&!(wp<3&&gun&&(emerg||open)&&cash<700)){if(tap(b)){taps++;continue;}}
    if(wp>=3&&paid<due&&!emerg)continue;}
  let did=false;
  for(const q of [...rows].sort((x,y)=>(y.hp/(y.fire+.3)/(y.near+1))-(x.hp/(x.fire+.3)/(x.near+1)))){
    if(!q.hp)continue;
    if(!q.wall&&q.near<8.5&&ready("spikeweed")){const c=empty(q.r,[5,6,7].filter(c=>c<q.near-0.3));if(c!==undefined&&put("spikeweed",c,q.r)){did=true;break;}}
    if(q.fire*600<q.hp||!q.fire)for(const g of guns()){const c=cell(g,q.r);if(c!==undefined&&put(g,c,q.r)){did=true;break;}}
    if(did)break;
  }
  if(did)continue;
  if(!emerg&&(L===0||cash>600)){const want=1+0.16*w, weak=[...rows].sort((x,y)=>x.fire-y.fire)[0];
    if(weak.fire<want||L===0&&cash>400)for(const g of guns()){const c=cell(g,weak.r);if(c!==undefined&&put(g,c,weak.r)){did=true;break;}}
    if(did)continue;
    const nw=rows.find(q=>!q.wall);if(nw&&cash>250&&ready("spikeweed")){const c=empty(nw.r,[5,6,7]);if(c!==undefined)put("spikeweed",c,nw.r);}}
}
if(b.outcome)rowsAt("END"); console.log("nearest zombie (column) in each wave",NEAR.map((x,i)=>`${i+1}:${x.toFixed(1)}/${LOSS[i]}`).join(" ")); console.log("sun at the start of each age",start.join(" ")); console.log(`seed ${process.argv[3]}: ${b.endLevelBag?"WIN":b.outcome||b.battlePhase} t=${T|0}s wave ${b.currentWaveIdx+1}/55 taps ${taps} left ${left()} mowers used ${used} at waves ${mowAt.join(",")} sun ${b.sun|0} why ${b.challengeFailedReason||b.lossReason||""} planted ${JSON.stringify(planted)}`);
process.exit(0);
