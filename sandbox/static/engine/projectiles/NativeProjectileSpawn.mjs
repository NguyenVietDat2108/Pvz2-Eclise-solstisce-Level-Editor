/** Board::SpawnProjectile 0xaae5b4 and Plant::FireIndexedProjectile
 * 0x1276144. Construct from the exact reflected projectile sheet before
 * class-specific attack handlers alter its position, velocity, or damage.
 */
import { nativeProjectileInitSample } from "./NativeProjectileInit.mjs";
import { nativeLinearFloatRange } from "../core/NativeRandom.mjs";
import { syncSharedViewport } from "../core/ViewportState.mjs";
import { nativeSlotInfo } from "../core/NativeSlotDispatch.mjs";
import { nativePlantDamageMultiplier } from "../plants/PlantConditionTracker.mjs";
import { applySnowieSpawnTeam, snowieOwnerTeam } from "../core/SnowieActionEventSubsystem.mjs";

const f=Math.fround;
function sample(board,raw){
  if(typeof raw==="number")return nativeLinearFloatRange(board,raw,raw);
  const lo=f(Number(raw?.Min??raw?.min??raw?.Max??raw?.max??0)),hi=f(Number(raw?.Max??raw?.max??lo));
  return nativeLinearFloatRange(board,lo,hi);
}
export function nativeSheetKinematics(spec,board) {
  // ProjectilePropertySheet ctor 0x5fdf60..0x5fe114 fills all three
  // InitialVelocity/Acceleration pairs with 0, not a default pea speed.
  const v=spec.initVelSpec||[], a=spec.initAccSpec||[];
  return {vx:sample(board,v[0]),vy:sample(board,v[1]),vz:sample(board,v[2]),ax:sample(board,a[0]),ay:sample(board,a[1]),az:sample(board,a[2])};
}

export function spawnNativeProjectileFromSheet(board, type, point, owner=null, options={}) {
  const spec=options.spec??board._h2_buildProjectileSpec?.(type);
  if(!spec||!point||!board._makeProjectileFromPlant)return null;
  const {BOARD_TO_PX,CELL_H,LAWN_X,LAWN_Y}=syncSharedViewport();
  const sy=CELL_H/76;
  // Native base allocation samples all 16 fields in constructor order
  // (including the two overwritten angular values and velocity scale).
  const init=options.nativeInitSample??nativeProjectileInitSample(board,spec);
  const kin={vx:init.vx,vy:init.vy,vz:init.vz,ax:init.ax,ay:init.ay,az:init.az};
  const mag=f(Number(options.velocityMagnitude??0));
  // 0x12763c8..0x1276418: scale the entire already sampled XYZ
  // velocity vector by override / |v|, not a replacement X component.
  if(mag!==0){
    const length=f(Math.sqrt(f(f(f(kin.vx*kin.vx)+f(kin.vy*kin.vy))+f(kin.vz*kin.vz))));
    if(!(length>0)){(board._nativeInvalidShotQueries??=new Set()).add("zeroVelocityMagnitude:"+type);return null;}
    const k=f(mag/length);kin.vx=f(kin.vx*k);kin.vy=f(kin.vy*k);kin.vz=f(kin.vz*k);
  }
  const x=LAWN_X+(point.x-200)*BOARD_TO_PX;
  const nativeY=f(f(point.y)+init.positionYOffset);
  const groundY=LAWN_Y+(nativeY-160)*sy, h=(point.z??0)*sy;
  const row=Math.floor((nativeY-160)/76);
  const exact={...spec,_nativeRawLaunch:true,_rawKinematics:kin,_nativeInitSample:init,_nativeYOffsetApplied:true,_groundY:groundY,_zHeight:h};
  if(options.amount!==undefined)exact.baseDamage=options.amount;
  if(options.splash!==undefined)exact.splashDamage=options.splash;
  if(options.stun!==undefined){exact.stunMin=options.stun;exact.stunMax=options.stun;exact.nativeStunDuration=options.stun;}
  const pr=board._makeProjectileFromPlant(owner,x,groundY-h,row,kin.vx*BOARD_TO_PX,kin.vy*sy,1,exact);
  if(!pr)return null;
  if(spec.className==="GuacodileProjectile"||spec.className==="ParsnipProjectile")pr._nativeDamageOverride=Math.fround(Number(options.amount??0));
  pr.instigator=owner;
  if(owner)applySnowieSpawnTeam(pr,snowieOwnerTeam(owner,"plant"),"projectile");
  if(options.team!==undefined)applySnowieSpawnTeam(pr,options.team,"projectile");
  board.projectiles.push(pr);
  return pr;
}

// libSnowie 0x40ba0→0xae7dc writes ActionIndex at Plant+0x108 then
// calls native 0x1276144; this is a direct projectile allocation, not
// the framework's normal/burst/PF weapon event or cooldown.
export function fireNativeIndexedPlantAction(board,plant,index,at) {
  index|=0;
  const pcat=board.plantMap?.get(String(plant.id||"").toLowerCase());
  const prof=pcat&&board._h2_resolvePlantTierProfile?.(pcat,plant.tier||1);
  const actions=plant.actions??prof?.actions??[];
  plant._nativeActionIndex=index;
  const a=actions[index],alias=a?._projAlias??board._h2_parseRtidAlias?.(String(a?.Projectile??""));
  const spec=alias&&board._h2_buildProjectileSpec?.(alias);
  // Weak projectile property sheet lookup 0x1276240..0x12762bc.
  if(!a||!spec){(board._nativeInvalidShotQueries??=new Set()).add(String(plant.id)+":"+index);return null;}
  const scale=f(Number(plant.baseScale??prof?.tierProps?.BaseScale??1));
  const offset=a.SpawnOffset??{};
  let dx=f(f(Number(offset.x??0))*scale),dy=0,dz=f(-f(Number(offset.y??0))*scale);
  const name=plant.frameworkChain?.[0]||plant.plantFramework||"PlantFramework";
  const slot=nativeSlotInfo(name,27);
  // 0x7c8760 base v27 returns scaled (x,0,-y); EscapeRoot is the
  // only v27 override, 0xf205e8 adds framework+1c/+20/+24 (vector
  // written by native swap at 0xf222d0/0xf2234c, reset 0xf224ec).
  if(slot?.address===0xf205e8){
    const fw=plant.m_framework??plant.framework;
    const target=fw?.m_swapTarget;
    const ext=fw?.nativeActionSpawnOffset??(target?{
      x:(target.col-Math.floor((at.x-200)/64))*64,
      y:(target.row-Math.floor((at.y-160)/76))*76,z:0
    }:null);
    if(ext){dx=f(dx+Number(ext.x||0));dy=f(dy+Number(ext.y||0));dz=f(dz+Number(ext.z||0));}
  }else if(slot&&slot.address!==0x7c8760){
    (board._nativeInvalidShotQueries??=new Set()).add("unknownV27:"+name);return null;
  }
  // +0x1d8 is PlantConditionTracker damage multiplier (+0x48).
  // Native converts the product to i32, leaves spec BaseDamage when
  // that converted result is zero, and independently overrides splash
  // and stun (signed integer / float nonzero respectively).
  const damage=Math.trunc(f(nativePlantDamageMultiplier(board,plant)*f(Number(a.Damage??0))));
  const splash=Math.trunc(Number(a.SplashDamage??0)),stun=f(Number(a.StunDuration??0));
  if(a.ProjectileLaunchSound)board._playSfx?.(String(a.ProjectileLaunchSound),plant.col);
  return spawnNativeProjectileFromSheet(board,alias,{x:f(at.x+dx),y:f(at.y+dy),z:dz},plant,{
    spec,amount:damage!==0?damage:undefined,splash:splash!==0?splash:undefined,stun:stun!==0?stun:undefined,
    velocityMagnitude:a.XVelocityOverride??0,
  });
}
