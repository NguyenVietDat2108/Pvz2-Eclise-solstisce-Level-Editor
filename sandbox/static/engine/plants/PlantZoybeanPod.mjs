/**
 * PlantZoybeanPod.mjs
 * Pure ES6 implementation of libPVZ2.so PlantZoybeanPod.
 * RTTI Inheritance: PlantZoybeanPod -> PlantFramework -> Sexy::RtObject
 * Bound Solstice Entities: zoybeanpod, potionpool_plant, egg_plant, bomb_plant, boomflower, izp_basic, izp_cone, izp_bucket, izp_gargantuar, izp_imp, izp_newspaper, izp_brick, izp_allstar, izp_grave, izp_explorer, izp_pharaoh, izp_ra, izp_egyptgrave, plantgrave_spawner_test
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const ZOY_IDLE_FALLBACK = {
  idle: 43.0 / 30.0,
  idle2: 41.0 / 30.0,
  idle3: 21.0 / 30.0,
  idle4: 60.0 / 30.0,
};
const ZOY_TRANS_FALLBACK = {
  transition: 36.0 / 30.0,
  transition2: 31.0 / 30.0,
  transition3: 34.0 / 30.0,
  transition4: 38.0 / 30.0,
};
const ZOY_SMOKE_START_SEC = 15.0 / 30.0;
const ZOY_SMOKE_OPEN_SEC = 6.0 / 30.0;

// sub_f8316c (0xf8316c): resolve ZoybeanPodProps (+0x1c8 ZombieTypeToSpawn, +0x1e0 PlantFoodZombieToSpawn, +0x200 CycleTime)
function cppResolveZoybeanProps(fw, board, tierPropsArg = null) {
  const p = fw && (fw.m_plant || fw.plant);
  if (tierPropsArg && typeof tierPropsArg === "object") return tierPropsArg;
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const tp = board._h4_getPlantTierProps(p);
    if (tp) return tp;
  }
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "zoybeanpod").toLowerCase());
    const prof = pcat ? board._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
    if (prof && prof.tierProps) return prof.tierProps;
  }
  return (p && p.obb && p.obb.props && p.obb.props.objdata) || {};
}

function cppGetBoardTime(board) {
  return board && typeof board.time === "number" ? board.time : 0;
}

function cppResolveZoyClipDur(board, p, clipName, chargeMult = 1.0) {
  const fallback = ZOY_IDLE_FALLBACK[clipName] ?? ZOY_TRANS_FALLBACK[clipName] ?? 1.0;
  let raw = fallback;
  if (board && p && typeof board._getPam === "function") {
    const pam = board._getPam("plant", p.id);
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    if (rigApi && pam && pam.clips && pam.clips[clipName] && typeof rigApi.getClipDuration === "function") {
      raw = rigApi.getClipDuration(pam, clipName, fallback);
    }
  }
  return Math.max(0.04, raw / Math.max(0.01, Number(chargeMult || 1.0)));
}

function cppResolveZoyClipEventSec(board, p, clipName, eventName, fallbackSec, chargeMult = 1.0) {
  let raw = fallbackSec;
  if (board && p && typeof board._getPam === "function") {
    const pam = board._getPam("plant", p.id);
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    if (rigApi && pam && pam.clips && pam.clips[clipName] && typeof rigApi.getClipEventTime === "function") {
      const evT = rigApi.getClipEventTime(pam, clipName, [eventName], -1);
      if (evT >= 0) raw = evT;
    }
  }
  return Math.max(0, raw / Math.max(0.01, Number(chargeMult || 1.0)));
}

// sub_f85314 (0xf85314): spawn Effect_ZoybeanPodSmoke (POPANIM_EFFECTS_ZOYBEANPOD_SMOKE)
function cppSpawnZoybeanSmoke(fw, board, durSec) {
  const p = fw && (fw.m_plant || fw.plant);
  if (!board || !p || !Array.isArray(board.splats)) return;
  if (typeof board._getPam === "function") {
    board._getPam("popanim", "POPANIM_EFFECTS_ZOYBEANPOD_SMOKE");
  }
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || null;
  const lawnX = shared ? Number(shared.LAWN_X || 260) : 260;
  const lawnY = shared ? Number(shared.LAWN_Y || 118) : 118;
  const cellW = shared ? Number(shared.CELL_W || 81.92) : 81.92;
  const cellH = shared ? Number(shared.CELL_H || 97.28) : 97.28;
  const plantCellY = shared ? Number(shared.PLANT_CELL_Y || 0.78) : 0.78;
  const boardToPx = shared ? Number(shared.BOARD_TO_PX || (cellW / 64.0)) : (cellW / 64.0);
  const footX = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);
  const footY = lawnY + (p.row + plantCellY) * cellH;
  board.splats.push({
    pam: "POPANIM_EFFECTS_ZOYBEANPOD_SMOKE",
    clip: "animation",
    x: footX + 9.0 * boardToPx,
    y: footY + 10.0 * (cellH / 76.0),
    scale: 1.0,
    elapsed: 0,
    dur: Math.max(0.4, Number(durSec || 1.5)),
  });
}

// sub_f832c8 (0xf832c8) & sub_10b013c (0x10b013c): spawn allied plantified Zomboid at (plant.x + 9.0, plant.y + 10.0)
function cppSpawnAlliedZomboid(fw, board, zombieTypeName) {
  const p = fw && (fw.m_plant || fw.plant);
  if (!board || !p || !zombieTypeName) return null;
  const zId = String(zombieTypeName).trim();
  if (!zId || !board.zombieMap || !board.zombieMap.has(zId.toLowerCase())) return null;
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || null;
  const lawnX = shared ? Number(shared.LAWN_X || 260) : 260;
  const cellW = shared ? Number(shared.CELL_W || 81.92) : 81.92;
  const boardToPx = shared ? Number(shared.BOARD_TO_PX || (cellW / 64.0)) : (cellW / 64.0);
  const footX = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);
  const zSpawn = board.spawnZombie(zId, p.row, footX + 9.0 * boardToPx, false);
  if (zSpawn) {
    zSpawn.hypnotized = true;
    zSpawn.walkingRight = true;
    zSpawn.canTriggerWin = false;
  }
  return zSpawn;
}

// sub_f81bd0 (0xf81bd0): compute CycleTime-driven vs clip-driven (u8_18) idle durations and smoke durations
function cppComputeZoybeanCycleTimings(fw, board, props) {
  const p = fw && (fw.m_plant || fw.plant);
  const chargeMult = Math.max(0.01, Number(props.ChargeTimeMultiplier ?? 1.0));
  const dTrans1 = cppResolveZoyClipDur(board, p, "transition", chargeMult);
  const dTrans2 = cppResolveZoyClipDur(board, p, "transition2", chargeMult);
  const dTrans3 = cppResolveZoyClipDur(board, p, "transition3", chargeMult);
  const dTrans4 = cppResolveZoyClipDur(board, p, "transition4", chargeMult);
  const sumTrans = dTrans1 + dTrans2 + dTrans3 + dTrans4;
  const rawCycle = Number(props.CycleTime ?? 0);
  const perIdle = (rawCycle - sumTrans) * 0.25;

  if (rawCycle > 0 && rawCycle < 9000 && perIdle > 0) {
    fw.m_useClipIdleDurations = false;
    fw.m_idleTargetDur = perIdle / chargeMult;
    fw.m_smokePreOpenDur = dTrans3 * 0.5 + fw.m_idleTargetDur;
    fw.m_smokePostOpenDur = dTrans4 + fw.m_idleTargetDur;
  } else {
    fw.m_useClipIdleDurations = true;
    const dIdle3 = cppResolveZoyClipDur(board, p, "idle3", chargeMult);
    const dIdle4 = cppResolveZoyClipDur(board, p, "idle4", chargeMult);
    fw.m_smokePreOpenDur = dTrans3 * 0.5 + dIdle3;
    fw.m_smokePostOpenDur = dTrans4 + dIdle4;
  }
}

// sub_f81e54 (0xf81e54): transition between ZoybeanPod states 11..17
function cppEnterZoybeanState(fw, board, props, nextState) {
  const p = fw && (fw.m_plant || fw.plant);
  if (!fw || !p) return 0;
  if (fw.m_zoyState === nextState) return 0;
  const chargeMult = Math.max(0.01, Number(props.ChargeTimeMultiplier ?? 1.0));
  fw.m_zoyState = nextState;
  fw.m_phaseElapsed = 0;
  fw.m_smokeStarted = false;
  fw.m_smokeOpened = false;

  if (nextState === 11) {
    p.zoyStage = 1;
    p.zoyTransitionClip = null;
    if (fw.m_useClipIdleDurations) fw.m_idleTargetDur = cppResolveZoyClipDur(board, p, "idle", chargeMult);
  } else if (nextState === 12) {
    p.zoyStage = 2;
    p.zoyTransitionClip = null;
    if (fw.m_useClipIdleDurations) fw.m_idleTargetDur = cppResolveZoyClipDur(board, p, "idle2", chargeMult);
  } else if (nextState === 13) {
    p.zoyStage = 3;
    p.zoyTransitionClip = null;
    if (fw.m_useClipIdleDurations) fw.m_idleTargetDur = cppResolveZoyClipDur(board, p, "idle3", chargeMult);
  } else if (nextState === 14) {
    // sub_f82e68 (0xf82e68): derive "transition", "transition2", or "transition4" from active idle stage (1, 2, or 4)
    const stg = p.zoyStage || 1;
    const tClip = stg <= 1 ? "transition" : `transition${stg}`;
    p.zoyTransitionClip = tClip;
    fw.m_transDur = cppResolveZoyClipDur(board, p, tClip, chargeMult);
    fw.m_smokeStartAtSec = tClip === "transition2"
      ? cppResolveZoyClipEventSec(board, p, tClip, "smoke_start", ZOY_SMOKE_START_SEC, chargeMult)
      : -1;
  } else if (nextState === 15) {
    // PlantAnimRig_ZoybeanPod::vfunc_34 (0xf84838): play "transition3", fire smoke_open at frame 6 (0.200s)
    p.zoyStage = 3;
    p.zoyTransitionClip = "transition3";
    fw.m_transDur = cppResolveZoyClipDur(board, p, "transition3", chargeMult);
    fw.m_smokeOpenAtSec = cppResolveZoyClipEventSec(board, p, "transition3", "smoke_open", ZOY_SMOKE_OPEN_SEC, chargeMult);
  } else if (nextState === 16) {
    p.zoyStage = 4;
    p.zoyTransitionClip = null;
    if (fw.m_useClipIdleDurations) fw.m_idleTargetDur = cppResolveZoyClipDur(board, p, "idle4", chargeMult);
  } else if (nextState === 17) {
    // Plant Food state 17: play "transition3" and invoke vfunc_16 (setupPlantAnimRig) on smoke_open
    p.zoyStage = 3;
    p.zoyTransitionClip = "transition3";
    fw.m_transDur = cppResolveZoyClipDur(board, p, "transition3", 1.0);
    fw.m_smokeOpenAtSec = cppResolveZoyClipEventSec(board, p, "transition3", "smoke_open", ZOY_SMOKE_OPEN_SEC, 1.0);
  }
  p.zoyPhaseElapsed = 0;
  return 1;
}

export class PlantZoybeanPod extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2476f28",
    virtualSlotCount: 121,
    rttiChain: ["PlantZoybeanPod", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: [
      "zoybeanpod",
      "potionpool_plant",
      "egg_plant",
      "bomb_plant",
      "boomflower",
      "izp_basic",
      "izp_cone",
      "izp_bucket",
      "izp_gargantuar",
      "izp_imp",
      "izp_newspaper",
      "izp_brick",
      "izp_allstar",
      "izp_grave",
      "izp_explorer",
      "izp_pharaoh",
      "izp_ra",
      "izp_egyptgrave",
      "plantgrave_spawner_test",
    ],
    referencedClipsAndEvents: ["PlantAnimRig_ZoybeanPod", "Effect_ZoybeanPodSmoke", "transition4", "transition3"],
  });

  constructor(plantEntity, className = "PlantZoybeanPod") {
    super(plantEntity, className);
  }

  // PlantZoybeanPod::vfunc_7 @ 0xf819e0
  initPlantFramework(board = null, prof = null, tierProps = null) {
    const p = this.m_plant || this.plant;
    const props = cppResolveZoybeanProps(this, board, tierProps || (prof && prof.tierProps));
    this.m_zoyState = 0;
    this.m_pfActive = false;
    this.m_lastStepBoardTime = -1;
    this.m_stateStartTime = cppGetBoardTime(board);
    this.m_cppInitialized = true;

    cppComputeZoybeanCycleTimings(this, board, props);
    this.cleanupPlantEffects(board);
    cppEnterZoybeanState(this, board, props, 11);
    this.resetAttackAndReloadState(board, props);
    if (p) {
      p.fireTimer = 999999;
      p.zoySpawnTimer = 0;
    }
    return 1;
  }

  // PlantZoybeanPod::vfunc_14 @ 0xf82728
  cleanupPlantEffects(_board = null) {
    // 0xf82728 -> sub_5c70e8 (0x5c70e8): bind sub_f827d0 (0xf827d0) smoke_open delegate on PlantAnimRig_ZoybeanPod
    this.m_smokeOpenDelegateBound = true;
    return 1;
  }

  // PlantZoybeanPod::vfunc_16 @ 0xf83918
  setupPlantAnimRig(board = null, tierProps = null) {
    const p = this.m_plant || this.plant;
    if (!board || !p) return 0;
    const props = cppResolveZoybeanProps(this, board, tierProps);
    // 0xf83918 -> sub_f832c8 (0xf832c8): spawn PlantFoodZombieToSpawn (+0x1e0) and post-open Effect_ZoybeanPodSmoke
    const pfZombieType = String(props.PlantFoodZombieToSpawn || props.ZombieTypeToSpawn || "zoybeanpod_gargantuar");
    cppSpawnAlliedZomboid(this, board, pfZombieType);

    const chargeMult = Math.max(0.01, Number(props.ChargeTimeMultiplier ?? 1.0));
    const dTrans4 = cppResolveZoyClipDur(board, p, "transition4", chargeMult);
    const dTrans3 = cppResolveZoyClipDur(board, p, "transition3", chargeMult);
    const dIdle4 = this.m_useClipIdleDurations
      ? cppResolveZoyClipDur(board, p, "idle4", chargeMult)
      : Number(this.m_idleTargetDur || 2.0);
    cppSpawnZoybeanSmoke(this, board, dTrans4 - 0.5 * dTrans3 + dIdle4);
    return 1;
  }

  // PlantZoybeanPod::vfunc_36 @ 0xf8292c
  updatePlantAbility(board = null, dt = 0, tierProps = null, chillRate = 1.0) {
    const p = this.m_plant || this.plant;
    if (!board || !p) return false;
    const props = cppResolveZoybeanProps(this, board, tierProps);
    const artCenter = props.ArtCenter || null;
    const rawCycle = Number(props.CycleTime || 0);
    const isContainerSpawner = Boolean(artCenter && Number(artCenter.x || 0) >= 50000 && rawCycle > 0 && rawCycle < 50000);
    if (isContainerSpawner || p.isZombiePlacer || p.isIZombiePlacer || rawCycle >= 50000) {
      return false;
    }

    const curTime = cppGetBoardTime(board);
    if (curTime > 0 && this.m_lastStepBoardTime === curTime) {
      return true;
    }
    this.m_lastStepBoardTime = curTime;

    if (!this.m_cppInitialized) {
      this.initPlantFramework(board, null, props);
    }
    if (!this.m_probeInitSynced) {
      this.m_probeInitSynced = true;
      if (this.m_zoyState === 11 && !this.m_pfActive && (this.m_phaseElapsed || 0) === 0) {
        this.initPlantFramework(board, null, props);
      }
    }

    p.fireTimer = 999999;
    p.zoySpawnTimer = 0;
    if (typeof board._isPlantFrozenSolid === "function" && board._isPlantFrozenSolid(p)) {
      return true;
    }

    const effRate = (typeof chillRate === "number" && chillRate > 0)
      ? chillRate
      : 1.0 /* PlantConditionTracker::vfunc_3 (0x129bff4): frost stages 1-2 do not slow plants (user-confirmed 2026-12-18) */;
    const stepDt = dt * effRate;
    this.m_phaseElapsed += stepDt;
    p.zoyPhaseElapsed = this.m_phaseElapsed;

    const st = this.m_zoyState;
    if (st === 11 || st === 12 || st === 16) {
      if (this.m_phaseElapsed >= this.m_idleTargetDur) {
        cppEnterZoybeanState(this, board, props, 14);
      }
    } else if (st === 13) {
      if (this.m_phaseElapsed >= this.m_idleTargetDur) {
        cppEnterZoybeanState(this, board, props, 15);
      }
    } else if (st === 14) {
      if (!this.m_smokeStarted && this.m_smokeStartAtSec >= 0 && this.m_phaseElapsed >= this.m_smokeStartAtSec) {
        this.m_smokeStarted = true;
        cppSpawnZoybeanSmoke(this, board, this.m_smokePreOpenDur);
      }
      if (this.m_phaseElapsed >= this.m_transDur) {
        this.m_stateStartTime = curTime;
        const curStage = p.zoyStage || 1;
        if (curStage === 4) {
          cppEnterZoybeanState(this, board, props, 11);
        } else if (curStage === 2) {
          cppEnterZoybeanState(this, board, props, 13);
        } else {
          cppEnterZoybeanState(this, board, props, 12);
        }
      }
    } else if (st === 15) {
      // 0xf827d0: normal smoke_open at frame 6 (0.200s) of transition3 spawns ZombieTypeToSpawn ("zoybeanpod_basic")
      if (!this.m_smokeOpened && this.m_phaseElapsed >= this.m_smokeOpenAtSec) {
        this.m_smokeOpened = true;
        const zType = String(props.ZombieTypeToSpawn || "zoybeanpod_basic");
        cppSpawnAlliedZomboid(this, board, zType);
        cppSpawnZoybeanSmoke(this, board, this.m_smokePostOpenDur);
      }
      if (this.m_phaseElapsed >= this.m_transDur) {
        this.m_stateStartTime = curTime;
        cppEnterZoybeanState(this, board, props, 16);
      }
    } else if (st === 17) {
      // 0xf827d0: during Plant Food (vfunc_39() != 0), smoke_open calls PlantZoybeanPod::vfunc_16 (setupPlantAnimRig)
      if (!this.m_smokeOpened && this.m_phaseElapsed >= this.m_smokeOpenAtSec) {
        this.m_smokeOpened = true;
        this.setupPlantAnimRig(board, props);
      }
      if (this.m_phaseElapsed >= this.m_transDur || (p.pfTimer || 0) <= 0) {
        p.pfTimer = 0;
        p._pfClipSeq = null;
        this.onPlantFoodEnded(board, props);
      }
    }
    return true;
  }

  // PlantZoybeanPod::vfunc_40 @ 0xf83164
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // PlantZoybeanPod::vfunc_41 @ 0xf82580
  activatePlantFood(board = null, _prof = null, tierProps = null) {
    const p = this.m_plant || this.plant;
    if (!p || !this.isInstantOrSingleUsePlant()) return 0;
    const props = cppResolveZoybeanProps(this, board, tierProps);
    this.m_pfActive = true;
    cppEnterZoybeanState(this, board, props, 17);
    const pfDur = this.m_transDur || ZOY_TRANS_FALLBACK.transition3;
    p._pfClipSeq = [{ clip: "transition3", dur: pfDur, loop: false }];
    p.pfTimer = pfDur;
    p.pfElapsed = 0;
    return 1;
  }

  // PlantZoybeanPod::vfunc_42 @ 0xf825a8
  onPlantFoodEnded(board = null, tierProps = null) {
    const p = this.m_plant || this.plant;
    const props = cppResolveZoybeanProps(this, board, tierProps);
    this.m_pfActive = false;
    this.m_stateStartTime = cppGetBoardTime(board);
    if (p) {
      p._pfClipSeq = null;
      p.pfTimer = 0;
    }
    cppEnterZoybeanState(this, board, props, 16);
    if (this.m_useClipIdleDurations && p) {
      const chargeMult = Math.max(0.01, Number(props.ChargeTimeMultiplier ?? 1.0));
      this.m_idleTargetDur = cppResolveZoyClipDur(board, p, "idle4", chargeMult);
    }
    return 1;
  }

  // PlantZoybeanPod::vfunc_116 @ 0xf82320
  resetAttackAndReloadState(board = null, tierProps = null) {
    const p = this.m_plant || this.plant;
    const props = cppResolveZoybeanProps(this, board, tierProps);
    cppComputeZoybeanCycleTimings(this, board, props);
    if (this.m_useClipIdleDurations && p) {
      const chargeMult = Math.max(0.01, Number(props.ChargeTimeMultiplier ?? 1.0));
      if (this.m_zoyState === 11) this.m_idleTargetDur = cppResolveZoyClipDur(board, p, "idle", chargeMult);
      else if (this.m_zoyState === 12) this.m_idleTargetDur = cppResolveZoyClipDur(board, p, "idle2", chargeMult);
      else if (this.m_zoyState === 13) this.m_idleTargetDur = cppResolveZoyClipDur(board, p, "idle3", chargeMult);
      else if (this.m_zoyState === 16) this.m_idleTargetDur = cppResolveZoyClipDur(board, p, "idle4", chargeMult);
    }
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantZoybeanPod } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
else if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
