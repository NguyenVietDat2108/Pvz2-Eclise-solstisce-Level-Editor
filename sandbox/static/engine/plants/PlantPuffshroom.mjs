// PlantPuffshroom.mjs
// Pure ES6 implementation of libPVZ2.so PlantPuffshroom.
// RTTI Inheritance: PlantPuffshroom -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2438df8 (121 virtual slots)
// Bound Solstice Entities: puffshroom, custom_puffshroom

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const PUFF_DECAY_STAGES = 3;
const PUFF_VANISH_CLIP_DUR = 24.0 / 30.0;

function cppResolvePuffPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetPuffLayout(board) {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? 0.78);
  const bpxX = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const bpxY = cellH / 76.0;
  return { lawnX, lawnY, cellW, cellH, plantCellY, bpxX, bpxY };
}

function cppResolvePuffProfile(board, p, prof) {
  if (prof && typeof prof === "object") return prof;
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
    if (pcat) return board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
  }
  return (p && p.profile) || null;
}

function cppResolvePuffProps(board, p, prof, pProps) {
  // sub_e0dab0 (0xe0dab0) -> sub_61b1b0 (0x61b1b0): resolves Plant::m_propertySheet as PuffshroomProps
  if (pProps && typeof pProps === "object" && Object.keys(pProps).length > 0) return pProps;
  if (prof && prof.tierProps && typeof prof.tierProps === "object") return prof.tierProps;
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object") return resolved;
  }
  return {};
}

function cppResolveExpirationDuration(board, p, prof, props) {
  // PLANTLEVELS.json puffshroom Puffshroom_ExpirationDurationSeconds ([200, 100, 50]) &
  // PLANTPROPERTIES.json PuffshroomDefault ExpirationDurationSeconds (60.0)
  const resolvedProf = cppResolvePuffProfile(board, p, prof);
  const fromSuffix = resolvedProf && resolvedProf.suffixStats && resolvedProf.suffixStats.ExpirationDurationSeconds;
  const val = Number(fromSuffix ?? (p && p.puffLifespanMax) ?? (props && props.ExpirationDurationSeconds) ?? 60.0);
  return Number.isFinite(val) && val > 0 ? val : 60.0;
}

function cppIsBoardInSetupPause(board) {
  // sub_ab5e64 (0xab5e64): true during Last Stand / pre-battle setup before combat starts
  return Boolean(board && board.battlePhase === "last_stand_setup");
}

function cppIsPlantImmobilized(p) {
  // sub_12718f0 (0x12718f0): plant immobilized / frozen in ice block / sheeped / octo-covered
  return Boolean(p && ((p.frostStage || 0) >= 3 || p.sheepedBy));
}

function cppPopDuePropagatedPf(self, curTime) {
  // sub_e0dbc4 (0xe0dbc4): removes all scheduled timestamps < curTime from m_propagatedPfScheduleTimes
  // and returns true if at least one propagated Plant Food activation became due.
  if (!Array.isArray(self.m_propagatedPfScheduleTimes) || self.m_propagatedPfScheduleTimes.length === 0) {
    return false;
  }
  let fired = false;
  const kept = [];
  for (let i = 0; i < self.m_propagatedPfScheduleTimes.length; i++) {
    const tDue = Number(self.m_propagatedPfScheduleTimes[i]);
    if (curTime > tDue - 1e-6) {
      fired = true;
    } else {
      kept.push(tDue);
    }
  }
  self.m_propagatedPfScheduleTimes = kept;
  return fired;
}

function cppStartSinglePuffPlantFood(self, board, p, prof, props) {
  // sub_e0d978 (0xe0d978) + sub_7d7c80 (0x7d7c80): sets plant state = 4, starts PlantAnimRig 3-phase PF
  // ("plantfood_on" 20f -> "plantfood" loop -> "plantfood_off" 23f), and initializes PlantFoodStream (160 shots over 12s).
  if (!board || !p) return false;
  const pam = typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;

  const pfDur = Math.max(1.2, Number(props.PlantFoodDurationSeconds ?? p.pfDuration ?? 12.0));
  const pfCnt = Math.max(1, Math.trunc(Number(props.PlantFoodProjectileCount ?? p.pfProjectileCount ?? 160)));
  const onDur = (rigApi && pam && pam.clips && pam.clips.plantfood_on && typeof rigApi.getClipDuration === "function")
    ? rigApi.getClipDuration(pam, "plantfood_on", 20.0 / 30.0)
    : (20.0 / 30.0);
  const offDur = (rigApi && pam && pam.clips && pam.clips.plantfood_off && typeof rigApi.getClipDuration === "function")
    ? rigApi.getClipDuration(pam, "plantfood_off", 23.0 / 30.0)
    : (23.0 / 30.0);

  self._isVanishingState10 = false;
  p._puffVanishing = false;
  p._puffVanishElapsed = 0;

  if (props.PlantfoodResetsDecayForAllPuffshrooms !== false) {
    const fullLife = cppResolveExpirationDuration(board, p, prof, props);
    self.m_decayStartTime = Number(board.time || 0.0);
    self.m_decayStageIndex = 0;
    p.puffLifespanMax = fullLife;
    p.puffLifespanRem = fullLife;
    p.zoyStage = 1;
    p.squashAlpha = 1.0;
  }

  const streamWindow = Math.max(0.5, pfDur - onDur - offDur);
  self.m_pfStreamRate = pfCnt / streamWindow;
  self.m_pfStreamStartTime = Number(board.time || 0.0);
  self.m_pfStreamDelay = onDur;
  self.m_pfStreamSpawned = 0;
  self.m_pfStreamTarget = pfCnt;
  self._pfActive = true;

  p.pfTimer = pfDur;
  p.pfElapsed = 0;
  p.pfProjectileCount = pfCnt;
  p.pfStreamRem = 0;
  p._threePhasePfSeq = {
    onClip: "plantfood_on",
    midClip: "plantfood",
    offClip: "plantfood_off",
    onDur,
    offDur,
  };
  return true;
}

export class PlantPuffshroom extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2438df8",
    virtualSlotCount: 121,
    rttiChain: ["PlantPuffshroom", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["puffshroom", "custom_puffshroom"],
    referencedClipsAndEvents: ["fungus_humongous"],
  });

  constructor(plantEntity, className = "PlantPuffshroom") {
    super(plantEntity, className);
    this.m_propagatedPfScheduleTimes = [];
    this.m_pfStreamRate = 0.0;
    this.m_pfStreamStartTime = 0.0;
    this.m_pfStreamDelay = 0.0;
    this.m_pfStreamSpawned = 0;
    this.m_pfStreamTarget = 160;
    this.m_isDirectPlantFoodOwner = true;
    this.m_decayStartTime = 0.0;
    this.m_decayPausedAtTime = Infinity;
    this.m_decayStageIndex = 0;
    this._isVanishingState10 = false;
    this._vanishElapsed = 0.0;
    this._pfActive = false;
    this._cppInited = false;
  }

  // PlantPuffshroom::vfunc_7 @ 0xe0d424
  initPlantFramework(board = null, prof = null, tierProps = null) {
    // 0xe0d424: sets u8_44 = 1, clears propagated PF vector (ptr_18 = ptr_10), sets m_decayStartTime = m_curTime,
    // sets m_decayPausedAtTime = sub_ab5e64(board) ? m_curTime : FLT_MAX, and resets m_decayStageIndex = 0.
    const p = cppResolvePuffPlant(this);
    const b = board || (p && p.m_board) || null;
    const resolvedProf = cppResolvePuffProfile(b, p, prof);
    const props = cppResolvePuffProps(b, p, resolvedProf, tierProps);
    const curTime = Number((b && b.time) || 0.0);

    this.m_isDirectPlantFoodOwner = true;
    this.m_propagatedPfScheduleTimes = [];
    this.m_decayStartTime = curTime;
    this.m_decayPausedAtTime = cppIsBoardInSetupPause(b) ? curTime : Infinity;
    this.m_decayStageIndex = 0;
    this._isVanishingState10 = false;
    this._vanishElapsed = 0.0;
    this._pfActive = false;
    this._cppInited = true;

    if (p) {
      const expDur = cppResolveExpirationDuration(b, p, resolvedProf, props);
      const blinkSec = Math.max(1.0, Number(props.ExpirationBlinkTime ?? p.puffBlinkTime ?? 5.0));
      p.puffLifespanMax = expDur;
      p.puffLifespanRem = expDur;
      p.puffBlinkTime = blinkSec;
      p.zoyStage = 1;
      p._puffVanishing = false;
      p._puffVanishElapsed = 0;
      p._puffVanishDur = PUFF_VANISH_CLIP_DUR;
    }

    this.onBoardGridChanged(b);
    this.refreshNeighborLinks(b);
    this.updateTemporaryPlantLifespan(cppIsBoardInSetupPause(b) ? 1 : 0, cppIsBoardInSetupPause(b) ? 0 : 1, b);
    return 1;
  }

  // PlantPuffshroom::vfunc_18 @ 0xe0eb20
  onPlantDying(board = null, pArg = null, projArg = null) {
    // 0xe0eb20: if !PlantFramework::vfunc_39 (not in Plant Food), spawns normal PuffSporeDefault via sub_1276144
    // bounded to Actions[0].RectTriggerRange.mWidth (226.0 BU).
    const p = pArg || cppResolvePuffPlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || Number(p.pfTimer || 0) > 0) return 0;
    if (projArg) {
      const { bpxX } = cppGetPuffLayout(b);
      const act0 = p.actions && p.actions[0] && p.actions[0].RectTriggerRange;
      const reachPx = Number((act0 && act0.mWidth) ?? 226.0) * bpxX;
      const spdPx = Math.max(180.0, Math.abs(Number(projArg.vx || p.projSpeed || 300.0)));
      projArg.maxLifetime = Math.max(0.40, reachPx / spdPx);
      return projArg;
    }
    return 1;
  }

  // PlantPuffshroom::vfunc_24 @ 0xe0eb7c
  executeWeaponActions(board = null, pArg = null, footX = null) {
    // 0xe0eb7c: resolves trigger rect via PlantFramework::vfunc_75 (RectTriggerRange mWidth=226), queries lane targets
    // via sub_86f340 & sub_7d77d0 (GridItem::vfunc_52() obstacles and targetable zombies in [footX, footX + 226 BU]).
    const p = pArg || cppResolvePuffPlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !this.updatePlantExpiration(b)) return false;

    const { lawnX, cellW, bpxX } = cppGetPuffLayout(b);
    const fx = typeof footX === "number"
      ? footX
      : (typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW));
    const act0Rect = p.actions && p.actions[0] && p.actions[0].RectTriggerRange;
    const reachBu = Number((act0Rect && act0Rect.mWidth) ?? 226.0);
    const maxPuffX = fx + reachBu * bpxX;

    const hasZ = Array.isArray(b.zombies) && b.zombies.some((z) => {
      if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano || z._thymeWarp || z._citronTossed) {
        return false;
      }
      if (z.row !== p.row || z.x < fx - 8.0 || z.x > maxPuffX) return false;
      if (typeof b._h2_isZombieAllowedForPlant === "function" && !b._h2_isZombieAllowedForPlant(z, p)) return false;
      return true;
    });
    if (hasZ) return true;

    const hasG = Array.isArray(b.gridItems) && b.gridItems.some((g) => {
      if (!g || (!g.destructible || g.hasDirectHitRect === false) || g.hp <= 0 || g.row !== p.row || g._linkedShieldPool) return false;
      const gx = typeof g.worldX === "number" ? g.worldX : (lawnX + (Number(g.col || 0) + 0.5) * cellW);
      return gx >= fx && gx <= maxPuffX;
    });
    return hasG;
  }

  // PlantPuffshroom::vfunc_33 @ 0xe0eae8
  updatePlantExpiration(_board = null) {
    // 0xe0eae8: blocks attack initiation when in state 10 (idle_stage4 expiration vanish)
    if (this._isVanishingState10) {
      return 0;
    }
    const p = cppResolvePuffPlant(this);
    if (p && p._puffVanishing) {
      return 0;
    }
    return 1;
  }

  // PlantPuffshroom::vfunc_36 @ 0xe0dd04
  updatePlantAbility(board = null, dt = 0, pProps = null, chillRate = 1.0) {
    // 0xe0dd04: processes propagated Plant Food schedule (sub_e0dbc4 -> sub_e0d978), advances 3-stage decay and
    // state-10 "idle_stage4" vanish (sub_e0e05c -> sub_e0e6b4 / sub_e0e8c0), streams Plant Food spores via fireAttack,
    // and applies 0.3s blink alpha curve (sub_7ca638 > 0.236f) during the final ExpirationBlinkTime seconds.
    const p = cppResolvePuffPlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return false;

    const prof = cppResolvePuffProfile(b, p, null);
    const props = cppResolvePuffProps(b, p, prof, pProps);
    if (!this._cppInited) {
      this.initPlantFramework(b, prof, props);
    }

    if (cppIsPlantImmobilized(p)) {
      this.onBoardGridChanged(b);
    } else {
      this.refreshNeighborLinks(b);
    }

    const curTime = Number(b.time || 0.0);
    const duePropagatedPf = cppPopDuePropagatedPf(this, curTime);
    if (duePropagatedPf && (!this._isVanishingState10 || props.PlantfoodResetsDecayForAllPuffshrooms !== false)) {
      this.m_isDirectPlantFoodOwner = false;
      cppStartSinglePuffPlantFood(this, b, p, prof, props);
    }

    p.untargetableLow = Boolean(this.isPlantUntargetableLow());

    if (this._isVanishingState10) {
      this._vanishElapsed += Math.max(0.0, Number(dt || 0.0));
      p._puffVanishing = true;
      p._puffVanishElapsed = this._vanishElapsed;
      p.squashAlpha = 1.0;
      if (this._vanishElapsed >= (p._puffVanishDur || PUFF_VANISH_CLIP_DUR)) {
        this.syncPlantAnimRigClips(b);
      }
      return true;
    }

    const pfRem = Number(p.pfTimer || 0.0);
    if (this._pfActive) {
      if (pfRem > 0.0) {
        this.fireAttack(b, props);
        p.squashAlpha = 1.0;
        return false;
      }
      this.onPlantFoodEnded(b);
    }

    const rate = Number.isFinite(Number(chillRate)) ? Number(chillRate) : 1.0;
    if (rate !== 1.0 && !Number.isFinite(this.m_decayPausedAtTime)) {
      // Scale effective decay advancement under chill (rate < 1.0)
      this.m_decayStartTime += Math.max(0.0, Number(dt || 0.0)) * (1.0 - rate);
    }

    const expDur = cppResolveExpirationDuration(b, p, prof, props);
    p.puffLifespanMax = expDur;

    if (!Number.isFinite(this.m_decayPausedAtTime) && pfRem <= 0.0 && expDur > 0.0) {
      const elapsedDecay = Math.max(0.0, curTime - this.m_decayStartTime);
      const remSec = Math.max(0.0, expDur - elapsedDecay);
      p.puffLifespanRem = remSec;

      let stageIdx = 0;
      while (stageIdx < PUFF_DECAY_STAGES) {
        const boundarySec = Math.trunc((expDur * (stageIdx + 1)) / PUFF_DECAY_STAGES);
        if (elapsedDecay >= boundarySec) {
          stageIdx += 1;
        } else {
          break;
        }
      }

      if (stageIdx !== this.m_decayStageIndex) {
        this.m_decayStageIndex = stageIdx;
        if (stageIdx < PUFF_DECAY_STAGES) {
          // sub_e0e6b4 (0xe0e6b4): updates PlantAnimRig_Puffshroom stage index (0..2 -> idle_stage1..3)
          p.zoyStage = stageIdx + 1;
        } else {
          // sub_e0e8c0 (0xe0e8c0): enters state 10 and plays "idle_stage4" (24f = 0.8s) with onAnimStoppedCallback
          this._isVanishingState10 = true;
          this._vanishElapsed = 0.0;
          p._puffVanishing = true;
          p._puffVanishElapsed = 0.0;
          p._puffVanishDur = PUFF_VANISH_CLIP_DUR;
          p.untargetableLow = Boolean(this.isPlantUntargetableLow());
          p.squashAlpha = 1.0;
          return true;
        }
      } else {
        p.zoyStage = Math.min(PUFF_DECAY_STAGES, stageIdx + 1);
      }

      // 0xe0dedc..0xe0df48: 0.3s periodic blink alpha modulation when remSec < ExpirationBlinkTime (5.0s)
      const blinkWindow = Math.max(0.0, Number(props.ExpirationBlinkTime ?? p.puffBlinkTime ?? 5.0));
      if (remSec > 0.0 && remSec < blinkWindow) {
        const phase = (remSec % 0.3) / 0.3;
        p.squashAlpha = phase > 0.236 ? 1.0 : 0.25;
      } else {
        p.squashAlpha = 1.0;
      }
    } else {
      p.squashAlpha = 1.0;
    }

    return false;
  }

  // PlantPuffshroom::vfunc_38 @ 0xe0ecf0
  fireAttack(board = null, pProps = null) {
    // 0xe0ecf0 -> sub_7d7d1c (0x7d7d1c): spawns due PuffSporePFDefault projectiles across the Plant Food loop window
    // with 5.0f * sinf(10.0f * shotIdx) lane-depth wobble and MT19937 U(1.0, 1.7) velocity multiplier (sub_14ceebc).
    const p = cppResolvePuffPlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || typeof b._makeProjectileFromPlant !== "function") return 0;

    const curTime = Number(b.time || 0.0);
    const elapsed = curTime - this.m_pfStreamStartTime;
    if (elapsed < this.m_pfStreamDelay) return 0;

    const rem = this.m_pfStreamTarget - this.m_pfStreamSpawned;
    if (rem <= 0) return 0;

    const due = Math.min(rem, Math.trunc((elapsed - this.m_pfStreamDelay) * this.m_pfStreamRate) + 1 - this.m_pfStreamSpawned);
    if (due < 1) return 0;

    const { lawnX, lawnY, cellW, cellH, plantCellY, bpxX, bpxY } = cppGetPuffLayout(b);
    const prof = cppResolvePuffProfile(b, p, null);
    const props = cppResolvePuffProps(b, p, prof, pProps);
    void props;

    const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0);
    const footX = typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW);
    const footY = lawnY + (effRow + plantCellY) * cellH - (p.cartRef ? 8.0 : 0.0);

    const pfAct = (p.actions && p.actions[1] && p.actions[1].projSpec) ? p.actions[1] : null;
    const pfSpec = (pfAct && pfAct.projSpec) || p.pfProjectileSpec || p.projectileSpec;
    const pfSo = (pfSpec && pfSpec.spawnOffset) || [24.0, -25.0];
    const sx = footX + Number(pfSo[0] || 24.0) * bpxX;
    const sy = footY + Number(pfSo[1] || -25.0) * bpxY;
    const baseSpd = ((pfSpec && pfSpec.speed) ? pfSpec.speed * bpxX : p.projSpeed) || (300.0 * bpxX);
    const pfDmg = Number(
      (prof && prof.floatStats && (prof.floatStats.ActionDamagePF ?? prof.floatStats.ActionDamagePlantfood)) ??
      p.pfDamage ??
      (pfSpec && pfSpec.baseDamage) ??
      10
    );

    let spawned = 0;
    for (let i = 0; i < due; i++) {
      const k = this.m_pfStreamSpawned;
      this.m_pfStreamSpawned = k + 1;
      const depthOffPx = 5.0 * Math.sin(10.0 * k) * bpxY;
      // sub_7d7d1c (0x7d8120) -> sub_14ceebc (0x14ceebc): MT19937 uniform [1.0, 1.7] horizontal speed multiplier
      const spdScale = 1.0 + Math.random() * 0.7;
      const pr = b._makeProjectileFromPlant(p, sx, sy, p.row, baseSpd * spdScale, 0.0, 1.0, pfSpec);
      if (pr) {
        pr.y += depthOffPx;
        pr.startY = (typeof pr.startY === "number" ? pr.startY : sy) + depthOffPx;
        pr.groundY = (typeof pr.groundY === "number" ? pr.groundY : footY) + depthOffPx;
        pr.dmg = pfDmg;
        pr._isPfShot = true;
        if (Array.isArray(b.projectiles)) {
          b.projectiles.push(pr);
        }
        spawned += 1;
      }
    }
    return spawned;
  }

  // PlantPuffshroom::vfunc_40 @ 0xe0d7b4
  isInstantOrSingleUsePlant() {
    // 0xe0d7b4: returns (ptr_10 == ptr_18) — true only when no propagated Plant Food timestamp is pending
    return (!Array.isArray(this.m_propagatedPfScheduleTimes) || this.m_propagatedPfScheduleTimes.length === 0) ? 1 : 0;
  }

  // PlantPuffshroom::vfunc_41 @ 0xe0d7c4
  activatePlantFood(board = null, ctx = {}) {
    // 0xe0d7c4: broadcasts Plant Food across all board PlantPuffshroom instances with Euclidean distance delay
    // PlantfoodPropagationDelayBaseSeconds (0.1s) + PlantfoodPropagationDelayPerTileDistanceSeconds (0.2s) * hypot(dx, dy),
    // resets decay when PlantfoodResetsDecayForAllPuffshrooms is true, and checks >= 20 threshold for "fungus_humongous".
    const p = (ctx && ctx.p) || cppResolvePuffPlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !this.isInstantOrSingleUsePlant()) return false;

    const prof = cppResolvePuffProfile(b, p, ctx && ctx.prof);
    const props = cppResolvePuffProps(b, p, prof, ctx && ctx.tierProps);
    const curTime = Number(b.time || 0.0);
    const propBase = Math.max(0.0, Number(props.PlantfoodPropagationDelayBaseSeconds ?? 0.1));
    const propPerTile = Math.max(0.0, Number(props.PlantfoodPropagationDelayPerTileDistanceSeconds ?? 0.2));

    this.m_isDirectPlantFoodOwner = true;
    cppStartSinglePuffPlantFood(this, b, p, prof, props);

    let boostedCount = 1;
    if (Array.isArray(b.plants)) {
      for (let i = 0; i < b.plants.length; i++) {
        const op = b.plants[i];
        if (!op || op === p || op.hp <= 0) continue;
        const opFw = op.frameworkChain || [];
        if (!Array.isArray(opFw) || !opFw.includes("PlantPuffshroom")) continue;
        boostedCount += 1;
        const dist = Math.hypot(Number(op.col || 0) - Number(p.col || 0), Number(op.row || 0) - Number(p.row || 0));
        const delaySec = propBase + propPerTile * dist;
        if (op.m_framework) {
          if (!Array.isArray(op.m_framework.m_propagatedPfScheduleTimes)) {
            op.m_framework.m_propagatedPfScheduleTimes = [];
          }
          op.m_framework.m_propagatedPfScheduleTimes.push(curTime + delaySec);
        }
      }
    }

    if (boostedCount >= 20) {
      b._fungusHumongousUnlocked = "fungus_humongous";
    }
    return true;
  }

  // PlantPuffshroom::vfunc_42 @ 0xe0e520
  onPlantFoodEnded(_board = null) {
    // 0xe0e520: calls PlantFramework::vfunc_42 (0x7c8cc4); if !m_isDirectPlantFoodOwner (u8_44 == 0), clears
    // PlantAnimRig Plant Food flag via sub_e0e464 (0xe0e464).
    const p = cppResolvePuffPlant(this);
    this._pfActive = false;
    if (!this.m_isDirectPlantFoodOwner && p) {
      p._threePhasePfSeq = null;
      p.pfAnimClip = null;
    }
    this.m_isDirectPlantFoodOwner = true;
    return 1;
  }

  // PlantPuffshroom::vfunc_71 @ 0xe0d4fc
  updateTemporaryPlantLifespan(isPaused = 0, isResumed = 1, board = null) {
    // 0xe0d4fc: pauses decay at TimeMgr::m_curTime when (arg1 & 1) && !(arg2 & 1); resumes and shifts
    // m_decayStartTime += (m_curTime - m_decayPausedAtTime) when (arg2 & 1) && !(arg1 & 1) and not immobilized.
    const p = cppResolvePuffPlant(this);
    const b = board || (p && p.m_board) || null;
    const curTime = Number((b && b.time) || 0.0);

    if ((Number(isPaused) & 1) !== 0 && (Number(isResumed) & 1) === 0) {
      if (!Number.isFinite(this.m_decayPausedAtTime)) {
        this.m_decayPausedAtTime = curTime;
      }
      return 1;
    }
    if ((Number(isResumed) & 1) !== 0 && (Number(isPaused) & 1) === 0) {
      if (!cppIsPlantImmobilized(p) && !cppIsBoardInSetupPause(b) && Number.isFinite(this.m_decayPausedAtTime)) {
        this.m_decayStartTime += Math.max(0.0, curTime - this.m_decayPausedAtTime);
        this.m_decayPausedAtTime = Infinity;
      }
    }
    return 1;
  }

  // PlantPuffshroom::vfunc_87 @ 0xe0e558
  isPlantUntargetableLow() {
    // 0xe0e558: returns (m_plant->m_state == 10) — untargetable while playing "idle_stage4" expiration vanish
    return this._isVanishingState10 ? 1 : 0;
  }

  // PlantPuffshroom::vfunc_96 @ 0xe0eac8
  syncPlantAnimRigClips(board = null) {
    // 0xe0eac8: onAnimStoppedCallback for state-10 "idle_stage4"; removes m_plant via sub_1273244 (0x1273244).
    const p = cppResolvePuffPlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !this._isVanishingState10) return 0;

    const { lawnX, lawnY, cellW, cellH, plantCellY } = cppGetPuffLayout(b);
    if (typeof b._getPam === "function") {
      b._getPam("popanim", "POPANIM_EFFECTS_MUSHROOM_EXPIRATION");
    }
    if (Array.isArray(b.splats)) {
      b.splats.push({
        pam: "POPANIM_EFFECTS_MUSHROOM_EXPIRATION",
        clip: "animation",
        x: lawnX + (Number(p.col || 0) + 0.5) * cellW,
        y: lawnY + (Number(p.row || 0) + plantCellY) * cellH,
        scale: 0.9,
        elapsed: 0,
        dur: 0.55,
      });
    }
    if (Array.isArray(b.plants)) {
      const idx = b.plants.indexOf(p);
      if (idx !== -1) {
        b.plants.splice(idx, 1);
      }
    }
    return 1;
  }

  // PlantPuffshroom::vfunc_102 @ 0xe0d66c
  onBoardGridChanged(board = null) {
    // 0xe0d66c: when sub_12718f0(m_plant) reports immobilization, records m_decayPausedAtTime = m_curTime
    const p = cppResolvePuffPlant(this);
    const b = board || (p && p.m_board) || null;
    if (cppIsPlantImmobilized(p) && !Number.isFinite(this.m_decayPausedAtTime)) {
      this.m_decayPausedAtTime = Number((b && b.time) || 0.0);
      return 1;
    }
    return 0;
  }

  // PlantPuffshroom::vfunc_103 @ 0xe0d6f0
  refreshNeighborLinks(board = null) {
    // 0xe0d6f0: once !sub_12718f0(m_plant) and !sub_ab5e64(board), resumes decay and shifts m_decayStartTime
    const p = cppResolvePuffPlant(this);
    const b = board || (p && p.m_board) || null;
    if (!cppIsPlantImmobilized(p) && !cppIsBoardInSetupPause(b) && Number.isFinite(this.m_decayPausedAtTime)) {
      const curTime = Number((b && b.time) || 0.0);
      this.m_decayStartTime += Math.max(0.0, curTime - this.m_decayPausedAtTime);
      this.m_decayPausedAtTime = Infinity;
      return 1;
    }
    return 0;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantPuffshroom } }]);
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
