/** Native gum payload and linked actor bridge.
 * libPVZ2: faaecc/faaf00 copies GumZombieType and two float32 scalars;
 * fac8a0 -> c4074c, c46274 computes HP; c42a74 applies condition 58
 * (FLT_MAX) as zero DamageInfo, then spawns the actor if accepted.
 */
import { isTideRegionAtPoint } from "../board/BoardTerrain.mjs";
import { getPlantTierProps } from "../core/UpdateCaches.mjs";
import { zombieConditions } from "./ZombieConditionTracker.mjs";

export const NATIVE_GUM_FOREVER=3.4028234663852886e38;
const f=Math.fround;

// Identical native PlantGumnut::v110 fab9a4 and impact predicate fac528.
export function canNativeGumTarget(board,z) {
  if(!z||!board?.zombies?.includes(z)||z.hp<=0||z.bleedingOut||z.isZombieInBleedOutState?.())return false;
  if([1,3,58,41,13].some(c=>z.cppHasCondition?.(c)))return false;
  if(z.isStunned?.()||z.isSwingingOnRope?.()||z.cppZombieFlag?.(6)||z.flying||z.isSpawnedFlying||z._flick||z.launchArc)return false;
  if(z.isGeneralActor||z.isZombossMech||z.classChain?.includes("ZombieGeneralBase")||z.classChain?.includes("ZombieZombossMech"))return false;
  if(z.cppZombieFlag?.(25)||((z.cppTeamFlags?.()??(z.hypnotized?1:2))&1))return false;
  return typeof z.canDropLootOnDeath==="function"?Boolean(z.canDropLootOnDeath()):true;
}

export function nativeGumPlantPayload(board,p,props=null,prof=null) {
  props??=p?getPlantTierProps(board,p):{};
  const suffix=prof?.suffixStats??{};
  return {
    type:String(props.GumZombieType??"gum"),
    baseHealth:f(Number(suffix.BaseGumHealth??props.BaseGumHealth??4000)),
    healthPercent:f(Number(suffix.Gumnut_ZombieGumHealth??suffix.ZombieGumHealthPercent??props.ZombieGumHealthPercent??100)),
    sourceTags:[...(p?.families??[])],
    resistancePiercing:f(Number(p?.masteryResistancePiercing??props.MasteryResistancePiercing??0)),
    attacker:p??null,
  };
}

// c4074c: maximum body and helmet fields + c40304(false) maximum HP
// of every live weak armor entry, including passdamage/invincible entries.
// Runtime armor records include the native inline helmet as a helmet record.
export function nativeGumVictimMaxHp(z) {
  const armors=Array.isArray(z?.armors)?z.armors:[];
  const helm=Number.isFinite(z?.maxHelmHitpoints)?f(z.maxHelmHitpoints):f(armors.filter(a=>a?.helm).reduce((n,a)=>f(n+f(Number(a.maxHp??0))),0));
  let others=0;
  for(const a of armors) {
    if(!a||a.helm||a.broken)continue;
    others=f(others+f(Number(a.maxHp??0)));
  }
  return f(f(f(Number(z?.maxHp??0))+helm)+others);
}

// c46274: multiply matching family DamageResistance fields, then ADD
// mastery resistance piercing. The first output is NOT clamped; only
// the separate condition-resistance output is clamped at c46318.
export function nativeGumHealth(z,payload) {
  let damageResistance=1;
  for(const r of z.cppMatchingFamilyResistances?.(payload.sourceTags)??[])
    damageResistance=f(damageResistance*f(Number(r.DamageResistance??1)));
  damageResistance=f(damageResistance+f(payload.resistancePiercing??0));
  return f(f(f(nativeGumVictimMaxHp(z)*f(payload.healthPercent/100))+f(payload.baseHealth))*damageResistance);
}

export function nativeGumPoint(board,z) {
  return {x:Number(z.posX??board._screenToBoardX(z.x)),y:Number(z.posY??222+76*(z.visualRow??z.row)),z:Number(z.posZ??z.zHeightBoard??0)};
}

// c4f7a0 -> 10b0428 -> aade34: returns true for a grounded actor
// inside BoardRegionTideWater (region flag 2). It does not test height alone.
export function nativeGumInTide(board,z) {
  const p=nativeGumPoint(board,z);
  return p.z<=0&&!z.cppZombieFlag?.(6)&&isTideRegionAtPoint(board,p.x,p.y);
}

// c42e94: base v198 returns position + (-15,0,0). Riding classes
// ae5c5c/bf0778 return x+20 while rider mounted, x-50 after.
export function nativeGumSpawnPoint(board,z) {
  const p=nativeGumPoint(board,z);
  const chain=z.classChain??[];
  const rider=chain.includes("ZombieBull")||chain.includes("ZombieZcorpRacer");
  p.x=f(p.x+(rider?(z.getRiderLaunchHorizontalOffset?.()??-15):-15));
  return p;
}

export function applyNativeGum(board,z,payload) {
  if(!payload?.type||!board.zombieMap?.has(String(payload.type).toLowerCase())||nativeGumInTide(board,z)||board._r4_hasZombieConditionEnum(z,58))return false;
  const hp=nativeGumHealth(z,payload);
  const nativeGumPayload={type:payload.type,hp};
  board._damageZombie(z,0,false,[],false,{
    attacker:board.plants?.includes(payload.attacker)?payload.attacker:null,condSpecs:[{cond:58,dur:NATIVE_GUM_FOREVER}],
    nativeGumPayload,
  });
  const spawned=spawnNativeGumActor(board,z,nativeGumPayload);
  z._nativeGumPending=false;
  return Boolean(spawned);
}

// c42a74 reads the condition flag after v35 returns. The linked actor
// is created only if the condition survived immunity/class callbacks.
export function spawnNativeGumActor(board,z,payload) {
  if(!payload||!board._r4_hasZombieConditionEnum(z,58))return null;
  const point=nativeGumSpawnPoint(board,z), row=Math.floor((point.y-160)/76);
  const actor=board.spawnZombie(payload.type,row,board._boardToScreenX(point.x),false,{
    allowOffLawnRow:true,canSurrender:true,canTriggerWin:false,walkingRight:false,hypnotized:false,
  });
  if(!actor)return null;
  actor.cppAttachToOwner?.(z,payload.hp,board,point);
  return actor;
}

export function clearNativeGumCondition(board,owner) {
  owner._nativeGumPending=false;
  const tracker=zombieConditions(board,owner);
  if(tracker?.has(58)){tracker.remove(58);tracker.publish();}
  else {
    board?._h3_writeActiveCondValue?.(owner.activeConditions,"gummed",0);
    owner.gumHp=owner.gumTimer=0;
    board?._h3_snapshotCondSync?.(owner);
  }
}
