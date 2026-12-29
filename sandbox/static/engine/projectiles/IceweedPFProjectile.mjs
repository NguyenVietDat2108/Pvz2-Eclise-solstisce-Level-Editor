/**
 * IceweedPFProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so IceweedPFProjectile.
 * RTTI Inheritance: IceweedPFProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x245ed88 (53 virtual slots)
 * Bound Solstice Entities: IceweedPlantfoodDefault
 */
import { Projectile } from "./Projectile.mjs";
import {getPlantTierProps} from "../core/UpdateCaches.mjs";
import {nativeRigStopSeconds} from "../anim/NativeRigVariants.mjs";
const f=Math.fround;
const boardX=(board,obj)=>f(board._screenToBoardX(obj.x));
// ebe4b0 ctor and Iceweed PF ebd7f4..d810.
// Owner hidden defaults +1d8=1.0/+1dc=10 (ebb6e0..f4).
export function initializeNativeIceweed(board,pr){
 if(pr._nativeIceweed)return pr._nativeIceweed;
 const p=pr.ownerPlant,props=p?getPlantTierProps(board,p):null;
 const ownerIceweed=p?.frameworkChain?.includes("PlantIceweed")||p?.plantFramework==="PlantIceweed";
 const m={target:ownerIceweed?f(Number(props?.PFBladeDistance??750)+Number(p.col??0)):450,
   minScale:1,numForMin:ownerIceweed?10:3,knockback:ownerIceweed?f(Number(props?.PFBladeKnockback??100)):250,
   lastX:250,pushed:[],ending:false};
 pr._nativeIceweed=m;pr._nativeBaseMotion=true;
 return m;
}
export function prepareNativeIceweedHit(board,pr,z,chain=[]) {
 const m=initializeNativeIceweed(board,pr),x=boardX(board,z);
 if(chain.includes("ZombieZombossMech")||chain.includes("ZombieGeneralBase")||z.isZombossMech||z.isGeneralActor)return false;
 if(!(x>200&&x<=776)||z.hp<=0||z.isDead||z.bleedingOut)return false;
 const id=String(z.id??"").toLowerCase();
 // Raw weak zombie-type handles 2586db8/dc0 initialized eae5a0/eae674.
 if(id==="pirate_barrel"||id==="birthday_barrel"){
   // ebf7a0 -> c3e730: fatal DamageInfo amount=(int)m_hitpoints, flags1.
   if(pr.ownerPlant&&z.hp>0)board._damageZombie?.(z,Math.trunc(z.hp),false,[],false,{damageFlags:1,attacker:pr.ownerPlant});
   return false;
 }
 if(m.pushed.includes(z)||((Number(z._cppFlags170)||0)&0x400))return false;
 m.pushed.push(z);m.lastX=x;
 z._nativeIceweedPushed=pr;
 // c4bbb4(true) aborts eating and sets external-motion bit.
 z._cppFlags170=(Number(z._cppFlags170)||0)|0x400;z.eating=false;z.isEating=false;
 pr.velScaleX=f(1-f(f(1-m.minScale)*Math.min(1,f(m.pushed.length/m.numForMin))));
 pr.velScaleY=1;pr.velScaleZ=1;
 board._playSfx?.("Play_IcebergLettuce_Freeze");
 return true;
}
function releaseNativeIceweedZombie(z,pr){
 if(z._nativeIceweedPushed!==pr)return;
 delete z._nativeIceweedPushed;
 z._cppFlags170=(Number(z._cppFlags170)||0)&~0x400;
}
// ebeb1c: v40 runs base c9f010 BEFORE updating weak pushed actors.
export function stepNativeIceweedAfterMotion(board,pr,previousX,dt,scaleX){
 const m=initializeNativeIceweed(board,pr),x=boardX(board,pr),dx=f(x-previousX);
 for(let i=m.pushed.length-1;i>=0;i--){
   const z=m.pushed[i];if(!board.zombies.includes(z)){releaseNativeIceweedZombie(z,pr);m.pushed.splice(i,1);continue;}
   const nx=f(boardX(board,z)+dx);
   if(nx<776&&f(nx-m.lastX)<f(m.knockback*64))z.x+=dx*scaleX;
 }
 if(!m.ending&&(x>776||x>f(m.target*64))){
   // ebee24 -> ebef3c plays animation2 once; actual 30fps PAM
   // frame20 PlaySample Stop, frame30 STOP invokes onAnimComplete.
   m.ending=true;m.elapsed=0;pr.clipName="animation2";
   pr._nativeIceweedClipElapsed=0;
   board._playSfx?.("Play_Plant_Iceweed_Plantfood_Stop");
 }else if(m.ending){
   m.elapsed=f(m.elapsed+f(dt));pr._nativeIceweedClipElapsed=m.elapsed;
   const id=String(pr.popAnim??pr.pamId??pr.projSpecRef?.attachedPam??"").toUpperCase();
   const pam=board._getPam?.("popanim",id||"POPANIM_EFFECTS_ICEWEED_PROJECTILE");
   const stop=nativeRigStopSeconds(pam,"animation2");
   const dur=stop??((!id||id==="POPANIM_EFFECTS_ICEWEED_PROJECTILE")?10/30:null);
   if(dur!==null&&m.elapsed>=dur)return true;
 }
 return false;
}
// ebf194 v13 releases live weak actors once on any projectile removal.
export function releaseNativeIceweedOwner(board,pr) {
 for(const z of pr?._nativeIceweed?.pushed??[])releaseNativeIceweedZombie(z,pr);
 if(pr?._nativeIceweed)pr._nativeIceweed.pushed=[];
}
export function releaseRemovedNativeIceweedOwners(board) {
 for(const z of board.zombies)if(z._nativeIceweedPushed&&!board.projectiles.includes(z._nativeIceweedPushed))
   releaseNativeIceweedZombie(z,z._nativeIceweedPushed);
}

export class IceweedPFProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245ed88",
    virtualSlotCount: 53,
    rttiChain: ["IceweedPFProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["IceweedPlantfoodDefault"],
    referencedClipsAndEvents: ["Play_IcebergLettuce_Freeze","EffectAnimRig_Iceweed","onAnimComplete"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "IceweedPFProjectile" });
  }
}
