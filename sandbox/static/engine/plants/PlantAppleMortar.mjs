/**
 * PlantAppleMortar.mjs
 * Pure ES6 implementation of libPVZ2.so PlantAppleMortar.
 * RTTI Inheritance: PlantAppleMortar -> PlantFramework -> Sexy::RtObject
 * Bound Solstice Entities: applemortar
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";
import { spawnNativeProjectileFromSheet } from "../projectiles/NativeProjectileSpawn.mjs";
import { configureNativeLob,nativeZombieLobPoint } from "../projectiles/NativeLobLaunch.mjs";
import { gridToBoardX,gridToBoardY } from "../core/BoardCoordinates.mjs";
import { nativePlantDamageMultiplier } from "./PlantConditionTracker.mjs";
import { plantTargetingXThreshold } from "./PlantCombatQueries.mjs";

function cppResolveAppleMortarPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveAppleMortarProps(board, p, prof = null, tierProps = null) {
  let resolvedProf = prof;
  if (!resolvedProf && board && p) {
    const pcat = p.plantCat || (board.plantMap && board.plantMap.get(String(p.id || "").toLowerCase()));
    if (pcat && typeof board._h2_resolvePlantTierProfile === "function") {
      resolvedProf = board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
    }
  }
  const props = tierProps
    || (resolvedProf && resolvedProf.tierProps)
    || (board && p && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : null)
    || {};
  const actions = (resolvedProf && Array.isArray(resolvedProf.actions) && resolvedProf.actions.length)
    ? resolvedProf.actions
    : (p && Array.isArray(p.actions) ? p.actions : []);
  return { prof: resolvedProf, tierProps: props, actions };
}

function cppGetBoardConstants() {
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
  const cellW = Number(shared.CELL_W ?? 64);
  const cellH = Number(shared.CELL_H ?? 76);
  return {
    lawnX: Number(shared.LAWN_X ?? 200),
    lawnY: Number(shared.LAWN_Y ?? 160),
    cellW,
    cellH,
    rows: Number(shared.ROWS ?? 5),
    cols: Number(shared.COLS ?? 9),
    plantCellY: Number(shared.PLANT_CELL_Y ?? 0.8157894736842105),
    boardToPx: Number(shared.BOARD_TO_PX ?? (cellW / 64.0)),
    bpxY: cellH / 76.0,
  };
}

function cppIsAppleMortarZombieValid(board, p, z, maxRightPx) {
  // PlantFramework::findTargets (0x7c7224 & 0x7c8100): live unhypnotized board zombie allowed for plant
  if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano || z._thymeWarp) {
    return false;
  }
  if (z.x > maxRightPx) return false;
  if (board && typeof board._h2_isZombieAllowedForPlant === "function" && !board._h2_isZombieAllowedForPlant(z, p)) {
    return false;
  }
  return true;
}

function cppFindAppleMortarLaneTarget(board, p, dr) {
  // sub_f30740 (0xf30740): queries single-row forward weapon rect (0x7c8e60) for closest Zombie (0x7c8100) or destructible GridItem (0x7c8610)
  if (!board || !p) return null;
  const c = cppGetBoardConstants();
  const baseRow = Math.round((p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row);
  const targetRow = baseRow + Number(dr || 0);
  if (targetRow < 0 || targetRow >= c.rows) return null;

  const footX = p.worldX ?? (c.lawnX + (p.col + 0.5) * c.cellW);
  const minZombieX = footX - 32.0 * c.boardToPx;
  const maxRightPx = c.lawnX + (c.cols + 0.35) * c.cellW;

  let bestZ = null;
  const zombies = Array.isArray(board.zombies) ? board.zombies : [];
  for (let i = 0; i < zombies.length; i++) {
    const z = zombies[i];
    if (!cppIsAppleMortarZombieValid(board, p, z, maxRightPx)) continue;
    if (z.row !== targetRow || z.x < minZombieX) continue;
    if (!bestZ || z.x < bestZ.x) bestZ = z;
  }
  if (bestZ) return bestZ;

  let bestG = null;
  let bestGx = Infinity;
  const gridItems = Array.isArray(board.gridItems) ? board.gridItems : [];
  for (let i = 0; i < gridItems.length; i++) {
    const g = gridItems[i];
    if (!g || (!g.destructible || g.hasDirectHitRect === false) || (typeof g.hp === "number" && g.hp <= 0) || g.row !== targetRow) continue;
    const gx = g.worldX ?? (c.lawnX + (g.col + 0.5) * c.cellW);
    if (gx <= footX || gx > maxRightPx) continue;
    if (gx < bestGx) {
      bestGx = gx;
      bestG = { isGridTarget: true, ref: g, x: gx, row: targetRow, speed: 0, eating: true };
    }
  }
  return bestG;
}

// Native f310f4 reads authored height/time and draws on each independently
// *after* the projectile constructor. f30de4 (normal) and f313f0 (PF)
// both go through 1276144 and copy the indexed action's stun field to +174.
function cppSpawnAppleMortar(board,p,a,index,spec,props,target,actor,pf){
  if(!a||!spec||!target)return null;
  const f=Math.fround,sc=f(Number(p.baseScale??1)),so=a.SpawnOffset??{};
  const x=p.worldX!=null?board._screenToBoardX(p.worldX):gridToBoardX(p.col),y=gridToBoardY(p.cartRef?.rowPos??p.row);
  const dmg=Math.trunc(f(nativePlantDamageMultiplier(board,p)*f(Number(a.Damage??0))));
  const splash=Math.trunc(Number(a.SplashDamage??0)),stun=f(Number(a.StunDuration??0));
  p._nativeActionIndex=index;
  const alias=a._projAlias??board._h2_parseRtidAlias?.(String(a.Projectile??""))??spec.projAlias;
  const pr=spawnNativeProjectileFromSheet(board,alias,{x:f(x+f(Number(so.x??0)*sc)),y,z:f(-Number(so.y??0)*sc)},p,{
    spec,amount:dmg!==0?dmg:undefined,splash:splash!==0?splash:undefined,stun:stun!==0?stun:undefined,velocityMagnitude:a.XVelocityOverride??0,
  });
  if(!pr)return null;
  const start={x:board._screenToBoardX(pr.x),y:board._screenToBoardY(pr.groundY),z:f(-Number(so.y??0)*sc)};
  const ok=configureNativeLob(board,pr,start,target,{LobHeight:Number(props.ProjectileLobHeight??500),TimeOfFlight:Number(props.ProjectileTimeOfFlight??1.5),LobHeightVariance:pf?1:.1,TimeOfFlightVariance:pf?.15:.1});
  if(!ok){board.projectiles.splice(board.projectiles.indexOf(pr),1);return null;}
  pr.stunDur=stun;pr.nativeAppleStunDuration=stun;pr.lobTargetZ=actor;
  if(pf){pr.damageFlags??=[];if(!pr.damageFlags.includes("plantfood_effect"))pr.damageFlags.push("plantfood_effect");pr.isPfShot=true;p._nativeActionIndex=-1;}
  return pr;
}
function nativeAppleGridPoint(board,g){
  // GridItem v58 807004..8070b0 returns center of rect in X,
  // actor's Y and Z inferred from the upper third of collision rect.
  const r=g.getCollisionRect?.(board);if(!r)return null;
  const f=Math.fround,y=Number(g.posY??g.boardY??gridToBoardY(g.row));
  return {x:r.mX+Math.trunc(r.mWidth/2),y,z:f(y-f(r.mY+f(r.mHeight*f(.33333298563957214))))};
}

export class PlantAppleMortar extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246b958",
    virtualSlotCount: 121,
    rttiChain: ["PlantAppleMortar", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["applemortar"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantAppleMortar") {
    super(plantEntity, className);
  }

  // PlantAppleMortar::vfunc_16 @ 0xf31524
  setupPlantAnimRig(board = null, prof = null, tierProps = null) {
    // f31524 obtains v20(1,0) -> 7c7224, mask 0x285 and active
    // condition31/34/60 exclusions; grid v52/opposing/col>=plant.col.
    // f31674 passes target's actual XYZ, not a forecast or rect center.
    const p=cppResolveAppleMortarPlant(this);if(!board||!p)return 0;
    const {tierProps:props}=cppResolveAppleMortarProps(board,p,prof,tierProps);
    const a=p.actions?.[1],spec=a?.projSpec??p.pfProjectileSpec;if(!a||!spec)return 0;
    const team=Number(p.m_teamFlags??p.teamFlags??1),opp=t=>!!((team&1&&t&2)||(team&2&&t&1));
    const zTargets=(board.zombies||[]).filter(z=>{
      if(!z||!opp(z.cppTeamFlags?.()??(z.hypnotized?1:2)))return false;
      const st=Number(z.cppState?.()??z.m_cppState??0);
      if(st>=3&&st<15&&((0x83f>>>(st-3))&1))return false;
      if((st|1)===11&&!(z.hp>0))return false;
      if(board._screenToBoardX(z.x)>plantTargetingXThreshold(board)||[31,34,60].some(c=>z.cppHasCondition?.(c)))return false;
      return !board._h2_isZombieAllowedForPlant||board._h2_isZombieAllowedForPlant(z,p);
    });
    const gTargets=(board.gridItems||[]).filter(g=>g&&(g.isCrushableOrActiveObstacle?.()??g.destructible)&&opp(Number(g.m_teamFlags??g.teamFlags??2))&&g.col>=p.col);
    let count=0;
    for(const actor of [...zTargets,...gTargets]){
      const isG=gTargets.includes(actor),target={x:Number(actor.posX??actor.boardX??(isG?gridToBoardX(actor.col):board._screenToBoardX(actor.x))),y:Number(actor.posY??actor.boardY??gridToBoardY(actor.row)),z:Number(actor.posZ??actor.boardZ??0)};
      if(cppSpawnAppleMortar(board,p,a,1,spec,props,target,actor,true))count++;
    }
    return count;
  }

  // PlantAppleMortar::vfunc_18 @ 0xf30ab4
  onPlantDying(board = null, actionIdx = 0) {
    // 0xf30ab4: if Plant Food active (0x7c9e38), delegates to setupPlantAnimRig (0xf31524);
    // otherwise checks lanes dr in [-1, 0, +1] via sub_f30740 (0xf30740), spawns AppleMortarDefault ONLY for lanes with a valid target,
    // clamps zombie predicted landing X >= plantX + 32.0 BU, applies sub_f310f4(0.1f, 0.1f), and plays Wwise event via sub_10b0608
    const p = cppResolveAppleMortarPlant(this);
    if (!board || !p) return 0;
    if ((p.pfTimer || 0) > 0 || Number(actionIdx) === 1) {
      this.setupPlantAnimRig(board);
      return 1;
    }
    if (typeof board._makeProjectileFromPlant !== "function") return 0;

    const {tierProps:props}=cppResolveAppleMortarProps(board,p);
    const a=p.actions?.[0],spec=a?.projSpec??p.projectileSpec;if(!a||!spec)return 0;
    const sourceX=p.worldX!=null?board._screenToBoardX(p.worldX):gridToBoardX(p.col);
    let firedAny=false;
    // f30b68..f30b7c fires dr=-1,0,+1; v90 prediction at unsampled
    // base time, and clamps only a point behind source to source+32.
    for(const dr of [-1,0,1]){
      const actor=cppFindAppleMortarLaneTarget(board,p,dr);if(!actor)continue;
      const dst=actor.isGridTarget?nativeAppleGridPoint(board,actor.ref):nativeZombieLobPoint(board,actor,Number(props.ProjectileTimeOfFlight??1.5));
      if(!dst)continue;
      if(!actor.isGridTarget&&dst.x<sourceX)dst.x=sourceX+32;
      if(cppSpawnAppleMortar(board,p,a,0,spec,props,dst,actor.ref??actor,false))firedAny=true;
    }

    if (firedAny && typeof board._playSfx === "function") {
      board._playSfx("Play_Pepperpult_Throw");
    }
    return firedAny ? 1 : 0;
  }

  // PlantAppleMortar::vfunc_33 @ 0xf305e8
  updatePlantExpiration(board = null, actionIdx = 0) {
    // 0xf305e8: checks sub_f30740 (0xf30740) across rows dr = 0, then dr = -1, then dr = +1 before triggering weapon fire (0x7c9ef4)
    const p = cppResolveAppleMortarPlant(this);
    if (!board || !p) return 0;
    this.getWeaponActionTriggerRect(board, actionIdx);
    const probeOrder = [0, -1, 1];
    for (let i = 0; i < probeOrder.length; i++) {
      if (cppFindAppleMortarLaneTarget(board, p, probeOrder[i])) {
        return 1;
      }
    }
    return 0;
  }

  // PlantAppleMortar::vfunc_40 @ 0xf305e0
  isInstantOrSingleUsePlant() {
    // 0xf305e0: mov w0, #1; ret (can activate Plant Food)
    return 1;
  }

  // PlantAppleMortar::vfunc_75 @ 0xf30a78
  getWeaponActionTriggerRect(_board = null, actionIdx = 0) {
    // 0xf30a78: calls PlantFramework base rect (0x7c9038) and for actionIdx == 0 shifts mY -= 76 BU and sets mHeight = 228 BU (3 rows)
    const p = cppResolveAppleMortarPlant(this);
    const col = p && typeof p.col === "number" ? p.col : 0;
    const row = p && typeof p.row === "number" ? p.row : 0;
    const plantBoardX = Math.trunc(232 + col * 64);
    const rect = {
      mX: plantBoardX,
      mY: Math.trunc(160 + row * 76),
      mWidth: Math.max(64, Math.trunc(800 - plantBoardX)),
      mHeight: 76,
    };
    if (Number(actionIdx) === 0) {
      rect.mY -= 76;
      rect.mHeight = 228;
    }
    return rect;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantAppleMortar } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
