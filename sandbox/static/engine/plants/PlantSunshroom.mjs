/**
 * PlantSunshroom.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSunshroom.
 * RTTI Inheritance: PlantSunshroom -> PlantSunflower -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2438a20 (121 virtual slots)
 * Bound Solstice Entities: sunshroom
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantSunflower, SunflowerProps } from "./PlantSunflower.mjs";

const { LAWN_X, LAWN_Y, CELL_W, CELL_H, ROWS, BOARD_TO_PX, PLANT_CELL_Y, clamp } = getApkShared();

export class SunshroomProps extends SunflowerProps {
  constructor() {
    super();
    this.GrowthStages = [];
  }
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

  constructor(plant) {
    super(plant);
    this.m_pfSunRemaining = 0; // +0x10
    this.m_firstTick = true; // +0x14
    this.m_swapForOtherPlantTime = 3.4028235e38; // +0x18
    this.m_growthPauseStartTime = 0.0; // +0x1c
    this.m_currentGrowthStage = 0; // +0x20 (0-based C++ stage index)
  }

  static _resolveTierMaxStage(prof, stages) {
    const totalDefined = Math.max(1, Array.isArray(stages) && stages.length ? stages.length : 3);
    const rawGrowCap = Number(
      (prof && prof.stringStats && prof.stringStats.Almanac_GrowTime) ||
      (prof && prof.stringSuffixStats && prof.stringSuffixStats.GrowTime) ||
      0
    );
    if (Number.isFinite(rawGrowCap) && rawGrowCap >= 1 && rawGrowCap <= totalDefined) {
      return Math.round(rawGrowCap);
    }
    if (Array.isArray(stages) && stages.length > 0) {
      let unlocked = 1;
      for (let i = 0; i < stages.length - 1; i++) {
        const tSec = Number(stages[i] && stages[i].TimeToGrowInSeconds);
        if (Number.isFinite(tSec) && tSec > 0 && tSec < 90000) {
          unlocked++;
        } else {
          break;
        }
      }
      return clamp(unlocked, 1, totalDefined);
    }
    return totalDefined;
  }

  static stepGrowth(board, plant, dt, chillRate) {
    const prof = PlantSunflower.resolveProfile(board, plant);
    const stages = (prof && Array.isArray(prof.growthStages)) ? prof.growthStages : [];
    const tierMaxStage = PlantSunshroom._resolveTierMaxStage(prof, stages);
    if ((plant.pfTimer || 0) > 0) return;
    if ((plant.growAnimTimer || 0) > 0) {
      plant.growAnimTimer = Math.max(0, plant.growAnimTimer - dt);
      plant.growAnimElapsed = (plant.growAnimElapsed || 0) + dt;
      if (plant.growAnimTimer <= 0) {
        plant._ccSkipBlendOnce = true;
      }
      return;
    }
    if ((plant.growthStage || 1) > tierMaxStage) {
      plant.growthStage = tierMaxStage;
    }
    const curStage = Math.max(1, plant.growthStage || 1);
    const curSpec = stages[curStage - 1];
    if (curSpec && typeof curSpec.Amount === "number") {
      plant.sunAmount = curSpec.Amount;
    }
    if (curStage > 0 && curStage < tierMaxStage) {
      if ((plant.growthTimer || 0) >= 90000) return;
      plant.growthTimer -= dt * chillRate;
      if (plant.growthTimer <= 0) {
        if (plant._pendingSunEmit || (plant.attackAnimTimer || 0) > 0) {
          plant.growthTimer = 0.02;
          return;
        }
        const prevStage = curStage;
        const candNextStage = prevStage + 1;
        plant.growthStage = candNextStage < tierMaxStage ? candNextStage : tierMaxStage;
        const stSpec = stages[plant.growthStage - 1];
        if (stSpec && typeof stSpec.Amount === "number") {
          plant.sunAmount = stSpec.Amount;
        }
        const nextTime = (stSpec && typeof stSpec.TimeToGrowInSeconds === "number") ? stSpec.TimeToGrowInSeconds : 0;
        plant.growthTimer = nextTime > 0 ? nextTime : 0;
        const sPamG = typeof board._getPam === "function" ? board._getPam("plant", plant.id) : null;
        const sRigG = window.SolsticeAnimRig;
        const gClipKey = `growth_stage${prevStage}`;
        plant.growAnimTimer = (sRigG && sPamG && sRigG.getClipDuration)
          ? sRigG.getClipDuration(sPamG, gClipKey, 40.0 / 30.0)
          : (40.0 / 30.0);
        plant.growAnimElapsed = 0;
        plant._ccSkipBlendOnce = true;
        if (typeof board._playSfx === "function") {
          board._playSfx(prevStage === 1 ? "Play_Plant_DarkAges_SunShroom_Growth_01" : "Play_Plant_DarkAges_SunShroom_Growth_02");
        }
      }
    }
  }

  static activatePlantFood(board, plant, prof, cx, cy) {
    const tierProps = (prof && prof.tierProps) || {};
    const stages = (prof && Array.isArray(prof.growthStages)) ? prof.growthStages : [];
    const tierMaxStage = PlantSunshroom._resolveTierMaxStage(prof, stages);
    const startStage = clamp(Number(plant.growthStage || 1), 1, tierMaxStage);
    const capSpec = stages[tierMaxStage - 1];
    const topAmount = (capSpec && typeof capSpec.Amount === "number")
      ? capSpec.Amount
      : (tierMaxStage === 1 ? 25 : (tierMaxStage === 2 ? 50 : 75));
    const pfSunCount = Math.max(1, Number(tierProps.PlantFoodSunCount ?? 4));
    const pam = typeof board._getPam === "function" ? board._getPam("plant", plant.id) : null;
    const rig = window.SolsticeAnimRig;

    plant.growAnimTimer = 0;
    plant.growAnimElapsed = 0;
    plant.growthTimer = 0;
    plant._pendingSunEmit = false;
    plant.attackAnimTimer = 0;
    plant._ccSkipBlendOnce = true;

    const seq = [];
    let accDur = 0;
    for (let stg = startStage; stg < tierMaxStage; stg++) {
      const gClip = `growth_stage${stg}`;
      const rawGDur = (rig && pam && pam.clips && pam.clips[gClip] && rig.getClipDuration)
        ? rig.getClipDuration(pam, gClip, 40.0 / 30.0)
        : (40.0 / 30.0);
      if (stg === startStage && typeof board._playSfx === "function") {
        board._playSfx(stg === 1 ? "Play_Plant_DarkAges_SunShroom_Growth_01" : "Play_Plant_DarkAges_SunShroom_Growth_02");
      }
      seq.push({ clip: gClip, dur: rawGDur, loop: false });
      accDur += rawGDur;
      const reachedStage = stg + 1;
      const reachedSpec = stages[reachedStage - 1];
      const reachedAmt = (reachedSpec && typeof reachedSpec.Amount === "number")
        ? reachedSpec.Amount
        : (reachedStage === 2 ? 50 : topAmount);
      const stepAt = accDur;
      if (Array.isArray(board.pendingAmbushActions)) {
        board.pendingAmbushActions.push({
          rem: stepAt,
          fn: () => {
            if (!board.plants.includes(plant)) return;
            plant.growthStage = reachedStage;
            plant.sunAmount = reachedAmt;
            plant._ccSkipBlendOnce = true;
            if (reachedStage < tierMaxStage && typeof board._playSfx === "function") {
              board._playSfx("Play_Plant_DarkAges_SunShroom_Growth_02");
            }
          },
        });
      }
    }

    const pfClipName = (pam && pam.clips && pam.clips[`plantfood_stage${tierMaxStage}`])
      ? `plantfood_stage${tierMaxStage}`
      : `plantfood_stage${startStage}`;
    const pfClipDur = (rig && pam && rig.getClipDuration)
      ? rig.getClipDuration(pam, pfClipName, tierMaxStage === 3 ? 76.0 / 30.0 : 66.0 / 30.0)
      : (tierMaxStage === 3 ? 76.0 / 30.0 : 66.0 / 30.0);
    const evtTimes = PlantSunflower.clipCommandTimes(pam, pfClipName, "use_action");
    const burstOffset = evtTimes.length ? evtTimes[0] : (23.0 / 30.0);
    const pfStartAt = accDur;
    seq.push({ clip: pfClipName, dur: pfClipDur, loop: false });
    accDur += pfClipDur;

    if (pfStartAt <= 0.001) {
      plant.growthStage = tierMaxStage;
      plant.sunAmount = topAmount;
      if (typeof board._playSfx === "function") {
        board._playSfx(`Play_Plant_DarkAges_SunShroom_PF_Attack_0${clamp(tierMaxStage, 1, 3)}`);
      }
    } else if (Array.isArray(board.pendingAmbushActions)) {
      board.pendingAmbushActions.push({
        rem: pfStartAt,
        fn: () => {
          if (!board.plants.includes(plant)) return;
          plant.growthStage = tierMaxStage;
          plant.sunAmount = topAmount;
          plant._ccSkipBlendOnce = true;
          if (typeof board._playSfx === "function") {
            board._playSfx(`Play_Plant_DarkAges_SunShroom_PF_Attack_0${clamp(tierMaxStage, 1, 3)}`);
          }
        },
      });
    }

    plant._pfClipSeq = seq;
    plant.pfTimer = accDur;
    plant.pfElapsed = 0;

    const emitOneLargeSun = (idx) => {
      if (!board.plants.includes(plant)) return;
      plant.growthStage = tierMaxStage;
      plant.sunAmount = topAmount;
      const footX = LAWN_X + (plant.col + 0.5) * CELL_W;
      const footY = LAWN_Y + (plant.row + PLANT_CELL_Y) * CELL_H;
      const offsets = (plant.sunOffsets && plant.sunOffsets.length) ? plant.sunOffsets : [{ x: -10, y: -55 }];
      const off = offsets[0];
      const shineBonus = PlantSunflower.computeShineVineTileBonus(board, plant);
      const orbVal = topAmount + shineBonus;
      const sx = footX + Number(off.x ?? -10) * BOARD_TO_PX;
      const sy = footY + Number(off.y ?? -55) * BOARD_TO_PX;
      // MT19937 sub_14ceebc uniform landing & velocity jitter matching sub_a4329c
      const landY = clamp(footY - 2 + (Math.random() - 0.5) * 14, LAWN_Y + 34, LAWN_Y + ROWS * CELL_H - 10);
      const fanVx = (idx - (pfSunCount - 1) * 0.5) * 28 + ((Math.random() - 0.5) * 8);
      board._spawnSunOrb(sx, sy, orbVal, null, false, {
        landY,
        vx: fanVx,
        vy: -(142 + (idx % 2) * 12 + Math.random() * 16),
        gravity: 640,
      });
    };

    const burstAt = pfStartAt + burstOffset;
    for (let i = 0; i < pfSunCount; i++) {
      const fireDelay = burstAt + i * 0.04;
      if (fireDelay > 0.01 && Array.isArray(board.pendingAmbushActions)) {
        board.pendingAmbushActions.push({ rem: fireDelay, fn: () => emitOneLargeSun(i) });
      } else {
        emitOneLargeSun(i);
      }
    }
    void cx;
    void cy;
  }

  // sub_cb7fa0 @ 0xcb7fa0: query PowerPropsSunshroomGrow (power type 7) growth stages array
  resolveQueryPowerPropsSunshroomGrowPower(board = null) {
    const p = this.m_plant;
    const prof = PlantSunflower.resolveProfile(board, p);
    if (prof && Array.isArray(prof.growthStages) && prof.growthStages.length > 0) {
      return prof.growthStages;
    }
    const props = this.resolveResolveSunshroomPropsPlant(board);
    return Array.isArray(props.GrowthStages) ? props.GrowthStages : [];
  }

  // sub_e0b298 @ 0xe0b298: resolve SunshroomProps from m_plant->m_propertySheet
  resolveResolveSunshroomPropsPlant(board = null) {
    const p = this.m_plant;
    if (board && p && typeof board._h4_getPlantTierProps === "function") {
      const tp = board._h4_getPlantTierProps(p);
      if (tp) return tp;
    }
    return (p && p.props) || new SunshroomProps();
  }

  // sub_e1fde0 @ 0xe1fde0: resolve base SunflowerProps (+0x1c4 PlantFoodSunCount)
  resolveResolveBaseSunflowerProps(board = null) {
    return this.resolveResolveSunshroomPropsPlant(board);
  }

  // sub_e0baa0 @ 0xe0baa0: compute max growth stage index (0-based: max(0, stages.length - 1))
  resolveComputeMaxGrowth(board = null) {
    const stages = this.resolveQueryPowerPropsSunshroomGrowPower(board);
    return stages.length > 0 ? Math.max(0, stages.length - 1) : 2;
  }

  // sub_14d90e4 @ 0x14d90e4: initialize/clear RtWeakPtr handle to null
  createWeakPtrHandle(ref) {
    if (ref && typeof ref === "object") ref.ptr = null;
    return null;
  }

  // sub_14d90fc @ 0x14d90fc: RtWeakPtr copy-assign
  wrapWeakPtr(dst, src) {
    const val = (src && typeof src === "object" && "ptr" in src) ? src.ptr : src;
    if (dst && typeof dst === "object") dst.ptr = val ?? null;
    return val ?? null;
  }

  // sub_6fdddc @ 0x6fdddc: bind delegate callback on target
  bindAnimCallbackDelegate(delegateObj, target, callbackName) {
    const ref = { ptr: null };
    this.wrapWeakPtr(ref, target);
    if (delegateObj && typeof delegateObj === "object") {
      delegateObj.target = ref.ptr;
      delegateObj.callbackName = String(callbackName ?? "");
    }
    return delegateObj;
  }

  // sub_ce4d8c @ 0xce4d8c: get active Board instance
  getActiveBoard(board) {
    return board || (this.m_plant && this.m_plant.m_board) || null;
  }

  // sub_ab5e64 @ 0xab5e64: check whether board gameplay is paused/ended
  resolveCheckWhetherBoard(board) {
    return Boolean(board && (board.paused || board.gameOver || board.levelComplete));
  }

  // PlantSunflower::vfunc_36 @ 0xe0b55c: base sunflower ability update
  invokeBaseUpdatePlantAbility(board, dt, pProps, chillRate) {
    if (typeof super.updatePlantAbility === "function") {
      return super.updatePlantAbility(board, dt, pProps, chillRate);
    }
    return false;
  }

  // PlantFramework::vfunc_41 @ 0x7c8834: base Plant Food activation
  invokeBaseActivatePlantFood(board, ctx) {
    const BasePF = RtClassRegistry.getConstructor("PlantFramework");
    if (ctx && BasePF && typeof BasePF.prototype.activatePlantFood === "function") {
      return BasePF.prototype.activatePlantFood.call(this, board, ctx);
    }
    return true;
  }

  // sub_12777bc @ 0x12777bc: prepare plant for pre-PF growth animation state
  playFoodApplyAudio(nextState = 5) {
    if (this.m_plant) {
      this.m_plant._sunshroomPfState = nextState;
    }
    return nextState;
  }

  // GameObject::vfunc_2 @ 0x8ae3f4: register spawned collectable on board
  invokeBaseDestructInPlace(board, obj) {
    if (board && Array.isArray(board.collectables)) {
      board.collectables.push(obj);
    }
    return obj;
  }

  // sub_a431cc @ 0xa431cc: allocate sun collectable entity descriptor
  resolveAllocateSunCollectable(orbType, amount, offsetX = 0) {
    return { orbType, amount, offsetX };
  }

  // sub_a4329c @ 0xa4329c: launch/arc sun collectable orb with landing jitter
  resolveUniformHorizontalVertical(board, orbSpec) {
    return this.invokeBaseDestructInPlace(board, orbSpec);
  }

  // sub_e0b3ac @ 0xe0b3ac: clamp growth stage index and trigger rig GROWTH_STAGE1 / GROWTH_STAGE2 (sub_e0be64)
  resolveClampGrowthStage(nextStageIdx, callbackName = null, board = null) {
    const maxIdx = this.resolveComputeMaxGrowth(board);
    const clamped = Math.max(0, Math.min(maxIdx, Number(nextStageIdx) | 0));
    this.m_currentGrowthStage = clamped;
    this._activeGrowthClip = clamped === 1 ? "GROWTH_STAGE1" : (clamped === 2 ? "GROWTH_STAGE2" : "idle");
    this._growthCallback = callbackName || "growthAnimComplete";
    return clamped;
  }

  // sub_e0a9c8 @ 0xe0a9c8: construct PowerPropsSunProducer for current growth stage
  resolveConstructPowerPropsSunProducerCurrent(board = null) {
    const stages = this.resolveQueryPowerPropsSunshroomGrowPower(board);
    const st = stages[this.m_currentGrowthStage] || null;
    const amount = Number((st && st.Amount) ?? (this.m_currentGrowthStage === 0 ? 25 : (this.m_currentGrowthStage === 1 ? 50 : 75)));
    const offsetX = Number((st && st.HorizontalOffset) ?? 0);
    return { Amount: amount, HorizontalOffset: offsetX };
  }

  // vfunc_7 @ 0xe0a280
  // Initializes growth stage 0 and schedules m_swapForOtherPlantTime from PowerPropsSunshroomGrow (sub_cb7fa0)
  initPlantFramework(board) {
    this.m_pfSunRemaining = 0;
    this.m_firstTick = true;
    this.m_currentGrowthStage = 0;
    const curTime = (board && typeof board.animTime === "number") ? board.animTime : 0.0;
    const stages = this.resolveQueryPowerPropsSunshroomGrowPower(board);
    if (stages.length > 0 && Number(stages[0].TimeToGrowInSeconds) > 0) {
      this.m_swapForOtherPlantTime = curTime + Number(stages[0].TimeToGrowInSeconds);
    } else {
      this.m_swapForOtherPlantTime = 3.4028235e38;
    }
    this.m_growthPauseStartTime = curTime;
    return this.m_swapForOtherPlantTime;
  }

  // vfunc_36 @ 0xe0af90
  // Evaluates board gameplay active (sub_ce4d8c, !sub_ab5e64), advances growth stage via sub_e0b298 / sub_14d90e4 / sub_e0b3ac / sub_e0baa0 / sub_cb7fa0,
  // and delegates base PlantSunflower_vfunc_36_0xe0b55c (0xe0b55c).
  updatePlantAbility(board, dt, pProps, chillRate) {
    if (this.m_firstTick) {
      this.m_firstTick = false;
    }
    const activeBoard = this.getActiveBoard(board);
    if (!this.resolveCheckWhetherBoard(activeBoard) && !board) {
      const curTime = this._simTime || 0.0;
      if (curTime > this.m_swapForOtherPlantTime && this.resolveResolveSunshroomPropsPlant(null)) {
        const ref = { ptr: null };
        this.createWeakPtrHandle(ref);
        this.resolveClampGrowthStage(this.m_currentGrowthStage + 1, null, null);
        const maxStage = this.resolveComputeMaxGrowth(null);
        if (this.m_currentGrowthStage >= maxStage) {
          this.m_swapForOtherPlantTime = 3.4028235e38;
        } else {
          const stages = this.resolveQueryPowerPropsSunshroomGrowPower(null);
          const growSec = Number((stages[this.m_currentGrowthStage] && stages[this.m_currentGrowthStage].TimeToGrowInSeconds) || 20.0);
          this.m_swapForOtherPlantTime = curTime + growSec;
        }
      }
    }
    return this.invokeBaseUpdatePlantAbility(board, dt, pProps, chillRate);
  }

  // vfunc_41 @ 0xe0b8a8
  // Checks max stage (sub_e0baa0): either runs PlantFramework_vfunc_41_0x7c8834 + sub_e1fde0 immediately, or triggers sub_12777bc
  // and grows to max stage via sub_e0b3ac with "onAnimStoppedCallback" (sub_14d90fc, sub_6fdddc).
  activatePlantFood(board, ctx) {
    const maxStage = this.resolveComputeMaxGrowth(board);
    if (this.m_currentGrowthStage === maxStage) {
      this.invokeBaseActivatePlantFood(board, ctx);
      const sfProps = this.resolveResolveBaseSunflowerProps(board);
      this.m_pfSunRemaining += Math.max(1, Number(sfProps.PlantFoodSunCount ?? 4));
    } else {
      this.playFoodApplyAudio(5);
      const delegate = { target: null, callbackName: "" };
      this.bindAnimCallbackDelegate(delegate, this, "onAnimStoppedCallback");
      this._pfGrowthDelegate = delegate;
      this.resolveClampGrowthStage(maxStage, "onAnimStoppedCallback", board);
    }
    if (ctx && ctx.p) {
      PlantSunshroom.activatePlantFood(board, ctx.p, ctx.prof, ctx.cx, ctx.cy);
    }
    return true;
  }

  // vfunc_69 @ 0xe0bc88
  // Spawns stage-scaled sun collectables via sub_e0b298, sub_e0a9c8, sub_a431cc, sub_a4329c, and GameObject_vfunc_2_0x8ae3f4 (0x8ae3f4)
  vfunc_69(actionDesc, board = null) {
    const p = this.m_plant;
    const isPf = Boolean(p && (p.pfTimer || 0) > 0);
    const props = this.resolveResolveSunshroomPropsPlant(board);
    const emitCount = isPf ? Math.max(1, Number(props.PlantFoodSunCount ?? 4)) : 1;
    const sunSpec = this.resolveConstructPowerPropsSunProducerCurrent(board);
    const orbType = sunSpec.Amount >= 75
      ? "sun_large"
      : (sunSpec.Amount >= 50 ? "sun" : (sunSpec.Amount >= 25 ? "sun_medium" : "sun_small"));
    const emitted = [];
    for (let i = 0; i < emitCount; i++) {
      const ox = Number((actionDesc && actionDesc.offsetX) ?? sunSpec.HorizontalOffset ?? 0);
      const orb = this.resolveAllocateSunCollectable(orbType, sunSpec.Amount, ox);
      emitted.push(this.resolveUniformHorizontalVertical(board, orb));
    }
    this._lastSunBurst = emitted;
    return emitted;
  }

  // vfunc_71 @ 0xe0b688
  vfunc_71(wasPaused, isResumed, board = null) {
    const props = this.resolveResolveSunshroomPropsPlant(board);
    if (props && !(Number(wasPaused) & 1) && (Number(isResumed) & 1)) {
      const maxStage = this.resolveComputeMaxGrowth(board);
      if (this.m_currentGrowthStage === maxStage) {
        this.m_swapForOtherPlantTime = 3.4028235e38;
      } else {
        const curTime = (board && typeof board.animTime === "number") ? board.animTime : 0.0;
        const stages = this.resolveQueryPowerPropsSunshroomGrowPower(board);
        const growSec = Number((stages[this.m_currentGrowthStage] && stages[this.m_currentGrowthStage].TimeToGrowInSeconds) || 20.0);
        this.m_swapForOtherPlantTime = curTime + growSec;
      }
    }
    return this.m_swapForOtherPlantTime;
  }

  // vfunc_96 @ 0xe0bc44
  // Post-growth PF callback: delegates PlantFramework_vfunc_41_0x7c8834 (0x7c8834) and adds PlantFoodSunCount from sub_e1fde0
  syncPlantAnimRigClips(board = null) {
    this.invokeBaseActivatePlantFood(board, null);
    const sfProps = this.resolveResolveBaseSunflowerProps(board);
    this.m_pfSunRemaining += Math.max(1, Number(sfProps.PlantFoodSunCount ?? 4));
    if (this.m_plant) {
      this.m_plant._sunshroomPfState = 5;
    }
    return sfProps;
  }

  // vfunc_116 @ 0xe0a610
  resetAttackAndReloadState(board = null) {
    const maxStage = this.resolveComputeMaxGrowth(board);
    if (this.m_currentGrowthStage !== maxStage) {
      const curTime = (board && typeof board.animTime === "number") ? board.animTime : 0.0;
      const stages = this.resolveQueryPowerPropsSunshroomGrowPower(board);
      if (stages.length > 0 && stages[this.m_currentGrowthStage]) {
        this.m_swapForOtherPlantTime = curTime + Number(stages[this.m_currentGrowthStage].TimeToGrowInSeconds || 20.0);
      } else {
        this.m_swapForOtherPlantTime = 3.4028235e38;
      }
      this.m_growthPauseStartTime = curTime;
    }
    return this.m_swapForOtherPlantTime;
  }
}

RtClassRegistry.registerOopClass("SunshroomProps", SunshroomProps, "SunflowerProps", { binary: "libPVZ2.so" });
RtClassRegistry.registerOopClass("PlantSunshroom", PlantSunshroom, "PlantSunflower", PlantSunshroom.binaryMetadata);
export default PlantSunshroom;
