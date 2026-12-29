// PlantSunshroom.mjs
// Pure ES6 implementation of libPVZ2.so PlantSunshroom.
// RTTI Inheritance: PlantSunshroom -> PlantSunflower -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2438a20 (121 virtual slots)
// Bound Solstice Entities: sunshroom

import { nativeLinearFloatRange } from "../core/NativeRandom.mjs";
import { nativePlantLaunchInterval } from "./PlantConditionTracker.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import { PlantSunflower } from "./PlantSunflower.mjs";

const GROWTH_LOCKED_SENTINEL_SEC = 90000.0;

function cppResolveSunshroomPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetSunshroomLayout(board) {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? 0.78);
  const rows = Number((board && board.rows) ?? (shared && shared.ROWS) ?? 5);
  const bpxX = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  return { lawnX, lawnY, cellW, cellH, plantCellY, rows, bpxX };
}

function cppResolveSunshroomProfile(board, p, prof) {
  if (prof && typeof prof === "object") return prof;
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
    if (pcat) return board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
  }
  return (p && p.profile) || null;
}

function cppResolveSunshroomProps(board, p, prof, pProps) {
  // sub_e0b298 (0xe0b298) -> sub_e096cc (0xe096cc): dynamic-casts Plant::m_propertySheet to SunshroomProps
  if (pProps && typeof pProps === "object" && Object.keys(pProps).length > 0) return pProps;
  if (prof && prof.tierProps && typeof prof.tierProps === "object") return prof.tierProps;
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const tp = board._h4_getPlantTierProps(p);
    if (tp && typeof tp === "object") return tp;
  }
  return {};
}

function cppResolveSunshroomCooldownBounds(p, props) {
  // PLANTPROPERTIES.json SunshroomDefault Actions[0] CooldownTimeMin (24.0) & CooldownTimeMax (24.0)
  const actions = (props && Array.isArray(props.Actions) && props.Actions)
    || (p && Array.isArray(p.actions) && p.actions)
    || (p && p.profile && Array.isArray(p.profile.actions) && p.profile.actions)
    || [];
  const sunAct = actions.find((act) => act && String(act.Type || "").toLowerCase() === "sun") || actions[0] || {};
  const minRaw = Number(sunAct.CooldownTimeMin ?? (p && p.sunInterval) ?? 24.0);
  const maxRaw = Number(sunAct.CooldownTimeMax ?? Math.max(minRaw, Number((p && p.sunInterval) ?? 24.0)));
  const minCd = Number.isFinite(minRaw) && minRaw > 0 ? minRaw : 24.0;
  const maxCd = Number.isFinite(maxRaw) && maxRaw >= minCd ? maxRaw : minCd;
  return { minCd, maxCd };
}

function cppResolveGrowthStages(prof) {
  // PLANTPROPERTIES.json SunshroomDefault Powers & PLANTLEVELS.json sunshroom SunshroomGrowthStages
  if (prof && Array.isArray(prof.growthStages) && prof.growthStages.length > 0) {
    return prof.growthStages;
  }
  return [
    { TimeToGrowInSeconds: 160, Amount: 25 },
    { TimeToGrowInSeconds: 99999, Amount: 50 },
    { TimeToGrowInSeconds: 0, Amount: 75 },
  ];
}

function cppResolveMaxGrowthStageIndex(prof, stages) {
  // sub_e0baa0 (0xe0baa0): computes max 0-based stage index (stages.length - 1), respecting Solstice tier growth locks
  // where TimeToGrowInSeconds >= 90000 caps further progression (T1 -> index 1, T2 -> index 2, T3 -> index 0).
  const total = Math.max(1, Array.isArray(stages) ? stages.length : 3);
  const rawCap = Number(
    (prof && prof.stringStats && prof.stringStats.Almanac_GrowTime) ||
    (prof && prof.stringSuffixStats && prof.stringSuffixStats.GrowTime) ||
    0
  );
  if (Number.isFinite(rawCap) && rawCap >= 1 && rawCap <= total) {
    return Math.round(rawCap) - 1;
  }
  let unlockedIdx = 0;
  for (let i = 0; i < total - 1; i++) {
    const tGrow = Number(stages[i] && stages[i].TimeToGrowInSeconds);
    if (Number.isFinite(tGrow) && tGrow > 0 && tGrow < GROWTH_LOCKED_SENTINEL_SEC) {
      unlockedIdx += 1;
    } else {
      break;
    }
  }
  return Math.max(0, Math.min(total - 1, unlockedIdx));
}

function cppResolveStageSunAmount(stages, stageIdx) {
  // sub_e0a9c8 (0xe0a9c8): reads SunAmount (+0x4) from PowerPropsSunshroomGrowth::Stages[m_growthStageIndex]
  const spec = Array.isArray(stages) ? stages[Math.max(0, Math.min(stages.length - 1, stageIdx))] : null;
  if (spec && typeof spec.Amount === "number") {
    return spec.Amount;
  }
  return stageIdx <= 0 ? 25 : (stageIdx === 1 ? 50 : 75);
}

function cppResolveStageGrowSeconds(stages, stageIdx, maxStageIdx) {
  if (stageIdx >= maxStageIdx || !Array.isArray(stages)) {
    return Infinity;
  }
  const spec = stages[stageIdx];
  const tSec = Number(spec && spec.TimeToGrowInSeconds);
  if (!Number.isFinite(tSec) || tSec <= 0 || tSec >= GROWTH_LOCKED_SENTINEL_SEC) {
    return Infinity;
  }
  return tSec;
}

function cppAdvanceToGrowthStage(self, board, p, stages, maxStageIdx, targetStageIdx, onCompleteCallback) {
  // sub_e0b3ac (0xe0b3ac) -> sub_e0be64 (0xe0be64): clamps m_growthStageIndex (u8_20) to [0, maxStageIdx],
  // plays "growth_stage1" (GROWTH_STAGE1 when u8_20 == 1) or "growth_stage2" (GROWTH_STAGE2 when u8_20 == 2),
  // and invokes onCompleteCallback (or growthAnimComplete) when the 40-frame growth clip finishes.
  const clampedIdx = Math.max(0, Math.min(maxStageIdx, Math.trunc(targetStageIdx)));
  const prevIdx = self.m_growthStageIndex;
  self.m_growthStageIndex = clampedIdx;

  const pam = board && p && typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
  const rig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  const growClip = clampedIdx === 2 ? "growth_stage2" : "growth_stage1";
  const growDur = (rig && pam && pam.clips && pam.clips[growClip] && typeof rig.getClipDuration === "function")
    ? rig.getClipDuration(pam, growClip, 40.0 / 30.0)
    : (40.0 / 30.0);

  if (prevIdx !== clampedIdx && (clampedIdx === 1 || clampedIdx === 2)) {
    if (board && typeof board._playSfx === "function") {
      board._playSfx(clampedIdx === 2 ? "Play_Plant_DarkAges_SunShroom_Growth_02" : "Play_Plant_DarkAges_SunShroom_Growth_01");
    }
    if (typeof onCompleteCallback === "function") {
      return { growClip, growDur };
    }
    if (p) {
      p.growthStage = clampedIdx + 1;
      p.sunAmount = cppResolveStageSunAmount(stages, clampedIdx);
      p.growAnimClip = growClip;
      p.growAnimTimer = growDur;
      p.growAnimElapsed = 0.0;
      p._ccSkipBlendOnce = true;
    }
    return { growClip, growDur };
  }

  if (p) {
    p.growthStage = clampedIdx + 1;
    p.sunAmount = cppResolveStageSunAmount(stages, clampedIdx);
  }
  if (typeof onCompleteCallback === "function") {
    onCompleteCallback();
  }
  return { growClip: "", growDur: 0.0 };
}

export class PlantSunshroom extends PlantSunflower {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2438a20",
    virtualSlotCount: 121,
    rttiChain: ["PlantSunshroom", "PlantSunflower", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["sunshroom"],
    referencedClipsAndEvents: ["onAnimStoppedCallback"],
  });

  constructor(plantEntity, className = "PlantSunshroom") {
    super(plantEntity, className);
    this.m_plantfoodSunRemaining = 0;
    this.m_sunReady = true;
    this.m_nextGrowthTime = Infinity;
    this.m_growthTimerRefTime = 0.0;
    this.m_growthStageIndex = 0;
    this._pfActivationId = 0;
    this._cppInited = false;
  }

  // PlantSunshroom::vfunc_7 @ 0xe0a280
  initPlantFramework(board = null, prof = null, tierProps = null) {
    // 0xe0a280: calls PlantSunflower::vfunc_7 (0xe0a600 -> sets i32_10 = 0, u8_14 = 1), sets u8_20 = 0 (stage 1),
    // queries PowerPropsSunshroomGrowth (sub_cb7fa0 type 7), sets m_nextGrowthTime = (stages non-empty)
    // ? (m_curTime + stages[0].TimeToGrowInSeconds) : FLT_MAX, and records m_growthTimerRefTime = m_curTime.
    const p = cppResolveSunshroomPlant(this);
    const b = board || (p && p.m_board) || null;
    const resolvedProf = cppResolveSunshroomProfile(b, p, prof);
    const props = cppResolveSunshroomProps(b, p, resolvedProf, tierProps);
    super.initPlantFramework(b, resolvedProf, props);

    const stages = cppResolveGrowthStages(resolvedProf);
    const maxStageIdx = cppResolveMaxGrowthStageIndex(resolvedProf, stages);
    const curTime = Number((b && b.time) || 0.0);

    this.m_plantfoodSunRemaining = 0;
    this.m_sunReady = true;
    this.m_resetToInitial = true;
    this.m_growthStageIndex = 0;
    this.m_growthTimerRefTime = curTime;
    const growWait = cppResolveStageGrowSeconds(stages, 0, maxStageIdx);
    this.m_nextGrowthTime = Number.isFinite(growWait) ? (curTime + growWait) : Infinity;
    this._cppInited = true;

    if (p) {
      p.growthStage = 1;
      p.sunAmount = cppResolveStageSunAmount(stages, 0);
      p.growthTimer = Number.isFinite(growWait) ? growWait : 99999.0;
      p.growAnimTimer = 0.0;
      p.growAnimElapsed = 0.0;
    }

    if (typeof this.onPlantAddedToBoard === "function") {
      this.onPlantAddedToBoard(b, props);
    }
    this.resetAttackAndReloadState(b);
    this.updateTemporaryPlantLifespan(0, 1, b);
    return 1;
  }

  // PlantSunshroom::vfunc_36 @ 0xe0af90
  updatePlantAbility(board = null, dt = 0, pProps = null, chillRate = 1.0, caches = null) {
    // 0xe0af90: while m_plant->m_state == 4 (idle, not in Plant Food or sun-spit), checks TimeMgr::m_curTime > m_nextGrowthTime,
    // advances stage via sub_e0b3ac(this, u8_20 + 1), schedules next stage time or FLT_MAX at sub_e0baa0 cap,
    // and tail-calls PlantSunflower::vfunc_36 (0xe0b55c) -> PlantAnimRig_Sunshroom ("special_stage1..3").
    const p = cppResolveSunshroomPlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return false;

    const prof = cppResolveSunshroomProfile(b, p, null);
    const props = cppResolveSunshroomProps(b, p, prof, pProps);
    if (!this._cppInited) {
      this.initPlantFramework(b, prof, props);
    }
    if (!p._cppAddedToBoard && typeof this.onPlantAddedToBoard === "function") {
      this.onPlantAddedToBoard(b, props);
    }
    if (this.m_resetToInitial) {
      this.m_resetToInitial = false;
    }

    if (Number(p.pfTimer || 0.0) > 0.0) {
      return true;
    }

    const stepDt = Math.max(0.0, Number(dt || 0.0));
    if (Number(p.growAnimTimer || 0.0) > 0.0) {
      p.growAnimTimer = Math.max(0.0, Number(p.growAnimTimer) - stepDt);
      p.growAnimElapsed = Number(p.growAnimElapsed || 0.0) + stepDt;
      if (p.growAnimTimer <= 0.0) {
        p._ccSkipBlendOnce = true;
      }
      return true;
    }

    const stages = cppResolveGrowthStages(prof);
    const maxStageIdx = cppResolveMaxGrowthStageIndex(prof, stages);
    if (this.m_growthStageIndex > maxStageIdx) {
      this.m_growthStageIndex = maxStageIdx;
    }
    p.growthStage = this.m_growthStageIndex + 1;
    p.sunAmount = cppResolveStageSunAmount(stages, this.m_growthStageIndex);

    const rate = Number.isFinite(Number(chillRate)) ? Number(chillRate) : 1.0;
    if (rate !== 1.0 && Number.isFinite(this.m_nextGrowthTime)) {
      this.m_nextGrowthTime += stepDt * (1.0 - rate);
    }

    const curTime = Number(b.time || 0.0);
    if (Number.isFinite(this.m_nextGrowthTime)) {
      p.growthTimer = Math.max(0.0, this.m_nextGrowthTime - curTime);
    } else {
      p.growthTimer = 99999.0;
    }

    const inIdleState4 = !p._pendingSunEmit && Number(p.attackAnimTimer || 0.0) <= 0.0 && b.battlePhase !== "last_stand_setup";
    if (inIdleState4 && this.m_growthStageIndex < maxStageIdx && curTime > this.m_nextGrowthTime) {
      cppAdvanceToGrowthStage(this, b, p, stages, maxStageIdx, this.m_growthStageIndex + 1, null);
      if (this.m_growthStageIndex >= maxStageIdx) {
        this.m_nextGrowthTime = Infinity;
        p.growthTimer = 99999.0;
      } else {
        const nextWait = cppResolveStageGrowSeconds(stages, this.m_growthStageIndex, maxStageIdx);
        this.m_nextGrowthTime = Number.isFinite(nextWait) ? (curTime + nextWait) : Infinity;
        p.growthTimer = Number.isFinite(nextWait) ? nextWait : 99999.0;
      }
      return true;
    }

    // Tail-call PlantSunflower::vfunc_36 (0xe0b55c) periodic sun production with PlantAnimRig_Sunshroom stage clip & audio
    const { minCd, maxCd } = cppResolveSunshroomCooldownBounds(p, props);
    if (!p._pendingSunEmit && b.battlePhase !== "last_stand_setup") {
      // sub_12714fc (0x12714fc) -> sub_14ceebc (0x14ceebc): initial [0.125 * maxCd, 0.5 * maxCd] and periodic [minCd, maxCd]
      const curTimer = typeof p.sunTimer === "number"
        ? p.sunTimer
        : nativePlantLaunchInterval(b,p,nativeLinearFloatRange(b,0.125*maxCd,0.5*maxCd));
      p.sunTimer = curTimer - (p._nativeSunTimerResetAt===b.time?0:stepDt);
      if (p.sunTimer < 0.0) {
        // sub_12714fc (0x12714fc) -> sub_14ceebc (0x14ceebc): uniform sample over [CooldownTimeMin, CooldownTimeMax]
        p.sunTimer = nativePlantLaunchInterval(b,p,nativeLinearFloatRange(b,minCd,maxCd));
        const sStg = Math.max(1, Math.min(3, this.m_growthStageIndex + 1));
        const wantClip = sStg === 3 ? "special_stage3" : (sStg === 2 ? "special_stage2" : "special_stage1");
        const sPam = typeof b._getPam === "function" ? b._getPam("plant", p.id) : null;
        const sRig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
        const spDur = (sRig && sPam && sPam.clips && sPam.clips[wantClip] && typeof sRig.getClipDuration === "function")
          ? sRig.getClipDuration(sPam, wantClip, 45.0 / 30.0)
          : (45.0 / 30.0);
        if (typeof b._playSfx === "function") {
          const atkSfx = sStg === 3
            ? "Play_Plant_DarkAges_SunShroom_Attack_03"
            : (sStg === 2 ? "Play_Plant_DarkAges_SunShroom_Attack_02" : "Play_Plant_DarkAges_SunShroom_Attack_01");
          b._playSfx(atkSfx);
        }
        if (typeof b._triggerPlantAttackAnim === "function") {
          b._triggerPlantAttackAnim(p, spDur, wantClip);
        } else {
          p.attackClipKey = wantClip;
          p.attackAnimTimer = spDur;
          p.attackAnimElapsed = 0.0;
        }
        const actualClip = p.attackClipKey || wantClip;
        const actionCmds = (caches && caches.plantActionCmds) || ["use_action", "use_special"];
        const evtTime = (sRig && sPam && typeof sRig.getClipEventTime === "function")
          ? sRig.getClipEventTime(sPam, actualClip, actionCmds, 0.65)
          : 0.65;
        const maxEvt = Math.max(0.1, Number(p.attackAnimTimer || spDur || 1.5) - 0.05);
        p._pendingSunEmit = true;
        p._pendingSunEventTime = Math.max(0.05, Math.min(evtTime, maxEvt));
      }
    }

    if (p._pendingSunEmit && ((p.attackAnimElapsed || 0) >= (p._pendingSunEventTime || 0) || (p.attackAnimTimer || 0) <= 0)) {
      p._pendingSunEmit = false;
      this.produceScheduledSunOutput(b, false);
    }

    return true;
  }

  // PlantSunshroom::vfunc_41 @ 0xe0b8a8
  activatePlantFood(board = null, ctx = {}) {
    // 0xe0b8a8: compares m_growthStageIndex (u8_20) against sub_e0baa0(this) max stage index; if already at cap,
    // immediately enters Plant Food sun burst (syncPlantAnimRigClips); otherwise activates PF glow via sub_12777bc,
    // grows to maxStageIdx via sub_e0b3ac with "onAnimStoppedCallback" -> syncPlantAnimRigClips (vfunc_96 @ 0xe0bc44).
    const p = (ctx && ctx.p) || cppResolveSunshroomPlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return false;

    const prof = cppResolveSunshroomProfile(b, p, ctx && ctx.prof);
    const props = cppResolveSunshroomProps(b, p, prof, ctx && ctx.tierProps);
    if (!this._cppInited) {
      this.initPlantFramework(b, prof, props);
    }

    const stages = cppResolveGrowthStages(prof);
    const maxStageIdx = cppResolveMaxGrowthStageIndex(prof, stages);

    p.growAnimTimer = 0.0;
    p.growAnimElapsed = 0.0;
    p._pendingSunEmit = false;
    p.attackAnimTimer = 0.0;
    p._ccSkipBlendOnce = true;
    this.m_nextGrowthTime = Infinity;
    p.growthTimer = 99999.0;

    this._pfActivationId = Number(this._pfActivationId || 0) + 1;
    const activationId = this._pfActivationId;

    const pam = typeof b._getPam === "function" ? b._getPam("plant", p.id) : null;
    const rig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const targetStageNum = maxStageIdx + 1;
    const wantPfClip = targetStageNum === 3 ? "plantfood_stage3" : (targetStageNum === 2 ? "plantfood_stage2" : "plantfood_stage1");
    const pfClip = (pam && pam.clips && pam.clips[wantPfClip])
      ? wantPfClip
      : "plantfood_stage1";
    const pfClipDur = (rig && pam && pam.clips && pam.clips[pfClip] && typeof rig.getClipDuration === "function")
      ? rig.getClipDuration(pam, pfClip, targetStageNum === 3 ? 76.0 / 30.0 : 66.0 / 30.0)
      : (targetStageNum === 3 ? 76.0 / 30.0 : 66.0 / 30.0);

    if (this.m_growthStageIndex >= maxStageIdx) {
      this.m_growthStageIndex = maxStageIdx;
      p.growthStage = targetStageNum;
      p.sunAmount = cppResolveStageSunAmount(stages, maxStageIdx);
      p._pfClipSeq = [{ clip: pfClip, dur: pfClipDur, loop: false }];
      p.pfTimer = pfClipDur;
      p.pfElapsed = 0.0;
      this.syncPlantAnimRigClips(b, { p, prof, tierProps: props, activationId, pfClip, pfClipDur });
      return true;
    }

    const { growClip, growDur } = cppAdvanceToGrowthStage(
      this,
      b,
      p,
      stages,
      maxStageIdx,
      maxStageIdx,
      () => {}
    );
    p._pfClipSeq = [
      { clip: growClip, dur: growDur, loop: false },
      { clip: pfClip, dur: pfClipDur, loop: false },
    ];
    p.pfTimer = growDur + pfClipDur;
    p.pfElapsed = 0.0;

    if (Array.isArray(b.pendingAmbushActions)) {
      b.pendingAmbushActions.push({
        rem: growDur,
        fn: () => {
          if (!Array.isArray(b.plants) || !b.plants.includes(p)) return;
          if (activationId !== this._pfActivationId) return;
          p.growthStage = targetStageNum;
          p.sunAmount = cppResolveStageSunAmount(stages, maxStageIdx);
          p._ccSkipBlendOnce = true;
          this.syncPlantAnimRigClips(b, { p, prof, tierProps: props, activationId, pfClip, pfClipDur });
        },
      });
    } else {
      p.growthStage = targetStageNum;
      p.sunAmount = cppResolveStageSunAmount(stages, maxStageIdx);
      this.syncPlantAnimRigClips(b, { p, prof, tierProps: props, activationId, pfClip, pfClipDur });
    }
    return true;
  }

  // PlantSunshroom::vfunc_69 @ 0xe0bc88
  produceScheduledSunOutput(board = null, isPlantFood = false, offsetsArg = null, footXArg = null, footYArg = null) {
    // 0xe0bc88: emits SunshroomProps::PlantFoodSunCount (+0x1c4 = 4) sun batches in state 5 (Plant Food) or 1 batch
    // in normal production, resolving current stage sun value via sub_e0a9c8 (25/50/75) and spawning collectables
    // via sub_a431cc -> sub_a4329c (0xa4329c).
    const p = cppResolveSunshroomPlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || typeof b._spawnSunOrb !== "function") return 0;

    const prof = cppResolveSunshroomProfile(b, p, null);
    const props = cppResolveSunshroomProps(b, p, prof, null);
    const stages = cppResolveGrowthStages(prof);
    const stageIdx = Math.max(0, Math.min(stages.length - 1, this.m_growthStageIndex));
    const stageNum = stageIdx + 1;
    const baseVal = cppResolveStageSunAmount(stages, stageIdx);
    let shineBonus = 0;
    if (!p.isVine && typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.PlantSunflower && typeof window.PvZ2Apk.PlantSunflower.computeShineVineTileBonus === "function") {
      shineBonus = Number(window.PvZ2Apk.PlantSunflower.computeShineVineTileBonus(b, p) || 0);
    }
    const orbAmount = baseVal + shineBonus;

    const { lawnX, lawnY, cellW, cellH, plantCellY, rows, bpxX } = cppGetSunshroomLayout(b);
    const footX = typeof footXArg === "number" ? footXArg : (lawnX + (Number(p.col || 0) + 0.5) * cellW);
    const footY = typeof footYArg === "number" ? footYArg : (lawnY + (Number(p.row || 0) + plantCellY) * cellH);
    const offsets = (Array.isArray(offsetsArg) && offsetsArg.length > 0)
      ? offsetsArg
      : ((Array.isArray(p.sunOffsets) && p.sunOffsets.length > 0) ? p.sunOffsets : [{ x: -10, y: -55 }]);

    const batchCount = isPlantFood
      ? Math.max(1, Math.trunc(Number(props.PlantFoodSunCount ?? this.m_plantfoodSunRemaining ?? 4)))
      : 1;

    if (isPlantFood) {
      this.m_plantfoodSunRemaining = 0;
    }

    const stgScale = isPlantFood ? 1.0 : (stageNum === 1 ? 0.58 : (stageNum === 2 ? 0.80 : 1.0));
    let spawned = 0;
    for (let k = 0; k < batchCount; k++) {
      const off = offsets[k % offsets.length] || { x: -10, y: -55 };
      const sx = footX + Number(off.x ?? -10) * bpxX * stgScale;
      const sy = footY + Number(off.y ?? -55) * bpxX * stgScale;
      // sub_a4329c (0xa4329c) -> sub_14ceebc (0x14ceebc): MT19937 horizontal [-40, +40] BU/s & vertical [170, 340] BU/s sun arc
      const landY = Math.max(lawnY + 34.0, Math.min(lawnY + rows * cellH - 10.0, footY - 2.0 + (Math.random() - 0.5) * 12.0));
      const vx = isPlantFood
        ? ((k - (batchCount - 1) * 0.5) * 28.0 + (Math.random() - 0.5) * 8.0)
        : ((Math.random() * 80.0 - 40.0) * (bpxX * 0.6));
      const vy = -(135.0 + Math.random() * 24.0);
      b._spawnSunOrb(sx, sy, orbAmount, null, false, { landY, vx, vy, gravity: 640.0 });
      spawned += 1;
    }
    return spawned;
  }

  // PlantSunshroom::vfunc_71 @ 0xe0b688
  updateTemporaryPlantLifespan(isPaused = 0, isResumed = 1, board = null) {
    // 0xe0b688: when !(arg1 & 1) && (arg2 & 1), sets m_nextGrowthTime = FLT_MAX if already at sub_e0baa0 max stage,
    // else schedules m_curTime + stages[m_growthStageIndex].TimeToGrowInSeconds.
    const p = cppResolveSunshroomPlant(this);
    const b = board || (p && p.m_board) || null;
    if ((Number(isPaused) & 1) === 0 && (Number(isResumed) & 1) !== 0) {
      const prof = cppResolveSunshroomProfile(b, p, null);
      const stages = cppResolveGrowthStages(prof);
      const maxStageIdx = cppResolveMaxGrowthStageIndex(prof, stages);
      if (this.m_growthStageIndex >= maxStageIdx) {
        this.m_nextGrowthTime = Infinity;
      } else {
        const curTime = Number((b && b.time) || 0.0);
        const waitSec = cppResolveStageGrowSeconds(stages, this.m_growthStageIndex, maxStageIdx);
        this.m_nextGrowthTime = Number.isFinite(waitSec) ? (curTime + waitSec) : Infinity;
      }
    }
    return 1;
  }

  // PlantSunshroom::vfunc_96 @ 0xe0bc44
  syncPlantAnimRigClips(board = null, ctx = null) {
    // 0xe0bc44: onAnimStoppedCallback after Plant Food growth completes; invokes PlantFramework::vfunc_41 (0x7c8834),
    // adds SunflowerProps::PlantFoodSunCount (+0x1c4 = 4) to m_plantfoodSunRemaining (i32_10), sets m_state = 5,
    // and schedules produceScheduledSunOutput (vfunc_69 @ 0xe0bc88) on the plantfood_stageN use_action event.
    const p = (ctx && ctx.p) || cppResolveSunshroomPlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return 0;

    const prof = cppResolveSunshroomProfile(b, p, ctx && ctx.prof);
    const props = cppResolveSunshroomProps(b, p, prof, ctx && ctx.tierProps);
    const stages = cppResolveGrowthStages(prof);
    const maxStageIdx = cppResolveMaxGrowthStageIndex(prof, stages);
    const stageNum = Math.max(1, Math.min(3, maxStageIdx + 1));

    this.m_growthStageIndex = maxStageIdx;
    p.growthStage = stageNum;
    p.sunAmount = cppResolveStageSunAmount(stages, maxStageIdx);

    const pfSunCnt = Math.max(1, Math.trunc(Number(props.PlantFoodSunCount ?? 4)));
    this.m_plantfoodSunRemaining += pfSunCnt;

    if (typeof b._playSfx === "function") {
      const pfSfx = stageNum === 3 ? "Play_Plant_DarkAges_SunShroom_PF_Attack_03" : (stageNum === 2 ? "Play_Plant_DarkAges_SunShroom_PF_Attack_02" : "Play_Plant_DarkAges_SunShroom_PF_Attack_01");
      b._playSfx(pfSfx);
    }

    const pam = typeof b._getPam === "function" ? b._getPam("plant", p.id) : null;
    const rig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const pfClip = (ctx && ctx.pfClip) || (stageNum === 3 ? "plantfood_stage3" : (stageNum === 2 ? "plantfood_stage2" : "plantfood_stage1"));
    const burstSec = (rig && pam && pam.clips && pam.clips[pfClip] && typeof rig.getClipEventTime === "function")
      ? rig.getClipEventTime(pam, pfClip, ["use_action", "use_special"], stageNum === 1 ? 25.0 / 30.0 : 23.0 / 30.0)
      : (stageNum === 1 ? 25.0 / 30.0 : 23.0 / 30.0);

    const activationId = (ctx && ctx.activationId) || this._pfActivationId;
    if (burstSec > 0.01 && Array.isArray(b.pendingAmbushActions)) {
      b.pendingAmbushActions.push({
        rem: burstSec,
        fn: () => {
          if (!Array.isArray(b.plants) || !b.plants.includes(p)) return;
          if (activationId && activationId !== this._pfActivationId) return;
          this.produceScheduledSunOutput(b, true);
        },
      });
    } else {
      this.produceScheduledSunOutput(b, true);
    }
    return 1;
  }

  // PlantSunshroom::vfunc_116 @ 0xe0a610
  resetAttackAndReloadState(board = null) {
    // 0xe0a610: if m_growthStageIndex != sub_e0baa0(this), resets m_nextGrowthTime = m_curTime + stages[u8_20].TimeToGrowInSeconds
    // and records m_growthTimerRefTime = m_curTime.
    const p = cppResolveSunshroomPlant(this);
    const b = board || (p && p.m_board) || null;
    const prof = cppResolveSunshroomProfile(b, p, null);
    const stages = cppResolveGrowthStages(prof);
    const maxStageIdx = cppResolveMaxGrowthStageIndex(prof, stages);
    const curTime = Number((b && b.time) || 0.0);

    if (this.m_growthStageIndex !== maxStageIdx) {
      const waitSec = cppResolveStageGrowSeconds(stages, this.m_growthStageIndex, maxStageIdx);
      this.m_nextGrowthTime = Number.isFinite(waitSec) ? (curTime + waitSec) : Infinity;
      this.m_growthTimerRefTime = curTime;
    }
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantSunshroom } }]);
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
