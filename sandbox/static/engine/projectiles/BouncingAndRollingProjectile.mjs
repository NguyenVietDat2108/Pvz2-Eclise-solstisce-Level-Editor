/**
 * BouncingAndRollingProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so BouncingAndRollingProjectile.
 * RTTI Inheritance: BouncingAndRollingProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2421e78 (54 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { Projectile } from "./Projectile.mjs";
import { syncSharedViewport } from "../core/ViewportState.mjs";
import { nativeLinearFloatRange } from "../core/NativeRandom.mjs";

export function isNativeRollingProjectile(pr) {
  return ["BouncingAndRollingProjectile","BowlingBulbProjectile","TumbleweedProjectile"].includes(pr?.projClassName)
    || ["BouncingAndRollingProjectileProps","BowlingBulbProjectileProps","TumbleweedProjectileProps"].includes(pr?.projObjClass);
}

// 0x10b035c: raw ground Y (not nominal target row or projected Y).
export function nativeRollingTargetRow(board,target) {
  const pos=target?.getPosition?.();
  const y=Number(target?.posY ?? pos?.y ?? pos?.mY ?? target?.boardY ?? (Number.isFinite(target?.visualRow)?222+76*target.visualRow:222+76*Number(target?.row??0)));
  return Math.floor((y-160)/76);
}

// 0xca859c: reject repeated row, turn velocity BEFORE base impact and
// invoke derived v53 afterwards. First hit alone consumes uniform float.
export function prepareNativeRollingImpact(board,pr,target,fields) {
  const row=nativeRollingTargetRow(board,target);
  if(row===(pr._bbLastRow??-1))return false;
  pr._bbLastRow=row;
  const {BOARD_TO_PX,CELL_H}=syncSharedViewport(), sy=CELL_H/76;
  const f=Math.fround;
  let vx=f(Number(pr.vx||0)/BOARD_TO_PX),vy=f(Number(pr.vy||0)/sy);
  if(vy===0) {
    const angle=f(Number(fields.BounceAngleInRadians??Math.PI/4));
    vy=f(f(Math.sin(angle))*vx);
    vx=f(f(Math.cos(angle))*vx);
    const outward=f(Number(fields.BounceOutwardTendency??0.5));
    const probability=row===1?outward:row===3?f(1-outward):0.5;
    if(nativeLinearFloatRange(board,0,1)>probability)vy=-vy;
  }
  vy=row===0?Math.abs(vy):row===4?-Math.abs(vy):-vy;
  pr.vx=vx*BOARD_TO_PX;pr.vy=vy*sy;
  pr.multiRowDiag=true;pr.hitSet?.clear();
  return true;
}

// v40 0xca887c reflects velocity only, never clamps the projectile
// position or clears the previous impact row.
export function stepNativeRollingBoundary(pr,lawnY,cellH) {
  const row=Math.floor((pr.groundY-lawnY)/cellH);
  if(row<0)pr.vy=Math.abs(pr.vy||0);
  else if(row>=5)pr.vy=-Math.abs(pr.vy||0);
}

export class BouncingAndRollingProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2421e78",
    virtualSlotCount: 54,
    rttiChain: ["BouncingAndRollingProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["BouncingAndRollingProjectileProps"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "BouncingAndRollingProjectile" });
  }
}
