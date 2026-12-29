/** Native ca2ae4: one float32 independent MT draw for the signed
 * one-sided height offset and another for the time offset; then ca2d50.
 * No invented minimum apex, clamped trajectory or symmetric jitter. */
import {nativeFloatRange} from "../core/NativeRandom.mjs";
import {akeeRetargetTrajectory} from "./AkeeProjectile.mjs";
import {syncSharedViewport} from "../core/ViewportState.mjs";
import {gridToBoardY,plantDrawBoardY} from "../core/BoardCoordinates.mjs";
const f=Math.fround;
export function nativeLobTiming(board,props) {
  const h=f(Number(props?.LobHeight??props?.lobHeight));
  const t=f(Number(props?.TimeOfFlight??props?.timeOfFlight));
  if(!Number.isFinite(h)||!Number.isFinite(t))return null;
  const hv=f(Number(props?.LobHeightVariance??props?.lobHeightVar??0));
  const tv=f(Number(props?.TimeOfFlightVariance??props?.timeOfFlightVar??0));
  return {height:f(h+nativeFloatRange(board,0,f(h*hv))),time:f(t+nativeFloatRange(board,0,f(t*tv)))};
}
export function configureNativeLob(board,pr,start,target,props) {
  const timing=nativeLobTiming(board,props);
  if(!timing||!(timing.time>0))return false;
  const {height,time}=timing;
  const {vx,vy,vz,az}=akeeRetargetTrajectory(start,target,height,time);
  const {BOARD_TO_PX,CELL_H,LAWN_X,LAWN_Y}=syncSharedViewport(),sy=CELL_H/76;
  const gy=LAWN_Y+(start.y-160)*sy;
  Object.assign(pr,{lob:true,_true3DLob:true,boardX:f(start.x),boardY:f(start.y),boardZ:f(start.z),
    vxBoard:vx,vyBoard:vy,vzBoard:vz,azBoard:az,flightTime:time,peakH:height*sy,
    x:LAWN_X+(start.x-200)*BOARD_TO_PX,y:gy,groundY:gy,startY:gy,
    zHeight:start.z*sy,zHeightPx:start.z*sy,vx:vx*BOARD_TO_PX,vy:vy*sy,dzDt:vz*sy,
    lobEndX:LAWN_X+(target.x-200)*BOARD_TO_PX,lobEndY:LAWN_Y+(target.y-160)*sy});
  return true;
}
/** 0xc4d6e0 returns predicted rect center XYZ; native v89 may return
 * class-specific point ahead, so use it rather than guessed speed. */
export function nativeZombieLobPoint(board,z,time) {
  const rect=board._getZombieCollisionRectBoard?.(z);
  if(!rect)return null;
  const posX=Number(z.posX??z.boardX??board._screenToBoardX(z.x));
  const posY=Number(z.posY??z.boardY??gridToBoardY(z.visualRow??z.row));
  const ahead=z.getPointAhead?.(time);
  const dx=Number.isFinite(ahead?.x)?f(ahead.x-posX):0,dy=Number.isFinite(ahead?.y)?f(ahead.y-posY):0;
  return {x:Math.trunc(f(rect.mX+dx))+Math.trunc(rect.mWidth/2),y:posY,
    z:f(posY-f(Math.trunc(f(rect.mY+dy))+f(rect.mHeight*f(.33333298563957214))))};
}
export function nativePlantGroundPoint(board,p) {
  const worldX=Number(p.worldX??p.x);
  return {x:Number.isFinite(worldX)?board._screenToBoardX(worldX):232+p.col*64,
    y:plantDrawBoardY(p.cartRef?.rowPos??p._relocRowPos??p.row),z:Number(p.posZ??p.boardZ??0)};
}
