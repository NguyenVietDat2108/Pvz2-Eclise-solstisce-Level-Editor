// PlantStrawburst.mjs
// Pure ES6 implementation of libPVZ2.so PlantStrawburst.
// RTTI Inheritance: PlantStrawburst -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x24668a8 (121 virtual slots)
// Bound Solstice Entities: strawburst

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";
import { applySplashDamage,spawnProjectileImpactSplat } from "../projectiles/ProjectilePipeline.mjs";
import { removePlantDirect } from "./NativePlantRemoval.mjs";
import { zombieOnLawnGrid } from "./PlantCombatQueries.mjs";
import { gridToBoardY,plantDrawBoardY } from "../core/BoardCoordinates.mjs";
import { nativeFloatRange } from "../core/NativeRandom.mjs";
import { Zombie } from "../zombies/Zombie.mjs";
import { spawnNativeProjectileFromSheet } from "../projectiles/NativeProjectileSpawn.mjs";

const STRAWBURST_EXPLODE_CLIPS = Object.freeze(["stage1_explode", "stage2_explode", "stage3_explode"]);
const STRAWBURST_EXPLODE_FRAMES = Object.freeze([54, 67, 61]);
const STRAWBURST_EXPLODE_EVENT_FRAMES = Object.freeze([19, 29, 20]);
const STRAWBURST_ATTACK_CLIPS = Object.freeze(["stage1_attack", "stage2_attack", "stage3_attack"]);
const STRAWBURST_ATTACK_FRAMES = Object.freeze([37, 36, 40]);
const STRAWBURST_ATTACK_EVENT_FRAMES = Object.freeze([12, 13, 13]);

function cppResolveStrawburstPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveStrawburstGrowthTimes(board, p, prof = null) {
  // sub_f00cf4 (0xf00cf4) & sub_f01a50 (0xf01a50): reads PowerPropsStrawburstGrowth::GrowthTimes
  // (PROPERTYSHEETS.json StrawburstGrowthLvl1 = [10, 15, 15], Lvl2 = [7.5, 10, 15], Lvl3 = [5, 7.5, 15]).
  if (p && Array.isArray(p.strawburstGrowth) && p.strawburstGrowth.length >= 2) {
    return p.strawburstGrowth.map((v) => Math.max(0.5, Number(v || 10)));
  }
  if (prof && Array.isArray(prof.resolvedPowers)) {
    for (let i = 0; i < prof.resolvedPowers.length; i++) {
      const rp = prof.resolvedPowers[i];
      const gt = rp && rp.data && rp.data.GrowthTimes;
      if (Array.isArray(gt) && gt.length >= 2) {
        return gt.map((v) => Math.max(0.5, Number(v || 10)));
      }
    }
  }
  const tier = Math.max(1, Number((p && p.tier) || 1));
  if (tier >= 3) return [5.0, 7.5, 15.0];
  if (tier === 2) return [7.5, 10.0, 15.0];
  return [10.0, 15.0, 15.0];
}

function cppEnterStrawburstSelfDestruct(self, board) {
  // sub_f007a8 (0xf007a8) -> State 13 (sub_f02940 @ 0xf02940): plays "stage%d_explode"
  // (stage1_explode: 54f@30fps, f19 use_action; stage2_explode: 67f@30fps, f29 use_action; stage3_explode: 61f@30fps, f20 use_action),
  // marks berry invulnerable during detonation windup, and invokes vfunc_96 (0xf039dc) on completion.
  const p = cppResolveStrawburstPlant(self);
  const b = board || (p && p.m_board) || null;
  if (!p || self.m_state === 13) {
    return 0;
  }
  const stgIdx = Math.max(0, Math.min(2, Math.trunc(Number(self.m_stage || 0))));
  const clipKey = STRAWBURST_EXPLODE_CLIPS[stgIdx];
  const pam = (b && typeof b._getPam === "function")
    ? b._getPam("plant", typeof b._plantPamId === "function" ? b._plantPamId(p) : p.id)
    : null;
  const rig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  const fallbackDur = STRAWBURST_EXPLODE_FRAMES[stgIdx] / 30.0;
  const fallbackEvt = STRAWBURST_EXPLODE_EVENT_FRAMES[stgIdx] / 30.0;
  const dur = (rig && pam && typeof rig.getClipDuration === "function")
    ? rig.getClipDuration(pam, clipKey, fallbackDur)
    : fallbackDur;
  const evtSec = (rig && pam && typeof rig.getClipEventTime === "function")
    ? rig.getClipEventTime(pam, clipKey, ["use_action"], fallbackEvt)
    : fallbackEvt;

  self.m_state = 13;
  self.m_animClip = clipKey;
  self.m_animDur = Math.max(0.5, dur);
  self.m_animEvtSec = evtSec > 0.02 ? evtSec : fallbackEvt;
  self.m_animElapsed = 0;
  self.m_animEventFired = false;

  p.introTimer = 0;
  p._spawnCustomClip = null;
  p.reloadTimer = 0;
  p.invulnerable = true;
  p.attackClipKey = clipKey;
  p.attackAnimDur = self.m_animDur;
  p.attackAnimTimer = self.m_animDur;
  p.attackAnimElapsed = 0;
  return 1;
}

function cppInstallStrawburstDamageHooks(self, p, board) {
  // Hooks Plant::TakeDamage -> PlantStrawburst::vfunc_77 (0xf0394c, zombie bite damage interception)
  // and Plant::Squish -> PlantStrawburst::vfunc_81 (0xf039bc, Gargantuar/All-Star smash & crush interception)
  // without touching shared crush/damage headers outside Strawburst's dedicated branches.
  if (!p || p._strawburstHpHooked) {
    return;
  }
  Object.defineProperty(p, "_strawburstHpHooked", { value: true, configurable: true });
  let curHp = Number(p.hp ?? p.maxHp ?? 300);
  self._nativeWriteBodyHp=value=>{curHp=Number(value);};
  let prevSquishLen = (board && Array.isArray(board.squishedPlants)) ? board.squishedPlants.length : 0;

  Object.defineProperty(p, "hp", {
    configurable: true,
    enumerable: true,
    get() {
      return curHp;
    },
    set(nextVal) {
      const numV = Number(nextVal);
      const b = board || p.m_board || null;
      if (self.m_selfRemoving || !(self.m_state === 1 || self.m_state === 13)) {
        curHp = numV;
        if (b && Array.isArray(b.squishedPlants)) {
          prevSquishLen = b.squishedPlants.length;
        }
        return;
      }
      if (numV < curHp) {
        const sqArr = (b && Array.isArray(b.squishedPlants)) ? b.squishedPlants : null;
        const newlySquished = Boolean(
          sqArr &&
          sqArr.length > prevSquishLen &&
          sqArr[sqArr.length - 1] &&
          sqArr[sqArr.length - 1].col === p.col &&
          sqArr[sqArr.length - 1].row === p.row
        );
        const isSmashOrSquish = newlySquished || numV <= 0;
        if (isSmashOrSquish) {
          if (newlySquished && sqArr) {
            sqArr.pop();
            if (b && Array.isArray(b.plants) && !b._strawburstSpliceGuard) {
              const origSplice = b.plants.splice;
              b._strawburstSpliceGuard = true;
              b.plants.splice = function (startIdx, delCount, ...rest) {
                b.plants.splice = origSplice;
                b._strawburstSpliceGuard = false;
                if (delCount === 1 && rest.length === 0 && this[startIdx] === p) {
                  if (Array.isArray(b.deadPlantGraveyard) && b.deadPlantGraveyard.length > 0) {
                    const lastDead = b.deadPlantGraveyard[b.deadPlantGraveyard.length - 1];
                    if (lastDead && lastDead.col === p.col && lastDead.row === p.row && lastDead.id === p.id) {
                      b.deadPlantGraveyard.pop();
                    }
                  }
                  return [];
                }
                return origSplice.call(this, startIdx, delCount, ...rest);
              };
            }
          }
          self.isPlantIncapacitated(b);
          return;
        }
        self.getWeaponSpawnOffset({ amount: curHp - numV }, b);
        return;
      }
      curHp = numV;
      if (b && Array.isArray(b.squishedPlants)) {
        prevSquishLen = b.squishedPlants.length;
      }
    },
  });
}

function cppResolveStrawburstActionSpec(board,plant,index){
  const action=plant.actions?.[index];
  return action?.projSpec||board._h2_buildProjectileSpec?.(String(action?.Projectile||"").match(/RTID\(([^@)]+)@/i)?.[1])||null;
}

// f02f64 uses action0's v74/v75 target rectangle and v21/v22/v23
// (7c8100/7c855c/7c8268). The base framework v112 returns score mode1
// and flags1: select smallest collision rectangle X in the lane. If no
// zombie, v24 (7c8610 -> 7d77d0) selects leftmost eligible grid obstacle
// in (plant.col,row,9,1), else the exact +600 BU fallback.
function strawburstNormalTarget(board,p,tof,plantX,plantY){
  const rect={mX:Math.trunc(plantX),mY:Math.trunc(plantY-64),mWidth:800,mHeight:64};
  let best=null,bestLeft=Infinity;
  for(const z of board.zombies||[]){
    if(!z)continue;
    const state=Number(z.cppState?.()??0),team=Number(z.cppTeamFlags?.()??(z.hypnotized?1:2));
    if(!(team&2)||(state>=3&&state<15&&((0x83f>>>(state-3))&1))||((state|1)===11&&!(z.hp>0)))continue;
    if(!(z.isEligibleZombieTarget??Zombie.prototype.isEligibleZombieTarget).call(z)||!(z.canBeHitAtHeight??Zombie.prototype.canBeHitAtHeight).call(z,15))continue;
    const ext=(z.getGridExtents??Zombie.prototype.getGridExtents).call(z),anchor=Math.floor(z.visualRow??z.row)+(z.isZombossMech?ext.mY-1:0);
    if(anchor<p.row||anchor+1-ext.mY>p.row)continue;
    const r=board._getZombieCollisionRectBoard(z);
    if(r.mX<bestLeft&&board._rectsOverlapStrictBoard(rect,r)){best=z;bestLeft=r.mX;}
  }
  if(best){
    const r=board._getZombieCollisionRectBoard(best),ahead=best.getPointAhead?.(tof);
    const originX=best.posX??best.boardX,originY=best.posY??best.boardY;
    const dx=Number.isFinite(ahead?.x)&&Number.isFinite(originX)?ahead.x-originX:0,dy=Number.isFinite(ahead?.y)&&Number.isFinite(originY)?ahead.y-originY:0;
    let x=Math.trunc(r.mX+dx)+Math.trunc(r.mWidth/2);
    if(x<plantX)x=plantX+32;
    const y=Number.isFinite(originY)?originY:gridToBoardY(best.visualRow??best.row);
    const z=y-(Math.trunc(r.mY+dy)+r.mHeight*Math.fround(.33333298563957214));
    return {x,y,z,entity:best};
  }
  let grid=null;
  for(const g of board.gridItems||[]){
    const ext=g?.getGridExtents?.()??g?.gridExtents??{mX:1,mY:1};
    if(g?.isCrushableOrActiveObstacle?.()&&g.col<p.col+9&&g.col+ext.mX>p.col&&g.row>=p.row&&g.row+1-ext.mY<=p.row&&(!grid||g.col<grid.col))grid=g;
  }
  if(grid){
    const r=grid.getCollisionRect?.(board),y=Number(grid.posY??grid.boardY??gridToBoardY(grid.row));
    if(r)return {x:r.mX+Math.trunc(r.mWidth/2),y,z:y-(r.mY+r.mHeight*Math.fround(.33333298563957214)),entity:grid};
  }
  return {x:plantX+600,y:plantY,z:0,entity:null};
}

function launchStrawburstNormal(self,board,p,stage){
  // Native timed rig callback f012f4 -> f03220 -> aae5b4, f02f64,
  // ca2ae4. Fixed native scaled offset 15 BU, Z=35 BU (f03320,
  // f0332c), not the old screen offset and generic mortar trajectory.
  const spec=cppResolveStrawburstActionSpec(board,p,stage);
  const props=board._h4_getPlantTierProps?.(p)?.NormalLaunchProps??p.obb?.props?.objdata?.NormalLaunchProps;
  if(!spec||!props||typeof board._makeProjectileFromPlant!=="function")return 0;
  const shared=globalThis.PvZ2ApkShared||{},bpxY=Number(shared.CELL_H)/76,bpxX=Number(shared.BOARD_TO_PX),lawnX=Number(shared.LAWN_X),lawnY=Number(shared.LAWN_Y);
  const x=p.worldX??(lawnX+(p.col+.5)*Number(shared.CELL_W)),plantX=board._screenToBoardX(x),plantY=plantDrawBoardY(p.cartRef?.rowPos??p.row);
  const scale=Number(p.baseScale??1),sx=plantX+15*scale,sz=35*scale,sy=plantY;
  const tof=Number(props.TimeOfFlight),height=Number(props.LobHeight);
  if(!(tof>0&&height>0))return 0;
  const dst=strawburstNormalTarget(board,p,tof,plantX,plantY);
  const pr=spawnNativeProjectileFromSheet(board,spec.projAlias??"",{x:sx,y:sy,z:sz},p,{spec});
  if(!pr)return 0;
  // Native ca2ae4 varies H, T independently in [base,base+base*variance]
  // (negative variance reverses endpoints); then solves exact 3D path.
  const h=nativeFloatRange(board,height,height+height*Number(props.LobHeightVariance??0));
  const t=nativeFloatRange(board,tof,tof+tof*Number(props.TimeOfFlightVariance??0));
  const az=-Math.min(h-sz,h-dst.z)/(t*.5-t*t*.125),vx=(dst.x-sx)/t,vy=(dst.y-sy)/t,vz=(dst.z-sz)/t-.5*t*az;
  Object.assign(pr,{lob:true,_true3DLob:true,boardX:sx,boardY:sy,boardZ:sz,vxBoard:vx,vyBoard:vy,vzBoard:vz,azBoard:az,flightTime:t,
    vx:vx*bpxX,vy:vy*bpxY,dzDt:vz*bpxY,x:lawnX+(sx-200)*bpxX,groundY:lawnY+(sy-160)*bpxY,y:lawnY+(sy-160)*bpxY,
    startY:lawnY+(sy-160)*bpxY,zHeight:sz*bpxY,zHeightPx:sz*bpxY,lobEndX:lawnX+(dst.x-200)*bpxX,lobEndY:lawnY+(dst.y-160)*bpxY,lobTargetZ:null});
  return 1;
}

function cppExecuteStrawburstActionPayload(self, board, fatal=false) {
  // f0203c: stage + GrowthTimes vector length selects the self-destruct
  // projectile. aae5b4 allocates at exact plant X/Y, Z=0, with Plant
  // instigator, then calls Projectile v36 immediately. Only argument1
  // additionally shows the normal stage projectile's ImpactPAM at that
  // position. No fabricated splash amount, radius, damage flags or offset.
  const p = cppResolveStrawburstPlant(self);
  const b = board || (p && p.m_board) || null;
  if (!p || !b) {
    return 0;
  }
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 150.0);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 117.0);
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? 0.65);
  const cx = p.worldX??(lawnX + (Number(p.col || 0) + 0.5) * cellW);
  const cy = lawnY + (Number(p.row || 0) + plantCellY) * cellH;
  const stgIdx = Math.max(0, Math.min(2, Math.trunc(Number(self.m_stage || 0))));

  if (fatal||self.m_state === 13) {
    const sdSpec=cppResolveStrawburstActionSpec(b,p,stgIdx+self.m_growthTimes.length);
    if(!sdSpec||typeof b._makeProjectileFromPlant!=="function")return 0;
    const pr=spawnNativeProjectileFromSheet(b,sdSpec.projAlias??"",{x:b._screenToBoardX(cx),y:plantDrawBoardY(p.cartRef?.rowPos??p.row),z:0},p,{spec:sdSpec});
    if(!pr)return 0;
    // Native v36 is invoked synchronously, not queued for a later flight.
    // Preserve its actual projectile/team/source and property-sheet flags.
    pr.x=cx;pr.y=cy;pr.groundY=cy;pr.row=p.row;pr.zHeight=0;pr.zHeightPx=0;pr.lob=false;
    applySplashDamage(b,pr,p.row,null,pr.damageFlags||[]);
    spawnProjectileImpactSplat(b,pr,cx,cy,null);
    const idx=b.projectiles.indexOf(pr);if(idx>=0)b.projectiles.splice(idx,1);
    if(fatal&&Array.isArray(b.splats)){
      const normal=cppResolveStrawburstActionSpec(b,p,stgIdx);
      const pamId=normal?.impactPam,clip=normal?.impactClips?.[0];
      if(pamId&&clip){
        const pam=b._getPam?.("popanim",pamId),rig=globalThis.SolsticeAnimRig;
        // Original effect PAM at 30fps: impact1/2 stop at +35f, impact3 +40f.
        const verifiedDur=pamId==="POPANIM_EFFECTS_STRAWBURST_PROJECTILES"&&clip===`impact${stgIdx+1}`?[35,35,40][stgIdx]/30:0;
        const dur=pam&&rig?.getClipDuration?rig.getClipDuration(pam,clip,verifiedDur,{oneShot:true}):verifiedDur;
        if(dur>0)b.splats.push({pam:pamId,clip,x:cx,y:cy,scale:1,elapsed:0,dur});
      }
    }
    return 1;
  }

  if (self.m_state === 10) {
    return launchStrawburstNormal(self,b,p,stgIdx);
  }
  return 0;
}

export class PlantStrawburst extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24668a8",
    virtualSlotCount: 121,
    rttiChain: ["PlantStrawburst", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["strawburst"],
    referencedClipsAndEvents: ["strawburst_plantfood", "EffectObject_StrawburstPlantfood", "use_action"],
  });

  constructor(plantEntity, className = "PlantStrawburst") {
    super(plantEntity, className);
    this.m_state = 1;
    this.m_stage = 0;
    this.m_growthTimes = [10.0, 15.0, 15.0];
    this.m_growthTimer = 10.0;
    this.m_cooldownRem = 0;
    this.m_transformRem = 0;
    this.m_transformClip = "";
    this.m_animClip = "";
    this.m_animDur = 0;
    this.m_animEvtSec = 0;
    this.m_animElapsed = 0;
    this.m_animEventFired = false;
    this.m_pfActive = false;
    this.m_pfImpactRem = 0;
    this.m_pfImpactFired = false;
    this.m_tapRegistered = false;
    this.m_selfRemoving = false;
    this.m_cachedProf = null;
  }

  // PlantStrawburst::vfunc_7 @ 0xf00648
  initPlantFramework(board = null, prof = null, _tierProps = null) {
    // 0xf00648: resets active effects via vfunc_14 (0xf0124c), registers manual tap handler via vfunc_107 (0xf00344),
    // enters State 1 at Stage 0 (stage1_idle) via sub_f006dc (0xf006dc) -> sub_f00cf4 (0xf00cf4), and starts growth timer.
    const p = cppResolveStrawburstPlant(this);
    const b = board || (p && p.m_board) || null;
    this.m_cachedProf = prof || null;
    this.m_selfRemoving = false;
    this.cleanupPlantEffects(b);
    this.onAttackCycleStart(b);
    this.m_growthTimes = cppResolveStrawburstGrowthTimes(b, p, prof);
    this.m_stage = 0;
    this.m_state = 1;
    this.m_growthTimer = Number(this.m_growthTimes[0] ?? 10.0);
    this.m_cooldownRem = 0;
    this.m_transformRem = 0;
    this.m_pfActive = false;
    this.m_pfImpactFired = false;
    if (p) {
      if (b) p.m_board = b;
      p.strawburstStage = 1;
      p.strawburstGrowth = this.m_growthTimes.slice();
      p.strawburstTimer = this.m_growthTimer;
      cppInstallStrawburstDamageHooks(this, p, b);
    }
    return 1;
  }

  // PlantStrawburst::vfunc_14 @ 0xf0124c
  cleanupPlantEffects(_board = null) {
    // 0xf0124c: clears active EffectObject_StrawburstPlantfood weak pointer and resets transient animation timers
    this.m_pfActive = false;
    this.m_pfImpactRem = 0;
    this.m_pfImpactFired = false;
    this.m_animClip = "";
    this.m_animDur = 0;
    this.m_animElapsed = 0;
    this.m_animEventFired = false;
    return 1;
  }

  // PlantStrawburst::vfunc_36 @ 0xf013bc
  updatePlantAbility(board = null, dt = 1 / 60, _tierProps = null, chillRate = 1) {
    // 0xf013bc: steps Strawburst state machine across State 1 (stage1..3_idle + growth timers -> stage1/2_transform),
    // State 5 (Plant Food 3-phase sequence + EffectObject_StrawburstPlantfood drop), State 10 (stage1..3_attack),
    // State 11 (stage1_cooldown), State 12 (stage1_spawn), and State 13 (stage1..3_explode self-destruct).
    const p = cppResolveStrawburstPlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return 0;
    }
    const stepDt = Math.max(0, Number(dt || 0)) * Math.max(0, Number(chillRate ?? 1));

    if (this.m_pfActive) {
      if (!this.m_pfImpactFired) {
        this.m_pfImpactRem -= stepDt;
        if (this.m_pfImpactRem <= 0) {
          this.m_pfImpactFired = true;
          // PROPERTYSHEETS.json StrawburstPlantfoodEffectObject (EffectObject_StrawburstPlantfood @ 0xf03f70):
          // PopAnim = "POPANIM_EFFECTS_STRAWBURST_PLANTFOOD_PROJECTILE" (116f@24fps, impact @ f67), DamageOnHit = 800
          if (typeof b._getPam === "function") {
            b._getPam("popanim", "POPANIM_EFFECTS_STRAWBURST_PLANTFOOD_PROJECTILE");
          }
          const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
          const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
          const lawnY = Number((shared && shared.LAWN_Y) ?? 150.0);
          const cellW = Number((shared && shared.CELL_W) ?? 98.304);
          const cellH = Number((shared && shared.CELL_H) ?? 117.0);
          if (Array.isArray(b.splats)) {
            b.splats.push({
              pam: "POPANIM_EFFECTS_STRAWBURST_PLANTFOOD_PROJECTILE",
              clip: "animation",
              x: lawnX + 4.5 * cellW,
              y: lawnY + 2.5 * cellH,
              scale: 1.0,
              elapsed: 0,
              dur: 116.0 / 24.0,
            });
          }
          if (Array.isArray(b.zombies) && typeof b._damageZombie === "function") {
            for (let zi = b.zombies.length - 1; zi >= 0; zi--) {
              const bz = b.zombies[zi];
              // EffectObject_StrawburstPlantfood sub_f04804 takes its targets from the lawn query sub_86ea20
              if (!bz || bz.hp <= 0 || bz.hypnotized || bz.isUnderDancerPiano || !zombieOnLawnGrid(b, bz)) continue;
              b._damageZombie(bz, 800, true, [], false, {
                damageFlags: ["catapult", "lobbed", "bypass_shield", "plantfood_effect"],
              });
            }
          }
        }
      }
      if (Number(p.pfTimer || 0) <= 0) {
        this.onPlantFoodEnded(b);
      }
      return 1;
    }

    if (this.m_state === 13 || this.m_state === 10) {
      this.m_animElapsed += stepDt;
      p.attackClipKey = this.m_animClip;
      p.attackAnimDur = this.m_animDur;
      p.attackAnimElapsed = this.m_animElapsed;
      p.attackAnimTimer = Math.max(1.0 / 60.0, this.m_animDur - this.m_animElapsed);
      if (!this.m_animEventFired && this.m_animElapsed >= this.m_animEvtSec) {
        this.m_animEventFired = true;
        this.onPlantAnimEvent("use_action", b);
      }
      if (this.m_animElapsed >= this.m_animDur) {
        p.attackAnimTimer = 0;
        this.syncPlantAnimRigClips(this.m_animClip, b);
      }
      return 1;
    }

    if (this.m_state === 11) {
      this.m_cooldownRem = Math.max(0, this.m_cooldownRem - stepDt);
      p.reloadTimer = this.m_cooldownRem;
      if (this.m_cooldownRem <= 0) {
        // sub_f007a8 (0xf007a8) -> State 12 (sub_f02728 @ 0xf02728): plays "stage1_spawn" (32f@30fps = 1.067s)
        this.m_state = 12;
        this.m_transformClip = "stage1_spawn";
        this.m_transformRem = 32.0 / 30.0;
        p._spawnCustomClip = { clip: "stage1_spawn", timer: this.m_transformRem, dur: this.m_transformRem, elapsed: 0 };
      }
      return 1;
    }

    if (this.m_state === 12) {
      this.m_transformRem = Math.max(0, this.m_transformRem - stepDt);
      if (p._spawnCustomClip) {
        p._spawnCustomClip.timer = this.m_transformRem;
        p._spawnCustomClip.elapsed = p._spawnCustomClip.dur - this.m_transformRem;
      }
      if (this.m_transformRem <= 0) {
        p._spawnCustomClip = null;
        this.m_state = 1;
        this.m_stage = 0;
        this.m_growthTimer = Number(this.m_growthTimes[0] ?? 10.0);
        p.strawburstStage = 1;
        p.strawburstTimer = this.m_growthTimer;
      }
      return 1;
    }

    // State 1: active berry stage 0..2 (stage1_idle / stage2_idle / stage3_idle) + stage%d_transform transitions (sub_f01be8 @ 0xf01be8)
    if (this.m_transformRem > 0) {
      this.m_transformRem = Math.max(0, this.m_transformRem - stepDt);
      if (p._spawnCustomClip) {
        p._spawnCustomClip.timer = this.m_transformRem;
        p._spawnCustomClip.elapsed = p._spawnCustomClip.dur - this.m_transformRem;
      }
      if (this.m_transformRem <= 0) {
        p._spawnCustomClip = null;
      }
      return 1;
    }

    if (this.m_stage < 2) {
      this.m_growthTimer -= stepDt;
      p.strawburstTimer = Math.max(0, this.m_growthTimer);
      if (this.m_growthTimer <= 0) {
        const prevStage = this.m_stage;
        this.m_stage = Math.min(2, this.m_stage + 1);
        p.strawburstStage = this.m_stage + 1;
        const trClip = prevStage === 0 ? "stage1_transform" : "stage2_transform";
        const trDur = prevStage === 0 ? (29.0 / 30.0) : (40.0 / 30.0);
        this.m_transformClip = trClip;
        this.m_transformRem = trDur;
        p._spawnCustomClip = { clip: trClip, timer: trDur, dur: trDur, elapsed: 0 };
        this.m_growthTimer = this.m_stage < 2 ? Number(this.m_growthTimes[this.m_stage] ?? 15.0) : 0;
        p.strawburstTimer = this.m_growthTimer;
      }
    }
    return 0;
  }

  // PlantStrawburst::vfunc_40 @ 0xf033e0
  isInstantOrSingleUsePlant() {
    // Matching libPVZ2 primary v40 is a constant 1; other state gates are separate.
    return 1;
  }

  // PlantStrawburst::vfunc_41 @ 0xf033e8
  activatePlantFood(board = null, _prof = null, _tierProps = null) {
    // 0xf033e8: calls PlantFramework::vfunc_41 (0x7c8834), plays Wwise "Play_Strawburst_PF_Fire" (sub_10b0608 @ 0x10b0608),
    // spawns "strawburst_plantfood" (EffectObject_StrawburstPlantfood @ 0xf03f70 via sub_aa2a78 @ 0xaa2a78 & sub_f03634 @ 0xf03634),
    // and runs 3-phase Plant Food clips plantfood_on (14f) -> plantfood (69f) -> plantfood_off (24f).
    if (!this.isInstantOrSingleUsePlant()) {
      return 0;
    }
    const p = cppResolveStrawburstPlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return 0;
    }
    if (typeof b._playSfx === "function") {
      b._playSfx("Play_Strawburst_PF_Fire");
    }
    const pam = typeof b._getPam === "function"
      ? b._getPam("plant", typeof b._plantPamId === "function" ? b._plantPamId(p) : p.id)
      : null;
    const rig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const onDur = (rig && pam && typeof rig.getClipDuration === "function")
      ? rig.getClipDuration(pam, "plantfood_on", 14.0 / 30.0)
      : (14.0 / 30.0);
    const midDur = (rig && pam && typeof rig.getClipDuration === "function")
      ? rig.getClipDuration(pam, "plantfood", 69.0 / 30.0)
      : (69.0 / 30.0);
    const offDur = (rig && pam && typeof rig.getClipDuration === "function")
      ? rig.getClipDuration(pam, "plantfood_off", 24.0 / 30.0)
      : (24.0 / 30.0);

    this.m_state = 5;
    this.m_pfActive = true;
    this.m_pfImpactFired = false;
    this.m_pfImpactRem = onDur + Math.min(67.0 / 24.0, midDur * 0.55);
    this.m_cooldownRem = 0;
    this.m_transformRem = 0;

    p.introTimer = 0;
    p._spawnCustomClip = null;
    p.reloadTimer = 0;
    p.attackAnimTimer = 0;
    p._threePhasePfSeq = { onDur, offDur };
    p.pfTimer = onDur + midDur + offDur;
    p.pfElapsed = 0;
    return 1;
  }

  // PlantStrawburst::vfunc_42 @ 0xf03828
  onPlantFoodEnded(board = null) {
    // 0xf03828: calls PlantFramework::vfunc_42 (0x7c8cc4), sets berry straight to max growth Stage 2 (stage3_idle)
    // via sub_f01a50 (0xf01a50) & sub_f00cf4 (0xf00cf4), and restores active State 1.
    const p = cppResolveStrawburstPlant(this);
    this.m_pfActive = false;
    this.m_state = 1;
    this.m_stage = 2;
    this.m_growthTimer = 0;
    this.m_cooldownRem = 0;
    this.m_transformRem = 0;
    if (p) {
      p.strawburstStage = 3;
      p.strawburstTimer = 0;
      p.reloadTimer = 0;
      p._spawnCustomClip = null;
      if (board) p.m_board = board;
    }
    return 1;
  }

  // PlantStrawburst::vfunc_77 @ 0xf0394c
  getWeaponSpawnOffset(_damageEvent = null, board = null) {
    // 0xf0394c: when m_state is 1 (active berry) or 13 (already detonating), transitions to State 13 (stage%d_explode)
    // via sub_f007a8(this, 13) so zombie bites trigger self-destruct explosion instead of normal chew damage.
    if (this.m_state === 1 || this.m_state === 13) {
      cppEnterStrawburstSelfDestruct(this, board);
      return 0;
    }
    return 1;
  }

  // f0394c: states 1/13 consume incoming damage and start detonation;
  // explicit FATAL invokes the action immediately rather than waiting for
  // animation use_action. Preserve one payload when the clip later ends.
  cppTransformStrawburstDamage(board,amount,flags) {
    if(this.m_state!==1&&this.m_state!==13)return amount;
    // f03974 branches directly to the immediate effect on FATAL; it does
    // not enter state13 or consume the later animation callback.
    if(flags&1)cppExecuteStrawburstActionPayload(this,board,true);
    else cppEnterStrawburstSelfDestruct(this,board);
    return 0;
  }

  // PlantStrawburst::vfunc_81 @ 0xf039bc
  isPlantIncapacitated(board = null) {
    // 0xf039bc: on smash/squish while m_state == 1, enters State 13 (stage%d_explode) via sub_f007a8(this, 13)
    if (this.m_state === 1) {
      return cppEnterStrawburstSelfDestruct(this, board);
    }
    return 0;
  }

  // PlantStrawburst::vfunc_86 @ 0xf01fbc
  onPlantAnimEvent(eventName = "", board = null) {
    // 0xf01fbc: handles PopAnim event "use_action" -> sub_f0203c (0xf0203c), plus manual tap trigger -> State 10 (stage%d_attack).
    const ev = String(eventName || "");
    const p = cppResolveStrawburstPlant(this);
    const b = board || (p && p.m_board) || null;
    if (ev === "use_action") {
      return cppExecuteStrawburstActionPayload(this, b);
    }
    if (ev === "tap_fire" && p && b && this.m_state === 1 && !this.m_pfActive && this.m_transformRem <= 0) {
      const stgIdx = Math.max(0, Math.min(2, Math.trunc(Number(this.m_stage || 0))));
      const clipKey = STRAWBURST_ATTACK_CLIPS[stgIdx];
      const pam=b._getPam?.("plant",p.id),rig=globalThis.SolsticeAnimRig;
      const dur=pam&&rig?.getClipDuration?rig.getClipDuration(pam,clipKey,STRAWBURST_ATTACK_FRAMES[stgIdx]/30,{oneShot:true}):STRAWBURST_ATTACK_FRAMES[stgIdx]/30;
      const evtSec=pam&&rig?.getClipEventTime?rig.getClipEventTime(pam,clipKey,["use_action"],STRAWBURST_ATTACK_EVENT_FRAMES[stgIdx]/30):STRAWBURST_ATTACK_EVENT_FRAMES[stgIdx]/30;
      this.m_state = 10;
      this.m_animClip = clipKey;
      this.m_animDur = dur;
      this.m_animEvtSec = evtSec;
      this.m_animElapsed = 0;
      this.m_animEventFired = false;
      p.introTimer = 0;
      p._spawnCustomClip = null;
      p.attackClipKey = clipKey;
      p.attackAnimDur = dur;
      p.attackAnimTimer = dur;
      p.attackAnimElapsed = 0;
      return 1;
    }
    return 0;
  }

  // PlantStrawburst::vfunc_96 @ 0xf039dc
  syncPlantAnimRigClips(clipName = "", board = null) {
    // 0xf039dc: handles one-shot clip completion for State 10 (stage%d_attack -> State 11 stage1_cooldown, 5.0s CooldownTimeMin)
    // and State 13 (stage%d_explode -> unregisters tap handler via vfunc_108, cleans up via vfunc_14, and removes plant via sub_1273244).
    const p = cppResolveStrawburstPlant(this);
    const b = board || (p && p.m_board) || null;
    const c = String(clipName || "");
    if (this.m_state === 10 || STRAWBURST_ATTACK_CLIPS.includes(c)) {
      const cd = Math.max(1.0, Number((p && p.fireInterval) || 5.0));
      this.m_state = 11;
      this.m_stage = 0;
      this.m_cooldownRem = cd;
      if (p) {
        p.strawburstStage = 0;
        p.strawburstTimer = cd;
        p.reloadTimer = cd;
        p.reloadElapsed = 0;
      }
      return 1;
    }
    if (this.m_state === 13 || STRAWBURST_EXPLODE_CLIPS.includes(c)) {
      this.onAttackCycleComplete(b);
      this.cleanupPlantEffects(b);
      this.m_selfRemoving = true;
      if(p&&b)removePlantDirect(b,p,{flags:2**35});
      return 1;
    }
    return 0;
  }

  // PlantStrawburst::vfunc_107 @ 0xf00344
  onAttackCycleStart(_board = null) {
    // 0xf00344: registers PlantStrawburst touch/tap input listener delegate (sub_96c3ec @ 0x96c3ec, sub_a9adb0 @ 0xa9adb0)
    this.m_tapRegistered = true;
    return 1;
  }

  // PlantStrawburst::vfunc_108 @ 0xf005a4
  onAttackCycleComplete(_board = null) {
    // 0xf005a4: unregisters PlantStrawburst touch/tap input listener delegate (sub_96cad4 @ 0x96cad4, sub_ab20e8 @ 0xab20e8)
    this.m_tapRegistered = false;
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantStrawburst } }]);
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
