// Inferno v17 fe2f2c, v35 fe3d48, v40 fe4630 and PF overrides.
// Normal collision and DamageInfo remain owned by ProjectilePipeline.
import {evalEasingCurve,EASING_CURVE} from "../core/EasingCurves.mjs";
import {nativeRigStopSeconds} from "../anim/NativeRigVariants.mjs";
import {nativeRandom32} from "../core/NativeRandom.mjs";
import {zombieGroundPoint} from "../collectables/LawnCoins.mjs";
import {getPlantTierProps} from "../core/UpdateCaches.mjs";
const f=Math.fround, MAX=3.4028234663852886e38;
const now=b=>f(Number(b.time??0)),fields=p=>p.projFields??p.projSpecRef?.rawObjdata??{};
export function isNativeInferno(p){return ["InfernoProjectile","InfernoPFProjectile"].includes(p.projClassName)||["InfernoProjectileProps","InfernoPFProjectileProps"].includes(p.projObjClass);}
const pf=p=>p.projClassName==="InfernoPFProjectile"||p.projObjClass==="InfernoPFProjectileProps";
export function initializeNativeInferno(b,p,props={}){
 if(p._nativeInferno)return;
 const isPf=pf(p), duration=Number(isPf?props.PFTornadoDuration:props.TornadoDuration);
 p._nativeInferno={born:now(b),duration:f(Number.isFinite(duration)?duration:0),end:isPf&&Number.isFinite(duration)?f(now(b)+duration):MAX,pulse:MAX,targets:[],cap:isPf?Math.max(0,Math.trunc(Number(props.CycloneZombieCap??0))):1,dissipating:false};
 p._isInfernoTornado=false;p._cppInfernoWhirlwind=false;p.maxLifetime=0;p.pierce=true;p.diesOnImpact=false;
 p._nativeBaseMotion=true;
 // v59 attaches the back effect at actor birth, not for an estimated duration.
 const pam="POPANIM_EFFECTS_INFERNO_PROJECTILE_BACK";
 b._getPam?.("popanim",pam);
 if(Array.isArray(b.splats)){
  const back={pam,clip:isPf?"animation2":"animation",x:p.x,y:p.y,scale:p.scale??1,elapsed:0,dur:Infinity,loop:true,_fixedDuration:true};
  p._nativeInferno.back=back;b.splats.push(back);
 }
}
export function nativeInfernoExtraX(b,p,dt){
 const s=p._nativeInferno,q=fields(p),elapsed=f(now(b)-s.born),duration=f(Number(q.InitialExtraVelocitySeconds??0)),start=f(Number(q.InitialExtraVelocityStart??0));
 if(!(duration>0)||elapsed>=duration)return;
 const u=f(elapsed/duration),curve=q.InitialExtraVelocityCurve;
 const curveId=curve==="ease_in_out"?EASING_CURVE.DOUBLE_SMOOTH:curve==="ease_in"?EASING_CURVE.EASE_IN:curve==="ease_out"?EASING_CURVE.EASE_OUT:curve==="smooth"?EASING_CURVE.SMOOTH:EASING_CURVE.LINEAR;
 const extra=f(start+f(f(-start)*f(evalEasingCurve(curveId,u))));
 const x=b._screenToBoardX?.(p.x);
 if(Number.isFinite(x)&&b._boardToScreenX)p.x=b._boardToScreenX(f(x+f(extra*f(dt))));
}
const team=(x,z)=>Number(x.cppTeamFlags?.()??x.m_teamFlags??x.teamFlags??(z?(x.hypnotized?1:2):1));
const dying=z=>[3,4,5,6,7,8,14].includes(Number(z.m_cppState??z.cppState?.()))||z.hp<=0||z.bleedingOut||z.mowedDown;
export function nativeInfernoCanCapture(b,p,z){
 const s=p._nativeInferno,chain=b._h4_getZombieMeta?.(z)?.classChain??z.classChain??[];
 if(!s||s.full||s.targets.length>=s.cap||dying(z)||chain.includes("ZombieGeneralBase")||chain.includes("ZombieZombossMech")||z.isGeneralActor||z.isZombossMech)return false;
 if(z.cppIsSuspended?.()||((Number(z._cppFlags170)||0)&0x400)||[10,11].includes(Number(z.m_cppState??z.cppState?.())))return false;
 const r=fields(p).UnmovableZombies;
 if(r&&b._h4_evalRestrictionSet?.(r,[z.id,z.typeName],chain))return false;
 const a=team(p,false),t=team(z,true);return Boolean((a&1&&t&2)||(a&2&&t&1));
}
export function nativeInfernoCapture(b,p,z){
 if(!nativeInfernoCanCapture(b,p,z))return false;
 const s=p._nativeInferno,first=s.targets.length===0;
 s.targets.push(z);s.full=s.targets.length>=s.cap;z._nativeInfernoOwner=p;z._cppFlags170=(Number(z._cppFlags170)||0)|(pf(p)?0x400:0x600);z.eating=false;
 if(first)s.pulse=f(now(b)+f(Number(fields(p).TimeBetweenDamagePulses??0)));
 if(!pf(p))s.end=f(now(b)+s.duration);
 return true;
}
export function nativeInfernoRelease(b,p,removeBack=false){
 const s=p?._nativeInferno;if(!s)return;
 for(const z of s.targets)if(z._nativeInfernoOwner===p){delete z._nativeInfernoOwner;z._cppFlags170=(Number(z._cppFlags170)||0)&~(pf(p)?0x400:0x600);}
 s.targets.length=0;
 if(removeBack&&s.back){const i=b.splats?.indexOf(s.back)??-1;if(i>=0)b.splats.splice(i,1);s.back=null;}
}
export function nativeInfernoAfterBase(b,p,pulse){
 const s=p._nativeInferno,t=now(b);
 if(s.back){s.back.x=p.x;s.back.y=p.y;}
 if(s.dissipating){
  if(s.stop===MAX){
   const pam=b._getPam?.("popanim",p.pamId??p.projSpecRef?.pam),seconds=nativeRigStopSeconds(pam,s.stopClip);
   if(seconds!==null)s.stop=f(s.stopStarted+seconds);
  }
  return t>=s.stop;
 }
 const alive=s.targets.filter(z=>b.zombies.includes(z)&&!dying(z));
 if(t>=s.end||(!pf(p)&&s.targets.length&&!alive.length)){
  nativeInfernoRelease(b,p);s.dissipating=true;
  const clip=pf(p)?"animation4":"animation3";p.clipName=clip;
  const pam=b._getPam?.("popanim",p.pamId??p.pamName??p.pam??p.projSpecRef?.pam);
  const seconds=nativeRigStopSeconds(pam,clip);
  s.stop=seconds===null?MAX:f(t+seconds);s.stopStarted=t;s.stopClip=clip;
  if(seconds===null)(b._nativeMissingProjectileRig??=new Set()).add(p.projClassName+":"+clip);
  p.animElapsed=0;
  if(s.back){s.back.clip=clip;s.back.elapsed=0;s.back.loop=false;s.back.dur=seconds??MAX;}
  return false;
 }
 for(const z of alive)z.x=p.x;
 if(t>=s.pulse){
  for(const z of alive)pulse(z,f(f(Number(p.dmg??0))*f(Number(fields(p).DamagePulseMultiple??0))));

  s.pulse=f(t+f(Number(fields(p).TimeBetweenDamagePulses??0)));
 }
 return false;
}


// PF fe552c: half-open integer XY point query at 86efa4/86f110,
// cap is checked against existing captures + selected vector size.
// fe57e0 collects per-zombie projectile requests, not instant capture.
// fe585c resolves actual projectile owner 7eb048, then c4677c
// uses c4643c/c46274's condition family resistance product plus
// source v47 mastery piercing. Label "CyclonePull Absolute" is not
// a guessed per-zombie timer; any resulting factor <1 rejects pull.
function nativeInfernoAbsolutePullResisted(b,p,z){
 const owner=p.instigator??p.ownerPlant??null;
 const tags=owner?.families??owner?.m_families??[];
 let factor=f(1);
 for(const r of z.cppMatchingFamilyResistances?.(tags)??[])factor=f(factor*f(Number(r.ConditionResistance??1)));
 const pierce=f(Number(owner?.masteryResistancePiercing??owner?.props?.MasteryResistancePiercing??(b.plants?.includes(owner)?getPlantTierProps(b,owner)?.MasteryResistancePiercing:undefined)??0));
 const sum=f(factor+pierce);
 const condition=sum>0?Math.min(sum,1):0;
 return condition<1;
}
export function nativeInfernoCollectPulls(b,p){
 if(!pf(p)||p._nativeInferno.dissipating)return;
 const s=p._nativeInferno,q=fields(p),r=f(Number(q.CyclonePullSquareRange??0));
 const x=b._screenToBoardX(p.x),y=b._screenToBoardY(p.groundY??p.y),hx=Math.trunc(f(r*64)),hy=Math.trunc(f(r*76));
 if(!(hx>0&&hy>0))return;
 const left=Math.trunc(f(x-hx)),top=Math.trunc(f(y-hy));
 let selected=0;
 for(const z of b.zombies){
  if(s.targets.length+selected>=s.cap)break;
  const at=zombieGroundPoint(b,z),zx=Math.trunc(at.x),zy=Math.trunc(at.y);
  if(zx<left||zx>=left+2*hx||zy<top||zy>=top+2*hy||!nativeInfernoCanCapture(b,p,z))continue;
  selected++;
  if(nativeInfernoAbsolutePullResisted(b,p,z))continue;
  if(z._nativeInfernoLane||Number(z._nativeInfernoLaneCooldown??-Infinity)>0)continue;
  const all=b._nativeInfernoPullRequests??=new Map(),a=all.get(z)??[];
  a.push(p);all.set(z,a);
 }
}
// InfernoSubsystem v13 fe6968 -> fe6d5c chooses same-row first,
// otherwise one unsigned MT modulo draw (14cee00). da10fc starts
// typed lane motion, does not apply impact damage.
export function flushNativeInfernoPulls(b){
 const all=b._nativeInfernoPullRequests;if(!all)return;
 for(const [z,requests] of all){
  const valid=requests.filter(p=>b.projectiles.includes(p)&&nativeInfernoCanCapture(b,p,z));
  if(!valid.length)continue;
  const chosen=valid.find(p=>p.row===z.row)??valid[nativeRandom32(b)%valid.length];
  if(chosen.row===z.row)continue;
  const q=fields(chosen),duration=f(Number(q.LaneChangeTime??0)),cooldown=f(Number(q.TimeBetweenLaneChanges??0));
  z._nativeInfernoLane={from:z.row,to:chosen.row,elapsed:0,duration,cooldown};
  z._cppFlags170=(Number(z._cppFlags170)||0)|0x400;z.eating=false;
 }
 all.clear();
}
// da1cfc interpolates absolute grid baselines 222+76*row with curve id4;
// da1f84 releases controlled flag, begins separate cooldown phase.
export function stepNativeInfernoLane(b,z,dt){
 if(z._nativeInfernoLaneCooldown>0)z._nativeInfernoLaneCooldown=Math.max(0,f(z._nativeInfernoLaneCooldown-f(dt)));
 const s=z._nativeInfernoLane;if(!s)return false;
 const speed=b._h3_zombieConditionFactor?.(z)??1;
 s.elapsed=f(s.elapsed+f(f(dt)*f(speed)));
 const u=s.duration>0?f(s.elapsed/s.duration):1;
 const from=222+76*s.from,to=222+76*s.to;
 const y=f(from+f(f(to-from)*f(evalEasingCurve(EASING_CURVE.DOUBLE_SMOOTH,u))));
 z.visualRow=(y-222)/76;z.row=Math.floor((y-160)/76);
 if(u>=1){z.row=s.to;z.visualRow=s.to;z._cppFlags170=(Number(z._cppFlags170)||0)&~0x400;z._nativeInfernoLaneCooldown=s.cooldown;delete z._nativeInfernoLane;}
 return true;
}
