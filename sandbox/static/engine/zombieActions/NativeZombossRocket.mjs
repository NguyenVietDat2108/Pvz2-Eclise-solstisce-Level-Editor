import { boardGroundType,BoardGroundType } from "../board/BoardTerrain.mjs";
import { gridItemOccupiesCell } from "../gridItems/GridItemSystem.mjs";
import { isGridBackedPlant } from "../plants/PlantGridBacking.mjs";
import { nativeIntRange,nativeLinearFloatRange } from "../core/NativeRandom.mjs";
import { zombieGroundPoint } from "../collectables/LawnCoins.mjs";
import { PlantGroup,smashPlantStack } from "../boardEntities/PlantGroup.mjs";
import { evalEasingCurve,EASING_CURVE } from "../core/EasingCurves.mjs";

const field=(def,key,fallback)=>def?.getField?.(key)??def?.fields?.[key]??def?.obb?.objdata?.[key]??def?.[key]??fallback;
const aliveGrid=g=>g&&!g.isDead&&!g._dying&&!g.removed&&Number(g.hp??1)>0;
export const nativePowerTileClass=(g)=>g?.gridClass==="GridItemPowerTile"||g?.classChain?.includes("GridItemPowerTile");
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
 const orbital=def?.objclass==="ZombieOrbitalStrikeActionDefinition";
 const history=orbital&&field(def,"NoRepeatTargets",false)?z._nativeOrbitalImpactHistory??[]:[];
 // 12c0b2c override: sample from remaining vector, erase a
 // previous-impact cell without advancing output count, draw again.
 while(items.length&&targets.length<n){
  const cell=items.splice(nativeIntRange(board,0,items.length-1),1)[0];
  if(!history.some(h=>h.col===cell.col&&h.row===cell.row))targets.push(cell);
 }
 if(orbital)z._nativeOrbitalImpactHistory=[]; // b7a074 on v17 return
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
 if(sp){
  // 9b1544 returns grid Rect (200+64c,160+76r,64,76).
  // Native crosshair/rocket/effect render at geometric center, not
  // the zombie's y=222 lane baseline.
  sp.x=b._boardToScreenX(232+64*cell.col);sp.y=b._boardToScreenY(198+76*cell.row);
  sp.dur=Infinity;sp._fixedDuration=true;sp.waitAtlasReady=true;
 }
 return sp;
}
function removeEffect(b,s){const i=b.splats?.indexOf(s)??-1;if(i>=0)b.splats.splice(i,1);}
function removeReticle(b,z,r,fade=null){
 const effect=r.reticleEffect;
 if(effect&&fade!==null){
  // a4e28c (PF) or a4e1ac (ordinary impact) invokes 13f5508.
  // This is a crosshair transform/fade, not a replacement PAM.
  const duration=fade==="deflect"?Math.fround(.618):1;
  effect._nativeCrosshair={phase:"fade",duration,baseScale:effect._nativeCrosshair?.baseScale??effect.scale,age:0,rotation:fade==="deflect"?0:Math.PI};
  effect.elapsed=0;effect.dur=duration;effect._fixedDuration=true;
  effect.scale=effect._nativeCrosshair.baseScale;effect.rot=0;effect.alpha=1;
 }else removeEffect(b,effect);
 const all=z._nativeBossReticles??[],i=all.indexOf(r);if(i>=0)all.splice(i,1);
}
export function deflectNativeBossReticle(board,z,reticle){
 if(!reticle||reticle.deflected)return false;
 reticle.deflected=true;
 for(let i=(board.bossRockets?.length??0)-1;i>=0;i--){
  const r=board.bossRockets[i];
  if(r.nativeRocket&&r.owner===z&&r.reticle===reticle){
   removeEffect(board,r.rocketEffect);board.bossRockets.splice(i,1);
  }
 }
 removeReticle(board,z,reticle,"deflect");
 z.onZombossRocketDeflected?.(reticle,board);
 return true;
}
// b52d68: PlantFood activation event on Future boss, resolve source
// PowerTileSubsystem tile and all active tiles with same exact class,
// deflect all tracked rockets/reticles on those cells (including prelaunch).
export function deflectNativeFutureLinkedTileRockets(board,plant){
 const source=gridAt(board,plant.col,plant.row).find(nativePowerTileClass);
 if(!source)return 0;
 const tileClass=g=>g.tileClass??g.props?.TileClass??g.catalogRecord?.props?.TileClass;
 const cls=tileClass(source);
 if(cls==null||cls==="")return 0;
 const cells=new Set(board.gridItems.filter(g=>aliveGrid(g)&&nativePowerTileClass(g)&&tileClass(g)===cls).map(g=>g.col+":"+g.row));
 let count=0;
 for(const z of board.zombies){
  if(!z||!z.classChain?.includes("ZombieZombossMech_Future"))continue;
  for(const r of [...(z._nativeBossReticles??[])])if(cells.has(r.col+":"+r.row)&&deflectNativeBossReticle(board,z,r))count++;
 }
 return count;
}

// 708960 creates reticles, plays slot69 missile-start; 708be8 callback
// plays slot88 launch clip; 708d70 callback launches the actual rockets.
// 708f68 finishes action after launch, not after projectile impact.
export class NativeZombossFireRunner {
 constructor(def){this.def=def;this.orbital=def?.objclass==="ZombieOrbitalStrikeActionDefinition";this.done=false;this.elapsed=0;}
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
  if(this.orbital){
   // 12c12cc invokes b7a248("orbital_strike"), its callback v19
   // (12c156c) directly calls b79adc. No second rocket launch clip.
   this.startClip="";this.launchClip="orbital_strike";
  }
  const api=globalThis.SolsticeAnimRig;
  const duration=c=>c?api?.hasClip?.(this.pam,c)?api.getClipDuration(this.pam,c,0,{oneShot:true}):null:0;
  this.startDuration=duration(this.startClip);this.launchDuration=duration(this.launchClip);
  if(this.startDuration==null||!(this.launchDuration>0))return false; // no invented time
  this.rate=Number(z.zombossStages?.[Number(z.zombossStageIdx??0)]?.AnimRateModifier??1);
  if(!(this.rate>0))return false;
  this.records=this.targets.map(c=>{
   const reticleEffect=effect(b,z,String(props(z).CrosshairAnimation??""),c);
   if(reticleEffect){
    // a4e4a8 passes duration1.7; 13f50f0..13f5100 sets
    // scale1.7→1, rotation−360°→0 and alpha0→1.
    reticleEffect._nativeCrosshair={phase:"intro",duration:Math.fround(1.7),baseScale:reticleEffect.scale,age:0};
    reticleEffect.scale*=Math.fround(1.7);reticleEffect.rot=-2*Math.PI;reticleEffect.alpha=0;
    reticleEffect.loop=true;reticleEffect.renderOrder=900000;
   }
   return {...c,reticleEffect};
  });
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
    if(r.deflected)continue; // b5e8b0 no longer resolves that target
    const rocket=effect(b,z,String(props(z).RocketAnimation??""),r);
    const y=b._boardToScreenY(198+76*r.row);
    if(rocket)rocket.y=y-speed*hit*((b.CELL_H??globalThis.PvZ2ApkShared.CELL_H)/76);
    (b.bossRockets??=[]).push({nativeRocket:true,orbital:this.orbital,t:hit,hitTime:hit,speed,col:r.col,row:r.row,owner:z,reticle:r,rocketEffect:rocket});
   }
   const first=this.records.find(r=>!r.deflected);
   if(drop&&first)b._playSfx?.(drop,first.col+.5);
   this.launched=true;this.done=true;
  }
 }
 cppIsDone(){return this.done;}
 endAction(){
  if(!this.launched)for(const r of this.records??[])if(!r.deflected)removeReticle(this.b,this.z,r,this.orbital?"deflect":null);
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
  const y=board._boardToScreenY(198+76*r.row);
  const u=r.hitTime>0?Math.max(0,Math.min(1,1-r.t/r.hitTime)):1;
  const h=r.speed*r.hitTime*(1-evalEasingCurve(EASING_CURVE.EASE_IN,u));
  r.rocketEffect.y=y-h*((board.CELL_H??globalThis.PvZ2ApkShared.CELL_H)/76);
 }
 if(r.t>0)return false;
 removeEffect(board,r.rocketEffect);
 const z=r.owner;
 if(!board.zombies.includes(z)){removeReticle(board,z,r.reticle);return true;}
 if(plantsAt(board,r.col,r.row).some(p=>p.isInPlantFoodState||p.pfActive||Number(p.pfTimer||0)>0)){
  r.reticle.deflected=true;
  removeReticle(board,z,r.reticle,"deflect");
  z.onZombossRocketDeflected?.(r,board);
  return true;
 }
 removeReticle(board,z,r.reticle,"normal");
 if(r.orbital){
  // b79ce4: normal impact smashes the plant group, creates
  // GridSquareCoveringFlame only if the exact cell has none, and records
  // the hit for the next NoRepeatTargets selection.
  smashPlantStack(board,r.col,r.row,p=>board._squishPlant(p,null,Infinity));
  spawnNativeOrbitalFlame(board,r.col,r.row,Number(props(z).CraterLifetime??0));
  const clip=String(props(z).RocketExplosionAnimation??"");
  const explosion=effect(board,z,clip,r);
  if(explosion){
   explosion._fixedDuration=false;explosion.dur=.1;
   explosion.renderOrder=412001;explosion.layerRow=0;
  }
  (z._nativeOrbitalImpactHistory??=[]).push({col:r.col,row:r.row});
  board._playSfx?.("Play_Zomb_Future_Zomboss_Attack_Projectile_Impact",r.col+.5);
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


// GridSquareCoveringFlame type0 (11d8804 / 11d8ce0) uses the
// Scorched Earth Tile animation2 loop and animation3 on expiration.
// Native Board placement listener 11d815c reports reason28 for its cell.
const SCORCH_PAM="POPANIM_EFFECTS_SCORCHED_EARTH_TILE";
const cellEffect=(board,pam,clip,col,row,renderOrder,extra)=>{
 const sp=board._spawnEffectPam?.(pam,clip,{col,row},0,0,{centered:true});
 if(!sp)return null;
 return Object.assign(sp,{x:board._boardToScreenX(232+64*col),y:board._boardToScreenY(198+76*row),renderOrder},extra);
};
export function nativeOrbitalFlameAt(board,col,row){
 return board._nativeOrbitalFlames?.find(g=>g.col===col&&g.row===row)??null;
}
// 0x11d8804 draws them at sub_abb948(row, 1) = 300001 - (5 - row) * 16000: the ground layer, under every plant and zombie.
// sub_11d8bb0 names the art of flame type 0 / 1 / 2: SCORCHED_EARTH_TILE / SCORCHED_EARTH / SCORCHED_EARTH_EDGE.
const scorchOrder=row=>300001-(5-row)*16000;
export function spawnNativeOrbitalFlame(board,col,row,seconds,pam=SCORCH_PAM){
 if(nativeOrbitalFlameAt(board,col,row))return null;
 const visual=cellEffect(board,pam,"animation2",col,row,scorchOrder(row),{ground:true,_fixedDuration:true,dur:Infinity,loop:true});
 const flame={col,row,remaining:Math.fround(seconds),visual,dps:5000};
 (board._nativeOrbitalFlames??=[]).push(flame);
 return flame;
}
// The other two flames open with the impact effect and lay the scorched tile .4 s later ("animation", then the
// "animation2" loop): Dark Zomboss's GridSquareCoveringFlame (0x11d8dd8, POPANIM_EFFECTS_ZOMBOSS_DARK_FIREBALL, 5000 a
// second) and Dino Zomboss's GridSquareLaser (0x81b4d8, POPANIM_EFFECTS_ZOMBOSS_DINO_LASERSQUARE, slot 54 = no damage).
export function spawnNativeBossFlame(board,col,row,seconds,kind,owner=null){
 const laser=kind==="laser";
 const impact=cellEffect(board,laser?"POPANIM_EFFECTS_ZOMBOSS_DINO_LASERSQUARE":"POPANIM_EFFECTS_ZOMBOSS_DARK_FIREBALL","impact",col,row,412000+row*16000,{layerRow:row}); // sub_abb938(412000, row, 0)
 const flame={col,row,remaining:Math.fround(seconds),visual:null,scorchIn:.4,dps:laser?0:5000,impact,owner};
 (board._nativeOrbitalFlames??=[]).push(flame);
 return flame;
}
// 0x11d8dd8 collects entity kind 32 (PlantGroup slot 46) and, while the impact effect +0x98 is still alive, kind 2 too
// (Zombie slot 46): every zombie in the cell but the owner burns, unless it is already dying (slot 57 = !0xc3e204, which
// _damageZombie tests itself).
function burnZombies(board,f,dt){
 if(!f.impact||!board.splats?.includes(f.impact))return;
 for(const z of [...(board.zombies??[])]){
  if(z===f.owner||!(z.hp>0))continue;
  const pt=zombieGroundPoint(board,z),{mX:w,mY:h}=nativeExtents(z);
  const col=Math.floor((pt.x-200)/64),bottom=Math.floor((pt.y-160)/76);
  if(f.col>=col&&f.col<col+w&&f.row<=bottom&&f.row>bottom-h)
   board._damageZombie(z,Math.fround(f.dps*Math.fround(dt)),false,[],false,{damageFlags:0x100a00});
 }
}
const nativeExtents=z=>z.isZombossMech?{mX:Number(props(z).GridExtents?.mX??z.zombossColSpan??3),mY:Number(props(z).GridExtents?.mY??z.zombossRowSpan??2)}:{mX:1,mY:1};
export function stepNativeOrbitalFlames(board,dt){
 for(let i=(board._nativeOrbitalFlames?.length??0)-1;i>=0;i--){
  const f=board._nativeOrbitalFlames[i];
  if(f.scorchIn>0&&(f.scorchIn-=dt)<=0)
   f.visual=cellEffect(board,SCORCH_PAM,"animation",f.col,f.row,scorchOrder(f.row),{ground:true,_fixedDuration:true,dur:Infinity,clipSeq:[{clip:"animation",dur:4/30},{clip:"animation2",dur:1e9,loop:true}]});
  // 11d99a0 -> rodata1c2093c=5000 DPS; 11d8eb4 multiplies
  // by actual board dt and 11d8edc writes flags 0x100a00.
  if(f.dps>0)PlantGroup.atCell(board,f.col,f.row)?.takeDamage({amount:Math.fround(f.dps*Math.fround(dt)),flags:0x100a00});
  if(f.dps>0)burnZombies(board,f,dt);
  f.remaining=Math.fround(Math.fround(f.remaining)-Math.fround(dt));
  if(f.remaining<0){
   if(f.visual){f.visual.clipSeq=null;f.visual.clip="animation3";f.visual.elapsed=0;f.visual.dur=33/30;f.visual._fixedDuration=true;f.visual.loop=false;}
   board._nativeOrbitalFlames.splice(i,1);
  }
 }
 for(let i=(board._nativeBossFireballs?.length??0)-1;i>=0;i--)
  if(stepNativeBossFireball(board,board._nativeBossFireballs[i],dt))board._nativeBossFireballs.splice(i,1);
}

// FlyingFireball (0x1461e38): falls 600 units onto its cell in 2 s with curve 2, clip "fall".
// Slot 28 (0x1462730) draws IMAGE_PLANTSHADOW on the ground under it; the "shadow" curve (0x14623ec..0x146240c) takes its
// alpha from 0 to 1 over a third of the fall with curve 4.
export const nativeBossFireballShadows=board=>(board._nativeBossFireballs??[]).map(f=>({
 x:board._boardToScreenX(232+64*f.col),y:board._boardToScreenY(198+76*f.row),
 alpha:evalEasingCurve(EASING_CURVE.DOUBLE_SMOOTH,Math.min(1,f.elapsed/(FIREBALL_FALL_SECONDS/3))),
}));
const FIREBALL_FALL_SECONDS=2,FIREBALL_HEIGHT=600;
const fireballY=(board,f)=>board._boardToScreenY(198+76*f.row-FIREBALL_HEIGHT*(1-evalEasingCurve(EASING_CURVE.EASE_IN,Math.min(1,f.elapsed/FIREBALL_FALL_SECONDS))));
export function launchNativeBossFireball(board,{col,row,dragon,seconds,owner=null}){
 const f={col,row,dragon,seconds,owner,elapsed:0};
 f.visual=cellEffect(board,"POPANIM_EFFECTS_ZOMBOSS_DARK_FIREBALL","fall",col,row,412000+row,{_fixedDuration:true,dur:Infinity,loop:true,y:fireballY(board,f)});
 (board._nativeBossFireballs??=[]).push(f);
 return f;
}
function stepNativeBossFireball(board,f,dt){
 f.elapsed+=dt;
 if(f.visual)f.visual.y=fireballY(board,f);
 if(f.elapsed<FIREBALL_FALL_SECONDS)return false;
 removeEffect(board,f.visual);
 // 0x1462d1c: a protected plant in the cell (0x1338604) swallows the whole impact, dragon included
 if(plantsAt(board,f.col,f.row).some(p=>p.invulnerable||p.m_framework?.isPlantUntargetableLow?.()))return true;
 spawnNativeBossFlame(board,f.col,f.row,f.seconds,"dark",f.owner);
 // 0x1462d1c..: the flagged balls carry "dark_imp_dragon" (0x5a3bf8)
 if(f.dragon)board.spawnZombie("dark_imp_dragon",f.row,board._boardToScreenX(232+64*f.col),false);
 return true;
}
