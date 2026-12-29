// GrapeshotProjectile.mjs
// Pure ES6 implementation of libPVZ2.so GrapeshotProjectile.
// RTTI Inheritance: GrapeshotProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Binary VTable: 0x2468d08 (53 virtual slots)
// Bound Solstice Entities: GrapeshotDefaultProjectile, EscapeRootGrapeDefaultProjectile

import { installCppCores } from "../core/CppCores.mjs";
import { Projectile } from "./Projectile.mjs";
import {nativeLinearFloatRange} from "../core/NativeRandom.mjs";
import {syncSharedViewport} from "../core/ViewportState.mjs";
import {nativeClipName,nativeRigStopSeconds} from "../anim/NativeRigVariants.mjs";
const f=Math.fround;


function fieldsFor(pr,fields){return fields??pr.projFields??pr.projSpecRef?.obb?.objdata??{};}
export function isNativeGrapeshot(pr){
 return pr.grapeRicochet||pr.projClassName==="GrapeshotProjectile"||pr.projObjClass==="GrapeshotProjectileProps";
}
function position(board,pr){
 return {x:f(Number((pr._true3DLob?pr.boardX:undefined)??board._screenToBoardX(pr.x))),y:f(Number((pr._true3DLob?pr.boardY:undefined)??board._screenToBoardY(pr.groundY??pr.y))),
  z:f(Number((pr._true3DLob?pr.boardZ:undefined)??(Number(pr.zHeight??0)/(syncSharedViewport().CELL_H/76))))};
}
export function nativeGrapeTargetRow(target){
 return Math.floor((Number(target?.posY??target?.boardY??222+76*(target?.row??-1))-160)/76);
}
function velocity(pr){
 const s=syncSharedViewport();return {x:f(Number((pr._true3DLob?pr.vxBoard:undefined)??(pr.vx??0)/s.BOARD_TO_PX)),y:f(Number((pr._true3DLob?pr.vyBoard:undefined)??(pr.vy??0)/(s.CELL_H/76)))};
}
function writeVelocity(pr,v){
 const s=syncSharedViewport();pr.vx=v.x*s.BOARD_TO_PX;pr.vy=v.y*s.CELL_H/76;
 if(Number.isFinite(pr.vxBoard))pr.vxBoard=v.x;
 if(Number.isFinite(pr.vyBoard))pr.vyBoard=v.y;
 pr.multiRowDiag=true;
 // f16c68 checks |vx|<=1 AND |vy|>1. The raw unconditional
 // branch f16cdc selects forward for ANY nonzero horizontal velocity.
 const clip=Math.abs(v.x)<=1&&Math.abs(v.y)>1?(v.y<0?"animation_verticle_up":"animation_verticle_down"):
  v.x!==0?"animation_forward":"animation_backward";
 if(pr._hasDirectionalGrapeClips)pr.clipName=clip;
}
export function rotateNativeGrapeVelocity(pr,angle){
 const v=velocity(pr),c=f(Math.cos(f(angle))),sn=f(Math.sin(f(angle))),x=v.x,y=v.y;
 v.x=f(f(x*c)-f(y*sn));v.y=f(f(x*sn)+f(y*c));
 writeVelocity(pr,v);
}
function countBounce(board,pr,fields,at){
 const count=(Number(pr.m_numberOfTimesBounced??0)|0)+1,max=Number(fields.BouncesUntilSelfDestruct??5)|0;
 pr.m_numberOfTimesBounced=count;pr.bounces=max-count;
 if(count<max){board._playSfx?.("Play_Plant_GrapeShot_Riccochet");return false;}
 pr._expired=true;
 // f17d74: EndingPAM at truncated projected point +(-145,-192),
 // scale1.5, Effect_PopAnim default zero anchor, animation mode0.
 const key=String(fields.EndingPAM??pr._endingPam??"POPANIM_EFFECTS_GRAPESHOT_HIT");
 const pam=board._getPam?.("popanim",key),clip=nativeClipName(pam,"animation"),dur=nativeRigStopSeconds(pam,clip);
 if(key&&clip&&dur>0)board.splats?.push({pam:key,clip,x:board._boardToScreenX(Math.trunc(f(at.x-145))),
  y:board._boardToScreenY(Math.trunc(f(at.y-192))),scale:1.5,alpha:1,pamAnchor:[0,0],pamAnchorInPamUnits:true,elapsed:0,dur,_fixedDuration:true});
 return true;
}
/** Native v35 performs row gate and deflection before base damage.
 * Caller must still dispatch base v35 even on the final bounce. */
export function prepareNativeGrapeImpact(board,pr,target,fields=null){
 const row=nativeGrapeTargetRow(target);
 if(row===(pr.m_lastRowHit??-100))return {accepted:false,expired:false};
 fields=fieldsFor(pr,fields);pr.m_lastRowHit=row;pr.hitSet?.clear();
 const v=velocity(pr);
 if(Math.abs(v.y)<=.5){
  const angle=f(-Number(fields.BounceAngleInRadians??0.7853982));
  const c=f(Math.cos(angle)),sn=f(Math.sin(angle)),x=v.x,y=v.y;
  v.x=f(f(x*c)-f(y*sn));v.y=f(f(x*sn)+f(y*c));
  const tendency=f(Number(fields.BounceOutwardTendency??.5));
  const threshold=row===1?tendency:row===3?f(1-tendency):.5;
  if(nativeLinearFloatRange(board,0,1)>threshold)v.y=f(-v.y);
 }
 v.y=f(Math.abs(v.y)*(row===0?1:row===4?-1:v.y>0?-1:1));
 writeVelocity(pr,v);
 const at={x:f(Number(target.posX??target.boardX??board._screenToBoardX(target.x??pr.x))),
  y:f(Number(target.posY??target.boardY??222+76*row)-Number(target.posZ??target.zHeightBoard??0))};
 return {accepted:true,expired:countBounce(board,pr,fields,at)};
}
/** Native v40 after base integration: one wall check, row takes
 * priority, only negative X wall; no clamping/direction comparison. */
export function stepNativeGrapeBoundary(board,pr,fields=null){
 const p=position(board,pr),row=Math.floor((p.y-160)/76),col=Math.floor((p.x-200)/64),v=velocity(pr);
 if(row>=5)v.y=f(-Math.abs(v.y));
 else if(row<0)v.y=f(Math.abs(v.y));
 else if(col<0)v.x=f(Math.abs(v.x));
 else return false;
 pr.m_lastRowHit=-100;pr.hitSet?.clear();writeVelocity(pr,v);
 return countBounce(board,pr,fieldsFor(pr,fields),{x:p.x,y:p.y});
}

export class GrapeshotProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2468d08",
    virtualSlotCount: 53,
    rttiChain: [
      "GrapeshotProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["GrapeshotDefaultProjectile", "EscapeRootGrapeDefaultProjectile"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "GrapeshotProjectile" });
    this.m_lastRowHit = -100;
    this.m_numberOfTimesBounced = 0;
  }

  // GrapeshotProjectile::vfunc_18 @ 0x101dd70
  getShadowGroundY() {
    // 0x101dd70: mov w0, #1; ret (enables ground-plane shadow/collision tracking)
    return 1;
  }

  // GrapeshotProjectile::vfunc_35 @ 0xf17904
  onTargetImpact(board = null, hitEntity = null, pFields = null) {
    const r=prepareNativeGrapeImpact(board,this,hitEntity,pFields);
    return r.expired?1:0;
  }

  // GrapeshotProjectile::vfunc_40 @ 0xf17f60
  updateAngularRotation(board = null, pFields = null) {
    return stepNativeGrapeBoundary(board,this,pFields)?1:0;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { GrapeshotProjectile } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
