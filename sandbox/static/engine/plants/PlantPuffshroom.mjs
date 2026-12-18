/**
 * PlantPuffshroom.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPuffshroom.
 * RTTI Inheritance: PlantPuffshroom -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2438df8 (121 virtual slots)
 * Bound Solstice Entities: puffshroom, custom_puffshroom
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantPuffshroom extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2438df8",
    virtualSlotCount: 121,
    rttiChain: ["PlantPuffshroom","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["puffshroom","custom_puffshroom"],
    referencedClipsAndEvents: ["fungus_humongous"],
  });

  constructor(plant) {
    super(plant);
    this.m_futurePlantfoodFromColony = [];
    this.m_plantfood = {
      m_shotsPerSecond: 0.0,
      m_startTime: 0.0,
      m_shotsFired: 0,
      m_shotTotal: 0,
      m_backwardsProjectiles: false,
    };
    this.m_usePlantfoodShine = true;
    this.m_decayStartTime = 0.0;
    this.m_decayPauseStartTime = 3.4028235e38;
    this.m_decayStage = 0;
  }

  // sub_e0dab0 (0xe0dab0): resolve PuffshroomProps
  resolveResolvePuffshroomProps(board, pProps = null) {
    const p = this.m_plant;
    const raw = pProps || (board && p && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : (p && p.tierProps)) || {};
    return {
      PlantFoodProjectileCount: Number(raw.PlantFoodProjectileCount ?? 30),
      ExpirationDurationSeconds: Number(raw.ExpirationDurationSeconds ?? 60.0),
      ExpirationBlinkTime: Number(raw.ExpirationBlinkTime ?? 5.0),
      PlantfoodPropagationDelayBaseSeconds: Number(raw.PlantfoodPropagationDelayBaseSeconds ?? 0.0),
      PlantfoodPropagationDelayPerTileDistanceSeconds: Number(raw.PlantfoodPropagationDelayPerTileDistanceSeconds ?? 0.2),
      PlantfoodResetsDecayForAllPuffshrooms: raw.PlantfoodResetsDecayForAllPuffshrooms !== false,
    };
  }

  // sub_ab5e64 (0xab5e64): check if board gameplay is paused / pre-battle seed chooser
  resolveCheckBoardGameplay(board) {
    return Boolean(board && (board.inSeedChooser || board.paused));
  }

  // sub_12718f0 (0x12718f0): plant incapacitated / frozen / stunned check
  isincapacitated() {
    const p = this.m_plant;
    return Boolean(!p || p.hp <= 0 || p.asleep || (p.stunTimer && p.stunTimer > 0) || (p.frostStage && p.frostStage >= 3));
  }

  // sub_1273244 (0x1273244): Plant::Die / expire puffshroom after vanish anim
  destroyOwningPlant(board) {
    const p = this.m_plant;
    if (!p) return 0;
    p.hp = 0;
    if (board && Array.isArray(board.plants)) {
      const idx = board.plants.indexOf(p);
      if (idx !== -1) board.plants.splice(idx, 1);
    }
    return 1;
  }

  // sub_e0dbc4 (0xe0dbc4): pop mature colony Plant Food timestamps from m_futurePlantfoodFromColony
  resolvePopMatureColony(curTime) {
    let triggered = false;
    while (this.m_futurePlantfoodFromColony.length > 0 && this.m_futurePlantfoodFromColony[0] <= curTime) {
      this.m_futurePlantfoodFromColony.shift();
      triggered = true;
    }
    return triggered;
  }

  // sub_e0e464 (0xe0e464): restore Puffshroom decay stage idle clip after Plant Food
  resolveRestorePuffshroomDecay() {
    const p = this.m_plant;
    if (p) p.zoyStage = Math.max(1, this.m_decayStage + 1);
    return 1;
  }

  // sub_e0d978 (0xe0d978): start PeashooterPlantfood volley on colony-propagated Puffshroom
  resolveStartPeashooterPlantfoodVolley(board) {
    // Bridges PlantFramework::vfunc_41 (0x7c8834) + _sub_e0e464 (0xe0e464)
    const pfProps = this.resolveResolvePuffshroomProps(board);
    const curTime = Number((board && board.simTime) || 0);
    this.m_plantfood.m_startTime = curTime;
    this.m_plantfood.m_shotsFired = 0;
    this.m_plantfood.m_shotTotal = pfProps.PlantFoodProjectileCount;
    this.m_plantfood.m_shotsPerSecond = Math.max(10.0, pfProps.PlantFoodProjectileCount / 1.5);
    this.resolveRestorePuffshroomDecay();
    return 1;
  }

  // sub_1276144 (0x1276144): Plant::CreateProjectile
  firePlantProjectileAt(board, target = null, actionIndex = 0) {
    const p = this.m_plant;
    if (p && board && typeof board._makeProjectileFromPlant === "function") {
      const { LAWN_X, LAWN_Y, CELL_W, CELL_H, PLANT_CELL_Y } = getApkShared();
      const sx = Number(p.worldX ?? (LAWN_X + ((p.col || 0) + 0.5) * CELL_W));
      const sy = Number(LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? (p.row || 0)) + PLANT_CELL_Y) * CELL_H);
      const pr = board._makeProjectileFromPlant(p, sx, sy, p.row || 0, 400, 0, 1.0, p.projectileSpec, target);
      if (pr && Array.isArray(board.projectiles)) board.projectiles.push(pr);
      return pr;
    }
    return actionIndex;
  }

  // sub_86f340 (0x86f340): Board::GetEntitiesInRect across lanes
  resolveEntityFinderBoardQuery(board, minRow, maxRow, minX, maxX) {
    if (!board || !Array.isArray(board.zombies)) return [];
    return board.zombies.filter((z) => z && z.hp > 0 && !z.hypnotized && z.row >= minRow && z.row <= maxRow && z.x >= minX && z.x <= maxX);
  }

  // sub_7d77d0 (0x7d77d0): wrap matched entities into RtWeakPtr target vector
  pickLowestTargetPriority(entities) {
    return Array.isArray(entities) ? entities.slice() : [];
  }

  // sub_7c71e0 (0x7c71e0): base PlantFramework::vfunc_33 (updatePlantExpiration)
  invokeBaseUpdatePlantExpiration(board) {
    return typeof super.updatePlantExpiration === "function" ? super.updatePlantExpiration(board) : 1;
  }

  // sub_153bc20 (0x153bc20): Color::Color(r, g, b, a)
  resolveBcPackColor(r, g, b, a) {
    return { r: r | 0, g: g | 0, b: b | 0, a: Math.max(0, Math.min(255, a | 0)) };
  }

  // sub_7ca638 (0x7ca638): TodCurves::Evaluate blink curve
  resolveCaPopCapEasing(_curveId, u) {
    return Math.max(0, Math.min(1, Number(u || 0)));
  }

  // sub_9e06dc (0x9e06dc): PlantAnimRig::SetColor
  resolveDcApplyRGBA(plant, colorObj) {
    if (plant && colorObj) {
      plant._blinkAlpha = colorObj.a / 255.0;
    }
    return colorObj;
  }

  // sub_7d7d1c (0x7d7d1c): PeashooterPlantfood::Update streaming spore volley
  stepPeashooterPlantfoodStreamSin(board) {
    if (this.m_plantfood.m_shotsFired < this.m_plantfood.m_shotTotal) {
      this.m_plantfood.m_shotsFired++;
      return this.onPlantDying(board, null, 0);
    }
    return 0;
  }

  // sub_96c98c (0x96c98c): EventMgr::FlushPendingListeners after colony Plant Food broadcast
  syncGargantuarLayerVisibility(board) {
    if (!board || !Array.isArray(board.plants)) return 0;
    return board.plants.filter(
      (op) => op && op.hp > 0 && Array.isArray(op.frameworkChain) && op.frameworkChain.includes("PlantPuffshroom")
    ).length;
  }

  // sub_8a52f4 (0x8a52f4): AchievementMgr::GetInstance
  invokeGetInstance(board) {
    return board || null;
  }

  // sub_8a8538 (0x8a8538): AchievementMgr::ReportProgress("fungus_humongous", 100.0f)
  invokeReportAchievement(mgr, achievementId, pct = 100.0) {
    if (mgr && pct >= 100.0) {
      mgr._unlockedAchievement = achievementId;
    }
    return pct;
  }

  // sub_8a8674 (0x8a8674): AchievementMgr::SyncAchievements
  invokeFlushAchievements(mgr) {
    return Boolean(mgr && mgr._unlockedAchievement);
  }

  // sub_7c8cc4 (0x7c8cc4): base PlantFramework::vfunc_42 (onPlantFoodEnded)
  invokeBaseOnPlantFoodEnded(board) {
    return typeof super.onPlantFoodEnded === "function" ? super.onPlantFoodEnded(board) : 1;
  }

  // sub_e0e05c (0xe0e05c): advance Puffshroom 3-stage lifespan decay & enter vanish state (state 10)
  resolveAdvancePuffshroomStage(board) {
    const p = this.m_plant;
    if (!p) return 0;
    const pfProps = this.resolveResolvePuffshroomProps(board);
    if (!(pfProps.ExpirationDurationSeconds > 0) || pfProps.ExpirationDurationSeconds >= 3.4028235e38) return 0;
    if (this.m_decayPauseStartTime < 3.4028235e38) return 0;
    const curTime = Number((board && board.simTime) || 0);
    const elapsed = Math.max(0, curTime - this.m_decayStartTime);
    const ratio = elapsed / pfProps.ExpirationDurationSeconds;
    if (ratio >= 1.0) {
      p.m_state = 10;
      p._puffVanishing = true;
    } else if (ratio >= 0.66) {
      this.m_decayStage = 2;
    } else if (ratio >= 0.33) {
      this.m_decayStage = 1;
    } else {
      this.m_decayStage = 0;
    }
    return this.m_decayStage;
  }

  // vfunc_7 @ 0xe0d424
  initPlantFramework(board, _prof, _tierProps) {
    const curTime = Number((board && board.simTime) || 0);
    this.m_usePlantfoodShine = true;
    this.m_futurePlantfoodFromColony.length = 0;
    this.m_decayStartTime = curTime;
    this.m_decayPauseStartTime = this.resolveCheckBoardGameplay(board) ? curTime : 3.4028235e38;
    this.m_decayStage = 0;
    return 1;
  }

  // vfunc_18 @ 0xe0eb20
  onPlantDying(board, target = null, actionIndex = 0) {
    const p = this.m_plant;
    if (!p || p.pfTimer > 0) return 0;
    return this.firePlantProjectileAt(board, target, actionIndex);
  }

  // vfunc_24 @ 0xe0eb7c
  executeWeaponActions(board, gridFootprint = null, actionIndex = 0) {
    const p = this.m_plant;
    if (!board || !p || !Array.isArray(board.zombies)) return [];
    const { LAWN_X, CELL_W } = getApkShared();
    const minRow = Number((gridFootprint && gridFootprint.row) ?? p.row ?? 0);
    const maxRow = minRow + Math.max(0, Number((gridFootprint && gridFootprint.height) ?? 1) - 1);
    const px = Number(p.worldX ?? (LAWN_X + ((p.col || 0) + 0.5) * CELL_W));
    const maxRangePx = px + 3.5 * CELL_W + (actionIndex ? CELL_W : 0);
    return this.pickLowestTargetPriority(this.resolveEntityFinderBoardQuery(board, minRow, maxRow, px - 12, maxRangePx));
  }

  // vfunc_33 @ 0xe0eae8
  updatePlantExpiration(board) {
    const p = this.m_plant;
    if (p && (p.m_state === 10 || p._puffVanishing)) return 0;
    if (board && !this.resolveCheckBoardGameplay(board)) {
      return this.invokeBaseUpdatePlantExpiration(board);
    }
    return 0;
  }

  // vfunc_36 @ 0xe0dd04
  updatePlantAbility(board, dt, pProps, _chillRate) {
    if (dt !== undefined) {
      // Return false during BoardUpdate tick so BoardUpdate runs its native 60FPS Puffshroom lifespan & blink logic
      return false;
    }
    const p = this.m_plant;
    if (!p) return false;
    const curTime = Number((board && board.simTime) || 0);
    const pfProps = this.resolveResolvePuffshroomProps(board, pProps);
    if (!this.resolveCheckBoardGameplay(board)) {
      const due = this.resolvePopMatureColony(curTime);
      if (due && (p.m_state !== 10 || pfProps.PlantfoodResetsDecayForAllPuffshrooms)) {
        if (pfProps.PlantfoodResetsDecayForAllPuffshrooms) {
          this.m_decayStartTime = curTime;
        }
        this.m_usePlantfoodShine = false;
        this.resolveStartPeashooterPlantfoodVolley(board);
      }
      this.resolveAdvancePuffshroomStage(board);
    }
    this.resolveDcApplyRGBA(p, this.resolveBcPackColor(255, 255, 255, 255));
    if (pfProps.ExpirationDurationSeconds < 3.4028235e38 && this.m_decayPauseStartTime >= 3.4028235e38) {
      const rem = (this.m_decayStartTime + pfProps.ExpirationDurationSeconds) - curTime;
      if (rem > 0 && rem < pfProps.ExpirationBlinkTime) {
        const phase = (rem % 0.3) / 0.3;
        const curved = this.resolveCaPopCapEasing(14, phase);
        const alpha = curved > 0.236 ? 255 : 0;
        this.resolveDcApplyRGBA(p, this.resolveBcPackColor(255, 255, 255, alpha));
      }
    }
    return false;
  }

  // vfunc_38 @ 0xe0ecf0
  fireAttack(board, ctx) {
    if (ctx && typeof super.fireAttack === "function") {
      return super.fireAttack(board, ctx);
    }
    return this.stepPeashooterPlantfoodStreamSin(board);
  }

  // vfunc_40 @ 0xe0d7b4
  isInstantOrSingleUsePlant() {
    return this.m_futurePlantfoodFromColony.length === 0;
  }

  // vfunc_41 @ 0xe0d7c4
  activatePlantFood(board, ctx) {
    const p = (ctx && ctx.p) || this.m_plant;
    const colonyCount = this.syncGargantuarLayerVisibility(board);
    if (colonyCount >= 20) {
      const achMgr = this.invokeGetInstance(board);
      this.invokeReportAchievement(achMgr, "fungus_humongous", 100.0);
      this.invokeFlushAchievements(this.invokeGetInstance(board));
    }
    if (!ctx || !p) {
      return this.resolveStartPeashooterPlantfoodVolley(board);
    }
    const { pam, rigApi, tierProps } = ctx;
    const pfDur = Math.max(1.2, Number(tierProps.PlantFoodDurationSeconds ?? p.pfDuration ?? 12.0));
    const pfCnt = Math.max(12, Number(tierProps.PlantFoodProjectileCount ?? p.pfProjectileCount ?? 160));
    const propBase = Math.max(0, Number(tierProps.PlantfoodPropagationDelayBaseSeconds ?? 0.1));
    const propPerTile = Math.max(0, Number(tierProps.PlantfoodPropagationDelayPerTileDistanceSeconds ?? 0.2));
    const resetDecayAll = tierProps.PlantfoodResetsDecayForAllPuffshrooms !== false;
    const onDurPf = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_on", 20.0 / 30.0) : (20.0 / 30.0);
    const offDurPf = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_off", 23.0 / 30.0) : (23.0 / 30.0);
    const triggerOnePuffPf = (op) => {
      if (!op || !board._h2_hasItem(board.plants, op) || op.hp <= 0) return;
      if (resetDecayAll) {
        const fullLife = Math.max(50, Number(op.puffLifespanMax || op.puffLifespanRem || 60));
        op.puffLifespanRem = fullLife;
        op._puffVanishing = false;
        op._puffVanishElapsed = 0;
        op.zoyStage = 1;
      }
      op.pfTimer = pfDur;
      op.pfElapsed = 0;
      op.pfProjectileCount = pfCnt;
      op.pfStreamRem = pfCnt;
      op.pfStreamDur = Math.max(0.5, pfDur - onDurPf - offDurPf);
      op.pfStreamTimer = -onDurPf;
      op._threePhasePfSeq = { onDur: onDurPf, offDur: offDurPf };
    };
    triggerOnePuffPf(p);
    for (const op of board.plants) {
      if (!op || op === p || !board._h2_hasItem(op.frameworkChain || [], "PlantPuffshroom") || op.hp <= 0) continue;
      const tileDist = Math.hypot((op.col || 0) - (p.col || 0), (op.row || 0) - (p.row || 0));
      const delaySec = propBase + propPerTile * tileDist;
      if (delaySec <= 0.001) {
        triggerOnePuffPf(op);
      } else {
        board.pendingAmbushActions.push({
          rem: delaySec,
          fn: () => triggerOnePuffPf(op),
        });
      }
    }
    return true;
  }

  // vfunc_42 @ 0xe0e520
  onPlantFoodEnded(board) {
    this.invokeBaseOnPlantFoodEnded(board);
    if (!this.m_usePlantfoodShine) {
      return this.resolveRestorePuffshroomDecay();
    }
    return 1;
  }

  // vfunc_71 @ 0xe0d4fc
  vfunc_71(board, shouldPause, wasPaused) {
    const curTime = Number((board && board.simTime) || 0);
    if (shouldPause && !wasPaused) {
      if (this.m_decayPauseStartTime >= 3.4028235e38) {
        this.m_decayPauseStartTime = curTime;
      }
      return 1;
    }
    if (wasPaused && !shouldPause && !this.isincapacitated() && !this.resolveCheckBoardGameplay(board)) {
      if (this.m_decayPauseStartTime < 3.4028235e38) {
        this.m_decayStartTime += curTime - this.m_decayPauseStartTime;
        this.m_decayPauseStartTime = 3.4028235e38;
      }
    }
    return 0;
  }

  // vfunc_87 @ 0xe0e558
  isPlantUntargetableLow() {
    const p = this.m_plant;
    return Boolean(p && (p.m_state === 10 || p._puffVanishing));
  }

  // vfunc_96 @ 0xe0eac8
  syncPlantAnimRigClips(board) {
    const p = this.m_plant;
    if (p && (p.m_state === 10 || p._puffVanishing)) {
      return this.destroyOwningPlant(board);
    }
    return 0;
  }

  // vfunc_102 @ 0xe0d66c
  onBoardGridChanged(board) {
    if (this.isincapacitated() && this.m_decayPauseStartTime >= 3.4028235e38) {
      this.m_decayPauseStartTime = Number((board && board.simTime) || 0);
    }
    return 0;
  }

  // vfunc_103 @ 0xe0d6f0
  refreshNeighborLinks(board) {
    if (!this.isincapacitated() && !this.resolveCheckBoardGameplay(board) && this.m_decayPauseStartTime < 3.4028235e38) {
      const curTime = Number((board && board.simTime) || 0);
      this.m_decayStartTime += curTime - this.m_decayPauseStartTime;
      this.m_decayPauseStartTime = 3.4028235e38;
    }
    return 0;
  }
}

RtClassRegistry.registerOopClass("PlantPuffshroom", PlantPuffshroom, "PlantFramework", PlantPuffshroom.binaryMetadata);
export default PlantPuffshroom;
