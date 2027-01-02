// The policy sees live observations and legal candidates only; future wave scripts are never features.
import { accountFor, unlocked, S_REWARDS } from "./picker.mjs";
const engineRoot = import.meta.url.startsWith("file:") ? "../static/engine/" : "/engine/";
const { countDefeatedForFilter, resolveDestroyGridCount } = await import(engineRoot+"levelModules/ChallengeSystem.mjs");
const { OBJECTIVE_CLASSES } = await import(engineRoot+"levelModules/CustomObjectives.mjs");
const { boardGroundType, isTideRegionAtCell } = await import(engineRoot+"board/BoardTerrain.mjs");
const { endNativeJoustPlantLocks } = await import(engineRoot+"levelModules/NativeJoustPlantLocks.mjs");
let missileApi=null;
// MissileToe touches the live PlantFramework graph; defer until the board is constructed.
const canAimNativeMissileToe=(s,p)=>Boolean(missileApi?.canAimNativeMissileToe(s,p));
const armNativeMissileToe=(s,p)=>Boolean(missileApi?.armNativeMissileToe(s,p));
const N = v => Number.isFinite(Number(v)) ? Number(v) : 0;
const norm = (v, d=1) => Math.max(-10, Math.min(10,N(v)/d));
const idOf = p => String(p?.imitaterOf || p?.id || p?.type || p?.typeName || "").toLowerCase();
const hash = v => {let h=2166136261; for(const c of String(v||"")) h=Math.imul(h^c.charCodeAt(0),16777619);return (h>>>0)/4294967295;};
const live = a => (a||[]).filter(x=>x&&!x.dead&&!x.isDead&&!x.removed);
const clone = x => JSON.parse(JSON.stringify(x));
const limits = v => v!==undefined && v!==null && v!=="" && Number.isFinite(Number(v)) && Number(v)>=0;
const shape = s => [s.ROWS||globalThis.PvZ2ApkShared?.ROWS||5,s.COLS||globalThis.PvZ2ApkShared?.COLS||9];
const has = (s,n) => typeof s[n]==="function";
const flags = {deck:0,start:1,wait:2,plant:3,shovel:4,pf:5,sun:6,pfd:7,finish:8,setupEnd:9,cart:10,vase:11,fire:12,aim:13,match:14,upgrade:15};
export const SCHEMA_VERSION = 1;
export function objectiveRows(s, st) {
  const c=st.challenges||{}, out=[];
  const add=(key,need,got,limit=false,target="",deadline=0,row=-1,col=-1,supported=true)=>{
    if(!Number.isFinite(Number(need)))return;
    const n=N(need),g=N(got), progress=limit?(g<=n?1:0):Math.max(0,Math.min(1,g/Math.max(1,n)));
    out.push({key, need:n,got:g,limit,progress,supported,features:[hash(key),norm(n,100),norm(g,100),progress,+limit,hash(target),norm(deadline,300),row/5,col/9,+supported,+(!limit&&g>=n),+(limit&&g>n)]});
  };
  if(c.sunProduced>0)add("produce",c.sunProduced,s.sunProducedTotal);
  if(limits(c.maxSunUsed))add("spend",c.maxSunUsed,s.sunUsedTotal,true);
  if(limits(c.maxPlantsLost))add("lost",c.maxPlantsLost,s.plantsLostCount,true);
  if(limits(c.maxSimultaneousPlants))add("simultaneous",c.maxSimultaneousPlants,has(s,"_countSimultaneousPlantsForChallenge")?s._countSimultaneousPlantsForChallenge():live(s.plants).length,true);
  if(c.sunHoldoutSeconds>0)add("holdsun",c.sunHoldoutSeconds,s.sunHoldoutAchieved?c.sunHoldoutSeconds:s.sunHoldoutTimer,false,"",c.sunHoldoutSeconds);
  if(c.levelTimer>0)add("timer",c.levelTimer,s.time,false,"",c.levelTimer);
  if(c.targetScore>0)add("score",c.targetScore,s.scoreTotal);
  if(c.defeatZombieCount>0){const f=c.defeatTypesToKill||c.defeatZombieType||null;add("defeat",c.defeatZombieCount,countDefeatedForFilter(s,f),false,JSON.stringify(f));}
  if(c.destroyGridCount>0&&c.destroyGridType)add("destroy",c.destroyGridCount,resolveDestroyGridCount(s,c.destroyGridType),false,c.destroyGridType);
  if(c.zombieConditionsCount>0)add("condition",c.zombieConditionsCount,s.zombieConditionsApplied,false,JSON.stringify(c.zombieConditions||[]));
  if(c.killCount>0)add("combo",c.killCount,s.killInTimeAchieved?c.killCount:0,false,"",c.killTime);
  if(c.noPlantfood)add("noPF",0,s.pfUsedCount,true);
  if(c.saveMowersChallenge)add("saveMowers",0,s.mowersLostCount,true);
  if(c.zombieDistance>0)add("line",0,+Boolean(s.flowerTrampled),true,"",0,-1,c.zombieDistance);
  const [H,W]=shape(s);
  for(const p of c.protectPlants||[])if(p.row>=0&&p.row<H&&p.col>=0&&p.col<W)add("protect",1,+live(s.plants).some(q=>q.endangered&&q.row===p.row&&q.col===p.col),false,idOf(p),0,p.row,p.col);
  const rawExtra=(c.extraObjectives||[]).filter(x=>x?.fields);for(const it of rawExtra)if(!OBJECTIVE_CLASSES[it.objclass])add(it.objclass,0,0,false,"",0,-1,-1,false);
  const extra=rawExtra.filter(x=>OBJECTIVE_CLASSES[x.objclass]);
  for(const [i,it] of extra.entries()){
    const d=OBJECTIVE_CLASSES[it.objclass], f=it.fields, memo=s._customObjMem?.items?.[i+":"+it.objclass]||{};
    const target=f.GridItemType||JSON.stringify(f.TypesToKill||f.ConditionToInflict||f.FamilyName||"");
    if(d.need)add(it.objclass,d.need(f),d.got(s,f,memo),false,target,N(f.Time));
    else if(d.max)add(it.objclass,d.max(f),d.used(s,f),true,target);
    else if(d.seconds)add(it.objclass,d.seconds(f),s.time,false,target,d.seconds(f));
    else if(d.broken)add(it.objclass,0,+d.broken(s),true,target);
    else add(it.objclass,0,0,false,target,0,-1,-1,false);
  }
  return out;
}
function deckPool(s,st) {
  const pool=(s._chooserRawPool||s.chooserPool||[]).filter(p=>!p.isBanned&&!p.isImitater&&!p.hideInViewers&&p.enabled!==false&&unlocked(idOf(p),st.meta?.name)&&!S_REWARDS.has(idOf(p)));
  return pool.filter(p=>!s.seedPackets.some(x=>idOf(x)===idOf(p)));
}
function stage(s){return s.battlePhase==="chooser"?0:1;}
function specs(s,st) {
  if(s.outcome)return [{type:"wait"}];
  if(stage(s)===0){
    const a=[], packets=s.seedPackets||[], pool=deckPool(s,st);
    if(s.seedMode==="chooser"&&packets.length<s.maxSeedSlots)for(const p of pool)a.push({type:"deck",id:idOf(p)});
    if(s.seedMode!=="chooser"||packets.length>=s.maxSeedSlots||!pool.length)a.push({type:"start"});
    return a;
  }
  if(s.endLevelBag)return [{type:"finish"}];
  const a=[{type:"wait"}], [H,W]=shape(s), setup=s.battlePhase==="last_stand_setup";
  if(s.isBeghouled && !setup){const grid=s._w6c_buildBeghouledIdMatrix();for(let r=0;r<H;r++)for(let c=0;c<Math.min(W,8);c++)for(const [dr,dc] of [[1,0],[0,1]]){const rr=r+dr,cc=c+dc;if(rr>=H||cc>=8||s._w6c_isBeghouledCellBlocked(c,r)||s._w6c_isBeghouledCellBlocked(cc,rr)||!s._w6c_getBeghouledBoardPlantAt(c,r)||!s._w6c_getBeghouledBoardPlantAt(cc,rr))continue;const b=grid.map(row=>row.slice());if(!b[r]||!b[rr])continue;[b[r][c],b[rr][cc]]=[b[rr][cc],b[r][c]];if(s._w6c_findRunsInMatrix(b).length)a.push({type:"match",srcRow:r,srcCol:c,row:rr,col:cc});}
    for(const [i,p] of (s.seedPackets||[]).entries())if(p.beghouledUpgrade&&(s.infSun||s._spendableSun()>=p.cost))a.push({type:"upgrade",id:idOf(p),slot:i});
  }
  if(setup)a.push({type:"setupEnd"});
  for(const [i,p] of (s.seedPackets||[]).entries()){
    if(!p||N(p.cooldownRem)>0||(setup&&p.disabledInLastStandSetup)||(s.seedMode!=="conveyor"&&!s.infSun&&N(p.cost)>(has(s,"_spendableSun")?s._spendableSun():N(s.sun))))continue;
    if(limits(st.challenges?.maxSimultaneousPlants)&&s._countSimultaneousPlantsForChallenge?.()>=st.challenges.maxSimultaneousPlants)continue;
    const id=idOf(p), tier=p.tier||1;
    
    for(let r=0;r<H;r++)for(let c=0;c<W;c++)if(!s.mold?.[r]?.[c]&&s._w6c_canBattlePlantAtCell(id,c,r)&&s.canPlacePlant(id,c,r,tier))a.push({type:"plant",id,slot:i,row:r,col:c});
  }
  for(let r=0;r<H;r++)for(let c=0;c<W;c++){
    if(!setup&&s._w6c_findVaseAt?.(c,r))a.push({type:"vase",row:r,col:c});
    if(s._canShovelPlantAt?.(c,r))a.push({type:"shovel",row:r,col:c});
    if(N(s.plantFood)>0&&!st.challenges?.noPlantfood&&s._canApplyPlantFoodAt?.(c,r))a.push({type:"pf",row:r,col:c});
  }
  if(!setup)for(const [i,p] of (s.plants||[]).entries()){
    if(!p||p.dead||p.hp<=0||p.col<0||p.col>=W||p.row<0||p.row>=H)continue;const meta=s.plantMap?.get(idOf(p))||{}, missile=p.frameworkChain?.includes("PlantMissileToe"), holly=p.frameworkChain?.includes("PlantHollyKnight");
    if(missile ? (!canAimNativeMissileToe(s,p)||p.multiPlantLayerSlot==="armor") : (N(p.reloadTimer)>0||N(p.attackAnimTimer)>0||N(p.pfTimer)>0||N(p.frostStage)>=3||p.sheepedBy))continue;
    if(p.manualTapFire||meta.manualTapFire)a.push({type:"fire",id:idOf(p),source:i,row:p.row,col:p.col});
    else if((p.manualTargetAim||meta.manualTargetAim||missile)&&!(holly&&typeof p.hollyCharges==="number"&&p.hollyCharges<=0))for(let r=0;r<H;r++)for(let c=0;c<W;c++)if(r!==p.row||c!==p.col)a.push({type:"aim",id:idOf(p),source:i,row:r,col:c,missile});
  }
  for(const [i,ct] of (s._cartList?.()||[]).entries()){if(s._isCartLockedByPlant?.(ct))continue;const current=Math.round(ct.rowPos??ct.row), seg=s._getRailSegmentBounds?.(ct.col,current,ct);if(seg)for(let r=seg.segStart;r<=seg.segEnd;r++)if(r!==current)a.push({type:"cart",slot:i,row:r,col:ct.col});}
  for(const [i,x] of (s.suns||[]).entries())if(x&&!x.collected&&!x.collecting&&!x.isBomb)a.push({type:"sun",slot:i});
  for(const [i,x] of (s.plantFoodDrops||[]).entries())if(x&&!x.collecting)a.push({type:"pfd",slot:i});
  return a;
}
function position(s,p) {return [N(p.row??p.rowPos),Number.isFinite(Number(p.col))?Number(p.col):(N(p.x)-N(s.LAWN_X))/Math.max(1,N(s.CELL_W))];}
function packetFeatures(s,p) {const rec=s.plantMap?.get(idOf(p))||{}, tier=p?.tier||1, t=rec.tiers?.[tier-1]||rec;
  return [norm(p?.cost??t.sunCost??t.cost,1000),norm(p?.cooldownRem,30),norm(p?.cooldownMax??t.cooldown,30),norm(t.hp??t.hitpoints,3000),hash(rec.frameworkClass??rec.role??rec.typeName),hash(JSON.stringify((rec.actions||[]).map(a=>a.Type))),norm(tier,3)];
}
function candidateFeatures(s,a){const rec=a.id?s.plantMap?.get(a.id):null,t=rec?s._h1_getTierStat?.(rec,1):null;const p=a.type==="deck"?{id:a.id,tier:1,cost:s._h1_computePacketCost?.(rec,t)??t?.cost,cooldownMax:t?.cooldown}:a.type==="plant"||a.type==="upgrade"?(s.seedPackets||[])[a.slot]:a.source!==undefined?s.plants?.[a.source]:null, f=packetFeatures(s,p), [H,W]=shape(s);
  return [flags[a.type]/16,hash(a.id),norm(a.row??-1,H),norm(a.col??-1,W),norm(a.slot??a.source??(a.srcRow===undefined?-1:a.srcRow*W+a.srcCol),64),...f,+Boolean(p?.locked),+Boolean(p?.imitaterOf),norm(s.sun,1000),1];
}
function entityFeatures(s,p,type) {const [r,c]=position(s,p), [H,W]=shape(s);
  return [type/10,hash(idOf(p)),norm(r,H),norm(c,W),norm(p.hp,3000),norm(p.armorHp,3000),norm(p.maxHp,3000),norm(p.frostStage,3),norm(p.m_state,100),norm(p.speed??p.velocity,100),+Boolean(p.friendly||p.hypnotized),norm(p.cooldownRem??p.pfTimer,30)];
}
export function observe(s,st){
  const [H,W]=shape(s), board=Array.from({length:H},()=>Array.from({length:W},()=>Array(8).fill(0))), entities=[];
  for(const [list,k] of [[s.plants,1],[s.zombies,2],[s.gridItems,3],[s.mowers,4],[s.seedPackets,5],[s.suns,6],[s.activeDinos,7],[s.projectiles,8],[s.plantFoodDrops,9]])for(const p of live(list)){
    const [r,c]=position(s,p); if(k<=3 && (!(r>=0&&r<H)||p.hidden||p.hideInViewers))continue;
    if(k===3&&(c<0||c>=W||p.offLawn))continue;
    entities.push(entityFeatures(s,p,k));
    if(k<=3){const cell=board[Math.floor(r)]?.[Math.floor(c)];if(cell){cell[k-1]+=1;cell[k+2]+=norm(p.hp,3000);}}
  }
  for(let r=0;r<H;r++)for(let c=0;c<W;c++){board[r][c][6]=boardGroundType(s,c,r)/5;board[r][c][7]=(Number(isTideRegionAtCell(s,c,r))+2*Number(Boolean(s.mold?.[r]?.[c])))/3;}
  const actionSpecs=specs(s,st);
  const objectives=objectiveRows(s,st).map(x=>x.features);
  return {board,entities,objectives,globals:[stage(s),norm(s.sun,1000),norm(s.plantFood,5),norm(s.time,600),norm((s.currentWaveIdx??-1)+1,50),norm(s.waveCountdown,60),norm(s.sunUsedTotal,10000),norm(s.sunProducedTotal,10000),norm(s.plantsLostCount,100),norm(s.seedPackets?.length,10),norm(s.maxSeedSlots,10),norm(s.mowers?.filter(m=>!m.used).length,5),hash(s.stageId),norm(s.scoreTotal,10000),+Boolean(s.seedMode==="conveyor"),+Boolean(s.battlePhase==="last_stand_setup")],candidates:actionSpecs.map(x=>candidateFeatures(s,x)),mask:actionSpecs.map(()=>true),actionSpecs};
}
function start(s,st){
  if(st.challenges?.lastStand){s.battlePhase="last_stand_setup";for(const p of s.seedPackets)p.cooldownRem=0;return;}
  s.battlePhase="playing";s._startLawnMowerEntry?.();s._updateLawnMowersEntry?.(2);s._nativeBattleStartTime=Math.fround(N(s.animTime));s.cameraX=s.cameraTargetX=s.battleCamX;s.seedBankSlide=s.hudSlide=1;s.streetPreviewZombies=[];for(const p of s.seedPackets)p.cooldownRem=p.startingCooldown||0;
}
export function execute(s,st,a){
  switch(a.type){
    case "deck":{const p=s._makePacketEntry(a.id,1,false,null,true);if(!p)throw Error("missing deck packet");s.seedPackets.push(p);return true;}
    case "start":start(s,st);return true;
    case "setupEnd":endNativeJoustPlantLocks(s);s.battlePhase="playing";s._startLawnMowerEntry?.();for(const p of s.seedPackets)p.cooldownRem=p.startingCooldown||0;return true;
    case "wait":return true;
    case "finish":s._collectEndLevelBag();return true;
    case "plant":{const p=s.seedPackets[a.slot];if(!p||!s.tryPlantFromPacket(p,a.col,a.row))return false;
      s._resolvePlantExtraProps?.(s.plants?.at(-1));if(s._isBeltPacket?.(p)||p.consumableDrop){const i=s.seedPackets.indexOf(p);if(i>=0)s.seedPackets.splice(i,1);if(p.vaseDropRef&&Array.isArray(s.seedDrops)){const n=s.seedDrops.indexOf(p.vaseDropRef);if(n>=0)s.seedDrops.splice(n,1);}}return true;}
    case "match":return Boolean(s._w6c_tryBeghouledSwap(a.srcCol,a.srcRow,a.col,a.row)?.ok);
    case "upgrade":return Boolean(s._w6c_purchaseBeghouledUpgrade(a.slot));
    case "vase":s._w6c_smashVaseAt(a.col,a.row);return true;
    case "fire":s._fireCoconutCannon(s.plants[a.source]);return true;
    case "aim":{const p=s.plants[a.source];if(a.missile&&!armNativeMissileToe(s,p))return false;const x=N(s.LAWN_X)+(a.col+.5)*N(s.CELL_W), y=N(s.LAWN_Y)+(a.row+(a.missile?.5:globalThis.PvZ2ApkShared?.ZOMBIE_CELL_Y??.8))*N(s.CELL_H)-(a.missile?0:18);s._launchArtilleryStrike(p,x,y,a.row);return true;}
    case "cart":{const ct=s._cartList()[a.slot];ct.targetRow=ct.rowPos=a.row;s._syncCartMountedPlants(ct);return true;}
    case "shovel":return Boolean(s._tryShovelSweepCell(a.col,a.row));
    case "pf":return Boolean(s.triggerPlantFoodAt(a.col,a.row));
    case "sun":s._collectSun(s.suns[a.slot]);return true;
    case "pfd":s._collectPfDrop(s.plantFoodDrops[a.slot],true);return true;
    default:throw Error("unknown action "+a.type);
  }
}
function potential(s,st){const a=objectiveRows(s,st).filter(x=>x.supported);return a.length?a.reduce((v,x)=>v+x.progress,0)/a.length:0;}
const sleep=ms=>new Promise(r=>setTimeout(r,ms));
export function createEnvironment(s,state,opts={}){
  let st, ob, decisions=0,done=false, elapsed=0;const dt=1/30;
  async function readiness(){const now=()=>globalThis.performance?.now?.()??Date.now(), until=now()+15000;while((has(s,"_nativeRigAssetsReady")&&!s._nativeRigAssetsReady())||[...(s._pamCache?.values?.()||[])].some(e=>e.loading)){if(now()>until)throw Error("animation readiness timeout");if(opts.until?.())throw Error("cancelled");await sleep(15);}}
  return {
    async reset(){if(typeof window!=="undefined")missileApi??=await import(engineRoot+"plants/PlantMissileToe.mjs");st=clone(state);s.accountUpgrades=accountFor(st.meta?.name);s.setMode("edit",st);s.setMode("battle",st);s.stopLoop?.();s.paused=false;s.outcome=null;s.objectivesDismissed=true;s.battlePhase="chooser";if(s.seedMode==="chooser")s.seedPackets=(s.seedPackets||[]).filter(p=>p.locked);if(opts.mowers!==true)s.mowers=[];decisions=elapsed=0;done=false;await readiness();return ob=observe(s,st);},
    observe(){return ob;},
    async step(index){if(done)throw Error("episode already ended");
      const before=potential(s,st), legal=ob.actionSpecs[index];let ok=false,outcome=null,error=null;
      try{
        if(!Number.isInteger(index)||!ob.mask[index]||!legal)throw Error("invalid policy action");
        if(opts.until?.())throw Error("cancelled");
        ok=execute(s,st,legal);decisions++;
        if(stage(s)===1&&s.battlePhase!=="last_stand_setup"&&!s.outcome&&!s.endLevelBag){
          const ticks=Math.max(1,Math.round((opts.decisionSeconds??0.5)/dt));
          for(let i=0;i<ticks&&!s.outcome&&!s.endLevelBag;i++){await readiness();s.animTime=N(s.animTime)+dt;s.step(dt);elapsed+=dt;if(opts.until?.())throw Error("cancelled");if(opts.frame)await opts.frame(elapsed,s);}
        }else if(opts.frame)await opts.frame(elapsed,s);
        if(s.outcome){outcome=s.outcome;if(outcome==="win"&&objectiveRows(s,st).some(x=>!x.supported)){outcome="error";error="Engine cannot verify one or more goals";}}
        else if(decisions>=(opts.maxSteps??4000)||elapsed>=(opts.maxSeconds??900))outcome="timeout";
      }catch(e){outcome="error";error=String(e?.stack||e);}
      done=Boolean(outcome);
      const reward=(outcome==="win"?1:outcome==="lose"?-1:0)+0.3*(potential(s,st)-before)-(ok?0:0.01);
      ob=observe(s,st);return {obs:ob,reward,done,outcome,error,elapsed,valid:ok};
    }
  };
}

