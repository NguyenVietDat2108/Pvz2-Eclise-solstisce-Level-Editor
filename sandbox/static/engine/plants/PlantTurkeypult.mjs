import { nativePlantDamageMultiplier } from "./PlantConditionTracker.mjs";
/**
 * PlantTurkeypult.mjs
 * Pure ES6 implementation of libPVZ2.so PlantTurkeypult.
 * RTTI Inheritance: PlantTurkeypult -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x247eaf8 (121 virtual slots)
 * Bound Solstice Entities: turkeypult
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

import { nativeFloatRange,nativeShuffle } from "../core/NativeRandom.mjs";
import { plantDrawBoardY,gridToBoardX,gridToBoardY } from "../core/BoardCoordinates.mjs";
import { syncSharedViewport } from "../core/ViewportState.mjs";
import { plantTargetingXThreshold } from "./PlantCombatQueries.mjs";
import { spawnNativeProjectileFromSheet } from "../projectiles/NativeProjectileSpawn.mjs";
import { nativeProjectileInitSample } from "../projectiles/NativeProjectileInit.mjs";
import { akeeRetargetTrajectory } from "../projectiles/AkeeProjectile.mjs";

const f=Math.fround;
const isGrid=(board,actor)=>Boolean(board.gridItems?.includes(actor)||board.offLawnItems?.some(e=>e.item===actor));
function rawPosition(board,actor) {
  return {x:f(Number(actor.posX??actor.boardX??(Number.isFinite(actor.worldX??actor.x)?board._screenToBoardX(actor.worldX??actor.x):gridToBoardX(actor.col)))),
    y:f(Number(actor.posY??actor.boardY??(isGrid(board,actor)?gridToBoardY(actor.row):gridToBoardY(actor.visualRow??actor.row)))),
    z:f(Number(actor.posZ??actor.boardZ??actor.zHeightBoard??0))};
}
function plantPosition(board,p) {
  return {x:f(Number(p.posX??(Number.isFinite(p.worldX)?board._screenToBoardX(p.worldX):gridToBoardX(p.col)))),
    y:f(Number(p.posY??plantDrawBoardY(p.cartRef?.rowPos??p.row))),z:0};
}
function opposingTeam(p,t) {
  const a=Number(p.m_teamFlags??p.teamFlags??1);
  const b=Number(t.cppTeamFlags?.()??t.m_teamFlags??t.teamFlags??(t.hypnotized?1:2));
  return Boolean((a&1&&b&2)||(a&2&&b&1));
}
function rowIncludes(board,t,row) {
  const r=Math.floor((rawPosition(board,t).y-160)/76);
  const extent=Math.max(1,Number(t.getGridExtents?.()?.mY??t.gridExtents?.mY??1));
  return r>=row&&r+1-extent<=row;
}
function eligibleZombie(board,p,z,isPf) {
  if(!z||!(z.hp>0)||!opposingTeam(p,z)||z.bleedingOut||z.mowedDown||z._flick||z._isDyingZombie)return false;
  const state=z.cppState?.();
  if(state>=3&&state<=14&&((1<<state)&0x41f8))return false;
  if(rawPosition(board,z).x>plantTargetingXThreshold(board))return false;
  // v20 uses filter 0x285; v21 adds 0x2808 class/action filters.
  if(isPf)return ![31,34,60].some(c=>z.cppHasCondition?.(c));
  return (board._h2_isZombieAllowedForPlant?.(z,p)??true)
    && ![31,34,60].some(c=>z.cppHasCondition?.(c));
}
function eligibleGrid(p,g) {
  return Boolean(g&&g.hp>0&&opposingTeam(p,g)&&
    (typeof g.isCrushableOrActiveObstacle==="function"?g.isCrushableOrActiveObstacle():g.destructible));
}
function allBoardGrids(board) {
  return [...(board.gridItems??[]),...(board.offLawnItems??[]).map(e=>e.item).filter(Boolean)];
}

// Normal framework v21 (7c8100/7c82xx/v119 7c84b0): maximum
// negative collision-rect left, then v24 7c8610/7d77d0 minimum grid col.
export function nativeTurkeyNormalTarget(board,p) {
  let chosen=null,score=-Infinity;
  for(const z of board.zombies??[]) {
    if(!eligibleZombie(board,p,z,false)||!rowIncludes(board,z,p.row))continue;
    const rect=board._getZombieCollisionRectBoard(z);if(!rect)continue;
    if(-rect.mX>score){chosen=z;score=-rect.mX;}
  }
  if(chosen)return chosen;
  let col=9;
  for(const g of allBoardGrids(board)){
    if(!eligibleGrid(p,g)||!rowIncludes(board,g,p.row)||g.col<p.col||g.col>=col)continue;
    col=g.col;chosen=g;
  }
  return chosen;
}

// PF v20 7c7224 uses zombie iterator then grid iterator. Grid branch
// 7c7688 uses minimum plant column when bit0 of include mask is set.
export function nativeTurkeyPfTargets(board,p) {
  const out=(board.zombies??[]).filter(z=>eligibleZombie(board,p,z,true));
  for(const g of allBoardGrids(board))if(eligibleGrid(p,g)&&g.col>=p.col)out.push(g);
  return nativeShuffle(board,out);
}

// Normal Zombie v90 c4d6e0 and GridItem v58 807004 project a third
// down their virtual hit rectangle. PF uses raw actor XY and replaces Z
// with 50 or 25, rather than adding a height or predicting movement.
export function nativeTurkeyAim(board,p,target,time,pf=false,forward=false) {
  const plant=plantPosition(board,p);
  if(!target)return {x:f(plant.x+600),y:plant.y,z:0};
  const pos=rawPosition(board,target),grid=isGrid(board,target);
  if(pf)return {x:pos.x,y:pos.y,z:grid?25:50};
  const rect=grid?target.getCollisionRect?.(board):board._getZombieCollisionRectBoard(target);
  if(!rect)return pos;
  let left=rect.mX,top=rect.mY;
  if(!grid&&time!==0){
    const ahead=target.getPointAhead?.(time);
    if(ahead){left=Math.trunc(f(f(ahead.x-pos.x)+left));top=Math.trunc(f(f(ahead.y-pos.y)+top));}
  }
  let x=f(left+Math.trunc(rect.mWidth/2));
  if(!grid&&forward&&x<plant.x)x=f(plant.x+32);
  return {x,y:pos.y,z:f(pos.y-f(top+f(rect.mHeight*f(.33333298563957214))))};
}

function launchProps(raw) {
  if(!raw)return null;
  return {height:f(Number(raw.LobHeight??raw.lobHeight??0)),heightVar:f(Number(raw.LobHeightVariance??raw.lobHeightVar??0)),
    time:f(Number(raw.TimeOfFlight??raw.timeOfFlight??0)),timeVar:f(Number(raw.TimeOfFlightVariance??raw.timeOfFlightVar??0)),
    forward:Boolean(raw.FireOnlyForward??raw.fireOnlyForward??false)};
}

// ca2ae4 exactly two gameplay MT draws after construction: signed
// [0,base*variance], height first, then time. Negative variance is not abs.
export function nativeTurkeyLaunchParameters(board,lp) {
  return {height:f(lp.height+nativeFloatRange(board,0,f(lp.height*lp.heightVar))),
    time:f(lp.time+nativeFloatRange(board,0,f(lp.time*lp.timeVar)))};
}

function spawnTurkey(board,p,prof,props,index,target,isPf,lp) {
  const act=prof?.actions?.[index]??p.actions?.[index]??props.Actions?.[index];
  if(!act||!lp)return null;
  const alias=act._projAlias??board._h2_parseRtidAlias?.(String(act.Projectile??""))??String(act.Projectile??"").match(/RTID\(([^@)]+)@/i)?.[1];
  const spec=act.projSpec??(alias?board._h2_buildProjectileSpec?.(alias):null)??(isPf?p.pfProjectileSpec:p.projectileSpec);
  if(!spec)return null;
  // 1276144 indexed launch: scale authored SpawnOffset, sample base
  // constructor before the class's two trajectory draws.
  const plant=plantPosition(board,p),scale=f(Number(p.baseScale??prof?.tierProps?.BaseScale??1));
  const offset=act.SpawnOffset??{};
  const point={x:f(plant.x+f(Number(offset.x??0)*scale)),y:plant.y,z:f(-Number(offset.y??0)*scale)};
  const init=nativeProjectileInitSample(board,spec);
  const damage=Math.trunc(f(nativePlantDamageMultiplier(board,p)*f(Number(act.Damage??0))));
  const splash=Math.trunc(Number(act.SplashDamage??0)),stun=f(Number(act.StunDuration??0));
  if(act.ProjectileLaunchSound)board._playSfx?.(String(act.ProjectileLaunchSound),p.col);
  const pr=spawnNativeProjectileFromSheet(board,alias??spec.id??"TurkeypultProjectile",point,p,{
    spec,nativeInitSample:init,amount:damage!==0?damage:undefined,splash:splash!==0?splash:undefined,stun:stun!==0?stun:undefined,
    velocityMagnitude:act.XVelocityOverride??0
  });
  if(!pr)return null;
  pr.m_turkeyType=String(isPf?(props.PlantfoodTurkeyTypeToSpawn??"turkeypult_turkzilla"):(props.TurkeyTypeToSpawn??"turkeypult_basic"));
  pr.m_turkeyLevel=Number(props.TurkeyLevel??1)|0;
  pr.isPfShot=isPf;
  pr.sourceTags=[...(p.families??[])];
  pr.resistancePiercing=f(Number(p.masteryResistancePiercing??props.MasteryResistancePiercing??0));
  // fc33b8 begins the normal target query after 1276144 and payload copy.
  if(!isPf)target=nativeTurkeyNormalTarget(board,p);
  const origin={...point,y:f(point.y+init.positionYOffset)},aim=nativeTurkeyAim(board,p,target,lp.time,isPf,lp.forward);
  const {height,time}=nativeTurkeyLaunchParameters(board,lp);
  const v=akeeRetargetTrajectory(origin,aim,height,time);
  const {BOARD_TO_PX,CELL_H,LAWN_X,LAWN_Y}=syncSharedViewport(),sy=CELL_H/76;
  const gy=LAWN_Y+(origin.y-160)*sy;
  Object.assign(pr,{projClassName:"TurkeypultProjectile",_true3DLob:true,lob:true,_nativeRawLaunch:true,
    boardX:origin.x,boardY:origin.y,boardZ:origin.z,x:LAWN_X+(origin.x-200)*BOARD_TO_PX,y:gy,groundY:gy,zHeight:origin.z*sy,zHeightPx:origin.z*sy,
    vxBoard:v.vx,vyBoard:v.vy,vzBoard:v.vz,axBoard:0,ayBoard:0,azBoard:v.az,
    vx:v.vx*BOARD_TO_PX,vy:v.vy*sy,vz:v.vz*sy,ax:0,ay:0,az:v.az*sy,dzDt:v.vz*sy,
    flightTime:time,lobEndX:LAWN_X+(aim.x-200)*BOARD_TO_PX,lobEndY:LAWN_Y+(aim.y-160)*sy});
  return pr;
}
function resolveProfile(board,p,prof) {
  return prof??board._h2_resolvePlantTierProfile?.(board.plantMap?.get(String(p.id??"").toLowerCase()),p.tier??1);
}
function resolveProps(board,p,prof,tierProps) {
  return tierProps??prof?.tierProps??board._h4_getPlantTierProps?.(p)??{};
}

export class PlantTurkeypult extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247eaf8",
    virtualSlotCount: 121,
    rttiChain: ["PlantTurkeypult", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["turkeypult"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantTurkeypult") {
    super(plantEntity, className);
  }

  // PlantTurkeypult::vfunc_16 @ fc3810.
  setupPlantAnimRig(board=null,prof=null,tierProps=null) {
    const p=this.m_plant??this.plant;if(!p||!board)return 0;
    const profile=resolveProfile(board,p,prof),props=resolveProps(board,p,profile,tierProps);
    const lp=launchProps(props.PlantfoodLaunchProps??p.pfLaunchProps??profile?.pfLaunchProps);
    const targets=nativeTurkeyPfTargets(board,p);
    const count=Math.min(Number(props.PlantfoodTurkeysToLaunch??0)|0,targets.length);
    let spawned=0;
    for(let i=0;i<count;i++){
      p._nativeActionIndex=1;
      if(spawnTurkey(board,p,profile,props,1,targets[i],true,lp))spawned++;
    }
    return spawned;
  }

  // PlantTurkeypult::vfunc_18 @ fc3260.
  onPlantDying(board=null,actionIdx=0,prof=null,tierProps=null) {
    const p=this.m_plant??this.plant;if(!p||!board)return 0;
    if(Number(p.pfTimer||0)>0){this.setupPlantAnimRig(board,prof,tierProps);return 0;}
    const profile=resolveProfile(board,p,prof),props=resolveProps(board,p,profile,tierProps);
    const lp=launchProps(props.NormalLaunchProps??p.launchProps??profile?.launchProps);
    const pr=spawnTurkey(board,p,profile,props,actionIdx|0,null,false,lp);
    if(pr)board._playSfx?.("Play_CabbagePult_Throw",p.col);
    return pr;
  }

  // PlantTurkeypult::vfunc_40 @ 0x1024738
  isInstantOrSingleUsePlant() {
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantTurkeypult } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") {
  setTimeout(_installSelf, 0);
}
