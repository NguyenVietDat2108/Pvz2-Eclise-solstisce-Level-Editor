/** Roman Ballista native v170 0xbe6190, fire 0xbe61f8,
 * 0xbe6e94 target X and fallback, 0xbe70a0 -> 0xaae5b4 / 0xca2d50. */
import { nativeLinearFloatRange } from "../core/NativeRandom.mjs";
import { parseRtidAlias } from "../core/RtidHelpers.mjs";
import { syncSharedViewport } from "../core/ViewportState.mjs";
import { zombieGroundPoint } from "../collectables/LawnCoins.mjs";
import { pickNativeWizardTarget } from "./NativeWizard.mjs";
import { spawnNativeProjectileFromSheet } from "../projectiles/NativeProjectileSpawn.mjs";
import { akeeRetargetTrajectory } from "../projectiles/AkeeProjectile.mjs";
const f=Math.fround;
export function ballistaTargetBoardX(board,z,p) {
 const left=Number(p.VaseTargetLeftmostGridXOffset??-6)|0,right=Number(p.VaseTargetRightmostGridXOffset??-2)|0;
 const group=pickNativeWizardTarget(board,z,[],{mX:left,mY:0,mWidth:right-left,mHeight:1});
 // 0xbe6f14 returns actual PlantGroup +18 X without a second draw or +16.
 if(group)return f(232+64*group.col);
 const base=f(232+64*(Number(p.VaseDefaultGridX??3)|0)+16);
 // 0xbe7024 selects base + 64 when sample <= ChanceImpFallsInWater.
 return nativeLinearFloatRange(board,0,1)>f(Number(p.ChanceImpFallsInWater??.5))?base:f(base+64);
}
export function fireNativeBallista(board,z,p) {
 // 0xbe623c tests weak VesselProjectile ref before target sampling.
 const type=parseRtidAlias(p.VaseProjectile)||String(p.VaseProjectile??"");
 const spec=type&&board._h2_buildProjectileSpec?.(type);
 if(!spec)return null;
 const pos=zombieGroundPoint(board,z),dir=z.hypnotized||z.walkingRight?-1:1;
 const target={x:ballistaTargetBoardX(board,z,p),y:f(pos.y),z:f(pos.z)};
 const start={x:f(pos.x-dir*10),y:f(pos.y),z:f(pos.z+dir*145)};
 const pr=spawnNativeProjectileFromSheet(board,type,start,z,{spec,team:z.hypnotized?1:2});
 if(!pr)return null;
 const S=syncSharedViewport(),sy=S.CELL_H/76;
 // Native constructor may offset Y before retarget; use actual position.
 start.y=f(160+(pr.groundY-S.LAWN_Y)/sy);
 const t=f(Number(p.VaseShotTime??1)),h=f(Number(p.VaseShotHeight??500));
 const k=akeeRetargetTrajectory(start,target,h,t);
 Object.assign(pr,{ownerPlant:null,ownerZombie:z,instigator:z,romanBallistaVase:true,lob:true,_true3DLob:true,
  boardX:start.x,boardY:start.y,boardZ:start.z,vxBoard:k.vx,vyBoard:k.vy,vzBoard:k.vz,azBoard:k.az,
  vx:k.vx*S.BOARD_TO_PX,vy:k.vy*sy,dzDt:k.vz*sy,flightTime:t,
  lobEndX:S.LAWN_X+(target.x-200)*S.BOARD_TO_PX,lobEndY:S.LAWN_Y+(target.y-160)*sy,
  targetCol:Math.floor((target.x-200)/64)});
 return pr;
}
