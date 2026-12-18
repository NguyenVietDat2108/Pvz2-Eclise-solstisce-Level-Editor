// PlantPeashooter.mjs
// Pure ES6 implementation of libPVZ2.so PlantPeashooter.
// RTTI Inheritance: PlantPeashooter -> PlantFramework -> Sexy::RtObject
// Bound Solstice Entities: peashooter, minipeashooter, firefly_jar

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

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
  pf.shotsPerSec = count > 0 ? count / dur : 0.0;
  pf.startTime = Number((board && board.time) || 0.0);
  pf.shotsFired = 0;
  pf.totalShots = count;
  pf.startDelay = Math.max(0.0, Number(startDelaySec) || 0.0);
  return pf;
}

function cppStepPeashooterPlantfood(self, pf, board, p, tierProps, pfAction) {
  // sub_7d7d1c (0x7d7d1c): emits due Plant Food stream projectiles up to min(totalShots, trunc((elapsed - startDelay) * shotsPerSec))
  const curTime = Number((board && board.time) || 0.0);
  const elapsed = curTime - Number(pf.startTime || 0.0);
  const delay = Number(pf.startDelay || 0.0);
  if (elapsed < delay) return 0;

  const targetFired = Math.trunc((elapsed - delay) * Number(pf.shotsPerSec || 0.0));
  const remTotal = Math.max(0, Number(pf.totalShots || 0) - Number(pf.shotsFired || 0));
  const dueNow = Math.min(remTotal, targetFired - Number(pf.shotsFired || 0));
  if (dueNow < 1) return 0;

  // 0x7d7e38 -> sub_14ce30c (0x14ce30c): optional 2D rotation matrix when |angle| >= 0.001f
  const angle = Number(pf.angle || 0.0);
  const hasAngle = Math.abs(angle) >= 0.001;
  const cosA = hasAngle ? Math.cos(angle) : 1.0;
  const sinA = hasAngle ? Math.sin(angle) : 0.0;

  const L = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const bpxX = L && L.CELL_W ? L.CELL_W / 64.0 : 1.540625;
  const bpxY = L && L.CELL_H ? L.CELL_H / 76.0 : 1.523684;
  const boardToPx = Number((L && L.BOARD_TO_PX) || bpxX);

  const pfUseSpec = (p && (p.pfProjectileSpec || p.projectileSpec)) || null;
  const baseSpdPx = ((pfUseSpec && pfUseSpec.speed) ? pfUseSpec.speed * boardToPx : Number((p && p.projSpeed) || 0)) || (320.0 * boardToPx);
  const spawnOff = (pfAction && pfAction.SpawnOffset) || { x: 28, y: -32 };
  const offXBu = Number(spawnOff.x ?? 28);
  const offYBu = Number(spawnOff.y ?? -32);

  // sub_7d8838 (0x7d8838): PlantConditionTracker damage multiplier applied to PlantAction Damage (+0x2c) / SplashDamage (+0x30)
  const condDamageMul = Number((p && p.damageMultiplier) || 1.0);
  const actionDmg = Number((p && p.actionDamagePf) || (pfAction && pfAction.Damage) || 0);
  const specBaseDmg = Number((pfUseSpec && pfUseSpec.baseDamage) || 0);
  const dmgMult = (actionDmg > 0 && specBaseDmg > 0)
    ? (actionDmg * condDamageMul) / specBaseDmg
    : condDamageMul;

  const shotSpec = pfUseSpec
    ? Object.assign({}, pfUseSpec, { _isPfShot: true, _pfDamageFlag: 1 << 12 })
    : null;

  for (let i = 0; i < dueNow; i++) {
    const shotIdx = Number(pf.shotsFired || 0);
    // 0x7d7f24..0x7d7f38: lateral board-Y wave offset sinf(shotsFired * 10.0f) * 5.0f
    const localXBu = 0.0;
    const localYBu = Math.sin(shotIdx * 10.0) * 5.0;
    // sub_14cd358 (0x14cd358): rotate local jitter vector when angle is active
    const jitterXBu = hasAngle ? (cosA * localXBu - sinA * localYBu) : localXBu;
    const jitterYBu = hasAngle ? (sinA * localXBu + cosA * localYBu) : localYBu;

    // sub_7d7d1c (0x7d7d1c) -> sub_14ceebc (0x14ceebc): MT19937 uniform horizontal speed scale in [1.0, 1.7]
    const velScale = 1.0 + Math.random() * 0.7;
    let vxPx = baseSpdPx * velScale;
    let vyPx = 0.0;
    if (hasAngle) {
      // sub_ca1db4 (0xca1db4) -> sub_14cd38c (0x14cd38c): rotate projectile velocity vector
      const rvx = cosA * vxPx - sinA * vyPx;
      const rvy = sinA * vxPx + cosA * vyPx;
      vxPx = rvx;
      vyPx = rvy;
    }
    if (pf.fireLeft) {
      // 0x7d8134..0x7d8148: negate horizontal velocity when PeashooterPlantfood::m_fireLeft (+0x10) is set
      vxPx = -vxPx;
    }

    if (shotSpec) {
      if (!Array.isArray(p.pendingBurstQueue)) p.pendingBurstQueue = [];
      p.pendingBurstQueue.push({
        delay: 0,
        dx: (offXBu + jitterXBu) * boardToPx,
        dy: offYBu * boardToPx + jitterYBu * bpxY,
        groundDy: jitterYBu * bpxY,
        row: p.row,
        vx: vxPx,
        vy: vyPx,
        dmgMult,
        customSpec: shotSpec,
      });
    } else if (typeof self.spawnActionProjectile === "function") {
      self.spawnActionProjectile(board, {
        action: pfAction,
        row: p.row,
        directionSign: pf.fireLeft ? -1 : 1,
        velocityScale: velScale,
        extraOffsetX: jitterXBu,
        extraOffsetY: jitterYBu,
        fromPlantFood: true,
      });
    }

    pf.shotsFired = shotIdx + 1;
  }

  return dueNow;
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

    if (pfCount > 0 && Array.isArray(b.pendingAmbushActions)) {
      const gen = (this._pfGen = Number(this._pfGen || 0) + 1);
      const totalTicks = Math.max(1, Math.ceil((introDelaySec + pfDur) * 60.0) + 3);
      for (let step = 0; step < totalTicks; step++) {
        b.pendingAmbushActions.push({
          rem: (step + 1) / 60.0,
          fn: () => {
            if (this._pfGen !== gen || !this.m_pfActive) return;
            if (!Array.isArray(b.plants) || !b.plants.includes(p) || (p.hp !== undefined && p.hp <= 0)) {
              this.m_pfActive = false;
              return;
            }
            this.fireAttack(b, 1.0 / 60.0);
          },
        });
      }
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
