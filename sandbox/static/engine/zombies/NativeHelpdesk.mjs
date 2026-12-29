// bed9a4 -> bede4c -> aae5b4/ca2d50: one reflected laptop, not the
// separate death-explosion damage, nor a nearest-plant targeting query.
import {spawnNativeProjectileFromSheet} from "../projectiles/NativeProjectileSpawn.mjs";
import {akeeRetargetTrajectory} from "../projectiles/AkeeProjectile.mjs";
import {nativeZombieVisualScale} from "./NativeZombieVisualScale.mjs";
import {zombieGroundPoint} from "../collectables/LawnCoins.mjs";
import {parseRtidAlias} from "../core/RtidHelpers.mjs";
import {syncSharedViewport} from "../core/ViewportState.mjs";
const f=Math.fround;
export function fireNativeHelpdeskLaptop(board,z,props){
 const type=parseRtidAlias(props.LaptopProjectile)||String(props.LaptopProjectile??"");
 const spec=type&&board._h2_buildProjectileSpec?.(type);
 if(!spec)return null;
 const pt=zombieGroundPoint(board,z),x=f(z.posX??pt.x),y=f(z.posY??pt.y),zz=f(z.posZ??pt.z);
 const off=props.LaptopSpawnOffset??{},scale=nativeZombieVisualScale(board,z);
 const start={x:f(x+f(Number(off.x??0)*scale)),y:f(f(y-zz)+f(Number(off.y??0)*scale)),z:0};
 const col=Math.max(0,Math.trunc(f(Math.floor((x-200)/64)-Number(props.MaxTossGridDistance??0))));
 const row=Math.floor((y-160)/76),target={x:232+64*col,y:222+76*row,z:0};
 const pr=spawnNativeProjectileFromSheet(board,type,start,z,{spec,team:2});
 if(!pr)return null;
 const S=syncSharedViewport(),sy=S.CELL_H/76;
 start.y=f(160+(pr.groundY-S.LAWN_Y)/sy);
 const t=f(Number(props.TimeUntilHit)),h=f(Number(props.ApexHeight));
 const v=akeeRetargetTrajectory(start,target,h,t);
 Object.assign(pr,{ownerPlant:null,ownerZombie:z,instigator:z,helpdeskLaptop:true,enemyShot:true,lob:true,_true3DLob:true,
  boardX:start.x,boardY:start.y,boardZ:0,vxBoard:v.vx,vyBoard:v.vy,vzBoard:v.vz,azBoard:v.az,
  vx:v.vx*S.BOARD_TO_PX,vy:v.vy*sy,dzDt:v.vz*sy,flightTime:t,
  lobEndX:S.LAWN_X+(target.x-200)*S.BOARD_TO_PX,lobEndY:S.LAWN_Y+(target.y-160)*sy,targetCol:col,targetRow:row});
 return pr;
}
