/** GiantPlasmaProjectile v35 e4a9b0, flick e4afe8, effect e4acb0. */
import {installCppCores} from "../core/CppCores.mjs";
import {Projectile} from "./Projectile.mjs";
import {nativeLinearFloatRange} from "../core/NativeRandom.mjs";
import {nativeRigStopSeconds} from "../anim/NativeRigVariants.mjs";
const f=Math.fround;
export function isNativeGiantPlasma(pr){return pr?.projClassName==="GiantPlasmaProjectile"||pr?.projObjClass==="GiantPlasmaProjectileProps"||pr?.citronPfOrb;}
function source(b,pr){
 const src=pr.instigator??pr.ownerPlant??pr.ownerZombie;
 return b.plants?.includes(src)||b.zombies?.includes(src)?src:null;
}
function dead(z){
 const s=Number(z.cppState?.()??z.m_cppState??(z.bleedingOut?3:1));
 return (s>=3&&s<15&&((0x83f>>>(s-3))&1))||((s|1)===11&&!(z.hp>0));
}
function blocksFlick(b,pr,z){
 // e4aac8..e4ab84 only these four RTTI families or a resisting
 // source family query (c463d4). No invented cannon/piano/hamster gate.
 if(z.isZombossMech||z.isGarg||z.isGeneralActor||["ZombieZombossMech","ZombieMech","ZombieGeneralBase","ZombieGargantuar"].some(n=>z.classChain?.includes(n)))return true;
 const attacker=source(b,pr);
 let dmg=1,cond=1;
 for(const r of z.cppMatchingFamilyResistances?.(attacker?.families??[])??[]){
  dmg=f(dmg*f(Number(r.DamageResistance??1)));cond=f(cond*f(Number(r.ConditionResistance??1)));
 }
 const piercing=f(Number(attacker?.masteryResistancePiercing??attacker?.props?.MasteryResistancePiercing??(attacker?b._h4_getPlantTierProps?.(attacker)?.MasteryResistancePiercing:0)??0));
 return f(dmg+piercing)<1||f(cond+piercing)<1;
}
function fx(b,z,shock){
 const pam=shock?"POPANIM_EFFECTS_CITRON_PLANTFOOD_SHOCK":"POPANIM_EFFECTS_CITRON_PLANTFOOD_ORB_HIT",clip=shock?"animation3":"animation";
 const resource=b._getPam?.("popanim",pam),dur=resource?.clips?nativeRigStopSeconds(resource,clip):(shock?8:34)/30;
 // e4af24 adds raw vector {-85,-135}, carries actor Z.
 const x=f(Number(z.posX??b._screenToBoardX(z.x))),y=f(Number(z.posY??(222+76*z.row))),h=f(Number(z.posZ??z.zHeightBoard??0));
 if(Number.isFinite(dur))b.splats?.push({pam,clip,x:b._boardToScreenX(f(x-85)),y:b._boardToScreenY(f(f(y-135)-h)),scale:1,elapsed:0,dur,_fixedDuration:true});
}
export function nativeGiantPlasmaFlick(b,pr,z,pFields){
 const angle=f(f(nativeLinearFloatRange(b,Number(pFields.MinTossAngle??30),Number(pFields.MaxTossAngle??85))*f(Math.PI))/180);
 const dx=f(Math.cos(angle)),dz=f(Math.sin(angle)),x=f(Number(z.posX??b._screenToBoardX(z.x))),h=f(Number(z.posZ??z.zHeightBoard??0));
 // 6b1658 line intersection: ray (X,Z) + t*(cos,sin) and
 // (850,0)+u*(0,1); if determinant <1e-4 retain default (850,Z).
 let dstX=850,dstZ=h;
 if(Math.abs(dx)>=f(.0001)){
  const t=f(f(850-x)/dx);dstX=f(f(t*dx)+x);dstZ=f(f(t*dz)+h);
 }
 const speed=f(Number(pFields.TossSpeed??500)),spin=f(Number(pFields.TossSpinRadiansPerSecond??-500));
 // c52bfc clears only these condition enums, then sets state 8 and
 // target/timeToTarget/finalRotation. Condition 5 has 100s duration;
 // it is NOT 100 HP of electrical damage.
 for(const c of [14,15,16,17,18,19,27,44])b._removeZombieConditionEnum?.(z,c);
 const d=f(Math.sqrt(f(f(f(dstX-x)*f(dstX-x))+f(f(dstZ-h)*f(dstZ-h)))));
 const dur=f((d===0?1:d)/speed);
 z.launchArc=null;z.eating=false;z._untargetableByPlants=true;
 z.m_flickOffTarget={x:dstX,y:Number(z.posY??222+76*z.row),z:dstZ};
 z.m_flickOffTimeToTarget=dur;z.m_flickOffFinalRotation=f(dur*spin);
 z.cppSetState?.(8);
 z._flick={x0:x,z0:h,x1:dstX,z1:dstZ,t:0,dur,spinDegPerSec:f(spin*180/Math.PI),angleDeg:0};
 b._applyZombieCondition?.(z,5,100,{attacker:source(b,pr)});
 fx(b,z,true);b._playSfx?.("Play_Plant_Future_Citron_PF_Impact_Flick");
}
export function nativeGiantPlasmaImpact(b,pr,target,ctx={}){
 if(!target)return false;
 const attacker=source(b,pr);
 if(!b.zombies?.includes(target)||dead(target)){
  // e4aa04 constructs zero-initialized DamageInfo and only ORs bit12.
  // This branch does not consume the projectile and does not call
  // Projectile::v47/v41 generic damage/impact effect.
  if(b.gridItems?.includes(target))target.applyDamage?.({amount:0,flags:4096,attacker,conditions:[]},b);
  else if(b.zombies?.includes(target))b._damageZombie?.(target,0,false,[],false,{attacker,damageFlags:4096});
  return false;
 }
 if(blocksFlick(b,pr,target)){
  const flags=pr.damageFlags??[];
  b._damageZombie?.(target,Number(pr.dmg??0),false,pr.conds??[],Boolean(pr.fire),{...ctx.damageSource,attacker,damageFlags:flags,condSpecs:ctx.sampleConditions?.()??ctx.condSpecs??pr.condSpecs});
  fx(b,target,false);pr._citronOrbExploded=true;
  return true;
 }
 nativeGiantPlasmaFlick(b,pr,target,ctx.pFields??pr.projFields??pr.rawProps??{});
 return false;
}
export class GiantPlasmaProjectile extends Projectile{
 static binaryMetadata=Object.freeze({sourceBinary:"libPVZ2.so",vtableAddress:"0x24516a8",virtualSlotCount:53,rttiChain:["GiantPlasmaProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],boundEntityIds:["GiantPlasmaBall"]});
 constructor(spec,options={}){super(spec,{...options,classNameOverride:options.classNameOverride||"GiantPlasmaProjectile"});}
 onTargetImpact(board,target,ctx){return nativeGiantPlasmaImpact(board,this,target,ctx)?1:0;}
}
const install=()=>{const r=globalThis.PvZ2Apk?.RtClassRegistry;if(r)installCppCores(r,[{classes:{GiantPlasmaProjectile}}]);};
if(globalThis.PvZ2Apk?.RtClassRegistry)install();
if(typeof queueMicrotask==="function")queueMicrotask(install);
