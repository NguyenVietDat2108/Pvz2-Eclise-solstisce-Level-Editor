// The policy sees live observations and legal candidates only; future wave scripts are never features.
import { accountFor, botDamageFlags, teacherDeckDescriptor } from "./picker.mjs";
import { deckTierVector, deckDescriptorVector, DECK_ROLE_WIDTH } from "./deck_semantics.mjs";
import { resolveBotProfile, allowedPlant, allowedTiers, enterStrictBotRules, strictBotRulesActive, strictChooserPool, strictChooserCanStart, playerVisibleActor as visibleActor } from "./rules.mjs";
import { contactObservation } from "./contact_observation.mjs";
const engineRoot = import.meta.url.startsWith("file:") ? "../static/engine/" : "/engine/";
const { countDefeatedForFilter, resolveDestroyGridCount } = await import(engineRoot+"levelModules/ChallengeSystem.mjs");
const { OBJECTIVE_CLASSES } = await import(engineRoot+"levelModules/CustomObjectives.mjs");
const { boardGroundType, isTideRegionAtCell } = await import(engineRoot+"board/BoardTerrain.mjs");
const { endNativeJoustPlantLocks } = await import(engineRoot+"levelModules/NativeJoustPlantLocks.mjs");
const { getPlantTierProps } = await import(engineRoot+"core/UpdateCaches.mjs");
let missileApi=null;
// MissileToe touches the live PlantFramework graph; defer until the board is constructed.
const canAimNativeMissileToe=(s,p)=>Boolean(missileApi?.canAimNativeMissileToe(s,p));
const armNativeMissileToe=(s,p)=>Boolean(missileApi?.armNativeMissileToe(s,p));
const N = v => Number.isFinite(Number(v)) ? Number(v) : 0;
const norm = (v, d=1) => Math.max(-10, Math.min(10,N(v)/d));
const idOf = p => String(p?.imitaterOf || p?.id || p?.type || p?.typeName || "").toLowerCase();
const hash = v => {let h=2166136261; for(const c of String(v||"")) h=Math.imul(h^c.charCodeAt(0),16777619);return (h>>>0)/4294967295;};
const live = a => (a||[]).filter(x=>x&&!x.dead&&!x.isDead&&!x.removed);
// These flags are explicitly suppressed by the board renderer. Do not expose an actor
// through a separate observation channel simply because it exists in the engine.
const visiblePlantAt=(s,c,r)=>live(s.plants).some(p=>p.col===c&&p.row===r&&visibleActor(p));
const clone = x => JSON.parse(JSON.stringify(x));
const limits = v => v!==undefined && v!==null && v!=="" && Number.isFinite(Number(v)) && Number(v)>=0;
const shape = s => [s.ROWS||globalThis.PvZ2ApkShared?.ROWS||5,s.COLS||globalThis.PvZ2ApkShared?.COLS||9];
const has = (s,n) => typeof s[n]==="function";
const flags = {deck:0,start:1,wait:2,plant:3,shovel:4,pf:5,sun:6,pfd:7,finish:8,setupEnd:9,cart:10,vase:11,fire:12,aim:13,match:14,upgrade:15,escapeSwap:16};
// Schema 4 preserves the tensor width, but adds armor-routing in candidateContext slot 11.
export const SCHEMA_VERSION = 4;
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
  if(c.killCount>0)add("combo",c.killCount,s.killInTimeAchieved?c.killCount:s.recentKillTimestamps?.length||0,false,"",c.killTime);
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
function deckPool(s,st,profile) {
  return strictChooserPool(s,st,profile).filter(p=>!s.seedPackets.some(x=>idOf(x)===idOf(p)));
}
function stage(s){return s.battlePhase==="chooser"?0:1;}
// ChallengeSystem.spendSun immediately calls triggerObjectiveFail when the
// cumulative amount exceeds maxSunUsed. An action that certainly violates a
// visible, irreversible objective is not offered to the policy. This changes
// neither physics nor cost and never bypasses an objective; the engine remains
// the source of the cost and the actual terminal verdict.
export function spendFitsObjective(s,st,amount){
  const cap=st.challenges?.maxSunUsed;
  return !limits(cap)||N(s.sunUsedTotal)+Math.max(0,N(amount))<=Number(cap);
}
const packetSpend=(s,p)=>s.seedMode==="conveyor"||s.infSun?0:N(p.cost);
const upgradeSpend=(s,p)=>s.infSun?0:N(p.cost);
function specs(s,st,profile) {
  if(s.outcome)return [{type:"wait"}];
  if(stage(s)===0){
    const a=[], packets=s.seedPackets||[], pool=deckPool(s,st,profile);
    if(s.seedMode==="chooser"&&packets.length<s.maxSeedSlots)for(const p of pool)for(const tier of allowedTiers(s,idOf(p),profile)){const a0={type:"deck",id:idOf(p)};if(tier!==1||profile.id!=="t1-no-s")a0.tier=tier;a.push(a0);}
    if(s.seedMode!=="chooser"||strictChooserCanStart(s,strictChooserPool(s,st,profile)))a.push({type:"start"});
    if(!a.length)throw Error("chooser has no legal packet or start action");
    return a;
  }
  if(s.endLevelBag)return [{type:"finish"}];
  const a=[{type:"wait"}], [H,W]=shape(s), setup=s.battlePhase==="last_stand_setup";
  if(s.isBeghouled && !setup){const grid=s._w6c_buildBeghouledIdMatrix();for(let r=0;r<H;r++)for(let c=0;c<Math.min(W,8);c++)for(const [dr,dc] of [[1,0],[0,1]]){const rr=r+dr,cc=c+dc;if(rr>=H||cc>=8||s._w6c_isBeghouledCellBlocked(c,r)||s._w6c_isBeghouledCellBlocked(cc,rr)||!s._w6c_getBeghouledBoardPlantAt(c,r)||!s._w6c_getBeghouledBoardPlantAt(cc,rr))continue;const b=grid.map(row=>row.slice());if(!b[r]||!b[rr])continue;[b[r][c],b[rr][cc]]=[b[rr][cc],b[r][c]];if(s._w6c_findRunsInMatrix(b).length)a.push({type:"match",srcRow:r,srcCol:c,row:rr,col:cc});}
    for(const [i,p] of (s.seedPackets||[]).entries())if(p.beghouledUpgrade&&(s.infSun||s._spendableSun()>=p.cost)&&spendFitsObjective(s,st,upgradeSpend(s,p)))a.push({type:"upgrade",id:idOf(p),slot:i});
  }
  if(setup)a.push({type:"setupEnd"});
  for(const [i,p] of (s.seedPackets||[]).entries()){
    if(!p||N(p.cooldownRem)>0||(setup&&p.disabledInLastStandSetup)||(s.seedMode!=="conveyor"&&!s.infSun&&N(p.cost)>(has(s,"_spendableSun")?s._spendableSun():N(s.sun))))continue;
    if(!spendFitsObjective(s,st,packetSpend(s,p)))continue;
    if(limits(st.challenges?.maxSimultaneousPlants)&&s._countSimultaneousPlantsForChallenge?.()>=st.challenges.maxSimultaneousPlants)continue;
    const id=idOf(p), tier=p.tier||1;
    
    for(let r=0;r<H;r++)for(let c=0;c<W;c++)if(!s.mold?.[r]?.[c]&&s._w6c_canBattlePlantAtCell(id,c,r)&&s.canPlacePlant(id,c,r,tier))a.push({type:"plant",id,slot:i,row:r,col:c});
  }
  for(let r=0;r<H;r++)for(let c=0;c<W;c++){
    if(!setup&&visibleActor(s._w6c_findVaseAt?.(c,r)))a.push({type:"vase",row:r,col:c});
    if(visiblePlantAt(s,c,r)&&s._canShovelPlantAt?.(c,r))a.push({type:"shovel",row:r,col:c});
    if(N(s.plantFood)>0&&!st.challenges?.noPlantfood&&visiblePlantAt(s,c,r)&&s._canApplyPlantFoodAt?.(c,r))a.push({type:"pf",row:r,col:c});
  }
  if(!setup)for(const [i,p] of (s.plants||[]).entries()){
    // Same source selection, target-vfunc and board-ground/water checks as BoardInput._trySwapEscapeRootWith.
    if(visibleActor(p)&&s._findEscapeRootAt?.(p.col,p.row)===p&&p.m_framework?.cppCanSwapEscapeTarget&&p.m_framework?.cppBeginNativeSwap&&!p.m_framework.m_swapTarget){
      const sourceWater=p.col>=(s.tideCol??99)&&!s.plants.some(q=>q.col===p.col&&q.row===p.row&&q.isPad);
      const tierProps=getPlantTierProps(s,p)||{}, seen=new Set();
      for(const target of live(s.plants)){
        const {col:c,row:r}=target,key=r+":"+c;if(!visibleActor(target)||seen.has(key)||target===p||(c===p.col&&r===p.row)||c<0||c>=W||r<0||r>=H||s.mold?.[r]?.[c])continue;
        if(s.m_stageModule?.hasWalkableStageGroundAtCell&&!s.m_stageModule.hasWalkableStageGroundAtCell(c,r,s))continue;
        if(s.stageInfo?.isPirateStage&&c>=5&&Array.isArray(s.plankRows)&&!s.plankRows.includes(r))continue;
        if(!p.m_framework.cppCanSwapEscapeTarget(target,s,tierProps))continue;
        if(c>=(s.tideCol??99)&&!s.plants.some(q=>q.col===c&&q.row===r&&q.isPad))continue;
        if(sourceWater&&!target.canLiveOnWaves)continue;
        seen.add(key);a.push({type:"escapeSwap",id:idOf(p),source:i,row:r,col:c});
      }
    }
    if(!visibleActor(p)||p.dead||p.hp<=0||p.col<0||p.col>=W||p.row<0||p.row>=H)continue;const meta=s.plantMap?.get(idOf(p))||{}, missile=p.frameworkChain?.includes("PlantMissileToe"), holly=p.frameworkChain?.includes("PlantHollyKnight");
    if(missile ? (!canAimNativeMissileToe(s,p)||p.multiPlantLayerSlot==="armor") : (N(p.reloadTimer)>0||N(p.attackAnimTimer)>0||N(p.pfTimer)>0||N(p.frostStage)>=3||p.sheepedBy))continue;
    if(p.manualTapFire||meta.manualTapFire)a.push({type:"fire",id:idOf(p),source:i,row:p.row,col:p.col});
    else if((p.manualTargetAim||meta.manualTargetAim||missile)&&!(holly&&typeof p.hollyCharges==="number"&&p.hollyCharges<=0))for(let r=0;r<H;r++)for(let c=0;c<W;c++)if(r!==p.row||c!==p.col)a.push({type:"aim",id:idOf(p),source:i,row:r,col:c,missile});
  }
  for(const [i,ct] of (s._cartList?.()||[]).entries()){if(s._isCartLockedByPlant?.(ct))continue;const current=Math.round(ct.rowPos??ct.row), seg=s._getRailSegmentBounds?.(ct.col,current,ct);if(seg)for(let r=seg.segStart;r<=seg.segEnd;r++)if(r!==current)a.push({type:"cart",slot:i,row:r,col:ct.col});}
  for(const [i,x] of (s.suns||[]).entries())if(visibleActor(x)&&!x.collected&&!x.collecting&&!x.isBomb)a.push({type:"sun",slot:i});
  for(const [i,x] of (s.pfDrops||[]).entries())if(visibleActor(x)&&!x.collecting&&s._plantFoodUnlocked?.()&&N(s.plantFood)<(s.maxPlantFood??3))a.push({type:"pfd",slot:i});
  return a;
}
function position(s,p) {return [N(p.row??p.rowPos),Number.isFinite(Number(p.col))?Number(p.col):(N(p.x)-N(s.LAWN_X))/Math.max(1,N(s.CELL_W))];}
function packetFeatures(s,p) {const rec=s.plantMap?.get(idOf(p))||{}, tier=p?.tier||1, t=rec.tiers?.[tier-1]||rec;
  return [norm(p?.cost??t.sunCost??t.cost,1000),norm(p?.cooldownRem,30),norm(p?.cooldownMax??t.cooldown,30),norm(t.hp??t.hitpoints,3000),hash(rec.frameworkClass??rec.role??rec.typeName),hash(JSON.stringify((rec.actions||[]).map(a=>a.Type))),norm(tier,3)];
}
function candidateFeatures(s,a){const rec=a.id?s.plantMap?.get(a.id):null,t=rec?s._h1_getTierStat?.(rec,a.tier??1):null;const p=a.type==="deck"?{id:a.id,tier:a.tier??1,cost:s._h1_computePacketCost?.(rec,t)??t?.cost,cooldownMax:t?.cooldown}:a.type==="plant"||a.type==="upgrade"?(s.seedPackets||[])[a.slot]:a.source!==undefined?s.plants?.[a.source]:null, f=packetFeatures(s,p), [H,W]=shape(s);
  return [flags[a.type]/16,hash(a.id),norm(a.row??-1,H),norm(a.col??-1,W),norm(a.slot??a.source??(a.srcRow===undefined?-1:a.srcRow*W+a.srcCol),64),...f,+Boolean(p?.locked),+Boolean(p?.imitaterOf),norm(s.sun,1000),1];
}
function entityFeatures(s,p,type) {const [r,c]=position(s,p), [H,W]=shape(s);
  return [type/10,hash(idOf(p)),norm(r,H),norm(c,W),norm(p.hp,3000),norm(p.armorHp,3000),norm(p.maxHp,3000),norm(p.frostStage,3),norm(p.m_state,100),norm(p.speed??p.velocity,100),+Boolean(p.friendly||p.hypnotized),norm(p.cooldownRem??p.pfTimer,30)];
}
// V2 adds optional learned inputs. All magnitudes are engine/profile values, not hand-written
// tactical priorities or DPS predictions. V1 vectors remain unchanged for comparison with old models.
const DESCRIPTOR_SIZE=16;
function capabilities(s,p,id=idOf(p)){
  const rec=s.plantMap?.get(id);if(!rec)return Array(DESCRIPTOR_SIZE).fill(0);
  const tier=p?.tier||1, stat=s._h1_getTierStat?.(rec,tier)||rec.tiers?.[tier-1]||rec;
  const prof=s._h2_resolvePlantTierProfile?.(rec,tier)||{}, act=prof.primaryAction||{}, props=prof.tierProps||stat.props||{};
  const amount=N(p?.sunAmount??prof.sunAmount??stat.sunAmount), interval=N(p?.sunInterval??prof.sunInterval??stat.sunInterval);
  // _h2_resolvePlantTierProfile initializes sunAmount=50, interval=24 even for ordinary guns;
  // do not classify from those defaults. Mirror the engine's isSunProducer class/power predicate.
  const fw=prof.fwChain||rec.frameworkChain||[], hasFw=name=>fw.includes(name);
  const nativeProducer=!hasFw("PlantSolarSage")&&!hasFw("PlantSolarTomato")&&(hasFw("PlantSunshroom")||(hasFw("PlantShineVine")?N(prof.sunPowerNormal?.Amount)>0:(hasFw("PlantSunflower")||hasFw("PlantTwinSunflower")||hasFw("PlantMarigold")&&interval<900000||N(prof.sunPowerNormal?.Amount)>0)));
  const isProducer=Boolean(p?.isSunProducer??(nativeProducer||!prof.fwChain&&rec.isSunProducerFramework))&&amount>0&&interval>0&&interval<900000;
  const burst=prof.isInstantSunBurst?amount:0;
  const damage=N(p?.damage??prof.damage??stat.damage);
  const range=stat.actionRangeTiles??(act.RectTriggerRange?.mWidth!==undefined?N(act.RectTriggerRange.mWidth)/64:0);
  return [+isProducer,norm(isProducer?amount/interval:0,10),norm(burst,150),norm(prof.hp??stat.hp,3000),
    norm(damage,300),norm(prof.fireInterval??stat.fireInterval,10),norm(range,9),norm(prof.projBoardSpeed??stat.projSpeed,1000),
    norm(Math.max(N(prof.splash),N(prof.explodeDamage),N(stat.splash))/300),norm(Math.max(N(prof.stunDuration),N(prof.freezeDuration),N(prof.chillDuration),N(prof.butterDuration)),20),
    norm(prof.armTime??p?.armTimer,30),+Boolean(p?.isPad||rec.isPad||rec.isLilyPad||prof.fwChain?.includes("PlantLilyPad")), +Boolean(p?.canLiveOnWaves||rec.canLiveOnWaves||props.CanLiveOnWaves),
    +Boolean(p?.isArmorPlant||rec.isArmorPlant||prof.isPumpkinArmor),norm(prof.healPct,100),+Boolean(p?.isInstant||stat.isInstant||props.IsInstant)];
}
function semanticCell(s,p) { // use actual world positions for collectables, never future spawns
  let [r,c]=position(s,p);
  if(!Number.isFinite(Number(p?.row??p?.rowPos))&&p?.y!==undefined)r=(N(p.y)-N(s.LAWN_Y))/Math.max(1,N(s.CELL_H));
  const [H,W]=shape(s);r=Math.floor(r);c=Math.floor(c);return [r>=0&&r<H?r:-1,c>=0&&c<W?c:-1];
}
function aliveHostile(s){const [H]=shape(s);return live(s.zombies).filter(z=>visibleActor(z)&&!z.hypnotized&&!z.friendly&&N(z.hp)>0&&position(s,z)[0]>=0&&position(s,z)[0]<H);}
function laneStats(s,zs,r,c,W){const line=zs.filter(z=>Math.floor(position(s,z)[0])===r);return [
  norm(line.length,10),norm(line.reduce((n,z)=>n+N(z.hp)+N(z.armorHp),0),5000),
  line.length?norm(Math.min(...line.map(z=>position(s,z)[1]))-c,W):1
];}
const entityNamespace={1:"plant",2:"zombie",3:"grid",4:"mower",5:"plant",6:"sun",7:"dino",8:"projectile",9:"plantfood"};
function entityId(p,k){return (entityNamespace[k]||"entity")+":"+(idOf(p)||String(p.typeId||""));}
function entitySemantics(s,p,k){
  if(k===1||k===5)return capabilities(s,p);
  const a=Array(DESCRIPTOR_SIZE).fill(0);
  if(k===2){a[3]=norm(p.maxHp??p.hp,3000);a[4]=norm(p.biteDamage??p.attackDamage??p.damage,300);
    a[5]=norm(p.attackInterval,10);a[7]=norm(p.speed??p.velocity,1000);a[9]=norm(p.freezeTimer??p.stunTimer,20);
    a[12]=+Boolean(p.isSwimming||p.isInWater);a[13]=+Boolean(N(p.armorHp)>0);a[15]=+Boolean(p.isFlying||p.isAirborne);}
  if(k===6){a[1]=norm(p.val,100);a[2]=norm(p.life,15);a[15]=+Boolean(p.isBomb);}
  return a;
}
function actionObject(s,a){
  if(a.type==="sun")return s.suns?.[a.slot];if(a.type==="pfd")return s.pfDrops?.[a.slot];
  if(a.type==="plant"||a.type==="upgrade")return s.seedPackets?.[a.slot];if(a.source!==undefined)return s.plants?.[a.source];
  return null;
}
function v2Candidate(s,a,zs){const p=a.type==="deck"?{id:a.id,tier:a.tier??1}:actionObject(s,a), id=a.id||idOf(p);
  const [H,W]=shape(s), cell=(Number.isInteger(a.row)&&Number.isInteger(a.col))?[a.row,a.col]:(p&&(a.type==="sun"||a.type==="pfd"))?semanticCell(s,p):[-1,-1];
  const [r,c]=cell, lane=r>=0?laneStats(s,zs,r,c,W):[0,0,0];
  // The last value expresses immediate collectable value or spent resource, not a hard preference.
  const stat=id?s._h1_getTierStat?.(s.plantMap?.get(id),p?.tier||1):null;
  const cost=p?.cost??(a.type==="deck"?s._h1_computePacketCost?.(s.plantMap.get(id),stat):0);
  const sem=[...capabilities(s,p,id),...lane,a.type==="sun"?norm(p?.val,100):norm(cost,1000)];
  const ident=a.type==="plant"||a.type==="deck"||a.type==="upgrade"?"plant:"+id:a.type==="sun"?"sun:"+String(p?.typeId||"") : "action:"+a.type+(id?":"+id:"");
  return {cell,sem,ident};
}
function contextV2(s,st,zs){
  const [H,W]=shape(s), cells=Array.from({length:H},()=>Array.from({length:W},()=>Array(8).fill(0))), ids=Array.from({length:H},()=>Array(W).fill(""));
  for(const p of live(s.plants)){const [r,c]=semanticCell(s,p);if(r<0||c<0||!visibleActor(p))continue;const v=cells[r][c], f=capabilities(s,p);
    v[0]=Math.max(v[0],+Boolean(p.isPad||f[11]));v[1]=Math.max(v[1],+Boolean(p.isArmorPlant||f[13]));v[2]+=f[0];v[3]+=f[4];if(!p.isPad&&!p.isArmorPlant&&!p.isVine)ids[r][c]="plant:"+idOf(p);
  }
  for(let r=0;r<H;r++){const p=cells[r].reduce((v,x)=>v+x[2],0);for(let c=0;c<W;c++){const v=cells[r][c], lane=laneStats(s,zs,r,c,W);v[4]=lane[1];v[5]=lane[2];v[6]=norm(p,W);v[7]=+(st.challenges?.protectPlants||[]).some(q=>q.row===r&&q.col===c);}}
  return {cells,ids};
}
// V3 features supplement, rather than replace, the V2 tensor ABI.
// They contain current engine state or visible HUD data only; no wave contents,
// future spawn composition, hidden RNG stream, hand-written priority or simulated look-ahead.
const spendableNow=s=>has(s,"_spendableSun")?N(s._spendableSun()):N(s.sun);
const visibleSuns=s=>live(s.suns).filter(p=>visibleActor(p)&&!p.collected&&!p.collecting&&!p.isBomb);
const capNow=(s,st)=>limits(st.challenges?.maxSunUsed)?N(st.challenges.maxSunUsed)-N(s.sunUsedTotal):null;
const seedReady=(s,st,p)=>N(p.cooldownRem)<=0&&!(s.battlePhase==="last_stand_setup"&&p.disabledInLastStandSetup)&&
 (s.seedMode==="conveyor"||s.infSun||spendableNow(s)>=N(p.cost))&&spendFitsObjective(s,st,packetSpend(s,p));
// Per-entity packet row: V2 lost price and maximum cooldown for unavailable packets;
// their entities now carry the reason they cannot currently be played.
function packetStateV3(s,st,p,k){
  if(k!==5)return Array(12).fill(0);
  const max=N(p.cooldownMax), rem=N(p.cooldownRem), spend=packetSpend(s,p);
  return [1,norm(p.cost,1000),norm(rem,30),norm(max,30),norm(p.startingCooldown,30),max>0?norm(rem/max):0,
    norm(Math.max(0,spend-spendableNow(s)),1000),+seedReady(s,st,p),+Boolean(s._isBeltPacket?.(p)),+Boolean(p.locked),norm(p.tier??1,3),+Boolean(p.consumableDrop)];
}
function economyV3(s,st){
  const loose=visibleSuns(s), flying=live(s.suns).filter(p=>visibleActor(p)&&p.collecting&&!p.isBomb&&!p.collected),
   packets=live(s.seedPackets), budget=capNow(s,st), [H,W]=shape(s);
  const producers=live(s.plants).filter(p=>visibleActor(p)&&p.isSunProducer&&semanticCell(s,p).every(i=>i>=0));
  return [norm(spendableNow(s),1000),norm(flying.reduce((sum,p)=>sum+N(p.val),0),1000),norm(loose.reduce((sum,p)=>sum+N(p.val),0),1000),
    norm(loose.length,20),loose.length?norm(Math.min(...loose.map(p=>N(p.life))),20):0,
    packets.length?packets.filter(p=>seedReady(s,st,p)).length/packets.length:0,norm(budget??0,10000),+Boolean(budget!==null),
    norm(Array.isArray(s.runtimeWaves)?s.runtimeWaves.length:0,50),norm(producers.length,H*W),
    norm(live(s.pfDrops).filter(p=>visibleActor(p)&&!p.collecting).length,10),norm(s.maxPlantFood??3,5)];
}
function tacticalV3(s,zs){
  const [H,W]=shape(s), own=Array.from({length:H},()=>Array.from({length:W},()=>[]));
  for(const p of live(s.plants)){if(!visibleActor(p))continue;const [r,c]=semanticCell(s,p);if(r>=0&&c>=0)own[r][c].push(p);}
  const lanes=Array.from({length:H},(_,r)=>zs.filter(z=>Math.floor(position(s,z)[0])===r).map(z=>({z,col:position(s,z)[1],hp:Math.max(0,N(z.hp))+Math.max(0,N(z.armorHp))})));
  return Array.from({length:H},(_,r)=>Array.from({length:W},(_,c)=>{
    const actors=own[r][c], attack=actors.filter(p=>N(p.dmg??p.damage)>0||p.manualTapFire||p.manualTargetAim),
      producers=actors.filter(p=>p.isSunProducer), lane=lanes[r],
      nearest=lane.reduce((best,q)=>!best||Math.abs(q.col-c)<Math.abs(best.col-c)?q:best,null);
    // Raw plant timers and health, not a prediction of firing or future damage.
    const health=actors.length?Math.min(...actors.map(p=>N(p.maxHp)>0?Math.max(0,Math.min(1,N(p.hp)/N(p.maxHp))):0)):0;
    return [health,attack.length?norm(Math.min(...attack.map(p=>N(p.fireTimer??p.reloadTimer))),10):0,
      attack.length?norm(Math.max(...attack.map(p=>N(p.attackAnimTimer))),10):0,
      producers.length?norm(Math.min(...producers.map(p=>N(p.sunTimer))),30):0,
      norm(lane.filter(q=>q.col>=c).reduce((v,q)=>v+q.hp,0),5000),norm(lane.filter(q=>q.col<c).reduce((v,q)=>v+q.hp,0),5000),
      nearest?norm(nearest.col-c,W):1,nearest?norm(nearest.z.speed,2):0];
  }));
}
function armorRoutingFeature(prof){
  const f=botDamageFlags(prof);
  // One categorical mask in the formerly-zero branch, not an invented damage scalar.
  return (+f.includes("hits_shield_and_body")+2*+(f.includes("bypass_shield")||f.includes("bypass_armor"))+4*+f.includes("hits_only_shield"))/7;
}
function candidateContextV3(s,st,a,desc,tactical,observationSchemaVersion){
  const liveObject=actionObject(s,a), fakeDeck=a.type==="deck"?{id:a.id,tier:a.tier??1}:null,
    p=fakeDeck||liveObject, id=a.id||idOf(p), rec=id?s.plantMap?.get(id):null,
    tier=p?.tier||1, stat=rec?s._h1_getTierStat?.(rec,tier):null,
    prof=rec?s._h2_resolvePlantTierProfile?.(rec,tier):null,
    range=prof?.primaryAction?.RectTriggerRange||rec?.actions?.[0]?.RectTriggerRange;
  const cost=a.type==="deck"?N(s._h1_computePacketCost?.(rec,stat)??stat?.cost):
    a.type==="plant"?packetSpend(s,p):a.type==="upgrade"?upgradeSpend(s,p):0;
  const bank=spendableNow(s), cap=capNow(s,st), [r,c]=desc.cell, local=r>=0&&c>=0?tactical[r]?.[c]:null;
  // RectTriggerRange fields use native board units; 64 units per cell. Raw geometric
  // extents are exposed, not an inference that targets inside are all damageable.
  const rectWidth=range?norm(range.mWidth,64*9):0, rectOffset=range?norm(range.mX,64*9):0;
  return [norm(cost,1000),norm(bank-(a.type==="deck"?0:cost),1000),norm(cap===null?0:cap-(a.type==="deck"?0:cost),10000),
    norm(p?.cooldownMax??stat?.cooldown,30),norm(p?.startingCooldown??stat?.startingCooldown,30),
    rectWidth,rectOffset,norm(prof?.armTime??p?.armTimer,30),local?.[0]||0,local?.[4]||0,local?.[5]||0,
    // Same tensor width; slot 11 is collectable lifetime for pickups, otherwise
    // known normal-action armor routing flags for plant candidates. Earlier
    // datasets used zero in this branch: old checkpoints need re-evaluation.
    a.type==="sun"||a.type==="pfd"?norm(liveObject?.life,20):
      (observationSchemaVersion>=4&&(a.type==="deck"||a.type==="plant"||a.type==="fire"||a.type==="aim"))?armorRoutingFeature(prof):0];
}
export function observe(s,st,opts={}){
  const observationSchemaVersion=opts.observationSchemaVersion??SCHEMA_VERSION;
  if(![3,4,5,6].includes(observationSchemaVersion))throw Error("unsupported bot observation schema");
  const profile=resolveBotProfile(opts.profile??"t1-no-s");
  const [H,W]=shape(s), board=Array.from({length:H},()=>Array.from({length:W},()=>Array(8).fill(0))), entities=[], entityIds=[], entitySemanticRows=[], packetStates=[], contactInputs=[];
  for(const [list,k] of [[s.plants,1],[s.zombies,2],[s.gridItems,3],[s.mowers,4],[s.seedPackets,5],[s.suns,6],[s.activeDinos,7],[s.projectiles,8],[s.pfDrops,9]])for(const p of live(list)){
    const [r,c]=position(s,p); if(k<=3 && (!(r>=0&&r<H)||!visibleActor(p)))continue;
    if(k>=6&&!visibleActor(p))continue;
    if(k===3&&(c<0||c>=W||p.offLawn))continue;
    entities.push(entityFeatures(s,p,k));entityIds.push(entityId(p,k));entitySemanticRows.push(entitySemantics(s,p,k));packetStates.push(packetStateV3(s,st,p,k));
    if(observationSchemaVersion===6)contactInputs.push({actor:p,kind:k});
    if(k<=3){const cell=board[Math.floor(r)]?.[Math.floor(c)];if(cell){cell[k-1]+=1;cell[k+2]+=norm(p.hp,3000);}}
  }
  for(let r=0;r<H;r++)for(let c=0;c<W;c++){board[r][c][6]=boardGroundType(s,c,r)/5;board[r][c][7]=(Number(isTideRegionAtCell(s,c,r))+2*Number(Boolean(s.mold?.[r]?.[c])))/3;}
  // Only types actually visible on the seed-chooser street, not authored wave types, rows, or counts.
  if(stage(s)===0){const seen=new Set();for(const p of live(s.streetPreviewZombies)){const id=idOf(p);if(!id||seen.has(id)||p.hidden||(observationSchemaVersion===6&&!visibleActor(p)))continue;seen.add(id);
    const f=entityFeatures(s,p,10);f[2]=f[3]=-1;entities.push(f);entityIds.push("preview-zombie:"+id);entitySemanticRows.push(entitySemantics(s,p,2));packetStates.push(Array(12).fill(0));if(observationSchemaVersion===6)contactInputs.push({actor:p,kind:10,preview:true});}}
  const actionSpecs=specs(s,st,profile);
  const objectiveRecords=objectiveRows(s,st), objectives=objectiveRecords.map(x=>x.features), zs=aliveHostile(s), desc=actionSpecs.map(a=>v2Candidate(s,a,zs)), {cells,ids}=contextV2(s,st,zs), tactical=tacticalV3(s,zs);
  const observation={schemaVersion:observationSchemaVersion,profile:profile.id,economy:economyV3(s,st),packetState:packetStates,tacticalContext:tactical,candidateContext:actionSpecs.map((a,i)=>candidateContextV3(s,st,a,desc[i],tactical,observationSchemaVersion)),board,entities,objectives,entityIds,entitySemantics:entitySemanticRows,objectiveIds:objectiveRecords.map(x=>"objective:"+x.key),candidateCells:desc.map(x=>x.cell),candidateIds:desc.map(x=>x.ident),candidateSemantics:desc.map(x=>x.sem),cellContext:cells,boardIds:ids,globals:[stage(s),norm(s.sun,1000),norm(s.plantFood,5),norm(s.time,600),norm((s.currentWaveIdx??-1)+1,50),norm(s.waveCountdown,60),norm(s.sunUsedTotal,10000),norm(s.sunProducedTotal,10000),norm(s.plantsLostCount,100),norm(s.seedPackets?.length,10),norm(s.maxSeedSlots,10),norm(s.mowers?.filter(m=>!m.used).length,5),hash(s.stageId),norm(s.scoreTotal,10000),+Boolean(s.seedMode==="conveyor"),+Boolean(s.battlePhase==="last_stand_setup")],candidates:actionSpecs.map(x=>candidateFeatures(s,x)),mask:actionSpecs.map(()=>true),actionSpecs};
  if(observationSchemaVersion>=5){
    // Chosen packet set and available legal candidate roles only. No future
    // wave script, future plants, or handcrafted overlap penalty. The model
    // learns candidate/roster relations under the current objective.
    observation.deckRoleRevision=observationSchemaVersion===6?2:1;
    // Schema6 deliberately revises the erroneous short-range semantics; old
    // schema5 vectors and checkpoint meaning remain untouched.
    const vectorFor=(id,tier)=>{if(observationSchemaVersion===5)return deckTierVector(s,id,tier);
      const d=teacherDeckDescriptor(s,id,tier);
      const f=d.traits?.teacherFootprint;
      return deckDescriptorVector(f?{...d,traits:{...d.traits,rangeTiles:Math.max(f.frontTiles,f.backTiles)}}:d);
    };
    const chooser=stage(s)===0;
    const roster=chooser?(s.seedPackets||[]):[];
    observation.deckRoster=roster.map(p=>vectorFor(idOf(p),p.tier||1));
    observation.deckRosterIds=roster.map(p=>"plant:"+idOf(p));
    observation.deckCandidates=chooser?actionSpecs.map(a=>a.type==="deck"?vectorFor(a.id,a.tier||1):Array(DECK_ROLE_WIDTH).fill(0)):[];
  }
  if(observationSchemaVersion===6){
    if(contactInputs.length!==entities.length)throw Error("contact/entity alignment");
    Object.assign(observation,contactObservation(s,actionSpecs,contactInputs,profile));
  }
  return observation;
}
function start(s,st){
  if(st.challenges?.lastStand){s.battlePhase="last_stand_setup";for(const p of s.seedPackets)p.cooldownRem=0;return;}
  s.battlePhase="playing";s._startLawnMowerEntry?.();s._updateLawnMowersEntry?.(2);s._nativeBattleStartTime=Math.fround(N(s.animTime));s.cameraX=s.cameraTargetX=s.battleCamX;s.seedBankSlide=s.hudSlide=1;s.streetPreviewZombies=[];for(const p of s.seedPackets)p.cooldownRem=p.startingCooldown||0;
}
export function execute(s,st,a,opts={}){
  switch(a.type){
    case "deck":{
      const profile=resolveBotProfile(opts.profile??"t1-no-s"),tier=a.tier??1;
      if(s.battlePhase!=="chooser"||s.seedMode!=="chooser"||s.seedPackets.length>=s.maxSeedSlots||!deckPool(s,st,profile).some(q=>idOf(q)===a.id)||!allowedTiers(s,a.id,profile).includes(tier))return false;
      const p=s._makePacketEntry(a.id,tier,false,null,true);if(!p||idOf(p)!==a.id||p.tier!==tier||p.imitaterOf||p.locked)throw Error("missing or mismatched voluntary deck packet");
      s.seedPackets.push(p);return true;
    }
    case "start":{
      if(s.battlePhase!=="chooser")return false;
      const profile=resolveBotProfile(opts.profile??"t1-no-s");
      if(s.seedMode==="chooser"&&!strictChooserCanStart(s,strictChooserPool(s,st,profile)))return false;
      start(s,st);return true;
    }
    case "setupEnd":endNativeJoustPlantLocks(s);s.battlePhase="playing";s._startLawnMowerEntry?.();for(const p of s.seedPackets)p.cooldownRem=p.startingCooldown||0;return true;
    case "wait":return true;
    case "finish":s._collectEndLevelBag();return true;
    case "plant":{const p=s.seedPackets[a.slot];if(!p||!spendFitsObjective(s,st,packetSpend(s,p))||!s.tryPlantFromPacket(p,a.col,a.row))return false;
      s._resolvePlantExtraProps?.(s.plants?.at(-1));if(s._isBeltPacket?.(p)||p.consumableDrop){const i=s.seedPackets.indexOf(p);if(i>=0)s.seedPackets.splice(i,1);if(p.vaseDropRef&&Array.isArray(s.seedDrops)){const n=s.seedDrops.indexOf(p.vaseDropRef);if(n>=0)s.seedDrops.splice(n,1);}}return true;}
    case "match":return Boolean(s._w6c_tryBeghouledSwap(a.srcCol,a.srcRow,a.col,a.row)?.ok);
    case "upgrade":{const p=s.seedPackets[a.slot];return Boolean(p&&spendFitsObjective(s,st,upgradeSpend(s,p))&&s._w6c_purchaseBeghouledUpgrade(a.slot));}
    case "vase":s._w6c_smashVaseAt(a.col,a.row);return true;
    case "fire":if(!visibleActor(s.plants[a.source]))return false;s._fireCoconutCannon(s.plants[a.source]);return true;
    case "aim":{const p=s.plants[a.source];if(!visibleActor(p))return false;if(a.missile&&!armNativeMissileToe(s,p))return false;const x=N(s.LAWN_X)+(a.col+.5)*N(s.CELL_W), y=N(s.LAWN_Y)+(a.row+(a.missile?.5:globalThis.PvZ2ApkShared?.ZOMBIE_CELL_Y??.8))*N(s.CELL_H)-(a.missile?0:18);s._launchArtilleryStrike(p,x,y,a.row);return true;}
    case "escapeSwap":return Boolean(visibleActor(s.plants[a.source])&&visiblePlantAt(s,a.col,a.row)&&s._trySwapEscapeRootWith(s.plants[a.source],a.col,a.row));
    case "cart":{const ct=s._cartList()[a.slot];ct.targetRow=ct.rowPos=a.row;s._syncCartMountedPlants(ct);return true;}
    case "shovel":return Boolean(visiblePlantAt(s,a.col,a.row)&&s._tryShovelSweepCell(a.col,a.row));
    case "pf":return Boolean(visiblePlantAt(s,a.col,a.row)&&s.triggerPlantFoodAt(a.col,a.row));
    case "sun":{const p=s.suns[a.slot];s._collectSun(p);return Boolean(p?.collecting);}
    case "pfd":{const p=s.pfDrops[a.slot],before=s.plantFood;s._collectPfDrop(p,true);return Boolean(p?.collecting||s.plantFood>before);}
    default:throw Error("unknown action "+a.type);
  }
}
export function rewardPotential(s,st){
  const a=objectiveRows(s,st).filter(x=>x.supported), targets=a.filter(x=>!x.limit&&x.key!=="protect"), constraints=a.filter(x=>x.limit||x.key==="protect");
  const mean=rows=>rows.length?rows.reduce((v,x)=>v+x.progress,0)/rows.length:0;
  const count=Array.isArray(s.runtimeWaves)?s.runtimeWaves.length:0;
  const cleared=count>0?Math.max(0,Math.min(1,N(s.currentWaveIdx)/count)):0;
  return {goal:0.25*mean(targets),wave:0.15*cleared,constraint:constraints.length?0.10*(mean(constraints)-1):0};
}
const potentialTotal=p=>p.goal+p.wave+p.constraint;
const sleep=ms=>new Promise(r=>setTimeout(r,ms));
export function createEnvironment(s,state,opts={}){
  let st, ob, decisions=0,done=true, elapsed=0, releaseStrict=null;const dt=1/30, profile=resolveBotProfile(opts.profile??"t1-no-s");
  // Direct environment users must get the same non-cheat rules as seededAttempt.
  // When an outer runner already owns the guard, do not add a scope that might
  // survive an aborted inference request. Only release our own scope.
  function close(){done=true;const release=releaseStrict;releaseStrict=null;release?.();}
  async function readiness(){const now=()=>globalThis.performance?.now?.()??Date.now(), until=now()+15000;while((has(s,"_nativeRigAssetsReady")&&!s._nativeRigAssetsReady())||[...(s._pamCache?.values?.()||[])].some(e=>e.loading)){if(now()>until)throw Error("animation readiness timeout");if(opts.until?.())throw Error("cancelled");await sleep(15);}}
  return {
    async reset(){close();try{if(!strictBotRulesActive(s))releaseStrict=enterStrictBotRules(s);if(typeof window!=="undefined")missileApi??=await import(engineRoot+"plants/PlantMissileToe.mjs");st=clone(state);s.accountUpgrades=accountFor(st.meta?.name);s.setMode("edit",st);s.setMode("battle",st);s.stopLoop?.();s.paused=false;s.outcome=null;s.objectivesDismissed=true;s.battlePhase="chooser";if(s.seedMode==="chooser")s.seedPackets=(s.seedPackets||[]).filter(p=>p.locked);if(opts.mowers!==true)s.mowers=[];decisions=elapsed=0;done=false;await readiness();return ob=observe(s,st,{profile,observationSchemaVersion:opts.observationSchemaVersion});}catch(e){close();throw e;}},
    close,
    observe(){return ob;},
    async step(index){if(done)throw Error("episode already ended or not reset");
      if(!strictBotRulesActive(s)){close();throw Error("strict bot rule scope was lost");}
      try{
      const before=rewardPotential(s,st), legal=ob.actionSpecs[index];let ok=false,outcome=null,error=null;
      try{
        if(!Number.isInteger(index)||!ob.mask[index]||!legal)throw Error("invalid policy action");
        if(opts.until?.())throw Error("cancelled");
        ok=execute(s,st,legal,{profile});decisions++;
        if(stage(s)===1&&s.battlePhase!=="last_stand_setup"&&!s.outcome&&!s.endLevelBag&&!["deck","start","setupEnd"].includes(legal.type)){
          // Real clicks need one simulation tick, not a forced half-second between every pickup.
          const ticks=Math.max(1,Math.round((legal.type==="wait"?(opts.decisionSeconds??0.5):(opts.actionSeconds??dt))/dt));
          for(let i=0;i<ticks&&!s.outcome&&!s.endLevelBag;i++){await readiness();s.animTime=N(s.animTime)+dt;s.step(dt);elapsed+=dt;if(opts.until?.())throw Error("cancelled");if(opts.frame)await opts.frame(elapsed,s);}
        }else if(opts.frame)await opts.frame(elapsed,s);
        if(s.outcome){outcome=s.outcome;if(outcome==="win"&&objectiveRows(s,st).some(x=>!x.supported)){outcome="error";error="Engine cannot verify one or more goals";}}
        else if(decisions>=(opts.maxSteps??4000)||elapsed>=(opts.maxSeconds??900))outcome="timeout";
      }catch(e){outcome="error";error=String(e?.stack||e);}
      done=Boolean(outcome);
      const after=rewardPotential(s,st), terminal=(outcome==="win"?1:outcome==="lose"?-1:outcome==="timeout"?0:0);
      const components={terminal,goal:after.goal-before.goal,wave:after.wave-before.wave,constraint:after.constraint-before.constraint,invalid:ok?0:-.02};
      const reward=outcome==="error"?Math.min(0,components.invalid):terminal+potentialTotal(after)-potentialTotal(before)+components.invalid;
      ob=observe(s,st,{profile,observationSchemaVersion:opts.observationSchemaVersion});return {obs:ob,reward,rewardComponents:components,done,outcome,error,elapsed,valid:ok};
      }catch(e){close();throw e;}finally{if(done)close();}
    }
  };
}

