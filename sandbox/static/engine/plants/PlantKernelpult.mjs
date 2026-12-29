// PlantKernelpult.mjs
// Pure ES6 implementation of libPVZ2.so PlantKernelpult.
// RTTI Inheritance: PlantKernelpult -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x245b8e8 (121 virtual slots)
// Bound Solstice Entities: kernelpult, izp_kernelpult

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";
import { nativeLinearFloatRange,nativeShuffle } from "../core/NativeRandom.mjs";
import { spawnNativeProjectileFromSheet } from "../projectiles/NativeProjectileSpawn.mjs";
import { akeeRetargetTrajectory } from "../projectiles/AkeeProjectile.mjs";
import { gridToBoardX,gridToBoardY } from "../core/BoardCoordinates.mjs";
import { plantTargetingXThreshold } from "./PlantCombatQueries.mjs";

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveKernelpultProps(board, p, tierProps) {
  // sub_ea9720 (0xea9720): resolves Plant::m_propertySheet and dynamic-casts to KernelpultProps
  if (tierProps && typeof tierProps === "object") {
    return tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object") {
      return resolved;
    }
  }
  if (p && p.profile && p.profile.rawProps && typeof p.profile.rawProps === "object") {
    return p.profile.rawProps;
  }
  return {};
}

function cppGetLayoutMetrics() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const cols = Number((shared && shared.COLS) ?? 9);
  const rows = Number((shared && shared.ROWS) ?? 5);
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? 0.78);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const bpxY = cellH / 76.0;
  return { lawnX, lawnY, cellW, cellH, cols, rows, plantCellY, boardToPx, bpxY };
}

function cppClamp(val, lo, hi) {
  return val < lo ? lo : (val > hi ? hi : val);
}

export class PlantKernelpult extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245b8e8",
    virtualSlotCount: 121,
    rttiChain: ["PlantKernelpult", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["kernelpult", "izp_kernelpult"],
    referencedClipsAndEvents: [
      "Play_Plant_KernelPult_Attack",
      "plantfood",
    ],
  });

  constructor(plantEntity, className = "PlantKernelpult") {
    super(plantEntity, className);
    this.m_nextIsButter = 0;
    this.m_pfActive = false;
    this._pfToken = 0;
  }

  // PlantKernelpult::vfunc_7 @ 0xea93ec
  initPlantFramework(_board = null, _prof = null, _tierProps = null) {
    // 0xea93ec: clears u8_10 = 0 (m_nextIsButter = 0)
    this.m_nextIsButter = 0;
    this.m_pfActive = false;
  }

  // PlantKernelpult::vfunc_16 @ 0xea9e8c
  setupPlantAnimRig(board=null,ctx={}) {
    // ea9e90..eaa76c: collect at the PAM event, shuffle the vector
    // once, immediately allocate one action2 lob per target. The mod
    // property names ButterStormDelay/Duration/AdditionalMissiles are
    // not read by this native routine.
    const p=ctx.p||cppResolvePlantEntity(this),b=board||p?.m_board;
    if(!p||!b)return 0;
    const props=cppResolveKernelpultProps(b,p,ctx.tierProps);
    const a=p.actions?.[2],alias=a?._projAlias??b._h2_parseRtidAlias?.(String(a?.Projectile??""));
    const spec=a?.projSpec??(alias&&b._h2_buildProjectileSpec?.(alias));
    if(!spec)return 0;
    const pTeam=Number(p.m_teamFlags??p.teamFlags??1);
    const opposite=t=>!!((pTeam&1&&t&2)||(pTeam&2&&t&1));
    const zTargets=(b.zombies||[]).filter(z=>{
      if(!z||!opposite(z.cppTeamFlags?.()??(z.hypnotized?1:2)))return false;
      const st=Number(z.cppState?.()??z.m_cppState??0);
      if(st>=3&&st<15&&((0x83f>>>(st-3))&1))return false;
      if((st|1)===11&&!(z.hp>0))return false;
      return b._screenToBoardX(z.x)<=plantTargetingXThreshold(b);
    }).map(z=>({z}));
    const gTargets=(b.gridItems||[]).filter(g=>{
      if(!g||!(g.isCrushableOrActiveObstacle?.()??g.destructible)||!opposite(Number(g.teamFlags??2)))return false;
      const r=g.getCollisionRect?.(b);if(!r)return false;
      return r.mX<826&&r.mY<601&&r.mX+r.mWidth+25>=0&&r.mY+r.mHeight>=0;
    }).map(g=>({g}));
    const targets=[...zTargets,...gTargets];nativeShuffle(b,targets);
    const f=Math.fround,H=f(Number(props.ProjectileLobHeight??500)),T=f(Number(props.ProjectileTimeOfFlight??1.2));
    const source={x:p.worldX!=null?b._screenToBoardX(p.worldX):gridToBoardX(p.col),
      y:gridToBoardY(p.cartRef?.rowPos??p.row),z:f(Number(p.posZ??p.boardZ??0)+40)};
    const {lawnX,lawnY,boardToPx,bpxY}=cppGetLayoutMetrics();
    let count=0;
    for(const target of targets){
      const z=target.z,g=target.g;
      let forecast;
      if(z){
        if(!(z.hp>0)||[3,4,5,6,7,8,14].includes(z.cppState?.()))continue;
        forecast=z.getPointAhead?.(T)??{x:b._screenToBoardX(z.x),y:gridToBoardY(z.row)};
      } else forecast={x:gridToBoardX(g.col),y:gridToBoardY(g.row)};
      if(forecast.x===-1||forecast.y===-1)continue;
      const pr=spawnNativeProjectileFromSheet(b,alias??spec.projAlias??"",source,p,{spec:{...spec,_isPfShot:true}});
      if(!pr)continue;
      // eaad34..eaaf10: H + U(0,H), T + U(0,.15T) - .075T.
      const height=f(H+nativeLinearFloatRange(b,0,H)),span=f(T*f(.15));
      const time=f(f(T+nativeLinearFloatRange(b,0,span))+f(span*-.5));
      const start={...source,y:b._screenToBoardY(pr.groundY)};
      const dst={x:forecast.x,y:forecast.y,z:40};
      const {vx,vy,vz,az}=akeeRetargetTrajectory(start,dst,height,time);
      Object.assign(pr,{lob:true,_true3DLob:true,boardX:f(start.x),boardY:f(start.y),boardZ:f(start.z),vxBoard:vx,vyBoard:vy,vzBoard:vz,azBoard:az,
        flightTime:time,peakH:height*bpxY,x:lawnX+(start.x-200)*boardToPx,y:lawnY+(start.y-160)*bpxY,groundY:lawnY+(start.y-160)*bpxY,
        startY:lawnY+(start.y-160)*bpxY,zHeight:start.z*bpxY,zHeightPx:start.z*bpxY,vx:vx*boardToPx,vy:vy*bpxY,dzDt:vz*bpxY,
        lobEndX:lawnX+(dst.x-200)*boardToPx,lobEndY:lawnY+(dst.y-160)*bpxY,lobTargetZ:z||g});
      pr.damageFlags??=[];if(!pr.damageFlags.includes("plantfood_effect"))pr.damageFlags.push("plantfood_effect");
      // ea9b68 only replaces the existing condition3 range.
      const butterCond=b._h2_condName?.(3);
      const dur=Number(props.ButterDuration??4);
      for(const c of pr.condSpecs||[])if(c.cond===butterCond||c.cond===3||["butter","buttered"].includes(c.cond)){
        Object.assign(c,{min:dur,max:dur,minDur:dur,maxDur:dur,dur});
      }
      count++;
    }
    return count;
  }

  // PlantKernelpult::vfunc_18 @ 0xea9834
  onPlantDying(board = null, ctx = {}) {
    // 0xea9834: PopAnim "use_action" projectile launch handler!
    // - When Plant Food is active (vfunc_39 != 0): delegates to slot 16 (0xea9e8c -> sub_ea9e90 Butter Storm) and returns 0.
    // - Normal attack: binds active weapon index = m_nextIsButter (0 = KernelDefault, 1 = ButterDefault),
    //   overrides condition 3 ("butter") duration with KernelpultProps::ButterDuration (+0x1d8 = 4.0s) via sub_ea9b68 (0xea9b68),
    //   and configures lob trajectory via sub_ca2d50 (0xca2d50) using ProjectileLobHeight (+0x1e0 = 500) and
    //   ProjectileTimeOfFlight (+0x1dc = 1.2), clamping target X >= plantX + 32.0f BU.
    const p = (ctx && ctx.p) || cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return 0;
    }

    if (this.m_pfActive || Boolean(ctx && ctx.isPfEvent)) {
      this.setupPlantAnimRig(b, ctx);
      return 0;
    }

    const props = cppResolveKernelpultProps(b, p, ctx && ctx.tierProps);
    const { boardToPx } = cppGetLayoutMetrics();
    const butterDur = Number(props.ButterDuration ?? 4.0);
    const lobHeight = Number(props.ProjectileLobHeight ?? 500.0);
    const flightTime = Number(props.ProjectileTimeOfFlight ?? 1.2);
    const minOffsetPx = 32.0 * boardToPx;

    let proj = (ctx && ctx.proj) || null;
    if (!proj && Array.isArray(b.projectiles)) {
      for (let i = b.projectiles.length - 1; i >= 0; i--) {
        const cand = b.projectiles[i];
        if (cand && cand.ownerPlant === p && !cand._isPfShot && !cand._cppKernelConfigured) {
          proj = cand;
          break;
        }
      }
    }
    if (proj) {
      proj._cppKernelConfigured = true;
      if (this.m_nextIsButter) {
        proj.butterDuration = butterDur;
      }
      if (proj.lob && typeof p.worldX === "number" && typeof proj.lobEndX === "number") {
        if (proj.lobEndX < p.worldX + minOffsetPx) {
          proj.lobEndX = p.worldX + minOffsetPx;
        }
      }
      proj._cppLobHeightBu = lobHeight;
      proj._cppTimeOfFlight = flightTime;
    }
    return 1;
  }

  // PlantKernelpult::vfunc_40 @ 0xea9e50
  isInstantOrSingleUsePlant() {
    // 0xea9e50: returns constant 1
    return 1;
  }

  // PlantKernelpult::vfunc_41 @ 0xea9e58
  activatePlantFood(board = null, ctx = {}) {
    // 0xea9e58: tail-calls PlantFramework::vfunc_41 (0x7c8834) -> PlantAnimRig_Kernelpult::vfunc_35 (0xeab56c),
    // playing "plantfood" (47f = 1.567s, use_action @ f18 = 0.600s).
    const p = (ctx && ctx.p) || cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !this.isInstantOrSingleUsePlant()) {
      return false;
    }

    const tierProps = cppResolveKernelpultProps(b, p, ctx && ctx.tierProps);
    const pam = (ctx && ctx.pam) || (typeof b._getPam === "function" ? b._getPam("plant", p.id) : null);
    const rigApi = (ctx && ctx.rigApi) || (typeof window !== "undefined" ? window.SolsticeAnimRig : null);
    const pfDur = (rigApi && pam && pam.clips && pam.clips.plantfood && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood", 47.0 / 30.0)
      : (47.0 / 30.0);
    const fireAt = (rigApi && pam && typeof rigApi.getClipEventTime === "function")
      ? rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special"], 18.0 / 30.0)
      : (18.0 / 30.0);

    this.m_pfActive = true;
    this._pfToken = Number(this._pfToken || 0) + 1;
    const token = this._pfToken;

    p._pfClipSeq = [{ clip: "plantfood", dur: pfDur, loop: false }];
    p.pfTimer = pfDur;
    p.pfElapsed = 0.0;
    p.pendingShotTimer = -1;
    p.attackAnimTimer = 0;
    p.attackAnimElapsed = 0;

    if (!Array.isArray(b.pendingAmbushActions)) {
      b.pendingAmbushActions = [];
    }
    b.pendingAmbushActions.push({
      rem: Math.max(0.05, fireAt),
      fn: () => {
        if (this._pfToken !== token || !Array.isArray(b.plants) || !b.plants.includes(p)) return;
        this.onPlantDying(b, { p, tierProps, isPfEvent: true });
      },
    });
    b.pendingAmbushActions.push({
      rem: Math.max(0.06, pfDur),
      fn: () => {
        if (this._pfToken !== token || !Array.isArray(b.plants) || !b.plants.includes(p)) return;
        this.onPlantFoodEnded(b);
      },
    });
    return true;
  }

  // PlantKernelpult::vfunc_42 @ 0xea9e5c
  onPlantFoodEnded(_board = null) {
    // 0xea9e5c: invokes PlantFramework::vfunc_42 (0x7c8cc4) and returns rig to idle (PlantAnimRig::vfunc_33)
    this.m_pfActive = false;
    return true;
  }

  // PlantKernelpult::vfunc_59 @ 0xea93f4
  removePlantEntity(board = null, tierProps = null) {
    // 0xea93f4: StartAttack slot 59! Plays "Play_Plant_KernelPult_Attack" via sub_10b0608 (0x10b0608),
    // rolls MT19937 uniform [0, 1) via sub_14ceebc (0x14ceebc) against KernelpultProps::ButterChance (+0x1c4 via sub_ea9720),
    // sets m_nextIsButter (u8_10), and triggers "attack2" (PlantAnimRig_Kernelpult::vfunc_68 @ 0xeab360) for butter
    // or "attack" (PlantAnimRig_Kernelpult::vfunc_34 @ 0xeab154) for kernel.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    const props = cppResolveKernelpultProps(b, p, tierProps);

    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_Plant_KernelPult_Attack");
    }

    // PLANTPROPERTIES.json KernelpultDefault ButterChance (0.5; 1.0 on IZPKernelpultDefault) via sub_14ceebc (0x14ceebc)
    const butterChance = typeof props.ButterChance === "number" ? props.ButterChance : 0.5;
    const isButter = nativeLinearFloatRange(b,0,1) < butterChance;
    this.m_nextIsButter = isButter ? 1 : 0;
    const desiredClip = isButter ? "attack2" : "attack";
    if (p) {
      p.nextIsButter = isButter;
    }

    if (b && p) {
      const pam = typeof b._getPam === "function" ? b._getPam("plant", p.id) : null;
      const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
      const fireDelay = (rigApi && pam && typeof rigApi.getClipEventTime === "function")
        ? rigApi.getClipEventTime(pam, desiredClip, ["use_action"], 19.0 / 30.0)
        : (19.0 / 30.0);
      if (!Array.isArray(b.pendingAmbushActions)) {
        b.pendingAmbushActions = [];
      }
      b.pendingAmbushActions.push({
        rem: Math.max(0.02, fireDelay + (1.0 / 60.0)),
        fn: () => {
          if (!Array.isArray(b.plants) || !b.plants.includes(p) || this.m_pfActive) return;
          this.onPlantDying(b, { p, tierProps: props });
        },
      });
    }

    return desiredClip;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantKernelpult } }]);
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
