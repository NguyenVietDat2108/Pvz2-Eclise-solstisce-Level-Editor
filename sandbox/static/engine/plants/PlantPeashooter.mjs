// PlantPeashooter.mjs
// Pure ES6 implementation of libPVZ2.so PlantPeashooter.
// RTTI Inheritance: PlantPeashooter -> PlantFramework -> Sexy::RtObject
// Bound Solstice Entities: peashooter, minipeashooter, firefly_jar

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";
import {nativePeaShotsDue,spawnNativePeaPlantfoodShot} from "./NativePeaPlantfood.mjs";

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppEnsurePlantfoodStruct(self) {
  // sub_e1e8ec (0xe1e8ec): PeashooterPlantfood 28-byte struct embedded at PlantPeashooter +0x10
  if (!self.m_plantfood || typeof self.m_plantfood !== "object") {
    self.m_plantfood = {
      shotsPerSec: 0.0,
      startTime: 0.0,
      shotsFired: 0,
      totalShots: 0,
      fireLeft: false,
      startDelay: 0.0,
      angle: 0.0,
    };
  }
  return self.m_plantfood;
}

function cppResolvePeashooterProps(board, p, profOrPlant) {
  // sub_e1ef70 (0xe1ef70): resolves Plant::m_propertySheet (+312) and casts to PeashooterProps (0xe1e4e0)
  if (profOrPlant && profOrPlant.tierProps && typeof profOrPlant.tierProps === "object") {
    return profOrPlant.tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const tp = board._h4_getPlantTierProps(p);
    if (tp && typeof tp === "object") return tp;
  }
  if (p && p.profile && p.profile.rawProps && typeof p.profile.rawProps === "object") {
    return p.profile.rawProps;
  }
  return {};
}

function cppResolvePlantFoodAction(p, tierProps) {
  // PlantPeashooter::vfunc_38 (0xe1f128): selects PlantAction at *(PeashooterProps + 0x98) + 120 (Actions[1])
  const actions = (tierProps && Array.isArray(tierProps.Actions) && tierProps.Actions)
    || (p && Array.isArray(p.actions) && p.actions)
    || (p && p.profile && Array.isArray(p.profile.actions) && p.profile.actions)
    || [];
  const taggedPf = actions.find((act) => act && String(act.TriggerType || "").toLowerCase() === "plantfood");
  if (taggedPf) return taggedPf;
  if (actions.length > 1 && actions[1]) return actions[1];
  return actions[0] || {};
}

function cppComputeRigPfIntroDelay(board, p, loopCount = 0) {
  // PlantAnimRig::vfunc_49 (0x5c7124): queries duration of "plantfood_on" (0x5c8e20) + loopCount * duration of "plantfood" (0x5c8e54) via sub_9dde68 (0x9dde68)
  const pam = board && p && typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  let introDur = 0.0;
  let loopDur = 0.0;
  if (pam && pam.clips && rigApi && typeof rigApi.getClipDuration === "function") {
    if (pam.clips.plantfood_on) {
      introDur = Math.max(0.0, Number(rigApi.getClipDuration(pam, "plantfood_on", 0.0) || 0.0));
    }
    if (pam.clips.plantfood) {
      loopDur = Math.max(0.0, Number(rigApi.getClipDuration(pam, "plantfood", 0.0) || 0.0));
    }
  }
  return introDur + Math.max(0, Math.trunc(Number(loopCount) || 0)) * loopDur;
}

function cppInitPeashooterPlantfood(pf, board, projectileCount, durationSec, startDelaySec) {
  // sub_7d7c80 (0x7d7c80): initializes PeashooterPlantfood rate, TimeMgr::m_curTime timestamp, count, and intro delay
  const count = Math.max(0, Math.trunc(Number(projectileCount) || 0));
  const dur = Number(durationSec) > 0 ? Number(durationSec) : 6.0;
  pf.shotsPerSec = count > 0 ? Math.fround(count / dur) : 0.0;
  pf.startTime = Math.fround(board?.time??0);
  pf.shotsFired = 0;
  pf.totalShots = count;
  pf.startDelay = Math.max(0.0, Number(startDelaySec) || 0.0);
  return pf;
}

function cppStepPeashooterPlantfood(self,pf,board,p) {
  const due=nativePeaShotsDue(board.time,pf.startTime,pf.startDelay,pf.shotsPerSec,pf.totalShots,pf.shotsFired);
  for(let i=0;i<due;i++)spawnNativePeaPlantfoodShot(board,p,1,pf.shotsFired++,pf.fireLeft,pf.angle);
  return due;
}

export class PlantPeashooter extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244bcf8",
    virtualSlotCount: 121,
    rttiChain: ["PlantPeashooter", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["peashooter", "minipeashooter", "firefly_jar"],
    referencedClipsAndEvents: ["Play_Peashooter_Food", "Play_Throw", "Play_Splat", "plantfood"],
  });

  constructor(plantEntity, className = "PlantPeashooter") {
    super(plantEntity, className);
    this.m_pfActive = false;
    cppEnsurePlantfoodStruct(this);
  }

  // PlantPeashooter::vfunc_18 @ 0xe1f0cc
  onPlantDying(_board = null, _pProps = null, _actionFlags = 0) {
    // 0xe1f0cc..0xe1f128: checks PlantFramework active Plant Food predicate (0x7c9e38);
    // returns 0 while Plant Food stream is active, otherwise allows sub_1276144 (0x1276144) weapon fire.
    const p = cppResolvePlantEntity(this);
    const inPf = Boolean(this.m_pfActive || (p && ((p.pfTimer || 0) > 0 || p.pfActive)));
    if (inPf) {
      return 0;
    }
    return 1;
  }

  // PlantPeashooter::vfunc_38 @ 0xe1f128
  fireAttack(board = null, _dt = 0) {
    // 0xe1f128..0xe1f24c: resolves plant position (+0x18), scale (+0x98), and PeashooterProps Plant Food action
    // (*(props + 0x98) + 120) and steps PeashooterPlantfood (+0x10) via sub_7d7d1c (0x7d7d1c).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return 0;
    const pf = cppEnsurePlantfoodStruct(this);
    if (pf.totalShots <= 0 || pf.shotsFired >= pf.totalShots) {
      this.m_pfActive = false;
      return 0;
    }
    const tierProps = cppResolvePeashooterProps(b, p, null);
    const pfAction = cppResolvePlantFoodAction(p, tierProps);
    const spawned = cppStepPeashooterPlantfood(this, pf, b, p, tierProps, pfAction);
    if (pf.shotsFired >= pf.totalShots) {
      this.m_pfActive = false;
    }
    return spawned;
  }
  cppStepPlantFood(board,dt) {
    const count=this.fireAttack(board,dt);
    if((cppResolvePlantEntity(this)?.pfTimer??0)<=0)this.m_pfActive=false;
    return count;
  }

  // PlantPeashooter::vfunc_40 @ 0xe1ef08
  isInstantOrSingleUsePlant() {
    // 0xe1ef08..0xe1ef10: returns 1 (PlantPeashooter accepts Plant Food activation).
    return true;
  }

  // PlantPeashooter::vfunc_41 @ 0xe1ef10
  activatePlantFood(board = null, profOrPlant = null) {
    // 0xe1ef10..0xe1ef70: calls base PlantFramework Plant Food setup (0x7c8834), casts props to PeashooterProps
    // via sub_e1ef70 (0xe1ef70), queries PlantAnimRig (0x783f8c -> 0x5c7124) intro delay, and initializes
    // PeashooterPlantfood (+0x10) with PlantFoodProjectileCount (+0x1c4) and PlantFoodDurationSeconds (+0x54) via sub_7d7c80 (0x7d7c80).
    const p = cppResolvePlantEntity(this) || (profOrPlant && typeof profOrPlant.col === "number" ? profOrPlant : null);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !this.isInstantOrSingleUsePlant()) return false;

    const nowSec = Number(b.time || 0.0);
    if (this.m_pfActive && this._lastPfActivationTime === nowSec) {
      return true;
    }
    this._lastPfActivationTime = nowSec;

    const tierProps = cppResolvePeashooterProps(b, p, profOrPlant);
    const pfCount = Math.max(0, Math.round(Number(tierProps.PlantFoodProjectileCount ?? p.pfProjectileCount ?? 200)));
    const pfDur = Math.max(0.05, Number(tierProps.PlantFoodDurationSeconds ?? p.pfDuration ?? 6.0));
    const introDelaySec = cppComputeRigPfIntroDelay(b, p, 0);

    const pf = cppEnsurePlantfoodStruct(this);
    pf.fireLeft = false;
    pf.angle = 0.0;
    cppInitPeashooterPlantfood(pf, b, pfCount, pfDur, introDelaySec);

    this.m_pfActive = pfCount > 0;
    p.pfHelmet = true;
    p.pfTimer = introDelaySec + pfDur;
    p.pfDurationActual = p.pfTimer;
    p.pfStreamRem = 0;
    p.pfStreamDur = 0;
    p.pfStreamTimer = 0;
    if (Array.isArray(p.pendingBurstQueue)) {
      p.pendingBurstQueue.length = 0;
    }

    return true;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantPeashooter } }]);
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
