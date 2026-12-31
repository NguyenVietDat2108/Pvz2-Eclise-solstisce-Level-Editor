// node bot10.mjs STATE SEED [v] [SKILL]
import {play,step,tap,G} from "./lib.mjs";
let seed=+process.argv[3]||1; Math.random=()=>{seed|=0;seed=seed+0x6D2B79F5|0;let t=Math.imul(seed^seed>>>15,1|seed);t=t+Math.imul(t^t>>>7,61|t)^t;return((t^t>>>14)>>>0)/4294967296;};
const V=process.argv[4]==="v", SKILL=+(process.argv[5]||0.7), LIM=+(process.argv[6]||95)*1000;
const b=play(process.argv[2]); const DT=1/30, DECK=p=>p<1?["peashooter","wallnut","potatomine"]:p<3?["peashooter","wallnut","potatomine","pepperpult"]:p<5?["wallnut","pepperpult","kernelpult","snapdragon"]:p<7?["kernelpult","snapdragon","melonpult","tallnut"]:["snapdragon","melonpult","tallnut","threepeater"], OPEN=null;
const T0=Date.now(); let T=0,last=-1,taps=0,period=0,planted={},hist=[];
const pk=id=>b.seedPackets.find(p=>p.id===id), cost=id=>pk(id)?.cost??999, ready=id=>{const p=pk(id);return p&&DECK(period).includes(id)&&!(p.cooldownRem>0)&&b._spendableSun()>=cost(id);};
const cool=id=>{const p=pk(id);return p&&DECK(period).includes(id)&&!(p.cooldownRem>0);};
const at=(c,r)=>b.plants.filter(p=>p.col===c&&p.row===r&&p.hp>0);
const put=(id,c,r)=>{const p=pk(id);if(!ready(id)||!b.canPlacePlant(id,c,r))return false;if(b.tryPlantFromPacket(p,c,r)===false)return false;const ok=b.plants.some(q=>q.id===id&&q.col===c&&q.row===r);if(ok)planted[id]=(planted[id]||0)+1;return ok;};
const X=z=>(b._screenToBoardX(z.x)-200)/64, pow={peashooter:1,kernelpult:2.2,threepeater:3.5,pepperpult:1.6,snapdragon:2.4,melonpult:4.5};
const left=()=>{const g=G(b).find(s=>/^rl_left/.test(s));return g?+g.slice(7):0;};
const free=(r,cs)=>cs.find(c=>at(c,r).length===0&&b.canPlacePlant("wallnut",c,r)!==false);
const mow=()=>(b.offLawnItems||[]).filter(e=>/targeting/.test(e.item.id)).length; let used=0,mw=5;
const JUMP=+(process.argv[7]||0);
if(JUMP){ step(b,2,DT); b.currentWaveIdx=JUMP*5-1; b.waveCountdown=2; const WEAK=process.argv[8]==="weak"; b.sun=WEAK?100:1200;
  for(const k of ["gridItems","grid"]) if(Array.isArray(b[k])) b[k]=b[k].filter(g=>!/custom_spend_[456]$/.test(g?.id||g?.typeName||""));
  const set=(id,c,r)=>b.spawnPlant(id,c,r,1,false,false,true);
  for(let r=0;r<5;r++){set("sunflower",0,r);set("sunflower",1,r);set("wallnut",5,r);
    if(WEAK){set("pepperpult",2,r);set("peashooter",3,r);if(r%2)set("peashooter",4,r);}
    else if(JUMP<6){set("pepperpult",2,r);set("peashooter",3,r);set(r%2?"snapdragon":"peashooter",4,r);}
    else {set(JUMP>8?"melonpult":"pepperpult",2,r);set("kernelpult",3,r);set("snapdragon",4,r);}}
}
while(Date.now()-T0<LIM&&!b.endLevelBag&&!b.outcome&&b.battlePhase==="playing"){
  step(b,0.5,DT);T+=0.5; period=Math.max(0,Math.floor(b.currentWaveIdx/5)); if(b.currentWaveIdx<0)period=0;
  for(const s of [...(b.suns||[])])if(!s.collecting&&!s.isBomb&&Math.random()<SKILL)b._collectSun(s);
  const m=mow(); if(m<mw)used+=mw-m; mw=m;
  if(b.currentWaveIdx!==last){last=b.currentWaveIdx;hist.push([last+1,b.sun|0,left(),m]);if(V)console.log(`${T|0}s w${last+1} p${period+1} sun ${b.sun|0} left ${left()} mow ${m} z ${b.zombies.length} `+Object.entries(b.plants.reduce((o,p)=>(o[p.id]=(o[p.id]||0)+1,o),{})).map(x=>x.join(":")).join(" "));}
  const w=Math.max(0,b.currentWaveIdx), wp=w%5, L=left();
  const rows=[0,1,2,3,4].map(r=>{const z=b.zombies.filter(z=>z.row===r&&z.hp>0&&!z.hypnotized);return{r,hp:z.reduce((s,z)=>s+z.hp+(z.armorHp||0),0),near:Math.min(12,...z.map(X)),fire:b.plants.filter(p=>p.hp>0&&p.row===r).reduce((s,p)=>s+(pow[p.id]||0),0),wall:b.plants.some(p=>p.row===r&&/nut/.test(p.id)&&p.hp>900)};});
  const emerg=rows.filter(q=>q.near<4.5&&q.hp>q.fire*500).length;
  if(L>0&&b._spendableSun()>=250&&(wp>=2||wp>=1&&!emerg)){if(tap(b)){taps++;continue;}}
  if(L>0&&wp>=2&&!(emerg&&b._spendableSun()>=100&&wp<3))continue;
  const flowers=99;
  if(!emerg&&flowers<(w<2?4:10)&&ready("sunflower")){const c=[0,1].flatMap(c=>[2,1,3,0,4].map(r=>[c,r])).find(([c,r])=>!at(c,r).length);if(c&&put("sunflower",...c))continue;}
  if(!emerg&&w<2&&flowers<4&&rows.every(q=>q.near>10||q.fire))continue;
  const N=(id,r)=>b.plants.filter(p=>p.hp>0&&p.id===id&&(r===undefined||p.row===r)).length;
  // two pea lines, one warm pult, then the strong cards take their places
  const swap=(id,c,r)=>{const old=b.plants.find(p=>p.hp>0&&p.col===c&&p.row===r);if(!old||/melon|snap|kernel|nut|sunfl/.test(old.id))return false;if(!ready(id))return false;b._h4_shovelCellPlantsArc?.(c,r);b.plants=b.plants.filter(p=>p!==old);return put(id,c,r);};
  const gun=()=>["melonpult","threepeater","snapdragon","kernelpult","pepperpult","peashooter"].find(ready);
  const spots={melonpult:[1,2,0,3],snapdragon:[4,3],kernelpult:[2,3,1],threepeater:[2,3,1],pepperpult:[2,1,3],peashooter:[2,3,1]};
  let did=false;
  for(const q of [...rows].sort((x,y)=>(y.hp/(y.fire+.3)/(y.near+1))-(x.hp/(x.fire+.3)/(x.near+1)))){
    if(!q.hp)continue;
    if(q.near<3&&ready("potatomine")){const c=free(q.r,[1,2,0].filter(c=>c<q.near-0.8));if(c!==undefined&&put("potatomine",c,q.r)){did=true;break;}}
    if(!q.wall&&q.near<8.5){const n=["tallnut","wallnut"].find(ready),c=free(q.r,[5,6].filter(c=>c<q.near-0.3));if(n&&c!==undefined&&put(n,c,q.r)){did=true;break;}}
    if(q.fire*600<q.hp||!q.fire){const g=gun();if(g){const c=free(q.r,spots[g].concat([3,4,1]));if(c!==undefined&&put(g,c,q.r)){did=true;break;}
      if(g==="melonpult"||g==="kernelpult"||g==="threepeater"){const weak=b.plants.find(p=>p.row===q.r&&p.id==="peashooter"&&p.hp>0);if(weak){(b.shovelPlant||b._shovelPlant||(()=>{})).call(b,weak);}}}}
  }
  if(did)continue;
  if(!emerg&&(L===0||b._spendableSun()>600)){let k=false;
    for(const [id,c,p0] of [["melonpult",2,5],["snapdragon",4,3],["kernelpult",3,3],["threepeater",3,7],["pepperpult",2,1]]){if(period<p0||!ready(id))continue;const r=[0,1,2,3,4].filter(r=>!N(id,r)&&(id!=="pepperpult"||!N("melonpult",r))).sort((x,y)=>rows[y].hp-rows[x].hp)[0];if(r===undefined)continue;if((at(c,r).length?swap(id,c,r):put(id,c,r))){k=true;break;}}
    if(k)continue;}
  const want=1+0.16*w, weak=[...rows].sort((x,y)=>x.fire-y.fire)[0];
  if(weak.fire<want){const g=gun();if(g){const c=free(weak.r,spots[g].concat([3,4]));if(c!==undefined)put(g,c,weak.r);}}
  const nw=rows.find(q=>!q.wall); if(w>=6&&nw&&b._spendableSun()>300){const n=["tallnut","wallnut"].find(ready),c=free(nw.r,[5]);if(n&&c!==undefined)put(n,c,nw.r);}
}
console.log(`seed ${process.argv[3]}: ${b.endLevelBag?"WIN":b.outcome||b.battlePhase} t=${T|0}s wave ${b.currentWaveIdx+1}/50 taps ${taps} left ${left()} mowers used ${used} sun ${b.sun|0} why ${b.challengeFailedReason||b.lossReason||""} planted ${JSON.stringify(planted)}`);
