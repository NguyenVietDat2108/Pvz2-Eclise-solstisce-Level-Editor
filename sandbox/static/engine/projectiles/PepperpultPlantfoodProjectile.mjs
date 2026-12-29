/**
 * PepperpultPlantfoodProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so PepperpultPlantfoodProjectile.
 * RTTI Inheritance: PepperpultPlantfoodProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2456808 (53 virtual slots)
 * Bound Solstice Entities: PepperpultPlantfoodDefault
 */
import { Projectile } from "./Projectile.mjs";
import { nativeLinearFloatRange,nativeFloatRange } from "../core/NativeRandom.mjs";
import { spawnNativeProjectileFromSheet } from "./NativeProjectileSpawn.mjs";
import { akeeRetargetTrajectory } from "./AkeeProjectile.mjs";
import { syncSharedViewport } from "../core/ViewportState.mjs";
const f=Math.fround;


export class PepperpultPlantfoodProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2456808",
    virtualSlotCount: 53,
    rttiChain: ["PepperpultPlantfoodProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["PepperpultPlantfoodDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "PepperpultPlantfoodProjectile" });
  }


  // v41 0xe738c0: create NW/NE/SW/SE secondaries, then tail-call
  // base v41 ca065c (which dispatches splash and effect). The four target
  // pairs consume the native stream in order, interleaved with each
  // secondary allocation and its e742a4 trajectory draws.
  onLobbedGroundImpact(board) {
    const {BOARD_TO_PX,CELL_H}=syncSharedViewport(),sy=CELL_H/76;
    const px=f(this.boardX??board._screenToBoardX(this.x));
    const pz=f(this.boardZ??((this.zHeight??0)/sy));
    const py=f(this.boardY??board._screenToBoardY(this.groundY??this.y));
    const projectedY=f(py-pz),source={x:px,y:projectedY,z:60};
    const children=[];
    for(const [sx,sySign] of [[-1,-1],[1,-1],[-1,1],[1,1]]) {
      const x=f(f(px+sx*20)+sx*nativeLinearFloatRange(board,0,55));
      const y=f(f(projectedY+sySign*20)+sySign*nativeLinearFloatRange(board,0,55));
      const dest={x,y:Math.max(0,Math.min(600,y)),z:0};
      // e740c8 aae5b4 with null owner, copy parent team, its +150 source
      // family vector and +168 resistance; do not invent an original plant owner.
      const child=spawnNativeProjectileFromSheet(board,"PepperpultPlantfoodSecondary",source,null,
        {team:Number(this.m_teamFlags??this.teamFlags??1)});
      if(!child)continue;
      child.sourceTags=Array.from(this.sourceTags??this.plantFamilies??this.ownerPlant?.families??[]);
      // ca32cc checks saved override > -1, otherwise resolves live owner
      // weak ref and asks its v47, or returns zero if owner no longer exists.
      const saved=Number(this.resistancePiercing??this.resistancePiercingOverride??-1), owner=this.ownerPlant??this.instigator;
      const liveOwner=owner&&((board.plants||[]).includes(owner)||(board.zombies||[]).includes(owner));
      child.resistancePiercing=saved>-1?saved:liveOwner?Number(owner.getResistancePiercing?.()??owner.masteryResistancePiercing??owner.props?.MasteryResistancePiercing??0):0;
      const start={x:f(child.boardX??board._screenToBoardX(child.x)),
        y:f(child.boardY??board._screenToBoardY(child.groundY??board._boardToScreenY(source.y))),z:f(child.boardZ??60)};
      // e742a4: rodata H=300, T=.6; incoming scale 1/.15 means
      // H adds U[0,300], T adds U[0,.15*.6] (actual native draw order H,T).
      const h=f(300+nativeFloatRange(board,0,300)),t=f(f(.6)+nativeFloatRange(board,0,f(f(.6)*f(.15))));
      const v=akeeRetargetTrajectory(start,dest,h,t);
      Object.assign(child,{_true3DLob:true,lob:true,boardX:start.x,boardY:start.y,boardZ:start.z,
        x:board._boardToScreenX(start.x),y:board._boardToScreenY(start.y),groundY:board._boardToScreenY(start.y),
        zHeight:start.z*sy,zHeightPx:start.z*sy,vxBoard:v.vx,vyBoard:v.vy,vzBoard:v.vz,azBoard:v.az,
        vx:v.vx*BOARD_TO_PX,vy:v.vy*sy,dzDt:v.vz*sy,flightTime:t,
        lobEndX:board._boardToScreenX(dest.x),lobEndY:board._boardToScreenY(dest.y)});
      children.push(child);
    }
    return children;
  }
}
