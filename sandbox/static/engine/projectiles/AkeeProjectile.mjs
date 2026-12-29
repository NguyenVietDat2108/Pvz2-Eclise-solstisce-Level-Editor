// AkeeProjectile.mjs
// Pure ES6 implementation of libPVZ2.so AkeeProjectile.
// RTTI Inheritance: AkeeProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Binary VTable: 0x2458238 (53 virtual slots)
// Bound Solstice Entities: AkeeDefault, MegaAkeeDefault

import { installCppCores } from "../core/CppCores.mjs";
import { Projectile } from "./Projectile.mjs";

function cppGetLayoutMetrics() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const cols = Number((shared && shared.COLS) ?? 9);
  const rows = Number((shared && shared.ROWS) ?? 5);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const zombieCellY = Number((shared && shared.ZOMBIE_CELL_Y) ?? (64.0 / 76.0));
  return { lawnX, lawnY, cellW, cellH, cols, rows, boardToPx, zombieCellY };
}

function cppExtractRawProjectileFields(proj, projSpec, pFields) {
  if (pFields && typeof pFields === "object" && Object.keys(pFields).length > 0) {
    return pFields;
  }
  const spec = projSpec || (proj && (proj.spec || proj.projSpecRef)) || {};
  if (spec.rawFields) return spec.rawFields;
  if (spec.obb && spec.obb.objdata) return spec.obb.objdata;
  if (spec.rawProps) return spec.rawProps;
  if (spec.fields) return spec.fields;
  return spec;
}

// Native sub_e81b74: grid query from projectile's current column through
// column 8, fixed m_rowBeingFiredAt; plants/zombies (mask 3) before grids
// (mask 4). The distance is squared from projectile ground Y to target Y-Z,
// strictly less than the already-reduced radius. No arbitrary forward slack.
export function selectAkeeBounceTarget(board, projectile, hitEntity, row) {
  const bx=Number(projectile.boardX ?? board._screenToBoardX(projectile.x));
  const by=Number(projectile.boardY ?? board._screenToBoardY(projectile.groundY ?? projectile.y));
  const col=Math.floor((bx-200)/64);
  const fromCol=col>=0 && col<=8 ? col : -1;
  const already=projectile._targetsAlreadyHit || [];
  const ownTeam=Number(projectile.m_teamFlags ?? projectile.teamFlags ?? 1);
  const pick=(candidates,kind)=>{
    let result=null, best=Number(projectile.m_targetingRadius)**2;
    for(const target of candidates || []) {
      if (!target || target===hitEntity || already.includes(target) || projectile.hitSet?.has(target) || !(target.hp>0)) continue;
      const team=Number(target.cppTeamFlags?.() ?? target.m_teamFlags ?? target.teamFlags ?? (kind==="plant"||target.hypnotized?1:2));
      if (!((team&2 && ownTeam&1)||(team&1 && ownTeam&2))) continue;
      const targetX=kind==="zombie" ? board._screenToBoardX(target.x) : 232+64*Number(target.col);
      const targetY=222+76*Number(target.visualRow ?? target.row);
      const targetZ=Number(target.zHeightBoard || 0);
      const targetCol=Math.floor((targetX-200)/64), anchor=Math.floor((targetY-160)/76);
      const ext=target.getGridExtents?.() ?? target.gridExtents ?? {mX:target.gridWidth??1,mY:target.gridHeight??1};
      if (targetCol>8 || targetCol+Math.max(1,Number(ext.mX||1))<=fromCol || targetX<fromCol ||
        anchor<row || anchor+1-Math.max(1,Number(ext.mY||1))>row) continue;
      if (kind==="zombie" && (target.hypnotized || target.bleedingOut || target.mowedDown || target._thymeWarp ||
        target.cppHasCondition?.(31) || target.cppHasCondition?.(60))) continue;
      if (kind==="plant" && (target.isDead || target._dying || target.isPad)) continue;
      if (kind==="grid" && !((team&1 && (target.isPlantTeamBreakableGridItem?.() ?? target.destructible)) ||
        (team&2 && (target.isCrushableOrActiveObstacle?.() ?? target.destructible)))) continue;
      const d=(targetX-bx)**2+(targetY-targetZ-by)**2;
      if(d<best){best=d;result={entity:target,x:targetX,y:targetY,z:targetZ,kind};}
    }
    return result;
  };
  // Native query mask 3 is a single vector. For an equal distance retaining
  // first candidate is native; the sandbox does not preserve native global insertion IDs.
  const z=pick(board.zombies,"zombie"), p=pick(board.plants,"plant");
  const distance=t=>(t.x-bx)**2+(t.y-t.z-by)**2;
  return z && p ? (distance(z)<=distance(p)?z:p) : z||p||pick(board.gridItems,"grid");
}

// Native sub_ca2d50 computes the retarget velocity/acceleration from actual
// 3D position, not lead prediction or a second plant launch approximation.
export function akeeRetargetTrajectory(start,target,height,time) {
  // ARM s registers: ca2d60..ca2dc0 (no double intermediate or fused
  // multiply-add). Velocity XY multiplies the reciprocal, not divides
  // each axis separately; Z uses the same rounded reciprocal.
  const f=Math.fround,t=f(time),h=f(height),z0=f(start.z),z1=f(target.z);
  const denom=f(f(t*.5)+f(f(t*t)*-.125));
  const az=f(-Math.min(f(h-z0),f(h-z1))/denom),inv=f(1/t);
  return {vx:f(f(f(target.x)-f(start.x))*inv),vy:f(f(f(target.y)-f(start.y))*inv),
    vz:f(f(inv*f(z1-z0))-f(f(az*t)*.5)),az};
}

export class AkeeProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2458238",
    virtualSlotCount: 53,
    rttiChain: ["AkeeProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["AkeeDefault", "MegaAkeeDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "AkeeProjectile" });
  }

  // AkeeProjectile::vfunc_35 @ 0xe81894
  onTargetImpact(board = null, hitEntity = null, pFields = null, row = 0, refX = 0) {
    // 0xe81894 -> sub_e819c4 (0xe819c4) & sub_e81b74 (0xe81b74): tracks m_targetsAlreadyHit, scales bounce trajectory, and retargets forward in lane
    if (!board) return false;
    const fields = cppExtractRawProjectileFields(this, null, pFields);
    if (!this._akeePropsInited) {
      AkeeProjectile.prototype.onPostImpact.call(this,board,{rawFields:fields});
    }
    if (!Array.isArray(this._targetsAlreadyHit)) {
      this._targetsAlreadyHit = [];
    }
    if (hitEntity && !this._targetsAlreadyHit.includes(hitEntity)) {
      this._targetsAlreadyHit.push(hitEntity);
    }
    if (this.hitSet && hitEntity) {
      this.hitSet.add(hitEntity);
    }

    // Live pipeline already ran the v50 builder before base damage.
    // Standalone class callers retain the explicit v50 dispatch.
    if(this._nativeAkeeDamageInfoBuilt)this._nativeAkeeDamageInfoBuilt=false;
    else AkeeProjectile.prototype.spawnImpactSplashEffects.call(this,board,fields);

    const mult=Number(this.m_reductionRatio);
    this.m_targetingRadius *= mult; // e819fc-e81a08, before candidate query
    const {boardToPx,cellH,lawnX,lawnY}=cppGetLayoutMetrics();
    this.retargetRadius=this.m_targetingRadius*boardToPx;
    const useRow=Number(this.m_rowBeingFiredAt ?? row);
    const target=selectAkeeBounceTarget(board,this,hitEntity,useRow);
    if (!target) return false;
    const baseH=Number(this.m_initialLobHeightThisBounce ?? this._akeeLobHeightBoard ??
      this.projSpecRef?._launchProps?.lobHeight ?? this.ownerPlant?.normalLaunchProps?.lobHeight);
    const time=Number(this.m_initialTimeOfFlightThisBounce ?? this.projSpecRef?._launchProps?.timeOfFlight ?? this.flightTime);
    const height=Math.max(1,baseH*mult);
    if(!Number.isFinite(height)||!Number.isFinite(time)||time<=0||time===4) return false;
    this.m_initialLobHeightThisBounce=height;
    this.m_initialTimeOfFlightThisBounce=time; // e81a94: time does NOT shrink
    const start={x:Number(this.boardX ?? board._screenToBoardX(this.x)),y:Number(this.boardY ?? board._screenToBoardY(this.groundY ?? this.y)),
      z:Number(this.boardZ ?? ((this.zHeight||0)/(cellH/76)))};
    const v=akeeRetargetTrajectory(start,target,height,time);
    this._true3DLob=true;
    this._isAkeeBounceArc=true;
    this._akeeNativeTarget=target.entity; // native weak override at +0x130
    this.lobTargetZ=target.kind==="grid"?{isGridTarget:true,gridRef:target.entity,x:lawnX+(target.x-200)*boardToPx,row:useRow}:target.entity;
    Object.assign(this,{age:0,flightTime:time,boardX:start.x,boardY:start.y,boardZ:start.z,
      vxBoard:v.vx,vyBoard:v.vy,vzBoard:v.vz,azBoard:v.az,
      vx:v.vx*boardToPx,vy:v.vy*(cellH/76),dzDt:v.vz*(cellH/76),
      lobEndX:lawnX+(target.x-200)*boardToPx,lobEndY:lawnY+(target.y-160)*(cellH/76)});
    return true;
  }

  // AkeeProjectile::vfunc_36 @ 0xe81b08
  onFlightComplete(_board = null) {
    // 0xe81b08 -> sub_8aeb28 (0x8aeb28): destroys lobbed AkeeProjectile when it completes flight onto the ground
    this._expired = true;
    return true;
  }

  // AkeeProjectile::vfunc_39 @ 0xe81864
  onPostImpact(_board = null, projSpec = null) {
    // 0xe81864 -> sub_7e04c0 (0x7e04c0): loads ProjectileRetargetingRadius (+0x280) and PropertyReductionMultiplierPerBounce (+0x284)
    const { boardToPx } = cppGetLayoutMetrics();
    const fields = cppExtractRawProjectileFields(this, projSpec, null);
    const radiusBu = Number(fields.ProjectileRetargetingRadius ?? 200);
    const ratio = Number(fields.PropertyReductionMultiplierPerBounce ?? .75);
    this.m_targetingRadius = radiusBu;
    this.retargetRadius = radiusBu * boardToPx;
    this.m_reductionRatio = ratio;
    this._damageReductionPerBounce = Number(fields.DamageReductionAmountPerBounce ?? 5);
    this._akeePropsInited = true;
    return 1;
  }

  // AkeeProjectile::vfunc_50 @ 0xe81e3c
  spawnImpactSplashEffects(_board = null, pFields = null) {
    // 0xe81e3c: updates m_damage -= props->DamageReductionAmountPerBounce (-(-15) = +15 on AkeeDefault, -50 on MegaAkeeDefault)
    const fields = cppExtractRawProjectileFields(this, null, pFields);
    const redAmt = typeof fields.DamageReductionAmountPerBounce === "number"
      ? fields.DamageReductionAmountPerBounce
      : Number(this._damageReductionPerBounce ?? 0);
    this.dmg = Math.fround(Math.fround(Number(this.dmg || 0)) - Math.fround(redAmt));
    return this.dmg;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { AkeeProjectile } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
