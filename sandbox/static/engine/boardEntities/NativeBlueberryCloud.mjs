/** CloudBase a479ac/a48308/a488c4, BlueberryZapCloud f0c488..f0d974.
 * Keep physical XYZ in native board units, not drawn cloud height. */
import {gridToBoardX,gridToBoardY} from "../core/BoardCoordinates.mjs";
import {plantTargetingXThreshold,zombieOnLawnGrid} from "../plants/PlantCombatQueries.mjs";
import {nativeIntRange} from "../core/NativeRandom.mjs";
import {nativeRigStopSeconds} from "../anim/NativeRigVariants.mjs";

const f=Math.fround;
const ENCASED=[31,34,60];
const GRID_TARGETS=new Set(["zombietarget_iceblock","zombietarget_birthday_present","zombietarget_stoneblock"]);
const PAM="POPANIM_EFFECTS_ELECTRICBLUEBERRY_CLOUD_PROJECTILE";
// Actual ELECTRICBLUEBERRY_CLOUD_PROJECTILE.PAM, 30 fps; STOP minus label.
const STOP={start:26/30,idle:39/30,attack:39/30,death:39/30};
export function nativeCloudActorPoint(board,a){
  return {x:f(Number(a.posX??(a.worldX!=null?board._screenToBoardX(a.worldX):a.x!=null?board._screenToBoardX(a.x):gridToBoardX(a.col)))),
    y:f(Number(a.cartRef?.rowPos!=null?gridToBoardY(a.cartRef.rowPos):a.posY??gridToBoardY(a.visualRow??a.row))),z:f(Number(a.posZ??a.zHeightBoard??a.boardZ??0))};
}
function cloudTeam(z){return Number(z?.cppTeamFlags?.()??z?.m_teamFlags??z?.teamFlags??(z?.hypnotized?1:2));}
function opposing(a,b){return Boolean((a&1&&b&2)||(a&2&&b&1));}
function byteFlag(z,offset,bit){return !!(Number(z?._cppFlags170??0)&(1<<((offset-0x170)*8+bit)))||!!z?.cppFlagByte?.(offset,bit);}
function encased(z){return ENCASED.some(c=>z.cppHasCondition?.(c));}
// c56a54(9) state/bleedout rejection. For acquisition, additional
// mask 0x10200 reads targeting X threshold and byte173 bit1.
function baseReject(z){const st=Number(z.cppState?.()??z.m_cppState??(z.bleedingOut?3:1));return (z.isZombieInBleedOutState?.()??false)||Boolean(st>=3&&st<15&&((0x83f>>>(st-3))&1))||((st|1)===11&&!(z.hp>0));}
export function nativeCloudCurrentTargetValid(board,cloud,z){
  if(!z||!board.zombies.includes(z)||!opposing(cloud.teamFlags,cloudTeam(z))||baseReject(z))return false;
  // f0d040: encased conditions allowed unless byte172 bit2 set;
  // otherwise c4cdf4 checks the same flag and the three conditions.
  return !byteFlag(z,0x172,2);
}
function nativeCloudCategory(board,z){
  if(z.isZombossMech||z.isGeneralActor||z.classChain?.includes("ZombieZombossMech")||z.classChain?.includes("ZombieGeneralBase"))return -1;
  // f0d4b0: ZombieType+ea (IsBasicZombie), then Gargantuar RTTI.
  const type=board.zombieMap?.get(String(z.id??z.typeName??"").toLowerCase())?.obb?.type?.objdata;
  if(type?.IsBasicZombie===true)return 0;
  return z.isGarg||z.classChain?.includes("ZombieGargantuar")?1:2;
}
function rawResisted(z,tags,piercing){
  // c46588: matching family entries are multiplied then mastery is
  // added, condition factor clamped [0,1]. Returns true if either <1.
  let damage=1,condition=1;
  for(const r of z.cppMatchingFamilyResistances?.(tags)??[]){damage=f(damage*f(Number(r.DamageResistance??1)));condition=f(condition*f(Number(r.ConditionResistance??1)));}
  return f(damage+f(piercing))<1||Math.min(1,Math.max(0,f(condition+f(piercing))))<1;
}
export function selectNativeBlueberryTarget(board,cloud,exclude=null){
  // a479ac query kind6: normal zombies and eligible GridItem candidates.
  // f0d0ac first copies ordinary vector then appends each matching
  // GridItemZombieConditionTarget+160 weak zombie (no deduplication).
  const cands=[];
  for(const z of board.zombies||[]){
    if(!z||!zombieOnLawnGrid(board,z)||baseReject(z)||!opposing(cloud.teamFlags,cloudTeam(z))||byteFlag(z,0x173,1)||byteFlag(z,0x171,4)||byteFlag(z,0x172,2)||encased(z))continue;
    if(nativeCloudActorPoint(board,z).x>plantTargetingXThreshold(board)||exclude?.has(z))continue;
    cands.push(z);
  }
  for(const g of board.gridItems||[]){
    const z=g?.capturedEntity??g?.targetZombie??g?.linkedZombie??g?.ownerZombie;
    const id=String(g?.typeName??g?.id??"").toLowerCase();
    if(!g?.classChain?.includes("GridItemZombieConditionTarget")||!GRID_TARGETS.has(id)||!(g.isCrushableOrActiveObstacle?.()??g.destructible)||!z||!board.zombies.includes(z)||exclude?.has(z))continue;
    cands.push(z);
  }
  const buckets=[[],[],[]];for(const z of cands){const cat=nativeCloudCategory(board,z);if(cat>=0)buckets[cat].push(z);}
  const w=cloud.targetWeights.map((n,i)=>buckets[i].length?Math.max(0,Math.trunc(n)):0),total=w.reduce((a,b)=>a+b,0);
  if(total<=0)return null;
  let roll=nativeIntRange(board,0,total-1);
  for(let i=0;i<3;i++){
    if(roll<w[i]){
      const z=buckets[i][nativeIntRange(board,0,buckets[i].length-1)];
      // f0d8e4 uses the families and an empty extra key; f0d970
      // sets the raw flag only when neither damage nor condition is resisted.
      if(!rawResisted(z,cloud.sourceTags,cloud.resistancePiercing))z._cppFlags170=(Number(z._cppFlags170)||0)|0x2000000;
      return z;
    }
    roll-=w[i];
  }
  return null;
}
export function createNativeBlueberryCloud(board,p,props,isPf){
  const point=nativeCloudActorPoint(board,p),prefix=isPf?"PlantFood":"Normal";
  const cloud={ownerPlant:p,isPf:!!isPf,boardX:point.x,boardY:point.y,boardZ:point.z,
    speedBu:f(Number(props[prefix+"CloudSpeed"]??500)),boltDmg:Math.trunc(Number(props[prefix+"LightningBoltDamage"]??(isPf?200:800))),
    resistDmg:Math.trunc(Number(props[prefix+"ResistantLightningBoltDamage"]??200)),attackCd:f(Number(props[prefix+"AttackCooldown"]??1)),
    targetsRem:Math.trunc(Number(props[prefix+"LightningTargets"]??(isPf?13:1))),targetWeights:[props.WeightTargetNormalZombie??1,props.WeightTargetGargantuarZombie??1,props.WeightTargetOtherZombie??1].map(x=>Math.trunc(Number(x))),
    sourceTags:Array.from(p?.families??[]),resistancePiercing:f(Number(p?.getResistancePiercing?.()??p?.masteryResistancePiercing??0)),teamFlags:Number(p?.m_teamFlags??p?.teamFlags??1),
    target:null,phase:"start",phaseElapsed:0,state:4,active:false,nextAttackTime:0};
  nativeCloudSyncDrawPosition(board,cloud);return cloud;
}
function nativeCloudSyncDrawPosition(board,c){c.x=board._boardToScreenX(c.boardX);c.y=board._boardToScreenY(c.boardY-c.boardZ);}
function play(c,phase){c.phase=phase;c.phaseElapsed=0;}
function dur(board,phase){return nativeRigStopSeconds(board._getPam?.("popanim",PAM),phase)??STOP[phase];}
function state(board,c,value){if(c.state===value)return;c.state=value;
  // Blueberry v54 f0c56c: state2 idle, state3 thunder sound, state4 start.
  if(value===2)play(c,"idle");else if(value===3)board._playSfx?.("Play_Plant_LightningReed_Nitro_Storm");else if(value===4)play(c,"start");
}
/** v29 animation callback precedes v53 in a481ec. Returns false when
 * onDieFinished f0cc58 invalidates the actor. */
export function stepNativeBlueberryCloud(board,c,dt){
  c.phaseElapsed=f(f(c.phaseElapsed)+f(dt));
  const anim=c.phase==="postAttackDeath"?"death":c.phase;
  if(c.phaseElapsed>=f(dur(board,anim))){
    if(c.phase==="start") {state(board,c,1);c.active=true;}
    else if(c.phase==="attack") {c.active=true;play(c,"postAttackDeath");}
    else if(c.phase==="death"||c.phase==="postAttackDeath")return false;
    else c.phaseElapsed=dur(board,anim);
  }
  if(!c.active)return true;
  let z=c.target;
  if(!nativeCloudCurrentTargetValid(board,c,z)){
    state(board,c,2);
    // a479d8: -1 is unlimited; zero immediately fails; otherwise
    // decrement before querying even if no candidate is returned.
    if(c.targetsRem===0)z=null;
    else{if(c.targetsRem!==-1)c.targetsRem--;z=selectNativeBlueberryTarget(board,c);}
    c.target=z;
    if(!z){c.active=false;play(c,"death");}
    return true; // newly acquired target is processed next frame
  }
  const t=nativeCloudActorPoint(board,z),dx=f(t.x-c.boardX),dy=f(t.y-c.boardY),dz=f(t.z-c.boardZ);
  const dist2=f(f(f(dx*dx)+f(dy*dy))+f(dz*dz)),now=f(board.time);
  // a484c0: radius squared literal 100, no coordinate snap on attack.
  if(dist2>100){
    if(now<c.nextAttackTime)return true;
    const dist=f(Math.sqrt(dist2)),inv=dist===0?0:f(1/dist),step=Math.min(dist,f(c.speedBu*f(dt)));
    c.boardX=f(c.boardX+f(f(dx*inv)*step));c.boardY=f(c.boardY+f(f(dy*inv)*step));c.boardZ=f(c.boardZ+f(f(dz*inv)*step));
    nativeCloudSyncDrawPosition(board,c);return true;
  }
  state(board,c,3);
  if(now<c.nextAttackTime)return true;
  c.nextAttackTime=f(now+c.attackCd);
  // a48704..a48754 releases all three encasement conditions first.
  if(encased(z))for(const id of ENCASED)board._removeZombieConditionEnum?.(z,id);
  // a488c4: native v52 currently uses +ac baseDamage even though
  // c46588("LightningCloud InstantKill") is evaluated. Native v56
  // constant 0x1040. Do not replace baseDamage with class heuristic.
  board._damageZombie(z,c.boltDmg,false,[],false,{attacker:c,sourceTags:c.sourceTags,resistancePiercing:c.resistancePiercing,damageFlags:["lightning","plantfood_effect"],lightningHitsArmor:true});
  c.active=false;play(c,"attack");board._playSfx?.("Play_Plant_ElectricBlueberry_Attack_LightningStrike");return true;
}
