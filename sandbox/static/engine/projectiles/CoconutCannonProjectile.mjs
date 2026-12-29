/**
 * CoconutCannonProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so CoconutCannonProjectile.
 * RTTI Inheritance: CoconutCannonProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x245d278 (53 virtual slots)
 * Bound Solstice Entities: PlantfoodCannonballDefault, JackOLanternPFDefault
 */
import { Projectile } from "./Projectile.mjs";
import { syncSharedViewport } from "../core/ViewportState.mjs";
import { nativeRigStopSeconds } from "../anim/NativeRigVariants.mjs";
const f=Math.fround;
export function isNativeCoconutProjectile(pr) {
 return pr?.projClassName==="CoconutCannonProjectile"||pr?.projSpecRef?.className==="CoconutCannonProjectile";
}
function duration(board,pr,clip){
 const pamId=pr.pamId??pr.attachedPam;
 const pam=pamId&&board._getPam?.("popanim",pamId);
 if(pam?.clips)return nativeRigStopSeconds(pam,clip);
 const key=String(pamId||"").toUpperCase();
 if(key.includes("T_COCONUT_PROJECTILE_EXPLOSION"))return (clip.endsWith("_fuse")?19:49)/24;
 if(key.includes("JACKOLANTERN_WISP_COCO"))return (clip.endsWith("_fuse")?99:29)/30;
 return null;
}
function controlled(z){return Boolean(Number(z._cppFlags170??0)&0x400);}
export function initNativeCoconutProjectile(pr){
 if(pr._nativeCoconutPushed)return;
 // v9 eb7048 stores actor defaults, replaced by Coconut rig callback.
 pr._nativeCoconutExplosionX=f(pr._nativeCoconutExplosionX??1000);
 pr._nativeCoconutMinScale=f(pr._nativeCoconutMinScale??.5);
 pr._nativeCoconutMinCount=Math.trunc(pr._nativeCoconutMinCount??5);
 pr._nativeCoconutPushed=new Set();
 pr._nativeCoconutFuseElapsed=0;
 pr._nativeBaseMotion=true; // v40 delegates to c9f010 unmodified.
}
export function nativeCoconutPrepareMotion(board,pr,dt){
 initNativeCoconutProjectile(pr);
 if(pr._nativeCoconutExplosion)return "exploding";
 if(!pr._nativeCoconutFuse){
  const len=duration(board,pr,"coconut_projectile_plantfood_fuse");
  const x=f(board._screenToBoardX(pr.x)),vx=f((pr.vx||0)/syncSharedViewport().BOARD_TO_PX);
  if(Number.isFinite(len)&&f(x+f(f(f(len)*vx)*f(pr.velScaleX??1)))>pr._nativeCoconutExplosionX){
   pr._nativeCoconutFuse=true;pr._nativeCoconutFuseElapsed=0;
   pr.clipName="coconut_projectile_plantfood_fuse";pr.age=0;
  }
 }
 return "moving";
}
export function nativeCoconutFinishMotion(board,pr,previousX,dt){
 const dx=f(f(board._screenToBoardX(pr.x))-f(board._screenToBoardX(previousX)));
 for(const z of [...pr._nativeCoconutPushed]){
  if(!board.zombies.includes(z)){pr._nativeCoconutPushed.delete(z);continue;}
  // eb7358..eb73d4 passes old XYZ with delta X to the actor setter.
  z.x=board._boardToScreenX(f(f(board._screenToBoardX(z.x))+dx));

 }
 if(f(board._screenToBoardX(pr.x))>f(pr._nativeCoconutExplosionX+10))return true;
 if(pr._nativeCoconutFuse){
  pr._nativeCoconutFuseElapsed=f(pr._nativeCoconutFuseElapsed+f(dt));
  const len=duration(board,pr,"coconut_projectile_plantfood_fuse");
  if(Number.isFinite(len)&&pr._nativeCoconutFuseElapsed>=f(len))return true;
 }
 return false;
}
export function nativeCoconutContact(board,pr,target,kind){
 initNativeCoconutProjectile(pr);
 if(pr._nativeCoconutExplosion)return "ignore";
 if(kind==="grave"||kind==="plant"||target?.isZombossMech||target?.isGeneralActor||
   target?.classChain?.includes("ZombieZombossMech")||target?.classChain?.includes("ZombieGeneralBase"))return "explode";
 if(kind!=="zombie")return "base";
 if(pr._nativeCoconutPushed.has(target)||controlled(target))return "ignore";
 // eb7d9c..eb7ef4: one weak ref per Zombie, controlled and stun;
 // speed scaling uses the current vector length upon each enrollment.
 pr._nativeCoconutPushed.add(target);
 target._cppFlags170=(Number(target._cppFlags170??0)|0x400)>>>0;
 board._applyZombieCondition?.(target,2,1000,{attacker:null});
 pr.velScaleY=pr.velScaleZ=1;
 pr.velScaleX=f(1-f(f(1-pr._nativeCoconutMinScale)*Math.min(f(pr._nativeCoconutPushed.size/pr._nativeCoconutMinCount),1)));
 board._playSfx?.("Play_Bonk");
 return "hold";
}
export function nativeCoconutStartExplosion(board,pr){
 if(pr._nativeCoconutExplosion)return false;
 for(const z of pr._nativeCoconutPushed||[]){
  if(!board.zombies.includes(z))continue;
  board._removeZombieConditionEnum?.(z,2);z._cppFlags170=(Number(z._cppFlags170??0)&~0x400)>>>0;
 }
 // eb7918: virtual 41 with NULL, then effect rig explosion, held/no
 // motion flags and collision mask zero until handleExplosionDone STOP.
 pr._nativeCoconutExplosion=true;pr._nativeCoconutExplosionElapsed=0;
 pr.clipName="coconut_explosion";pr.age=0;
 pr.hitSet?.clear();
 board._playSfx?.("Play_General_Explo_01");
 return true;
}
export function nativeCoconutExplosionDone(board,pr,dt){
 pr._nativeCoconutExplosionElapsed=f(pr._nativeCoconutExplosionElapsed+f(dt));
 const len=duration(board,pr,"coconut_explosion");
 return Number.isFinite(len)&&pr._nativeCoconutExplosionElapsed>=f(len);
}

export class CoconutCannonProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245d278",
    virtualSlotCount: 53,
    rttiChain: ["CoconutCannonProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["PlantfoodCannonballDefault","JackOLanternPFDefault"],
    referencedClipsAndEvents: ["Play_Bonk","EffectAnimRig_CoconutCannonball","coconut_projectile_plantfood_fuse","doExplosion"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "CoconutCannonProjectile" });
  }
}
