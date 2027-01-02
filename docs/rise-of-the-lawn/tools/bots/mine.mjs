// node mine.mjs STATE SEED PLANTS : who sets the Primal Potato Mines off, with PLANTS more Primal Peashooters bought over time
import {play,step,tap} from "./lib.mjs";
let seed=+process.argv[3]||1; Math.random=()=>{seed|=0;seed=seed+0x6D2B79F5|0;let t=Math.imul(seed^seed>>>15,1|seed);t=t+Math.imul(t^t>>>7,61|t)^t;return((t^t>>>14)>>>0)/4294967296;};
const b=play(process.argv[2]), N=+process.argv[4]||0; const X=z=>(b._screenToBoardX(z.x)-200)/64; let T=0,n=0;
let prev=b.plants.filter(p=>p.id==="primalpotatomine").map(p=>({p,c:p.col,r:p.row})), near=new Map(), garg=null, log=[];
while(T<190&&!b.outcome){
  for(const m of prev) near.set(m.r,b.zombies.filter(z=>z.hp>0&&z.row===m.r&&Math.abs(X(z)-m.c-.5)<1.1).map(z=>z.id+":"+(z.hp|0)));
  step(b,0.1,1/30);T+=0.1; for(const s of [...(b.suns||[])])if(!s.collecting&&!s.isBomb)b._collectSun(s);
  const k=b.seedPackets.find(p=>p.id==="primalpeashooter"); if(n<N&&!(k.cooldownRem>0)&&b._spendableSun()>=k.cost){const r=[2,0,4,1,3][n%5];if(b.tryPlantFromPacket(k,2-(n/5|0)*2,r)!==false)n++;}
  if(b.currentWaveIdx===3&&!b._paid){b._paid=1;const c=b.sun;b.sun=1250;for(let i=0;i<5;i++){tap(b);step(b,0.5,1/30);}b.sun=c;}
  const now=prev.filter(m=>m.p.hp>0&&b.plants.includes(m.p)); for(const m of prev)if(!now.includes(m))log.push(`mine r${m.r} t${T|0} w${b.currentWaveIdx+1} by ${near.get(m.r)}`); prev=now;
  const g=b.zombies.find(z=>/gargantuar/.test(z.id)); if(g&&!garg){garg=T;} if(garg&&!g){log.push("garg dead t"+(T|0));garg=null;break;}
  if(b.currentWaveIdx>=6)break;
}
const g=b.zombies.find(z=>/gargantuar/.test(z.id)); console.log(`seed ${process.argv[3]} plants ${n} ${log.join(" | ")} ${g?"garg alive hp "+(g.hp|0)+" x "+X(g).toFixed(1):""} w${b.currentWaveIdx+1} t${T|0} ${b.outcome||""} mines ${prev.length} mowers ${(b.offLawnItems||[]).filter(e=>/targeting/.test(e.item.id)).length}`); process.exit(0);
