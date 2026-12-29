// PlantThreepeater.mjs
// Pure ES6 implementation of libPVZ2.so PlantThreepeater.
// RTTI Inheritance: PlantThreepeater -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x245d878 (121 virtual slots)
// Bound Solstice Entities: threepeater, custom_threepeater

import {fireNativeIndexedPlantAction} from "../projectiles/NativeProjectileSpawn.mjs";
import {nativePlantGroundPoint} from "../projectiles/NativeLobLaunch.mjs";
import {installCppCores} from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

function cppResolvePlantEntity(self, ctx = null) {
  return (ctx && ctx.p) || (self && (self.m_plant || self.plant)) || null;
}

function cppResolveThreepeaterProps(board, p, ctxProps = null) {
  // sub_1276144 (0x1276144): resolves Plant::m_propertySheet (+312) as PlantPropertySheet (ThreepeaterDefault)
  if (ctxProps && typeof ctxProps === "object") {
    return ctxProps;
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

function cppGetLayoutMetrics(board = null) {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const rows = Number((board && board.rows) ?? (shared && shared.ROWS) ?? 5);
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? 0.78);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const bpxY = cellH / 76.0;
  return { lawnX, lawnY, cellW, cellH, rows, plantCellY, boardToPx, bpxY };
}

function cppResolveActionProjectileOrigin(board, p, props, ctx = {}) {
  // sub_1276144 (0x1276144): computes spawn position from Plant foot + Actions[activeIdx].SpawnOffset ([20, -25] BU)
  const { lawnX, lawnY, cellW, cellH, rows, plantCellY, boardToPx, bpxY } = cppGetLayoutMetrics(board);
  const activeIdx = Math.max(0, Math.trunc(Number((p && p.activeActionIdx) ?? 0)));
  const rtAct = (p && Array.isArray(p.actions) && p.actions[activeIdx]) || (p && Array.isArray(p.actions) && p.actions[0]) || null;
  const rawAct = (props && Array.isArray(props.Actions) && props.Actions[activeIdx]) || (props && Array.isArray(props.Actions) && props.Actions[0]) || null;
  const baseSpec = (ctx && ctx.spec) || (rtAct && rtAct.projSpec) || (p && p.projectileSpec) || null;

  let soX = 20.0;
  let soY = -25.0;
  if (ctx && Array.isArray(ctx.so) && ctx.so.length >= 2) {
    soX = Number(ctx.so[0] ?? 20.0);
    soY = Number(ctx.so[1] ?? -25.0);
  } else if (rawAct && rawAct.SpawnOffset) {
    soX = Number(rawAct.SpawnOffset.x ?? 20.0);
    soY = Number(rawAct.SpawnOffset.y ?? -25.0);
  } else if (rtAct && rtAct.SpawnOffset) {
    soX = Number(rtAct.SpawnOffset.x ?? 20.0);
    soY = Number(rtAct.SpawnOffset.y ?? -25.0);
  } else if (baseSpec && Array.isArray(baseSpec.spawnOffset) && baseSpec.spawnOffset.length >= 2) {
    soX = Number(baseSpec.spawnOffset[0] ?? 20.0);
    soY = Number(baseSpec.spawnOffset[1] ?? -25.0);
  }

  const rowPos = Number(((p && p.cartRef ? p.cartRef.rowPos : (p && p.row)) ?? (p && p.row)) || 0);
  const plantScale = Number((p && p.baseScale) || 1.0);
  const footX = typeof ctx.footX === "number"
    ? ctx.footX
    : (typeof (p && p.worldX) === "number" ? p.worldX : (lawnX + (Number((p && p.col) || 0) + 0.5) * cellW));
  const footY = typeof ctx.footY === "number"
    ? ctx.footY
    : (lawnY + (rowPos + plantCellY) * cellH - ((p && p.cartRef) ? 8.0 : 0.0));
  const px = typeof ctx.px === "number" ? ctx.px : (footX + soX * plantScale * boardToPx);
  const py = typeof ctx.py === "number" ? ctx.py : (footY + soY * plantScale * bpxY);
  // PROJECTILETYPES.json ThreepeaterPeaDefault InitialVelocity[0] = 320.0 BU/s (PLANTLEVELS.json Tier 1 ActionXVelocity = 320.0)
  const defaultBoardSpd = Number((baseSpec && baseSpec.speed) || 320.0);
  const vxPx = typeof ctx.projSpd === "number" && ctx.projSpd > 0
    ? ctx.projSpd
    : (Number((p && p.projSpeed) || 0) > 0 ? Number(p.projSpeed) : (defaultBoardSpd * boardToPx));

  return {
    lawnY,
    cellH,
    rows,
    plantCellY,
    boardToPx,
    bpxY,
    baseSpec,
    rtAct,
    rawAct,
    soX,
    soY,
    footX,
    footY,
    px,
    py,
    vxPx,
  };
}

function cppEmitLaunchSoundOncePerVolley(board, p, rtAct, rawAct) {
  // sub_1276144 (0x1276144): queries slot 79 (0x7c92f8 -> Actions[idx].ProjectileLaunchSound = "Play_Throw")
  // and plays via sub_10b0608 (0x10b0608).
  if (!board || !p || typeof board._playSfx !== "function") return;
  if (p._lastProjLaunchSfxTime === board.time) return;
  const launchSfx = String(
    (rtAct && rtAct.ProjectileLaunchSound) ||
    (rawAct && rawAct.ProjectileLaunchSound) ||
    p.projectileLaunchSound ||
    "Play_Throw"
  );
  if (launchSfx) {
    p._lastProjLaunchSfxTime = board.time;
    board._playSfx(launchSfx, p.col);
  }
}

function cppSpawnThreepeaterProjectile(board, p, x, y, row, vx, vy, customSpec = null) {
  // sub_1276144 (0x1276144): instantiates ThreepeaterProjectile (ThreepeaterPeaDefault) from active PlantAction
  if (!board || !p || typeof board._makeProjectileFromPlant !== "function") {
    return null;
  }
  const pr = board._makeProjectileFromPlant(p, x, y, row, vx, vy, 1.0, customSpec, null);
  if (pr && Array.isArray(board.projectiles)) {
    board.projectiles.push(pr);
  }
  return pr;
}

function cppIsInPlantFood(self, p) {
  // PlantFramework::vfunc_39 (0x7c9e38 -> sub_1271f48): returns true while Plant is in Plant Food state
  return Boolean(self && self._pfActive && p && Number(p.pfTimer || 0) > 0);
}

export class PlantThreepeater extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245d878",
    virtualSlotCount: 121,
    rttiChain: ["PlantThreepeater", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["threepeater", "custom_threepeater"],
    referencedClipsAndEvents: [
      "idle",
      "attack",
      "plantfood",
      "water",
      "use_action",
      "Play_Throw",
      "Play_Peashooter_Food",
    ],
  });

  constructor(plantEntity, className = "PlantThreepeater") {
    super(plantEntity, className);
    // +0x10: float m_nextPlantFoodShotTime (f32_10)
    this.m_nextPlantFoodShotTime = 0.0;
    // +0x14: int32_t m_plantFoodShotAngle (i32_14)
    this.m_plantFoodShotAngle = 0;
    this._pfActive = false;
  }

  // PlantThreepeater::vfunc_7 @ 0xeb9974
  initPlantFramework(_board = null, _prof = null, _tierProps = null) {
    // 0xeb9974: initializes i32_14 (m_plantFoodShotAngle) = 0
    this.m_plantFoodShotAngle = 0;
    this.m_nextPlantFoodShotTime = 0.0;
    this._pfActive = false;
    return this;
  }

  // PlantThreepeater::vfunc_18 @ 0xeb9b10
  onPlantDying(board = null, ctx = {}) {
    // 0xeb9b10: use_action / Plant Food volley handler.
    // - In Plant Food (0x7c9e38): steps ping-pong angle counter i32_14 by +5 (wrapping >154 via -155 -> 0..155),
    //   folds deg = counter > 80 ? (160 - counter) : counter (0..80 deg), and spawns 3 ThreepeaterProjectiles via
    //   sub_1276144 (0x1276144) with u8_171 = 1 (straight flight in ThreepeaterProjectile @ 0xeb9d7c) and flag 0x1000:
    //   up-diagonal (cos*333, -sin*333), down-diagonal (cos*333, +sin*333), and center horizontal (320 BU/s).
    // - Normal attack: reads board row count (sub_ce4d8c @ 0xce4d8c, +0xdc = 5) and plant row (+0xb8):
    //   spawns bottom-lane curved pea (+25 BU offset, +350 BU/s decelerating at -850 BU/s^2 over 350/850 s) if row+1 < rows,
    //   spawns top-lane curved pea (-25 BU offset, -350 BU/s decelerating at +850 BU/s^2 over 350/850 s) if row >= 1,
    //   and always spawns center-lane horizontal pea.
    const p = cppResolvePlantEntity(this, ctx);
    const b = board || (ctx && ctx.board) || (p && p.m_board) || null;
    if (!b || !p) return 0;

    const f=Math.fround,at=nativePlantGroundPoint(b,p);
    const {rows,boardToPx,bpxY}=cppGetLayoutMetrics(b);
    const prev=p._nativeActionIndex;
    const spawn=()=>fireNativeIndexedPlantAction(b,p,0,at);
    let last=null;
    if(cppIsInPlantFood(this,p)){
      const counter=Math.trunc(Number(this.m_plantFoodShotAngle||0));
      this.m_plantFoodShotAngle=counter+(counter>154?-155:5);
      const angle=this.m_plantFoodShotAngle>80?160-this.m_plantFoodShotAngle:this.m_plantFoodShotAngle;
      const rad=f(f(angle*f(Math.PI))/180),vx=f(f(Math.cos(rad))*333),vy=f(f(Math.sin(rad))*333);
      let first=null;
      for(const dir of [-1,1,0]){
        const shot=spawn();if(!shot)continue;
        shot.u8_171=1;
        if(dir){
          if(first){Object.assign(shot,{x:first.x,y:first.y,groundY:first.groundY,zHeight:first.zHeight,zHeightPx:first.zHeightPx});}else first=shot;
          shot.vx=vx*boardToPx;shot.vy=f(dir*vy)*bpxY;shot.vz=0;shot.multiRowDiag=true;
        }
        if(!shot.damageFlags?.includes("plantfood_effect"))shot.damageFlags=[...(shot.damageFlags??[]),"plantfood_effect"];
        last=shot;
      }
    }else{
      for(const dir of [1,-1,0]){
        if(p.row+dir<0||p.row+dir>=rows)continue;
        const shot=spawn();if(!shot)continue;
        shot.u8_171=0;
        if(dir){
          const gy=f(b._screenToBoardY(shot.groundY)+dir*25);
          shot.groundY=b._boardToScreenY(gy);shot.y=shot.groundY-(shot.zHeight??0);shot.vy=dir*350*bpxY;
          shot.multiRowDiag=true;
        }
        last=shot;
      }
    }
    p._nativeActionIndex=prev;
    return last||0;
  }

  // PlantThreepeater::vfunc_36 @ 0xeb997c
  updatePlantAbility(board = null, _dt = 0, pProps = null, _chillRate = 1.0) {
    // 0xeb997c: while Plant Food is active (0x7c9e38), fires 3-pea sweep volleys every 0.06s whenever
    // TimeMgr::m_curTime > f32_10 (m_nextPlantFoodShotTime), setting active weapon index (+0x108) = 0.
    const p = cppResolvePlantEntity(this, null);
    const b = board || (p && p.m_board) || null;
    if (!b || !p) return false;

    if (!cppIsInPlantFood(this, p)) {
      this._pfActive = false;
      return false;
    }

    const curTime = Number(b.time || 0.0);
    let guard = 0;
    while (curTime > this.m_nextPlantFoodShotTime && guard < 32) {
      p.activeActionIdx = 0;
      this.onPlantDying(b, { p, tierProps: pProps });
      this.m_nextPlantFoodShotTime += 0.06;
      guard += 1;
    }
    return true;
  }

  // PlantThreepeater::vfunc_40 @ 0xeb9a90
  isInstantOrSingleUsePlant() {
    // 0xeb9a90: returns 1 (PlantThreepeater accepts Plant Food activation)
    return 1;
  }

  // PlantThreepeater::vfunc_41 @ 0xeb9a98
  activatePlantFood(board = null, ctx = {}) {
    // 0xeb9a98: calls PlantFramework::vfunc_41 (0x7c8834 -> sub_1277aec: plays "plantfood" for PlantFoodDurationSeconds,
    // overridden in PLANTLEVELS.json threepeater Tier 1 to 8.0s and ThreepeaterDefault base 6.0s),
    // resets i32_14 (m_plantFoodShotAngle) = 0, and arms f32_10 (m_nextPlantFoodShotTime) = TimeMgr::m_curTime + 0.06f.
    const p = cppResolvePlantEntity(this, ctx);
    const b = board || (ctx && ctx.board) || (p && p.m_board) || null;
    if (!b || !p) return 0.0;

    const props = cppResolveThreepeaterProps(b, p, (ctx && ctx.tierProps) || null);
    // PLANTLEVELS.json threepeater FloatStats PlantFoodDurationSeconds (Tier 1 = 8.0s) / PLANTPROPERTIES.json ThreepeaterDefault (6.0s)
    const pfDur = Math.max(0.2, Number(p.pfDuration ?? props.PlantFoodDurationSeconds ?? 6.0));
    const curTime = Number(b.time || 0.0);

    this._pfActive = true;
    this.m_plantFoodShotAngle = 0;
    this.m_nextPlantFoodShotTime = curTime + 0.06;

    p.pendingShotTimer = -1;
    if (Array.isArray(p._pendingActionQueue)) {
      p._pendingActionQueue.length = 0;
    }
    if (Array.isArray(p.pendingBurstQueue)) {
      p.pendingBurstQueue.length = 0;
    }
    p.attackAnimTimer = 0;
    p.attackAnimElapsed = 0;
    p.pfTimer = pfDur;
    p.pfDurationActual = pfDur;
    p.pfElapsed = 0;
    p.pfAnimClip = "plantfood";
    p.pfAnimTime = 0;
    p._pfClipSeq = [{ clip: "plantfood", dur: pfDur, loop: true }];

    return this.m_nextPlantFoodShotTime;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantThreepeater } }]);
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
