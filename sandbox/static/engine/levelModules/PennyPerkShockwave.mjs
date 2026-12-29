/** PennyPerkShockwave / PennyPerkTimedEffect, native libPVZ2.so.
 * Supply the selected perk instance's original zero-based m_perkLevel
 * and its reflected PennyPerkShockwaveProperties. Never infer a selection
 * from the presence of the RIFT_PERKS catalog entry.
 */
import {spawnNativeProjectileFromSheet} from "../projectiles/NativeProjectileSpawn.mjs";

const f=Math.fround,FLT_MAX=f(3.4028234663852886e38);
const projectileAlias="ShockwavePerkProjectileDefault";

export class PennyPerkShockwave {
 constructor(m_perkLevel,m_props){
  if(!Number.isInteger(m_perkLevel)||m_perkLevel<0)throw new TypeError("Explicit zero-based Penny perk level required");
  if(!Array.isArray(m_props?.TimesBetweenApplications)||!Array.isArray(m_props?.PushBackDistance)||
    m_perkLevel>=m_props.TimesBetweenApplications.length||m_perkLevel>=m_props.PushBackDistance.length||
    !Number.isFinite(m_props.TimesBetweenApplications[m_perkLevel])||!Number.isFinite(m_props.PushBackDistance[m_perkLevel]))
   throw new TypeError("Selected Penny perk has no valid reflected tier data");
  this.m_perkLevel=m_perkLevel;this.m_props=m_props;
  this.m_activated=false;this.m_nextUpdateTime=FLT_MAX;
 }
 // 1374e28 registers the timed-effect listeners and sets FLT_MAX.
 activate(){this.m_activated=true;this.m_nextUpdateTime=FLT_MAX;}
 // 5fcac0 v20: current TimeMgr clock + authored timer for this tier.
 deadline(board){return f(f(board.time)+f(this.m_props.TimesBetweenApplications[this.m_perkLevel]));}
 // 13750ec and 1375118 (v18/v19): rearm the same deadline.
 // The upstream selected-perk/phase system must explicitly deliver these
 // events; merely loading a level or a property catalog is not activation.
 onClockEvent18(board){if(this.m_activated)this.m_nextUpdateTime=this.deadline(board);}
 onClockEvent19(board){if(this.m_activated)this.m_nextUpdateTime=this.deadline(board);}
 deactivate(){this.m_activated=false;}
 // 5fc638 allocates literal projectile for each of exactly five rows.
 // Literal X=200 at 1b90f14; Y=198+76*i, Z=0. 5fc95c writes
 // team1, 5fc970 m_mirrored=true and 5fc974 actor knockback distance.
 emit(board){
  const out=[],spec=board._h2_buildProjectileSpec?.(projectileAlias);
  if(!spec||spec.className!=="PennyPerkShockwaveProjectile")return out;
  for(let i=0;i<5;i++){
   const pr=spawnNativeProjectileFromSheet(board,projectileAlias,{x:200,y:198+76*i,z:0},null,{spec:{...spec,mirrored:true},team:1});
   if(pr){pr.m_mirrored=pr.mirrored=true;pr.m_knockbackDistance=pr.knockbackDistance=f(this.m_props.PushBackDistance[this.m_perkLevel]);out.push(pr);}
  }
  return out;
 }
 // 1374f9c: strict greater-than; one callback even if multiple timer
 // intervals elapsed, then recompute from current clock (not old deadline).
 step(board){
  if(!this.m_activated||!(f(board.time)>this.m_nextUpdateTime))return [];
  const out=this.emit(board);
  this.m_nextUpdateTime=this.deadline(board);return out;
 }
}
// Explicit adapter for the selected active perk instance. There is no
// inferred active tier or default property sheet on a normal level.
export function attachNativePennyShockwave(board,instance){
 if(!(instance instanceof PennyPerkShockwave))throw new TypeError("PennyPerkShockwave instance required");
 board._nativePennyShockwave=instance;return instance;
}
export function detachNativePennyShockwave(board){delete board._nativePennyShockwave;}
export function stepNativePennyShockwave(board){return board._nativePennyShockwave?.step(board)??[];}
