// PlantAkee.mjs
// Pure ES6 implementation of libPVZ2.so PlantAkee.
// RTTI Inheritance: PlantAkee -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2457e48 (121 virtual slots)
// Bound Solstice Entities: akee

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";
import { akeeRetargetTrajectory } from "../projectiles/AkeeProjectile.mjs";
import { plantDrawBoardY,gridToBoardY } from "../core/BoardCoordinates.mjs";

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetLayoutMetrics() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const cols = Number((shared && shared.COLS) ?? 9);
  const rows = Number((shared && shared.ROWS) ?? 5);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? (62.0 / 76.0));
  const bpxY = cellH / 76.0;
  return { lawnX, lawnY, cellW, cellH, cols, rows, boardToPx, plantCellY, bpxY };
}

function cppResolveAkeeProfile(board, p, prof) {
  if (prof && typeof prof === "object") return prof;
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
    if (pcat) return board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
  }
  return null;
}

function cppResolveAkeeProps(board, p, prof, tierProps) {
  if (tierProps && typeof tierProps === "object" && Object.keys(tierProps).length > 0) {
    return tierProps;
  }
  if (prof && prof.tierProps && typeof prof.tierProps === "object") {
    return prof.tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object") return resolved;
  }
  return {};
}

function cppPromoteAndInitAkeeProjectile(board, pr, projSpec, row, bounceCount) {
  if (!pr) return pr;
  pr.projClassName = "AkeeProjectile";
  pr.akeeBounce = true;
  pr.bounces = bounceCount;
  pr.m_bounceCount = bounceCount;
  pr.m_rowBeingFiredAt = row;
  pr.shakeBoardOnSplash = false;
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    window.PvZ2Apk.RtClassRegistry.promoteEntity(pr, "Projectile", board);
  }
  if (typeof pr.onPostImpact === "function") {
    pr.onPostImpact(board, projSpec || pr.spec || pr.projSpecRef);
  }
  return pr;
}

function actorPosition(board,target) {
  const entity=target?.gridRef ?? target?.gridItem ?? target;
  return {x:Number(entity?.posX ?? entity?.boardX ?? (Number.isFinite(entity?.x)?board._screenToBoardX(entity.x):232+Number(entity?.col)*64)),
    y:Number(entity?.posY ?? entity?.boardY ?? gridToBoardY(entity?.visualRow??entity?.row)),
    z:Number(entity?.posZ ?? entity?.zHeightBoard ?? entity?.boardZ ?? 0)};
}

// PlantAkee normal v18 @ e80920 chooses Zombie v90 c4d6e0 or
// GridItem v58 807004; the latter ignores the forecast argument.
export function nativeAkeeInitialAim(board, plant, target, baseTime, isPf=false) {
  const origin={x:board._screenToBoardX(plant.worldX ?? (cppGetLayoutMetrics().lawnX+(plant.col+.5)*cppGetLayoutMetrics().cellW)),
    y:plantDrawBoardY(plant.cartRef?.rowPos??plant.row),z:0};
  if(!target)return {x:origin.x+600,y:origin.y,z:0}; // e80b50, rodata 1b8daf8
  const entity=target.gridRef??target.gridItem??target;
  const pos=actorPosition(board,entity);
  if(isPf)return pos; // e81420 copies target's actual d0/XYZ
  const grid=target.isGridTarget||board.gridItems?.includes(entity);
  const r=grid?entity.getCollisionRect?.(board):board._getZombieCollisionRectBoard(entity);
  if(!r)return null;
  let left=r.mX,top=r.mY;
  if(!grid && baseTime!==0) {
    const ahead=entity.getPointAhead?.(baseTime);
    if(ahead) {
      left=Math.trunc(left+ahead.x-pos.x);
      top=Math.trunc(top+ahead.y-pos.y);
    }
  }
  let x=left+Math.trunc(r.mWidth/2);
  if(!grid && x<origin.x)x=origin.x+32; // e80b34..48; grid path exits before this guard
  const third=Math.fround(.33333298563957214);
  const z=Math.fround(pos.y-Math.fround(top+Math.fround(r.mHeight*third)));
  return {x,y:pos.y,z};
}

// Native random interval is [0,+span] (not symmetric) in both launch callbacks.
// e80ddc/e80edc normal +10%; e815fc PF height +100%, e81700 time +15%.
export function nativeAkeeLaunchParameters(height,time,isPf=false,random=Math.random) {
  return {height:height*(1+(isPf?1:.1)*random()),time:time*(1+(isPf?.15:.1)*random())};
}

function setAkeeInitialTrajectory(board,pr,origin,target,height,time,pfLock=null) {
  if(!target||!Number.isFinite(time)||time<=0||time===4)return false;
  const {boardToPx,bpxY,lawnX,lawnY}=cppGetLayoutMetrics();
  const v=akeeRetargetTrajectory(origin,target,height,time);
  const gy=lawnY+(origin.y-160)*bpxY;
  Object.assign(pr,{_true3DLob:true,lob:true,boardX:origin.x,boardY:origin.y,boardZ:origin.z,
    x:lawnX+(origin.x-200)*boardToPx,y:gy,groundY:gy,startY:gy,zHeight:origin.z*bpxY,zHeightPx:origin.z*bpxY,
    vxBoard:v.vx,vyBoard:v.vy,vzBoard:v.vz,azBoard:v.az,flightTime:time,vx:v.vx*boardToPx,vy:v.vy*bpxY,dzDt:v.vz*bpxY,
    lobEndX:lawnX+(target.x-200)*boardToPx,lobEndY:lawnY+(target.y-160)*bpxY,
    m_initialLobHeightThisBounce:height,m_initialTimeOfFlightThisBounce:time,_akeeNativeTarget:pfLock});
  return true;
}

function cppFindLanePfTarget(board,row,plant) {
  // e81134 mask2 before mask4, real team bits, nominal row extent,
  // native target permission v93, smallest actor position X (not rectangle).
  const team=Number(plant?.m_teamFlags??plant?.teamFlags??1);
  const pick=(list,kind)=>{
    let best=null,bestX=1000000;
    for(const t of list||[]) {
      if(!t||!(t.hp>0))continue;
      const bits=Number(t.cppTeamFlags?.()??t.m_teamFlags??t.teamFlags??(t.hypnotized?1:2));
      if(!((team&1&&bits&2)||(team&2&&bits&1)))continue;
      const pos=actorPosition(board,t),col=Math.floor((pos.x-200)/64),r=Math.floor((pos.y-160)/76);
      const ext=t.getGridExtents?.()??t.gridExtents??{mY:1};
      if(col<0||col>8||r<row||r+1-Math.max(1,Number(ext.mY||1))>row)continue;
      if(kind==="zombie"&&(t.bleedingOut||t.mowedDown||t._thymeWarp||t.hypnotized||
        (board._h2_isZombieAllowedForPlant&&!board._h2_isZombieAllowedForPlant(t,plant))))continue;
      if(kind==="grid"&&!((bits&1&&(t.isPlantTeamBreakableGridItem?.()??t.destructible))||
         (bits&2&&(t.isCrushableOrActiveObstacle?.()??t.destructible))))continue;
      if(pos.x<bestX){best=t;bestX=pos.x;}
    }
    return best;
  };
  const z=pick(board.zombies,"zombie");if(z)return z;
  const g=pick(board.gridItems,"grid");if(!g)return null;
  return {isGridTarget:true,gridRef:g,x:board._boardToScreenX(actorPosition(board,g).x),row:g.row};
}

export class PlantAkee extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2457e48",
    virtualSlotCount: 121,
    rttiChain: ["PlantAkee", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["akee"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantAkee") {
    super(plantEntity, className);
  }

  // PlantAkee::vfunc_16 @ 0xe81378
  setupPlantAnimRig(board = null, prof = null, tierProps = null) {
    // 0xe81378 -> sub_e81010 (0xe81010) & sub_e814ec (0xe814ec): launches MegaAkeeDefault Plant Food volley across lanes 0..4
    const p = cppResolvePlantEntity(this);
    if (!board || !p || typeof board._makeProjectileFromPlant !== "function") return 0;
    const resolvedProf = cppResolveAkeeProfile(board, p, prof);
    const props = cppResolveAkeeProps(board, p, resolvedProf, tierProps);
    const { lawnX, lawnY, cellW, cellH, rows, boardToPx, plantCellY, bpxY } = cppGetLayoutMetrics();

    const cx = p.worldX ?? (lawnX + (Number(p.col || 0) + 0.5) * cellW);
    const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0);
    const aFootY = lawnY + (effRow + plantCellY) * cellH - (p.cartRef ? 8 : 0);
    const pfAct = (Array.isArray(p.actions) && p.actions[1]) || null;
    const pfSpec = (pfAct && pfAct.projSpec) || p.pfProjectileSpec || p.projectileSpec;
    if (!pfSpec) return 0;

    const pfSo = (pfAct && pfAct.SpawnOffset)
      ? [Number(pfAct.SpawnOffset.x ?? 0), Number(pfAct.SpawnOffset.y ?? -40)]
      : ((pfSpec && pfSpec.spawnOffset) || [0, -40]);
    const plantScale=Number(p.baseScale??1);
    const startZ=-pfSo[1]*plantScale*bpxY;
    const startX=cx+pfSo[0]*plantScale*boardToPx;
    const origin={x:board._screenToBoardX(startX),y:plantDrawBoardY(effRow),z:startZ/bpxY};
    const pfBounces = Math.max(
      0,
      Math.round(Number(
        (resolvedProf && resolvedProf.suffixStats && (resolvedProf.suffixStats.Akee_PFProjectileBounceCount ?? resolvedProf.suffixStats.PFProjectileBounceCount)) ??
        props.PFProjectileBounceCount ??
        8
      ))
    );
    const pfBaseDmg = Number((pfAct && (pfAct.DamagePF ?? pfAct.Damage)) ?? (pfSpec && pfSpec.baseDamage) ?? 0);
    const pfSplashDmg = Number((pfAct && (pfAct.SplashDamagePF ?? pfAct.SplashDamage)) ?? (pfSpec && pfSpec.splashDamage) ?? 0);
    const baseLobH = Number(props.ProjectileLobHeight ?? 350);
    const baseToF = Number(props.ProjectileTimeOfFlight ?? 1.2);

    let launchedCount = 0;
    for (let rr = 0; rr < rows; rr++) {
      const rowTgt = cppFindLanePfTarget(board, rr,p);
      if (!rowTgt) continue;
      const launch=nativeAkeeLaunchParameters(baseLobH,baseToF,true);
      const aim=nativeAkeeInitialAim(board,p,rowTgt,baseToF,true);
      const shotSpec = Object.assign({}, pfSpec, {
        baseDamage: pfBaseDmg,
        splashDamage: pfSplashDmg,
        _bounces: pfBounces,
        _zHeight: startZ,
        _launchProps: Object.assign({}, p.pfLaunchProps || {}, {
          lobHeight: launch.height,
          timeOfFlight: launch.time,
          fireOnlyForward: false,
        }),
        _isPfShot: true,
      });
      const prA = board._makeProjectileFromPlant(p,startX,aFootY,rr,300,0,1,shotSpec,rowTgt);
      cppPromoteAndInitAkeeProjectile(board,prA,shotSpec,rr,pfBounces);
      if(!setAkeeInitialTrajectory(board,prA,origin,aim,launch.height,launch.time,rowTgt.gridRef??rowTgt))continue;
      board.projectiles.push(prA);
      launchedCount += 1;
    }

    // e813c4 skips empty rows; no fabricated fallback shot.
    return launchedCount;
  }

  // PlantAkee::vfunc_18 @ 0xe80920
  onPlantDying(board = null, targetOverride = null, prof = null, tierProps = null, shotCtx = null) {
    // 0xe80920 -> sub_e80d7c (0xe80d7c): routes PF state to setupPlantAnimRig, or launches normal bouncing AkeeDefault lob shot
    const p = cppResolvePlantEntity(this);
    if (!board || !p || typeof board._makeProjectileFromPlant !== "function") return 0;
    if (Number(p.pfTimer || 0) > 0 || !this.isInstantOrSingleUsePlant()) {
      return this.setupPlantAnimRig(board, prof, tierProps);
    }

    const resolvedProf = cppResolveAkeeProfile(board, p, prof);
    const props = cppResolveAkeeProps(board, p, resolvedProf, tierProps);
    const { lawnX, lawnY, cellW, cellH, boardToPx, plantCellY, bpxY } = cppGetLayoutMetrics();
    const footX = (shotCtx && typeof shotCtx.usePx === "number")
      ? shotCtx.usePx
      : (p.worldX ?? (lawnX + (Number(p.col || 0) + 0.5) * cellW));
    const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0);
    const footY = (shotCtx && typeof shotCtx.usePy === "number")
      ? shotCtx.usePy
      : (lawnY + (effRow + plantCellY) * cellH);

    const normAct = (Array.isArray(p.actions) && p.actions[0]) || null;
    const baseSpec = (shotCtx && shotCtx.customShotSpec) || (normAct && normAct.projSpec) || p.projectileSpec;
    if (!baseSpec) return 0;

    const normBounces = Math.max(
      0,
      Math.round(Number(
        (resolvedProf && resolvedProf.suffixStats && (resolvedProf.suffixStats.Akee_NormalProjectileBounceCount ?? resolvedProf.suffixStats.NormalProjectileBounceCount)) ??
        props.NormalProjectileBounceCount ??
        p.bounces ??
        4
      ))
    );
    const baseLobH = Number(props.ProjectileLobHeight ?? 350);
    const baseToF = Number(props.ProjectileTimeOfFlight ?? 1.2);
    const launch=nativeAkeeLaunchParameters(baseLobH,baseToF,false);
    const soY=Number(normAct?.SpawnOffset?.y??-65),scale=Number(p.baseScale??1);
    const startZ=-soY*scale*bpxY;
    const origin={x:board._screenToBoardX(footX),y:plantDrawBoardY(effRow),z:startZ/bpxY};
    const vineMult = Number((shotCtx && shotCtx.vineDmgMult) ?? 1.0);
    const baseSpd = Number((shotCtx && shotCtx.baseSpd) ?? 360);

    const tgt = targetOverride || cppFindLanePfTarget(board,p.row,p);
    const aim=nativeAkeeInitialAim(board,p,tgt,baseToF,false);
    const shotSpec = Object.assign({}, baseSpec, {
      _bounces: normBounces,
      _zHeight: startZ,
      _launchProps: {
        lobHeight: launch.height,
        timeOfFlight: launch.time,
        fireOnlyForward: true,
      },
    });
    const pr = board._makeProjectileFromPlant(p, footX, footY, p.row, baseSpd, 0, vineMult, shotSpec, tgt);
    if (shotSpec.baseDamage > 0) {
      pr.dmg = shotSpec.baseDamage * vineMult;
    }
    cppPromoteAndInitAkeeProjectile(board,pr,shotSpec,p.row,normBounces);
    if(!setAkeeInitialTrajectory(board,pr,origin,aim,launch.height,launch.time))return 0;
    board.projectiles.push(pr);
    return 1;
  }

  // PlantAkee::vfunc_40 @ 0xe80918
  isInstantOrSingleUsePlant() {
    // 0xe80918: mov w0, #1; ret
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantAkee } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
