// PlantBloomerang.mjs
// Pure ES6 implementation of libPVZ2.so PlantBloomerang.
// RTTI Inheritance: PlantBloomerang -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x244caf8 (121 virtual slots)
// Bound Solstice Entities: bloomerang, bloomerang_2, bloomerang_3, iz_bloomerang

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const CARDINAL_PF_DIRS = Object.freeze([
  [1, 0, 10, 0],
  [0, -1, 0, -20],
  [-1, 0, -40, 0],
  [0, 1, 0, 20],
]);

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveBloomerangProps(board, p, tierProps) {
  // sub_e28244 (0xe28244) -> sub_61a274 (0x61a274): resolves Plant::m_propertySheet and dynamic-casts to BloomerangProps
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
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? 0.78);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const bpxY = cellH / 76.0;
  return { lawnX, lawnY, cellW, cellH, plantCellY, boardToPx, bpxY };
}

function cppSampleInitialSpeedBu(spec, fallbackBu = 400.0) {
  const velSpec = spec && Array.isArray(spec.initVelSpec) ? spec.initVelSpec[0] : null;
  const minBu = Number((velSpec && velSpec.Min) ?? (spec && spec.speed) ?? fallbackBu);
  const maxBu = Number((velSpec && velSpec.Max) ?? minBu);
  if (maxBu > minBu) {
    // sub_1276144 (0x1276144) & PROJECTILETYPES.json BloomerangDefault InitialVelocity: {"Min": 400, "Max": 450}
    return minBu + Math.random() * (maxBu - minBu);
  }
  return minBu > 0 ? minBu : fallbackBu;
}

function cppSpawnPlantFoodVolley(self, board, p, props) {
  // sub_e27f9c (0xe27f9c): spawns 4 cardinal BloomerangProjectile shots with sin(10*k) positional jitter,
  // unlimited pierce (BoomerangHitCount = -1), Plant Food damage flag, and MT19937 U(0.7, 1.3) speed multiplier.
  const { lawnX, lawnY, cellW, cellH, plantCellY, boardToPx, bpxY } = cppGetLayoutMetrics();
  const bSpec = (p && p.projectileSpec) || null;
  const slowRadPx = Number(props.BoomerangSlowdownRadius ?? 75.0) * boardToPx;
  const pauseDur = Number(props.BoomerangPauseDuration ?? 0.25);
  const minSpdPct = Number(props.BoomerangMinSpeedPercentage ?? 0.1);
  const rowPos = Number(((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) || 0);
  const footX = typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW);
  const footY = lawnY + (rowPos + plantCellY) * cellH;

  const pfSpecBase = Object.assign({}, bSpec || {}, {
    _isW6bPfBoomerang: true,
    _pfSlowRadPx: slowRadPx,
    _pfPauseDur: pauseDur,
    _pfMinSpdPct: minSpdPct,
    _pfOriginX: footX,
    _pfOriginY: footY,
    _pfActivationTag: self._pfActivationTag,
  });

  if (!Array.isArray(p.pendingBurstQueue)) {
    p.pendingBurstQueue = [];
  }
  if (typeof board._bloomerangPfShotCounter !== "number") {
    board._bloomerangPfShotCounter = 0;
  }

  for (let di = 0; di < CARDINAL_PF_DIRS.length; di++) {
    const [dxSign, dySign, baseOffX, baseOffY] = CARDINAL_PF_DIRS[di];
    const baseBu = cppSampleInitialSpeedBu(bSpec, 400.0);
    const baseSpdPx = Math.max(240.0, baseBu * boardToPx);
    // sub_e27f9c (0xe27f9c) -> sub_14ceebc (0x14ceebc): MT19937 uniform [0.7, 1.3] velocity scale
    const spdScale = 0.7 + Math.random() * 0.6;
    const shotSpd = baseSpdPx * spdScale;
    const k = board._bloomerangPfShotCounter;
    board._bloomerangPfShotCounter = k + 1;
    // sub_e27f9c (0xe27f9c) -> sub_ca1d38 (0xca1d38): sinusoidal depth/lift/lateral jitter from global shot counter
    const sJit = Math.sin(k * 10.0);
    const depthBu = 10.0 * sJit * dxSign;
    const liftBu = 32.0 + 15.0 * sJit * dxSign;
    const sideBu = 15.0 * sJit * dySign;

    p.pendingBurstQueue.push({
      delay: 0,
      dx: (baseOffX + sideBu) * boardToPx,
      dy: (-liftBu + baseOffY + depthBu) * bpxY,
      groundDy: (baseOffY + depthBu) * bpxY,
      zHeightPx: liftBu * bpxY,
      row: p.row,
      vx: dxSign * shotSpd,
      vy: dySign * shotSpd,
      customSpec: pfSpecBase,
      multiRowDiag: true,
    });
  }
  return CARDINAL_PF_DIRS.length;
}

function cppSyncTrackedPfBoomerangs(self, board, p) {
  if (!board || !Array.isArray(board.projectiles) || !p) return;
  if (!(self._trackedPfSet instanceof Set)) {
    self._trackedPfSet = new Set();
  }
  if (!Array.isArray(self.m_plantfoodBoomerangs)) {
    self.m_plantfoodBoomerangs = [];
  }
  const tag = self._pfActivationTag;
  for (let i = 0; i < board.projectiles.length; i++) {
    const pr = board.projectiles[i];
    if (!pr || !pr._w6bPfBoomerang || pr.ownerPlant !== p) continue;
    if (tag && pr.projSpecRef && pr.projSpecRef._pfActivationTag && pr.projSpecRef._pfActivationTag !== tag) {
      continue;
    }
    if (!self._trackedPfSet.has(pr)) {
      self._trackedPfSet.add(pr);
      self.m_plantfoodBoomerangs.push(pr);
    }
  }
}

export class PlantBloomerang extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244caf8",
    virtualSlotCount: 121,
    rttiChain: ["PlantBloomerang", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["bloomerang", "bloomerang_2", "bloomerang_3", "iz_bloomerang"],
    referencedClipsAndEvents: [
      "Play_Plant_Bloomerange_Attack",
      "Play_Plant_Bloomerange_Nitro_LP_End",
      "plantfood",
    ],
  });

  constructor(plantEntity, className = "PlantBloomerang") {
    super(plantEntity, className);
    this.m_nextPlantfoodRoundTime = 0.0;
    this.m_plantfoodRounds = 0;
    this.m_preventReturnAnimation = false;
    this.m_plantfoodSoundActive = false;
    this.m_plantfoodBoomerangs = [];
    this.m_pfActive = false;
    this._pfTotalRounds = 40;
    this._pfActivationTag = 0;
    this._trackedPfSet = new Set();
    this._inAttackAnim = false;
    this._prevAttackElapsed = -1;
    this._cppInited = false;
  }

  // PlantBloomerang::vfunc_7 @ 0xe27de4
  initPlantFramework(_board = null, _prof = null, _tierProps = null) {
    // 0xe27de4: clears u16_18 = 0 (m_preventReturnAnimation = false, m_plantfoodSoundActive = false)
    this.m_nextPlantfoodRoundTime = 0.0;
    this.m_plantfoodRounds = 0;
    this.m_preventReturnAnimation = false;
    this.m_plantfoodSoundActive = false;
    this.m_plantfoodBoomerangs = [];
    this.m_pfActive = false;
    if (this._trackedPfSet instanceof Set) {
      this._trackedPfSet.clear();
    } else {
      this._trackedPfSet = new Set();
    }
    this._inAttackAnim = false;
    this._prevAttackElapsed = -1;
    this._cppInited = true;
  }

  // PlantBloomerang::vfunc_18 @ 0xe27ec4
  onPlantDying(board = null, proj = null, tierProps = null) {
    // 0xe27ec4: clears m_preventReturnAnimation (u8_18 = 0), brackets Plant active weapon index (+0x108) around
    // sub_1276144 (0x1276144), resolves BloomerangProps via sub_e28244 (0xe28244), computes projectile speed
    // magnitude sqrt(vx^2 + vy^2 + vz^2), sets max turn X = 800.0f board units, and copies BoomerangHitCount (+0x1c8),
    // BoomerangStunsZombies (+0x1cc), BoomerangSlowdownRadius (+0x1d0), BoomerangMinSpeedPercentage (+0x1d4),
    // and BoomerangPauseDuration (+0x1d8).
    this.m_preventReturnAnimation = false;
    const p = cppResolvePlantEntity(this);
    const props = cppResolveBloomerangProps(board, p, tierProps);
    if (p) {
      p._activeWeaponActionIndex = 0;
      p._activeWeaponActionIndex = -1;
    }
    if (!proj) {
      return null;
    }

    const { lawnX, lawnY, cellW, cellH, plantCellY, boardToPx } = cppGetLayoutMetrics();
    const spec = proj.projSpecRef || (p && p.projectileSpec) || null;
    const sampledBu = cppSampleInitialSpeedBu(spec, 400.0);
    if (sampledBu > 0 && !(proj._w6bPfBoomerang)) {
      const signX = Number(proj.vx) < 0 ? -1.0 : 1.0;
      proj.vx = signX * sampledBu * boardToPx;
    }
    const speedPx = Math.hypot(Number(proj.vx || 0), Number(proj.vy || 0), Number(proj.vz || 0));

    if (p) {
      const rowPos = Number(((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) || 0);
      const footX = typeof proj.bloomOriginX === "number"
        ? proj.bloomOriginX
        : (typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW));
      const footY = lawnY + (rowPos + plantCellY) * cellH;
      proj.bloomOriginX = footX;
      proj.bloomOriginY = footY;
      proj.bloomMaxTurnY = footY;
    }
    proj.bloomMaxTurnX = lawnX + 600.0 * boardToPx;
    if (speedPx > 1.0) {
      proj.bloomBaseSpeedPx = speedPx;
    }
    // PLANTPROPERTIES.json BloomerangDefault BoomerangHitCount / BoomerangStunsZombies / BoomerangSlowdownRadius / BoomerangMinSpeedPercentage / BoomerangPauseDuration
    proj.maxPierceHits = Math.max(1, Math.trunc(Number(props.BoomerangHitCount ?? 3)));
    proj.bloomStunsZombies = Boolean(props.BoomerangStunsZombies);
    proj.bloomPauseDuration = Number(props.BoomerangPauseDuration ?? 0.25);
    proj.bloomSlowdownRadPx = Number(props.BoomerangSlowdownRadius ?? 75.0) * boardToPx;
    proj.bloomMinSpeedPct = Number(props.BoomerangMinSpeedPercentage ?? 0.1);
    return proj;
  }

  // PlantBloomerang::vfunc_33 @ 0xe27dec
  updatePlantExpiration(board = null) {
    // 0xe27dec: invokes base attack-start handler (0x7c71e0); when starting normal attack, plays
    // "Play_Plant_Bloomerange_Attack" via sub_10b0608 (0x10b0608) and sets m_preventReturnAnimation = true (u8_18 = 1).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || (p.hp !== undefined && p.hp <= 0) || this.m_pfActive || Number(p.pfTimer || 0) > 0) {
      return 0;
    }
    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_Plant_Bloomerange_Attack");
    }
    this.m_preventReturnAnimation = true;
    return 1;
  }

  // PlantBloomerang::vfunc_36 @ 0xe286c8
  updatePlantAbility(board = null, _dt = 0, pProps = null, _chillRate = 1.0) {
    // 0xe286c8: checks m_plantfoodSoundActive (u8_19); once Plant Food on the plant has finished (0x7c9e38)
    // and every RtWeakPtr in m_plantfoodBoomerangs is no longer alive on the board (sub_5d8abc @ 0x5d8abc),
    // plays "Play_Plant_Bloomerange_Nitro_LP_End" via sub_10b0608 (0x10b0608), clears u8_19 = 0, and resets vector (0x14d9154).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return false;

    if (!this._cppInited) {
      this.initPlantFramework(b, null, pProps);
    }

    const pfTimer = Number(p.pfTimer || 0);
    const isNormalAttack = p.attackClipKey === "attack" && Number(p.attackAnimTimer || 0) > 0 && pfTimer <= 0 && !this.m_pfActive;
    if (isNormalAttack) {
      const curElapsed = Number(p.attackAnimElapsed || 0);
      if (!this._inAttackAnim || (this._prevAttackElapsed >= 0 && curElapsed < this._prevAttackElapsed - 1e-5)) {
        this._inAttackAnim = true;
        this.updatePlantExpiration(b);
      }
      this._prevAttackElapsed = curElapsed;
    } else {
      this._inAttackAnim = false;
      this._prevAttackElapsed = -1;
    }

    if (this.m_preventReturnAnimation && p.attackClipKey === "attack_02") {
      p.attackClipKey = "attack";
      if (this.m_pfActive || pfTimer > 0 || Number(p.pendingShotTimer ?? -1) <= 0) {
        p.attackAnimTimer = 0;
        p.attackAnimElapsed = 0;
      }
    }

    if (this.m_pfActive) {
      if (pfTimer > 0) {
        this.fireAttack(b, pProps);
      } else {
        this.onPlantFoodEnded(b);
      }
    }

    if (this.m_plantfoodSoundActive) {
      cppSyncTrackedPfBoomerangs(this, b, p);
      const hasPendingVolley = this.m_plantfoodRounds > 0 && Array.isArray(p.pendingBurstQueue) && p.pendingBurstQueue.length > 0;
      const inPf = Boolean(this.m_pfActive || pfTimer > 0 || hasPendingVolley);
      if (!inPf) {
        let anyBoomerangAlive = false;
        for (let i = 0; i < this.m_plantfoodBoomerangs.length; i++) {
          const tracked = this.m_plantfoodBoomerangs[i];
          if (tracked && Array.isArray(b.projectiles) && b.projectiles.includes(tracked)) {
            anyBoomerangAlive = true;
            break;
          }
        }
        if (!anyBoomerangAlive) {
          if (typeof b._playSfx === "function") {
            b._playSfx("Play_Plant_Bloomerange_Nitro_LP_End");
          }
          this.m_plantfoodSoundActive = false;
          this.m_plantfoodBoomerangs.length = 0;
          if (this._trackedPfSet instanceof Set) {
            this._trackedPfSet.clear();
          }
        }
      }
    }

    return false;
  }

  // PlantBloomerang::vfunc_38 @ 0xe283e0
  fireAttack(board = null, tierProps = null) {
    // 0xe283e0: when TimeMgr::m_curTime reaches m_nextPlantfoodRoundTime (f32_10) and m_plantfoodRounds (i32_14)
    // is below BloomerangProps::PlantFoodProjectileCount (+0x1c4 via sub_e28244 @ 0xe28244), spawns 4 cardinal
    // boomerangs via sub_e27f9c (0xe27f9c), appends weak handles to m_plantfoodBoomerangs, increments i32_14,
    // and schedules the next volley at m_curTime + 0.07f.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return 0;

    const curTime = Number(b.time || 0.0);
    if (this.m_nextPlantfoodRoundTime > curTime + 1e-6) {
      return 0;
    }

    const props = cppResolveBloomerangProps(b, p, tierProps);
    const maxRounds = Math.max(
      1,
      Math.trunc(Number(this._pfTotalRounds || props.PlantFoodProjectileCount || 40))
    );
    if (this.m_plantfoodRounds >= maxRounds) {
      return 0;
    }

    const spawned = cppSpawnPlantFoodVolley(this, b, p, props);
    this.m_plantfoodRounds += 1;
    this.m_nextPlantfoodRoundTime = curTime + 0.07;
    return spawned;
  }

  // PlantBloomerang::vfunc_40 @ 0xe28358
  isInstantOrSingleUsePlant() {
    // 0xe28358: returns constant 1 (PlantBloomerang accepts Plant Food activation)
    return 1;
  }

  // PlantBloomerang::vfunc_41 @ 0xe28360
  activatePlantFood(board = null, ctx = {}) {
    // 0xe28360: resets m_plantfoodRounds (i32_14 = 0), sets u16_18 = 257 (m_preventReturnAnimation = true,
    // m_plantfoodSoundActive = true), arms first volley at TimeMgr::m_curTime + 0.7f, and delegates to base
    // PlantFramework Plant Food setup (0x7c8834 -> PlantAnimRig 0x5c6270: "plantfood_on" -> PlantFoodPlayCount x "plantfood" -> "plantfood_off").
    const p = (ctx && ctx.p) || cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !this.isInstantOrSingleUsePlant()) return false;

    const prof = (ctx && ctx.prof) || null;
    const props = cppResolveBloomerangProps(b, p, ctx && ctx.tierProps);
    const pam = (ctx && ctx.pam) || (typeof b._getPam === "function" ? b._getPam("plant", p.id) : null);
    const rigApi = (ctx && ctx.rigApi) || (typeof window !== "undefined" ? window.SolsticeAnimRig : null);

    const curTime = Number(b.time || 0.0);
    this.m_plantfoodRounds = 0;
    this.m_preventReturnAnimation = true;
    this.m_plantfoodSoundActive = true;
    this.m_nextPlantfoodRoundTime = curTime + 0.7;
    this.m_pfActive = true;
    this._inAttackAnim = false;
    this._prevAttackElapsed = -1;
    this._pfActivationTag = Number(this._pfActivationTag || 0) + 1;
    this.m_plantfoodBoomerangs = [];
    if (this._trackedPfSet instanceof Set) {
      this._trackedPfSet.clear();
    } else {
      this._trackedPfSet = new Set();
    }

    const waveCount = Math.max(
      1,
      Math.round(Number((prof && prof.suffixStats && prof.suffixStats.PlantfoodProjectileCount) ?? props.PlantFoodProjectileCount ?? 40))
    );
    this._pfTotalRounds = waveCount;

    // PLANTPROPERTIES.json BloomerangDefault PlantFoodPlayCount (4) & PlantAnimRig 0x5c8e20 / 0x5c8e54 / 0x5c8e84
    const playCount = Math.max(1, Math.round(Number(props.PlantFoodPlayCount ?? 4)));
    const hasOnOff = Boolean(
      pam && pam.clips &&
      (pam.clips.plantfoodON || pam.clips.plantfood_on) &&
      (pam.clips.plantfoodOFF || pam.clips.plantfood_off)
    );
    const onClip = pam && pam.clips && pam.clips.plantfoodON ? "plantfoodON" : "plantfood_on";
    const midClip = pam && pam.clips && pam.clips.plantfood ? "plantfood" : "plantfood_idle";
    const offClip = pam && pam.clips && pam.clips.plantfoodOFF ? "plantfoodOFF" : "plantfood_off";

    const getDur = (clipKey, fallbackSec) => (
      rigApi && pam && pam.clips && pam.clips[clipKey] && typeof rigApi.getClipDuration === "function"
        ? rigApi.getClipDuration(pam, clipKey, fallbackSec)
        : fallbackSec
    );
    const onDur = hasOnOff ? getDur(onClip, 18.0 / 30.0) : 0.0;
    const midDur = getDur(midClip, 45.0 / 30.0);
    const offDur = hasOnOff ? getDur(offClip, 11.0 / 30.0) : 0.0;

    const animTotalDur = onDur + playCount * midDur + offDur;
    const streamMinDur = 0.7 + waveCount * 0.07 + Math.max(0.35, offDur);
    p.pfTimer = Math.max(1.8, animTotalDur, streamMinDur);
    p.pfElapsed = 0;
    if (hasOnOff) {
      p._threePhasePfSeq = { onClip, midClip, offClip, onDur, offDur };
    }
    if (Array.isArray(p.pendingBurstQueue)) {
      p.pendingBurstQueue.length = 0;
    }
    p.pendingShotTimer = -1;
    p.attackAnimTimer = 0;
    p.attackAnimElapsed = 0;
    return true;
  }

  // PlantBloomerang::vfunc_42 @ 0xe286a4
  onPlantFoodEnded(_board = null) {
    // 0xe286a4: calls base PlantFramework Plant Food cleanup (0x7c8cc4) and clears m_preventReturnAnimation (u8_18 = 0)
    this.m_pfActive = false;
    this.m_preventReturnAnimation = false;
    return true;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantBloomerang } }]);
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
