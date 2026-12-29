import {nativeIntRange} from "../core/NativeRandom.mjs";
import {nativeSlotInfo} from "../core/NativeSlotDispatch.mjs";
import {spawnNativeProjectileFromSheet} from "../projectiles/NativeProjectileSpawn.mjs";
const f=Math.fround;
export function resolveNativeHollyProps(board,p){
 const cat=board.plantMap?.get(String(p.id??"").toLowerCase());
 return (cat&&board._h2_resolvePlantTierProfile?.(cat,p.tier??1)?.tierProps)??p.obb?.props?.objdata??p.plantCat?.obb?.props?.objdata??p.props??{};
}
export function configureNativeHollyProjectile(pr,props,isPf){
 const pf=Boolean(pr.projFields?.IsFromPlantFood??pr.projSpecRef?.obb?.objdata?.IsFromPlantFood??isPf);
 const pick=name=>Number(props[pf?name+"PF":name]??0);
 // f52fc4/f52fe4 writes Projectile +f0 (splash float); +174/178
 // signed integer distance and HP; +17c barrier damage float.
 pr.f32_170=f(pick("ProjectileDamage"));pr.splash=pr.f32_170;
 pr.f32_174=pick("ProjectileKnockback")|0;
 pr.f32_178=pick("BarrierLeafHitpoints")|0;
 pr.f32_17c=f(pick("BarrierLeafDamage"));
 pr._isHollyPfShot=pf;
 return pr;
}
/** PlantLauncherSubSystem 818214..8183fc: construct the sheet at the
 * target cell plus action SpawnOffset and launcher TargetOffset. Actual
 * Holly is a falling projectile, not a curved lob from the plant. */
export function spawnNativeHollyStrike(board,p,col,row,isPf,props=resolveNativeHollyProps(board,p)){
 if(!board.plants?.includes(p))return null;
 // 8181a0 invalid cell sentinel: draw column then row at fire time.
 if(col===-1||row===-1){col=nativeIntRange(board,0,(board.COLS??9)-1);row=nativeIntRange(board,0,(board.ROWS??5)-1);}
 const index=isPf?1:0,act=p.actions?.[index]??props.Actions?.[index];
 const alias=act?._projAlias??board._h2_parseRtidAlias?.(String(act?.Projectile??""));
 const spec=act?.projSpec??(alias?board._h2_buildProjectileSpec?.(alias):null)??(isPf?p.pfProjectileSpec:p.projectileSpec);
 if(!act||!spec){(board._nativeInvalidShotQueries??=new Set()).add("HollyLauncher:"+p.id+":"+index);return null;}
 const offset=act.SpawnOffset??{},target=props.TargetOffset??{};
 const at={x:f(f(232+64*col+f(Number(offset.x??0)))+f(Number(target.x??0))),
 y:f(222+76*row+f(Number(target.y??0))),z:f(-Number(offset.y??0))};
 const dmg=Number(act.Damage??0)|0,splash=Number(act.SplashDamage??0)|0;
 const pr=spawnNativeProjectileFromSheet(board,alias??spec.projAlias,at,p,{spec,team:1,
  amount:dmg||undefined,splash:splash||undefined});
 if(!pr)return null;
 pr._isHollyBarrierShot=true;
 configureNativeHollyProjectile(pr,props,isPf);
 return pr;
}

function hollyZombieEligible(board,p,z){
 // c56b90 mask 0x88d: opposite team, v110 plant eligibility (Holly
 // constant true), v93 zombie target restriction, death/bleed state.
 const a=Number(p.m_teamFlags??p.teamFlags??1),b=Number(z.cppTeamFlags?.()??z.m_teamFlags??z.teamFlags??(z.hypnotized?1:2));
 if(!((a&1&&b&2)||(a&2&&b&1)))return false;
 const state=Number(z.cppState?.()??z.m_cppState??(z.bleedingOut?3:1))|0;
 if(z.bleedingOut||state>=3&&state<15&&((0x83f>>>(state-3))&1)||((state|1)===11&&!(z.hp>0)))return false;
 const slot=nativeSlotInfo(z.zombieClass??z.classChain?.[0]??"Zombie",93);
 if(slot?.address===0xb57028&&state===16&&z.m_invincibleWhileInAir)return false;
 if(z.cppZombieFlag?.(18)||z._untargetableByPlants||[31,34,60].some(c=>z.cppHasCondition?.(c)))return false;
 if(slot&&slot.address!==0xc5677c&&slot.address!==0xb57028&&typeof z.isImmuneToPlantEffect==="function"){
  if(!z.isImmuneToPlantEffect(p,board))return false;
 }
 return board._h2_isZombieAllowedForPlant?.(z,p)!==false;
}
const cell=(x,y,cols,rows)=>{
 const col=Math.floor((f(x)-200)/64),row=Math.floor((f(y)-160)/76);
 return col>=0&&col<cols&&row>=0&&row<rows?{col,row}:{col:-1,row:-1};
};
const same=(a,b)=>a.col===b.col&&a.row===b.row;
export function selectNativeHollyPfCells(board,p,props={}){
 const cols=board.COLS??9,rows=board.ROWS??5,count=Math.max(0,Number(props.NumPlantfoodRockets??3)|0),gap=f(Number(props.PlantfoodFireTime??.5));
 const pos=z=>({x:Number(z.posX??board._screenToBoardX(z.x)),y:Number(z.posY??222+76*z.row)});
 // Board+440 is its full lawn query rectangle. Use supplied board-native
 // bounds where available. Native 86f340 applies strict AABB overlap.
 const q=board.nativeLawnQueryRect??{mX:200,mY:160,mWidth:64*cols,mHeight:76*rows};
 const remaining=(board.zombies??[]).filter(z=>{
  if(!z||!hollyZombieEligible(board,p,z))return false;
  const r=board._getZombieCollisionRectBoard?.(z);
  return r&&q.mX+q.mWidth>r.mX&&q.mX<r.mX+r.mWidth&&q.mY+q.mHeight>r.mY&&q.mY<r.mY+r.mHeight;
 });
 const reps=[];
 // f53ce4 reverses the candidate vector: strict minimum column with
 // ties staying at the last encountered native actor.
 for(let i=0;i<count&&remaining.length;i++){
  let best=null,bestCol=Infinity;
  for(let j=remaining.length-1;j>=0;j--){
   const z=remaining[j],col=Math.floor((pos(z).x-200)/64);
   if(col<bestCol){best=z;bestCol=col;}
  }
  if(!best)break;
  reps.push(best);
  const at=pos(best),target=cell(at.x,at.y,cols,rows);
  for(let j=remaining.length-1;j>=0;j--){const a=pos(remaining[j]);if(same(cell(a.x,a.y,cols,rows),target))remaining.splice(j,1);}
 }
 const storage=reps.slice();let length=storage.length;
 const chosen=[];
 const lead=()=>f(gap*f(chosen.length+1));
 const predict=z=>{
  const at=z.getPointAhead?.(lead())??pos(z);
  return cell(at.x,at.y,cols,rows);
 };
 while(chosen.length<count&&length){
  const i=nativeIntRange(board,0,length-1),z=storage[i],at=predict(z);
  if(at.col!==-1&&!chosen.some(c=>same(c,at))){
   chosen.push({...at,fireDelay:lead()});
   const atIndex=reps.indexOf(z);if(atIndex!==-1)reps.splice(atIndex,1);
  }
  // C++ vector erase moves remaining pointers without clearing storage
  // behind its logical end; second pass reads that same allocation.
  for(let k=i;k<length-1;k++)storage[k]=storage[k+1];length--;
 }
 while(chosen.length<count&&reps.length){
  const i=nativeIntRange(board,0,reps.length-1),z=storage[i],at=predict(z);
  chosen.push({...at,fireDelay:lead()});reps.splice(i,1);
 }
 // f54254..54314 queues (-1,-1); launcher draws col and row at deadline,
 // not when the PF request is created.
 while(chosen.length<count)chosen.push({col:-1,row:-1,fireDelay:lead()});
 return chosen;
}

export function queueNativeHollyPf(board,p,props){
 const selected=selectNativeHollyPfCells(board,p,props);
 for(const t of selected)(board.pendingAmbushActions??=[]).push({rem:t.fireDelay,nativeDeadline:f(f(board.time)+t.fireDelay),
  fn:()=>spawnNativeHollyStrike(board,p,t.col,t.row,true,props)});
 return selected;
}
