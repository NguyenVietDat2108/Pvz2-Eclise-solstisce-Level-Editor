/** Shared PeashooterPlantfood::Update 0x7d7d1c. The projectile allocator
 * consumes constructor RNG first. Only then apply the sinf depth/height
 * wave, DamageInfo overrides and MT-derived X velocity multiplier. */
import { spawnNativeProjectileFromSheet } from "../projectiles/NativeProjectileSpawn.mjs";
import { nativePlantDamageMultiplier } from "./PlantConditionTracker.mjs";
import { nativeLinearFloatRange } from "../core/NativeRandom.mjs";
import { gridToBoardX,gridToBoardY } from "../core/BoardCoordinates.mjs";
import { syncSharedViewport } from "../core/ViewportState.mjs";
const f=Math.fround;
export function nativePeaShotsDue(now,start,delay,rate,count,fired){
  const elapsed=f(f(now)-f(start));
  if(elapsed<f(delay))return 0;
  return Math.max(0,Math.min(count-fired,Math.trunc(f(f(elapsed-f(delay))*f(rate)))-fired));
}
export function spawnNativePeaPlantfoodProjectile(board,p,index){
  const a=p.actions?.[index];
  const alias=a?._projAlias??board._h2_parseRtidAlias?.(String(a?.Projectile??""));
  const spec=a?.projSpec??(alias&&board._h2_buildProjectileSpec?.(alias));
  if(!a||!spec)return null;
  const scale=f(Number(p.baseScale??1)),so=a.SpawnOffset??{};
  const x=p.worldX!=null?board._screenToBoardX(p.worldX):gridToBoardX(p.col);
  const y=gridToBoardY(p.cartRef?.rowPos??p.row);
  const pz={x:f(x+f(Number(so.x??0)*scale)),y:f(y),z:f(-Number(so.y??0)*scale)};
  const shot=spawnNativeProjectileFromSheet(board,alias??spec.projAlias??"",pz,p,{spec:{...spec,_isPfShot:true}});
  if(!shot)return null;
  shot.damageFlags??=[];if(!shot.damageFlags.includes("plantfood_effect"))shot.damageFlags.push("plantfood_effect");
  shot.isPfShot=true;
  return shot;
}
export function spawnNativePeaPlantfoodShot(board,p,index,k,fireLeft=false,angle=0){
  const a=p.actions?.[index];
  const shot=spawnNativePeaPlantfoodProjectile(board,p,index);if(!shot)return null;
  const {BOARD_TO_PX,CELL_H}=syncSharedViewport(),sy=CELL_H/76;
  const sine=f(Math.sin(f(f(k)*10))),depth=f(sine*5),heightDelta=f(sine*-10);
  const active=Math.abs(angle)>=.001;
  const dx=active?f(-Math.sin(angle)*depth):0,dy=active?f(Math.cos(angle)*depth):depth;
  shot.x+=dx*BOARD_TO_PX;shot.startX+=dx*BOARD_TO_PX;
  shot.groundY+=dy*sy;
  shot.zHeight=f(f(shot.zHeight/sy)+heightDelta)*sy;
  shot.zHeightPx=shot.zHeight;
  shot.y=shot.groundY-shot.zHeight;shot.startY=shot.y;
  // 7d7ffc..7d8050: damage integer truncates after the condition factor;
  // zero retains sheet damage, splash is independent.
  const dmg=Math.trunc(f(nativePlantDamageMultiplier(board,p)*f(Number(a.Damage??0))));
  if(dmg!==0)shot.dmg=dmg;
  const splash=Math.trunc(Number(a.SplashDamage??0));if(splash!==0)shot.splash=splash;
  const mul=f(1+nativeLinearFloatRange(board,0,.7));
  // 7d8130 stores Projectile+0xa8 (velocityScaleX), not +0x90
  // (velocityX). Keep acceleration and the independently sampled base
  // velocity intact; native projectile motion consumes both.
  const scaleX=f(f(shot.velScaleX??1)*mul);
  if(fireLeft)shot.mirrored=scaleX>0;
  shot.velScaleX=f(scaleX*(fireLeft?-1:1));
  // Native angle rotates the spawn jitter vector. Velocity X is the
  // sampled field times the stream multiplier; Y is the sheet's value.
  shot.isPfShot=true;
  return shot;
}
