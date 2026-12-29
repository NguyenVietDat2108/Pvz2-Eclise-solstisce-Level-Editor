import { boardGroundType,BoardGroundType } from "../board/BoardTerrain.mjs";
import { gridItemOccupiesCell } from "../gridItems/GridItemSystem.mjs";
import { isGridBackedPlant } from "../plants/PlantGridBacking.mjs";
import { nativeIntRange,nativeLinearFloatRange } from "../core/NativeRandom.mjs";
import { zombieGroundPoint } from "../collectables/LawnCoins.mjs";
import { smashPlantStack } from "../boardEntities/PlantGroup.mjs";
import { evalEasingCurve,EASING_CURVE } from "../core/EasingCurves.mjs";

const field=(def,key,fallback)=>def?.getField?.(key)??def?.fields?.[key]??def?.obb?.objdata?.[key]??def?.[key]??fallback;
const aliveGrid=g=>g&&!g.isDead&&!g._dying&&!g.removed&&Number(g.hp??1)>0;
const classOf=(g,c)=>g?.gridClass===c||g?.classChain?.includes(c);
const livePlant=p=>p&&p.hp>0&&!p.removed&&!isGridBackedPlant(p);
const props=z=>z.cppProps?.()??z.obb?.props?.objdata??z.props??{};
function gridAt(b,col,row){return (b.gridItems??[]).filter(g=>aliveGrid(g)&&gridItemOccupiesCell(b,g,col,row));}
function plantsAt(b,col,row){return (b.plants??[]).filter(p=>livePlant(p)&&p.col===col&&p.row===row);}
function locked(b,z,col,row){return (z._nativeBossReticles??[]).some(x=>x.col===col&&x.row===row)||b.bossRockets?.some(r=>r.owner===z&&r.col===col&&r.row===row);}

// 0x706a98: category vectors in order empty, plant, rails, tiles;
// reflected weights used as int32, only nonempty categories with weight>=1.
// 0x707e94 walks col-major in the constructed Rect, excludes active
// owner reticles. Plant/empty predicates require BoardGroundType 1.
export function pickNativeZombossRocketTargets(board,z,def){
 const pt=zombieGroundPoint(board,z),row=Math.floor((pt.y-160)/76);
 const min=Number(field(def,"FireMinColumn",0))|0,max=Number(field(def,"FireMaxColumn",6))|0,range=Number(field(def,"FireRowRange",3))|0;
 const cols=board.COLS??globalThis.PvZ2ApkShared.COLS,rows=board.ROWS??globalThis.PvZ2ApkShared.ROWS;
 const cats=[
  {name:"empty",weight:Number(field(def,"FireTargetEmptyWeight",0))|0,items:[]},
  {name:"plant",weight:Number(field(def,"FireTargetPlantWeight",0))|0,items:[]},
  {name:"rails",weight:Number(field(def,"FireTargetRailsWeight",0))|0,items:[]},
  {name:"tiles",weight:Number(field(def,"FireTargetTilesWeight",0))|0,items:[]}
 ];
 // Native constructor uses maxColumn+1 as Rect.width, not an end field.
 for(let c=Math.max(0,min);c<Math.min(cols,min+max+1);c++){
  for(let r=Math.max(0,row-1-range);r<Math.min(rows,row+range+1);r++){
   if(locked(board,z,c,r))continue;
   const terrain=boardGroundType(board,c,r),plants=plantsAt(board,c,r),grids=gridAt(board,c,r);
   const cell={col:c,row:r};
   if(terrain===BoardGroundType.LAWN&&!plants.length&&!grids.length)cats[0].items.push(cell);
   if(terrain===BoardGroundType.LAWN&&plants.length)cats[1].items.push(cell);
   if(terrain===BoardGroundType.RAIL)cats[2].items.push(cell);
   if(grids.some(g=>classOf(g,"GridItemPowerTile")))cats[3].items.push(cell);
  }
 }
 // 707224 snapshots a MT draw even when no category survived. At 7073d0
 // it is converted to a float for non-rail target count, truncated >=1.
 const count=field(def,"FireRocketCount",{Min:1,Max:1});
 const n=Math.max(1,Math.trunc(nativeLinearFloatRange(board,Number(count?.Min??count??1),Number(count?.Max??count??1))));
 const available=cats.filter(c=>c.weight>0&&c.items.length);
 if(!available.length)return {category:null,targets:[]};
 let roll=nativeIntRange(board,0,available.reduce((sum,c)=>sum+c.weight,0)-1);
 const picked=available.find(c=>(roll-=c.weight)<0);
 if(picked.name==="rails"){
   // 7078d4: choose one rail, walk contiguous rows downward then
   // upward. Target every cart plus all empty rail cells except ONE
   // uniformly selected empty safe square (708030 RTTI GridItemRailcart).
   const cell=picked.items[nativeIntRange(board,0,picked.items.length-1)],c=cell.col,out=[],empty=[];
   const visit=r=>{const target={col:c,row:r};(gridAt(board,c,r).some(g=>classOf(g,"GridItemRailcart"))?out:empty).push(target);};
   for(let r=cell.row;r<rows&&boardGroundType(board,c,r)===BoardGroundType.RAIL;r++)visit(r);
   for(let r=cell.row-1;r>=0&&boardGroundType(board,c,r)===BoardGroundType.RAIL;r--)visit(r);
   if(empty.length)empty.splice(nativeIntRange(board,0,empty.length-1),1);
   return {category:picked.name,targets:[...out,...empty]};
 }
 const targets=[],items=picked.items.slice();
 while(items.length&&targets.length<n)targets.push(items.splice(nativeIntRange(board,0,items.length-1),1)[0]);
 return {category:picked.name,targets};
}

const rigClip=(z,slot,fallback,pam)=>{
 const rig=z.ensureAnimRig?.();
 const value=rig?.[slot]?.({entity:z},pam);
 return typeof value==="string"?value:fallback;
};
function effect(b,z,clip,cell){
 const pam=String(props(z).CrosshairPopAnim??"");
 if(!pam||!clip)return null;
 const sp=b._spawnEffectPam?.(pam,clip,{col:cell.col,row:cell.row},0,0,{centered:true});
 if(sp){sp.dur=Infinity;sp._fixedDuration=true;sp.waitAtlasReady=true;}
 return sp;
}
function removeEffect(b,s){const i=b.splats?.indexOf(s)??-1;if(i>=0)b.splats.splice(i,1);}
function removeReticle(b,z,r){
 removeEffect(b,r.reticleEffect);
 const all=z._nativeBossReticles??[],i=all.indexOf(r);if(i>=0)all.splice(i,1);
}

// 708960 creates reticles, plays slot69 missile-start; 708be8 callback
// plays slot88 launch clip; 708d70 callback launches the actual rockets.
// 708f68 finishes action after launch, not after projectile impact.
export class NativeZombossFireRunner {
 constructor(def){this.def=def;this.done=false;this.elapsed=0;}
 startAction(b,z,actionState){
  this.b=b;this.z=z;
  const choices=pickNativeZombossRocketTargets(b,z,this.def);
  if(!choices.targets.length)return false;
  this.targets=choices.targets;this.category=choices.category;
  this.pam=b._getPam?.("zombie",b._zombiePamId?.(z)??z.assetId??z.id);
  const chain=z.classChain??[];
  const fallback=chain.includes("ZombieZombossMech_IceAge")?"":chain.includes("ZombieZombossMech_Dino")?"rocket_buildup":"missile_start";
  this.startClip=rigClip(z,"getZombossMissileStartClipName",fallback,this.pam);
  if(chain.includes("ZombieZombossMech_IceAge"))this.startClip="";
  this.launchClip=rigClip(z,"getZombossRocketLaunchClipName",chain.includes("ZombieZombossMech_IceAge")?"slingshot":"rocket_launch",this.pam);
  const api=globalThis.SolsticeAnimRig;
  const duration=c=>c?api?.hasClip?.(this.pam,c)?api.getClipDuration(this.pam,c,0,{oneShot:true}):null:0;
  this.startDuration=duration(this.startClip);this.launchDuration=duration(this.launchClip);
  if(this.startDuration==null||!(this.launchDuration>0))return false; // no invented time
  this.rate=Number(z.zombossStages?.[Number(z.zombossStageIdx??0)]?.AnimRateModifier??1);
  if(!(this.rate>0))return false;
  this.records=this.targets.map(c=>({...c,reticleEffect:effect(b,z,String(props(z).CrosshairAnimation??""),c)}));
  (z._nativeBossReticles??=[]).push(...this.records);
  b._playSfx?.("Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear");
  this.phase=this.startClip?0:1;this.play(this.phase===0?this.startClip:this.launchClip);
  if(actionState)actionState.rocketTargets=this.targets;
  return true;
 }
 play(clip){const z=this.z;this.clip=clip;this.elapsed=0;z.forcedClip=clip;z.forcedClipT=0;z.forcedClipLoop=false;}
 updateAction(dt){
  if(this.done)return;
  this.elapsed+=dt*this.rate;this.z.forcedClipT=this.elapsed;
  if(this.phase===0&&this.elapsed>=this.startDuration){
   const overflow=this.elapsed-this.startDuration;this.phase=1;this.play(this.launchClip);this.elapsed=overflow;
  }
  if(this.phase===1&&this.elapsed>=this.launchDuration){
   const b=this.b,z=this.z,hit=Math.max(0,Number(field(this.def,"FireRocketHitTime",0)));
   const speed=Number(field(this.def,"FireRocketSpeed",0));
   const drop=String(field(this.def,"FireRocketDropSound",""));
   for(const r of this.records){
    const rocket=effect(b,z,String(props(z).RocketAnimation??""),r);
    const at=b._entityFootScreen({col:r.col,row:r.row});
    if(rocket)rocket.y=at.y-speed*hit*((b.CELL_H??globalThis.PvZ2ApkShared.CELL_H)/76);
    (b.bossRockets??=[]).push({nativeRocket:true,t:hit,hitTime:hit,speed,col:r.col,row:r.row,owner:z,reticle:r,rocketEffect:rocket});
   }
   if(drop)b._playSfx?.(drop,this.records[0]?.col+.5);
   this.launched=true;this.done=true;
  }
 }
 cppIsDone(){return this.done;}
 endAction(){
  if(!this.launched)for(const r of this.records??[])removeReticle(this.b,this.z,r);
  if(this.z?.forcedClip===this.clip){this.z.forcedClip=null;this.z.forcedClipT=0;this.z.forcedClipLoop=false;}
  this.done=true;
 }
}

// Effect_ZombossRocket 66ccb4: height speed*hitTime, second key
// 66cff4 targets zero at hit time with curve2. Ground callback a4dd70
// first checks *any* group member with PlantFood active (1338440). Such
// a rocket deflects, not killing any member or dispatching normal v222.
export function advanceNativeBossRocket(board,r,dt){
 if(!board.zombies.includes(r.owner)){removeEffect(board,r.rocketEffect);removeReticle(board,r.owner,r.reticle);return true;}
 r.t=Math.fround(Math.fround(r.t)-Math.fround(dt));
 if(r.rocketEffect){
  const at=board._entityFootScreen({col:r.col,row:r.row});
  const u=r.hitTime>0?Math.max(0,Math.min(1,1-r.t/r.hitTime)):1;
  const h=r.speed*r.hitTime*(1-evalEasingCurve(EASING_CURVE.EASE_IN,u));
  r.rocketEffect.y=at.y-h*((board.CELL_H??globalThis.PvZ2ApkShared.CELL_H)/76);
 }
 if(r.t>0)return false;
 removeEffect(board,r.rocketEffect);removeReticle(board,r.owner,r.reticle);
 const z=r.owner;
 if(!board.zombies.includes(z))return true;
 if(plantsAt(board,r.col,r.row).some(p=>p.isInPlantFoodState||p.pfActive||Number(p.pfTimer||0)>0)){
  z.onZombossRocketDeflected?.(r,board);
  return true;
 }
 // 222 is a no-op on the base boss; these actual derived overrides
 // call PlantGroup smash 1337020, then their own board effects.
 const world=(z.classChain??[]).find(c=>/^ZombieZombossMech_/.test(c));
 if(["ZombieZombossMech_Egypt","ZombieZombossMech_Future","ZombieZombossMech_Cowboy","ZombieZombossMech_Dino","ZombieZombossMech_IceAge","ZombieZombossMech_LostCity"].includes(world)){
  const nativeIndestructible=plantsAt(board,r.col,r.row).some(p=>p.indestructible||p.isIndestructible);
  smashPlantStack(board,r.col,r.row,p=>board._squishPlant(p,null,Infinity));
  z.onZombossPhaseTransitionStart?.({col:r.col,row:r.row,nativeSmashHandled:true,nativeIndestructible},board);
 }
 return true;
}
