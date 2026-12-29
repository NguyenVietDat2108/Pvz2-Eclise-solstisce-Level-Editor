/**
 * ElectricPeaProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so ElectricPeaProjectile.
 * RTTI Inheritance: ElectricPeaProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2440770 (53 virtual slots)
 * Bound Solstice Entities: ElectricPeaDefault
 */
import { Projectile } from "./Projectile.mjs";
import {nativeShuffle,nativeFloatRange} from "../core/NativeRandom.mjs";
import {nativeClipName,nativeRigStopSeconds} from "../anim/NativeRigVariants.mjs";
import {nativeGridRegistryOrder} from "../gridItems/NativeGridRegistry.mjs";
import {offLawnGridRect,damageOffLawnGridEntry} from "../board/OffLawnObjective.mjs";
import {damageGridItem} from "../gridItems/GridItemSystem.mjs";
import {syncSharedViewport} from "../core/ViewportState.mjs";
const f=Math.fround;
export function nativeElectricPoint(board,e,projectile=false){
 const {CELL_H}=syncSharedViewport(),sy=CELL_H/76;
 if(projectile&&!e._true3DLob)return {x:f(board._screenToBoardX(e.x)),y:f(board._screenToBoardY(e.groundY??e.y)),z:f(Number(e.zHeight??0)/sy)};
 return {x:f(Number(e.posX??e.boardX??board._screenToBoardX(e.x??e.worldX))),
   y:f(Number(e.posY??e.boardY??(projectile?board._screenToBoardY(e.groundY??e.y):222+76*e.row))),
   z:f(Number(e.posZ??e.boardZ??e.zHeightBoard??Number(e.zHeight??0)/sy))};
}
function near(p,t,r){
 const x=f(t.x-p.x),y=f(t.y-p.y),z=f(t.z-p.z);
 return f(f(f(x*x)+f(y*y))+f(z*z))<=f(r*r);
}
export function initNativeElectricBoltArcs(board,pr,count,frequency,radius,damage){
 const now=f(Number(board.time??0));
 pr._epBoltCount=Math.trunc(count);pr._epBoltFrequency=f(frequency);
 pr._epBoltRange=f(radius);pr._epBoltDamage=f(damage);
 pr._nativeElectricLastBoltAt=f(now-nativeFloatRange(board,0,f(frequency)));
 pr._nativeElectricBolts=Array.from({length:Math.max(0,count|0)},()=>({target:null,source:pr,createdAt:now,deadline:0}));
 pr.electricArc=true;return pr;
}
// f4d254 weak bolt activation and detached LightningReed hit PAM (idle).
// f4cb3c weak source/target must both resolve and now<=deadline.
// Target BoardEntity point is native projected rect centre + target.Z.
// f4d0a0 orients along XY, then X scale=max(3D distance/60,.25).
export function nativeElectricBoltPose(board,slot){
 const source=slot?.source,target=slot?.target,now=f(Number(board.time??0));
 if(!source||!target||!board.projectiles.includes(source)||
    !board.zombies.includes(target)&&!nativeGridRegistryOrder(board).includes(target)||now>slot.deadline)return null;
 const a=nativeElectricPoint(board,source,true),b=nativeElectricPoint(board,target);
 const rect=board.zombies.includes(target)?board._getZombieCollisionRectBoard(target):offLawnGridRect(board,target);
 if(rect){b.x=f(rect.mX+Math.trunc(rect.mWidth/2));b.y=f(rect.mY+Math.trunc(rect.mHeight/2)+b.z);}
 const dx=f(b.x-a.x),dy=f(b.y-a.y),dz=f(b.z-a.z);
 const d=f(Math.sqrt(f(f(f(dx*dx)+f(dy*dy))+f(dz*dz))));
 return {x:a.x,y:f(a.y-a.z),scaleX:Math.max(f(d/60),f(.25)),
   rotation:f(Math.atan2(dy,dx)),elapsed:Math.max(0,now-slot.createdAt)};
}
function activateBolt(board,slot,pr,target,rect){
 slot.source=pr;slot.target=target;slot.deadline=f(f(board.time??0)+f(.15));
 board._playSfx?.("Play_ElectricPeashooter_Bolt_Fire");
 const pamId="POPANIM_EFFECTS_LIGHTNINGREED_HIT",pam=board._getPam?.("popanim",pamId);
 const clip=nativeClipName(pam,"idle"),dur=nativeRigStopSeconds(pam,clip);
 const p=nativeElectricPoint(board,target),source=nativeElectricPoint(board,pr,true);
 if(rect&&clip&&dur>0)board.splats.push({pam:pamId,clip,
   x:board._boardToScreenX(f(rect.mX+Math.trunc(rect.mWidth/2)-96)),
   y:board._boardToScreenY(f(rect.mY+Math.trunc(rect.mHeight/2)+p.z-133-source.z)),
   scale:1,pamAnchor:[0,0],pamAnchorInPamUnits:true,elapsed:0,dur,_fixedDuration:true});
}
// f4e738 strict now>last+frequency; f4e7d0 chooses 3D centre-radius
// candidates, shuffles before v93 and selects zombies first, then
// grid items if fewer than allocated bolt slots. Flag0x40 only.
export function stepNativeElectricBolts(board,pr,source={}){
 const now=f(Number(board.time??0)),slots=pr._nativeElectricBolts;
 if(!slots||!Number.isFinite(pr._epBoltFrequency))return 0;
 for(const slot of slots)if(slot.target&&(now>slot.deadline||!board.zombies.includes(slot.target)&&!nativeGridRegistryOrder(board).includes(slot.target)))slot.target=null;
 if(!(now>f(f(pr._nativeElectricLastBoltAt)+f(pr._epBoltFrequency))))return 0;
 pr._nativeElectricLastBoltAt=now;
 const p=nativeElectricPoint(board,pr,true),radius=f(f(pr._epBoltRange)*64);
 const zc=nativeShuffle(board,board.zombies.filter(z=>z&&near(p,nativeElectricPoint(board,z),radius)));
 const chosen=[];
 for(const z of zc){
   if(chosen.length>=slots.length)break;
   const eligible=z.isEligibleZombieTarget?.()??(!z.hypnotized&&!z._cppEncased&&!z._untargetableByPlants);
   if(eligible)chosen.push({z});
 }
 if(chosen.length<slots.length){
   const gc=nativeShuffle(board,nativeGridRegistryOrder(board).filter(g=>g&&near(p,nativeElectricPoint(board,g),radius)));
   for(const g of gc){if(chosen.length>=slots.length)break;if(Number(g.m_teamFlags??g.teamFlags??2)&2)chosen.push({g});}
 }
 for(let i=0;i<chosen.length;i++){
   const {z,g}=chosen[i],target=z??g,rect=z?board._getZombieCollisionRectBoard(z):offLawnGridRect(board,g);
   activateBolt(board,slots[i],pr,target,rect);
   // Raw DamageInfo family vector copied, attacker weak owner; piercing
   // field zeroed, no manufactured bypass_shield or additional conditions.
   const info={attacker:source.attacker??null,sourceTags:source.sourceTags??[],resistancePiercing:0,damageFlags:["lightning"]};
   if(z)board._damageZombie(z,pr._epBoltDamage,false,[],false,info);
   else {const hidden=board.offLawnItems?.find(e=>e.item===g);
     if(hidden)damageOffLawnGridEntry(board,hidden,pr._epBoltDamage);
     else damageGridItem(board,g,pr._epBoltDamage,{source:info.attacker,damageFlags:info.damageFlags});}
 }
 return chosen.length;
}


export class ElectricPeaProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2440770",
    virtualSlotCount: 53,
    rttiChain: ["ElectricPeaProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["ElectricPeaDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "ElectricPeaProjectile" });
  }
}
