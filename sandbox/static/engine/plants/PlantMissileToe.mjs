// PlantMissileToe.mjs
// Pure ES6 implementation of libPVZ2.so PlantMissileToe.
// RTTI Inheritance: PlantMissileToe -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x243fd70 (121 virtual slots)
// Bound Solstice Entities: missiletoe, pumpkin

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";
import { nativeIntRange } from "../core/NativeRandom.mjs";
import { boardToColumn,boardToRow,gridToBoardX,gridToBoardY } from "../core/BoardCoordinates.mjs";
import { Zombie } from "../zombies/Zombie.mjs";
import { spawnNativeProjectileFromSheet } from "../projectiles/NativeProjectileSpawn.mjs";

const MISSILETOE_STATE_ARMED = 1;
const MISSILETOE_STATE_AIMING = 10;
const MISSILETOE_STATE_FIRING = 11;
const MISSILETOE_STATE_PLANTFOOD = 12;
const MISSILETOE_STATE_RELOADING = 13;
const MISSILETOE_STATE_RELOAD_END = 14;

/** MissileToeLauncherSubSystem f3ba9c..f3bcd8. The queued action
 * owns the property reference; launch does not depend on plant survival.
 * f3bc90 spawns the reflected sheet at exact cell center+offset and
 * f3bca4 sets Plant team 1. f3bd40 replaces existing condition durations
 * (0 chill, 1 freeze), never adds a new condition. */
export function spawnNativeMissileToeStrike(board,p,col,row,props,action=p?.actions?.[0],spec=action?.projSpec??p?.projectileSpec){
  if(!action||!spec)return null;
  const f=Math.fround,t=props.TargetOffset??{},so=action.SpawnOffset??{};
  const alias=action._projAlias??board._h2_parseRtidAlias?.(String(action.Projectile??""))??spec.projAlias;
  const pr=spawnNativeProjectileFromSheet(board,alias,{x:f(f(gridToBoardX(col)+Number(so.x??0))+Number(t.x??0)),y:f(gridToBoardY(row)+Number(t.y??0)),z:f(-Number(so.y??0))},p,{
    spec,team:1,amount:Number(action.Damage||0)!==0?Math.trunc(Number(action.Damage)):undefined,splash:Number(action.SplashDamage||0)!==0?Math.trunc(Number(action.SplashDamage)):undefined,
  });
  if(!pr)return null;
  const chill=board._h2_condName?.(0)||"chill",freeze=board._h2_condName?.(1)||"freeze";
  for(const cs of pr.condSpecs||[]){
    const token=String(cs.cond??""),dur=token===chill?Number(props.ChillDuration??10):token===freeze?Number(props.FreezeDuration??0):null;
    if(dur!==null)Object.assign(cs,{min:dur,max:dur,minDur:dur,maxDur:dur,dur});
  }
  return pr;
}

function cppGetMissileToePlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveMissileToeProps(board, p, tierProps) {
  if (tierProps && typeof tierProps === "object") {
    return tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const res = board._h4_getPlantTierProps(p);
    if (res && typeof res === "object") {
      return res;
    }
  }
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
    const prof = pcat ? board._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
    if (prof && prof.tierProps) {
      return prof.tierProps;
    }
  }
  return {};
}

function cppIsMissileToeIncapacitated(p, board) {
  // sub_12718f0 (0x12718f0): plant frozen solid, sheeped, or relocating
  if (!p) return true;
  if ((p.frostStage || 0) >= 3 || p.sheepedBy || p._relocation || p.relocating) return true;
  if (board && typeof board._isPlantFrozenSolid === "function" && board._isPlantFrozenSolid(p)) return true;
  return false;
}

function cppDisarmMissileToe(self, board) {
  // sub_f37e50 (0xf37e50): transitions m_plant state (+0x9c) back to 1 (armed idle via PlantAnimRig::vfunc_33 @ 0x5c5b08)
  // and plays "Play_Plant_MissileToe_Attack_Disarm" (sub_a38d18 @ 0xa38d18)
  const p = cppGetMissileToePlant(self);
  if (p) {
    p._mtState = MISSILETOE_STATE_ARMED;
    p.isAiming = false;
  }
  if (board && board.aimingArtilleryPlant === p) {
    board.aimingArtilleryPlant = null;
  }
  self.m_reticleActive = false;
  if (board && typeof board._playSfx === "function") {
    board._playSfx("Play_Plant_MissileToe_Attack_Disarm");
  }
}

function cppSweepRemovedMissileToeListeners(board) {
  if (!board || !(board._missileToeListeners instanceof Set) || !Array.isArray(board.plants)) {
    return;
  }
  for (const fw of Array.from(board._missileToeListeners)) {
    const lp = cppGetMissileToePlant(fw);
    if (!lp || !board.plants.includes(lp)) {
      if (typeof fw.updateTemporaryPlantLifespan === "function") {
        fw.updateTemporaryPlantLifespan(1, 0, board);
      }
      if (typeof fw.onAttackCycleComplete === "function") {
        fw.onAttackCycleComplete(board);
      }
    }
  }
}

function cppGetMissileToeClipDuration(board, p, clipName, fallbackSec) {
  if (!board || !p || typeof board._getPam !== "function") {
    return fallbackSec;
  }
  const pam = board._getPam("plant", p.id);
  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  if (pam && rigApi && typeof rigApi.getClipDuration === "function") {
    return rigApi.getClipDuration(pam, clipName, fallbackSec);
  }
  return fallbackSec;
}

function cppEnterMissileToeState(self, nextState, board) {
  // sub_f35e9c (0xf35e9c): deterministic state transition for states 1 (armed), 10 (aiming), 11 (special launch), 12 (plantfood), 13 (reload -> reload_idle)
  const p = cppGetMissileToePlant(self);
  if (!p) return 0;
  if (nextState !== MISSILETOE_STATE_FIRING && p._mtState === nextState) {
    return nextState;
  }
  p._mtState = nextState;
  if (nextState === MISSILETOE_STATE_ARMED) {
    p.isAiming = false;
    p._mtReloadStartNotified = false;
    p._mtReloadEndStarted = false;
  } else if (nextState === MISSILETOE_STATE_AIMING) {
    p.isAiming = true;
    self.m_reticleActive = true;
  } else if (nextState === MISSILETOE_STATE_PLANTFOOD) {
    p.isAiming = false;
  } else if (nextState === MISSILETOE_STATE_RELOADING) {
    // sub_f35e9c case 12 (state 13) -> sub_f380c4 (0xf380c4): starts "reload" (39f = 1.30s) with onAnimStoppedCallback
    p.isAiming = false;
    p._mtReloadStartNotified = false;
    p._mtReloadEndStarted = false;
    const now = Number((board && board.time) || 0);
    const endDur = cppGetMissileToeClipDuration(board, p, "reload_end", 79.0 / 30.0);
    const remToFinish = Math.max(0, Number(self.m_reloadFinishTime || 0) - now);
    // vfunc_36 (0xf3650c) holds state 13 until the cooldown ends and only then plays "reload_end" (state 14), so the plant
    // is armed again one reload_end clip after the cooldown; with no cooldown left (Plant Food on an armed plant) state 13
    // lasts one tick
    p.reloadTimer = remToFinish + endDur;
    p.reloadElapsed = 0;
  }
  return nextState;
}

// f35fbc..f35ff8 stores TimeMgr.now + special clip duration in Plant+cc.
export function beginNativeMissileToeFiring(p,board,clipDuration) {
  const fw=p?.m_framework;
  if(!fw)return;
  cppEnterMissileToeState(fw,MISSILETOE_STATE_FIRING,board);
  fw.m_specialFinishTime=Math.fround(Math.fround(board.time)+Math.fround(clipDuration));
  p.isAiming=false;
  fw.m_reticleActive=false;
}

export class PlantMissileToe extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243fd70",
    virtualSlotCount: 121,
    rttiChain: ["PlantMissileToe", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["missiletoe", "pumpkin"],
    referencedClipsAndEvents: [
      "PlantAnimRig_MissileToe",
      "onAnimStoppedCallback",
      "MissileToeLauncherSubSystem",
      "reload_end",
      "reload",
      "reload_idle",
    ],
  });

  constructor(plantEntity, className = "PlantMissileToe") {
    super(plantEntity, className);
    this.m_reloadFinishTime = 0;
    this.m_specialFinishTime = 0;
    this.m_reticleActive = false;
    this.m_registeredBoard = null;
  }

  // PlantMissileToe::vfunc_7 @ 0xf35e64
  initPlantFramework(board, prof, _tierProps) {
    const p = cppGetMissileToePlant(this);
    this.m_reloadFinishTime = 0;
    this.m_specialFinishTime = 0;
    this.m_reticleActive = false;
    if (p && p._mtState !== MISSILETOE_STATE_ARMED) {
      p._mtState = MISSILETOE_STATE_ARMED;
    }
    if (p && !(prof && prof.isPumpkinArmor) && p.multiPlantLayerSlot !== "armor") {
      this.onAttackCycleStart(board);
    }
    return p;
  }

  // PlantMissileToe::vfunc_36 @ 0xf3650c
  updatePlantAbility(board, _dt, pProps, _chillRate) {
    const p = cppGetMissileToePlant(this);
    if (!p || !board) {
      return false;
    }
    cppSweepRemovedMissileToeListeners(board);
    if (p.multiPlantLayerSlot === "armor") {
      return false;
    }
    this.onBoardGridChanged(board);

    const now = Math.fround(board.time || 0);
    if (typeof p._mtState !== "number") {
      p._mtState = MISSILETOE_STATE_ARMED;
    }

    if (p._mtState === MISSILETOE_STATE_FIRING) {
      if (now > this.m_specialFinishTime) {
        const props = cppResolveMissileToeProps(board, p, pProps);
        const act0 = (Array.isArray(props.Actions) && props.Actions[0]) || (Array.isArray(p.actions) && p.actions[0]) || null;
        const cdMax = Math.fround(Number(act0?.CooldownTimeMax ?? 0));
        this.m_reloadFinishTime = Math.fround(now + cdMax);
        cppEnterMissileToeState(this, MISSILETOE_STATE_RELOADING, board);
      }
    } else if (p._mtState === MISSILETOE_STATE_PLANTFOOD) {
      if (now > this.m_specialFinishTime) {
        this.onPlantFoodEnded(board);
      }
    } else if (p._mtState === MISSILETOE_STATE_RELOADING) {
      const reloadClipDur = cppGetMissileToeClipDuration(board, p, "reload", 39.0 / 30.0);
      if (!p._mtReloadStartNotified && (p.reloadElapsed || 0) >= reloadClipDur) {
        p._mtReloadStartNotified = true;
        this.syncPlantAnimRigClips("reload", board);
      }
      const endDur = cppGetMissileToeClipDuration(board, p, "reload_end", 79.0 / 30.0);
      if (now > this.m_reloadFinishTime) {
        // sub_f368dc (0xf368dc): enters state 14 and plays "reload_end" (79f = 2.633s) with onAnimStoppedCallback
        p._mtState = MISSILETOE_STATE_RELOAD_END;
        p._mtReloadEndStarted = true;
        p.reloadTimer = endDur;
      }
    } else if (p._mtState === MISSILETOE_STATE_RELOAD_END) {
      if ((p.reloadTimer || 0) <= 0) {
        this.syncPlantAnimRigClips("reload_end", board);
      }
    }
    return false;
  }

  // PlantMissileToe::vfunc_40 @ 0xf36f5c
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // PlantMissileToe::vfunc_41 @ 0xf36f8c
  activatePlantFood(board, prof, tierProps) {
    const p = cppGetMissileToePlant(this);
    if (!p || !board || !this.isInstantOrSingleUsePlant()) {
      return 0;
    }
    const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
    const lawnX = Number(shared.LAWN_X ?? 457.0);
    const lawnY = Number(shared.LAWN_Y ?? 107.36);
    const cellW = Number(shared.CELL_W ?? 98.304);
    const cellH = Number(shared.CELL_H ?? 116.736);
    const cols = Number(shared.COLS ?? 9);
    const rows = Number(shared.ROWS ?? 5);

    const now = Math.fround(board.time || 0);
    // Native PF v41 never changes framework+0x14 reload deadline.

    if (board.aimingArtilleryPlant === p) {
      board.aimingArtilleryPlant = null;
    }
    this.m_reticleActive = false;
    p.isAiming = false;
    p.attackAnimTimer = 0;

    const props = cppResolveMissileToeProps(board, p, tierProps);
    const rocketCount = Math.max(0,Math.trunc(Number(
      (prof && prof.floatStats && prof.floatStats.MissileToe_NumPlantFoodRockets) ??
      (prof && prof.suffixStats && prof.suffixStats.NumPlantFoodRockets) ??
      props.NumPlantfoodRockets ?? 4)));


    // sub_f35e9c (0xf35e9c) case 11 (state 12): plays full 99-frame "plantfood" clip (3.30s)
    const pfClipDur = cppGetMissileToeClipDuration(board, p, "plantfood", 99.0 / 30.0);
    p._pfClipSeq = [{ clip: "plantfood", dur: pfClipDur, loop: false }];
    p.pfTimer = pfClipDur;
    // f361c0..f3620c safety timeout is clip duration plus float .1.
    this.m_specialFinishTime=Math.fround(Math.fround(now+Math.fround(pfClipDur))+Math.fround(.1));
    p.pfElapsed = 0;
    p.reloadTimer = 0;
    p.reloadElapsed = 0;
    cppEnterMissileToeState(this, MISSILETOE_STATE_PLANTFOOD, board);

    // f3702c: board rectangle +0x440, actor kind mask 2 = zombies only.
    // Native constructor a9a07c loads {200,160,576,380} from 1bcbeb0;
    // 86f68c tests strict overlap with the actor's collision rectangle.
    const liveTargets=(board.zombies||[]).filter(z=>{
      if(!z)return false;
      const team=Number(z.cppTeamFlags?.()??(z.hypnotized?1:2)),source=Number(p.m_teamFlags??p.teamFlags??1);
      if(!((source&1&&team&2)||(source&2&&team&1)))return false;
      const state=Number(z.cppState?.()??z.m_state??(z.bleedingOut?3:1));
      if(state>=3&&state<15&&((0x83f>>>(state-3))&1))return false;
      if((state|1)===11&&!(z.hp>0))return false;
      if((z.isZombieInBleedOutState??Zombie.prototype.isZombieInBleedOutState).call(z))return false;
      if(board._h2_isZombieAllowedForPlant&&!board._h2_isZombieAllowedForPlant(z,p))return false;
      const r=board._getZombieCollisionRectBoard(z);
      return board._rectsOverlapStrictBoard({mX:200,mY:160,mWidth:cols*64,mHeight:rows*76},r);
    });
    const pfFireStep=Math.fround(Number(props.PlantfoodFireTime??0.5));
    const chosenCells=[],usedCells=new Set(),remaining=liveTargets.slice();
    // Native f370dc..f37118 makes a physical vector copy. Its first
    // pass erases by memmove, retaining the tail storage; the second
    // pass indexes that same buffer (f37408) using the original
    // vector's remaining count (f373c4), then erases original entries.
    const copy=liveTargets.slice();let copySize=copy.length;
    const predict=(z,k)=>{
      const at=z.getPointAhead(Math.fround(pfFireStep*(k+1)));
      const c=boardToColumn(Math.fround(at.x)),r=boardToRow(Math.fround(at.y));
      return c>=0&&c<cols&&r>=0&&r<rows?{c,r}:null;
    };
    while(chosenCells.length<rocketCount&&copySize>0){
      const index=nativeIntRange(board,0,copySize-1),z=copy[index],dst=predict(z,chosenCells.length);
      const key=dst&&`${dst.c},${dst.r}`;
      if(dst&&!usedCells.has(key)){
        chosenCells.push(dst);usedCells.add(key);
        const remIdx=remaining.indexOf(z);if(remIdx>=0)remaining.splice(remIdx,1);
      }
      for(let i=index;i<copySize-1;i++)copy[i]=copy[i+1];copySize--;
    }
    while(chosenCells.length<rocketCount&&remaining.length>0){
      const index=nativeIntRange(board,0,remaining.length-1);
      chosenCells.push(predict(copy[index],chosenCells.length));
      remaining.splice(index,1);
    }
    while(chosenCells.length<rocketCount)chosenCells.push(null);

    // f37538 queues the {-1,-1} sentinel, not a preselected tile.
    // At actual dispatch f3bbb0..f3bc24 draws col and row independently,
    // with full inclusive 0..boardDimensions-1 bounds (duplicates and
    // column zero allowed). The native launch queue keeps weak plant
    // and property-sheet references, so no extra alive-plant gate here.
    if(Array.isArray(board.pendingAmbushActions)&&typeof board._launchArtilleryStrike==="function"){
      for(let k=0;k<chosenCells.length;k++){
        const selected=chosenCells[k];
        board.pendingAmbushActions.push({
          rem:Math.fround(pfFireStep*(k+1)),
          nativeDeadline:Math.fround(now+Math.fround(pfFireStep*(k+1))),
          fn:()=>{
            const dst=selected??{c:nativeIntRange(board,0,cols-1),r:nativeIntRange(board,0,rows-1)};
            board._launchArtilleryStrike(p,lawnX+(gridToBoardX(dst.c)-200)*cellW/64,lawnY+(gridToBoardY(dst.r)-160)*cellH/76,dst.r,true);
          },
        });
      }
    }

    return rocketCount;
  }

  // PlantMissileToe::vfunc_42 @ 0xf36f64
  onPlantFoodEnded(board) {
    const p=cppGetMissileToePlant(this);
    if(p?._mtState!==MISSILETOE_STATE_PLANTFOOD)return p?._mtState??0;
    return cppEnterMissileToeState(this, MISSILETOE_STATE_RELOADING, board);
  }

  // PlantMissileToe::vfunc_71 @ 0xf38520
  updateTemporaryPlantLifespan(prevFlags, nextFlags, board) {
    const p = cppGetMissileToePlant(this);
    if (((Number(prevFlags) & 1) !== 0) && ((Number(nextFlags) & 1) === 0)) {
      if (p && p._mtState === MISSILETOE_STATE_AIMING && (p.pfTimer || 0) <= 0) {
        cppDisarmMissileToe(this, board);
      }
      this.m_reticleActive = false;
    }
    return 0;
  }

  // PlantMissileToe::vfunc_96 @ 0xf36c8c
  syncPlantAnimRigClips(finishedClip, _board) {
    const p = cppGetMissileToePlant(this);
    const clip = String(finishedClip || "");
    if (clip === "reload") {
      if (p) {
        p._mtReloadLooping = true;
      }
      return 1;
    }
    if (clip === "reload_end") {
      if (p) {
        p._mtState = MISSILETOE_STATE_ARMED;
        p._mtReloadLooping = false;
        p._mtReloadEndStarted = false;
        p.reloadTimer = 0;
        p.reloadElapsed = 0;
      }
      return 1;
    }
    return 0;
  }

  // PlantMissileToe::vfunc_102 @ 0xf36438
  onBoardGridChanged(board) {
    const p = cppGetMissileToePlant(this);
    const incap = cppIsMissileToeIncapacitated(p, board);
    if (incap) {
      if (p && p._mtState === MISSILETOE_STATE_AIMING && (p.pfTimer || 0) <= 0) {
        cppDisarmMissileToe(this, board);
      }
      this.m_reticleActive = false;
      return 1;
    }
    return 0;
  }

  // PlantMissileToe::vfunc_107 @ 0xf37870
  onAttackCycleStart(board) {
    if (board && typeof board === "object") {
      if (!(board._missileToeListeners instanceof Set)) {
        board._missileToeListeners = new Set();
      }
      board._missileToeListeners.add(this);
      this.m_registeredBoard = board;
    }
    return 1;
  }

  // PlantMissileToe::vfunc_108 @ 0xf37c48
  onAttackCycleComplete(board) {
    const targetBoard = board || this.m_registeredBoard;
    if (targetBoard && (targetBoard._missileToeListeners instanceof Set)) {
      targetBoard._missileToeListeners.delete(this);
    }
    const p = cppGetMissileToePlant(this);
    if (targetBoard && p && targetBoard.aimingArtilleryPlant === p) {
      targetBoard.aimingArtilleryPlant = null;
    }
    this.m_reticleActive = false;
    this.m_registeredBoard = null;
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantMissileToe } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
