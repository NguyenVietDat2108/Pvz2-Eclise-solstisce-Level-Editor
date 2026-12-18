/**
 * ZombossSummonActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossSummonActionHandler.
 * RTTI Inheritance: ZombossSummonActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2391188 (21 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";

export class ZombossSummonActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2391188",
    virtualSlotCount: 21,
    rttiChain: [
      "ZombossSummonActionHandler",
      "ZombieActionHandler",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: ["D,p", "onSummonAnimationEnd"],
  });

  constructor(definition = null) {
    super(definition);
    this.m_zombiesToSpawn = [];
    this.m_startSpawningTime = 0.0;
    this.m_spawnedSoFar = 0;
  }

  // sub_1485d4c @ 0x1485d4c
  getOwnerZombie() {
    return this.m_zombie || null;
  }

  // sub_adcdfc @ 0xadcdfc
  resolveInternalStateHelper() {
    return "ZombieZombossMech";
  }

  // sub_7039a8 @ 0x7039a8
  updateZombossSummonActionHandlerInternal() {
    const def = this.m_definition;
    return {
      SpawnSpreadPx: Number(def?.SpawnSpreadPx ?? 24),
      ColumnOffset: Number(def?.ColumnOffset ?? -1),
      ZombieNames: def?.ZombieNames || def?.getField?.("ZombieNames") || [],
      TimeBeforeSpawn: Number(def?.TimeBeforeSpawn ?? def?.getField?.("TimeBeforeSpawn") ?? 0.5),
      SpawnDuration: Number(def?.SpawnDuration ?? def?.getField?.("SpawnDuration") ?? 1.0),
      PlantFoodSummonMin: Number(def?.PlantFoodSummonMin ?? 2),
      PlantFoodSummonMax: Number(def?.PlantFoodSummonMax ?? 4),
    };
  }

  // sub_14ceebc @ 0x14ceebc
  getMt19937RngState() {
    // MT19937 uniform {Min, Max} RNG instance (0x14ceebc)
    return Math.random();
  }

  // sub_5ccfd0 @ 0x5ccfd0
  resolveMTUniformDistribution(minVal = 0, rngRoll = 0, maxVal = 0) {
    const lo = Math.trunc(Number(minVal));
    const hi = Math.max(lo, Math.trunc(Number(maxVal)));
    return lo + Math.floor(Number(rngRoll) * (hi - lo + 1));
  }

  // sub_b5e3d0 @ 0xb5e3d0
  resolveZombossSpawnCounter(mech = null) {
    return Number(mech?.m_nextPfSummonWave ?? -1);
  }

  // sub_b5e3c8 @ 0xb5e3c8
  updateZombossSpawnActionHandlerInternal(mech = null, waveIdx = 0) {
    if (mech) mech.m_nextPfSummonWave = Number(waveIdx);
    return waveIdx;
  }

  // sub_b5e3c0 @ 0xb5e3c0
  updateZombossSpawnActionHandlerInternalSecondary(mech = null) {
    return Number(mech?.m_summonWaveCounter ?? 0);
  }

  // sub_b5e3b0 @ 0xb5e3b0
  updateZombossSpawnActionHandlerInternalTertiary(mech = null) {
    if (mech) {
      mech.m_summonWaveCounter = Number(mech.m_summonWaveCounter ?? 0) + 1;
    }
    return mech?.m_summonWaveCounter ?? 0;
  }

  // sub_b5e3d8 @ 0xb5e3d8
  updateZombossSpawnActionHandlerInternalQuaternary(mech = null) {
    if (!mech) return [];
    if (!Array.isArray(mech.m_pendingSunDrops)) mech.m_pendingSunDrops = [];
    return mech.m_pendingSunDrops;
  }

  // sub_703684 @ 0x703684
  updateZombossSummonActionHandlerInternalSecondary() {
    const def = this.updateZombossSummonActionHandlerInternal();
    const names = Array.isArray(def.ZombieNames) && def.ZombieNames.length > 0 ? def.ZombieNames : ["basic"];
    this.m_zombiesToSpawn = names.slice();
    return this.m_zombiesToSpawn.length;
  }

  // sub_14d90fc @ 0x14d90fc
  wrapWeakPtr(ref = null) {
    return ref;
  }

  // sub_6fdddc @ 0x6fdddc
  bindAnimCallbackDelegate(ref = null, callbackName = "onSummonAnimationEnd") {
    return { target: ref, callbackName };
  }

  // sub_1449460 @ 0x1449460
  playZombossSummonAnimation(rig = null, callback = null) {
    if (rig && typeof rig === "object") {
      rig.m_currentClip = rig.vfunc_86?.() || "summon";
      rig.m_onStopped = callback;
    }
    return 1;
  }

  // sub_b3f150 @ 0xb3f150
  resolveInternalStateHelperCheck(mech = null) {
    if (mech?.m_animRig) {
      mech.m_animRig.m_playbackSpeed = Number(mech.m_speedScale ?? 1.0);
    }
    return 1;
  }

  // sub_700b50 @ 0x700b50
  cloneVectorRtWeakPtrZombieType(list = null) {
    return Array.isArray(list) ? list.slice() : [];
  }

  // sub_5ac2b0 @ 0x5ac2b0
  spawnRewardHelpers(zType = null) {
    return { canCarryPlantFood: Boolean(zType?.canCarryPlantFood ?? true) };
  }

  // sub_703a84 @ 0x703a84
  updateZombossSummonActionHandlerInternalTertiary(typeList = null) {
    if (!Array.isArray(typeList) || typeList.length === 0) return 0;
    return typeList.some((zt) => this.spawnRewardHelpers(zt).canCarryPlantFood) ? 1 : 0;
  }

  // sub_703bdc @ 0x703bdc
  updateZombossSummonActionHandlerInternalQuaternary(zType = null) {
    // MT19937 uniform {Min, Max} X jitter draw (0x14ceebc / 0x5ccfd0)
    const def = this.updateZombossSummonActionHandlerInternal();
    const row = this.vfunc_19();
    const col = this.vfunc_20();
    const jitter = this.resolveMTUniformDistribution(0, this.getMt19937RngState(), Math.max(0, def.SpawnSpreadPx - 1));
    const x = (col * 64 + 232) - jitter - 16;
    const y = row * 76 + 222;
    return { type: zType, row, col, x, y, hasPlantFood: false, sunDropAmount: 0 };
  }

  // sub_c4c35c @ 0xc4c35c
  spawnEffectsPlantfoodPickupEffect(zombie = null, enablePf = 1) {
    if (zombie) zombie.hasPlantFood = Boolean(enablePf);
    return enablePf;
  }

  // sub_c4c34c @ 0xc4c34c
  updateZombossSpawnActionHandlerInternalPhaseFive(zombie = null, sunAmount = 0) {
    if (zombie) zombie.sunDropAmount = Number(sunAmount);
    return sunAmount;
  }

  // sub_1485fec @ 0x1485fec
  markActionCompleted() {
    this.m_isFinished = true;
    return 1;
  }

  // sub_628308 @ 0x628308
  updateZombossDarkFireBreathActionHandlerInternal(mech = null) {
    return Number(mech?.m_col ?? mech?.col ?? 6);
  }

  onSummonAnimationEnd() {
    this.m_isFinished = true;
  }

  // vfunc_16 @ 0x7032dc
  startAction(board = null) {
    // MT19937 uniform {Min, Max} summon wave PF counter initialization (0x14ceebc / 0x5ccfd0)
    const mech = this.getOwnerZombie() || { mechClass: this.resolveInternalStateHelper() };
    const def = this.updateZombossSummonActionHandlerInternal();
    if (this.resolveZombossSpawnCounter(mech) === -1) {
      const minW = Math.floor(def.PlantFoodSummonMin);
      const maxW = Math.floor(def.PlantFoodSummonMax);
      const draw = this.resolveMTUniformDistribution(minW, this.getMt19937RngState(), maxW) - 1;
      this.updateZombossSpawnActionHandlerInternal(mech, draw);
    }
    this.m_spawnedSoFar = 0;
    this.updateZombossSummonActionHandlerInternalSecondary();
    const curTime = Number(board?.m_curTime ?? 0);
    this.m_startSpawningTime = curTime + def.TimeBeforeSpawn;
    if (mech.vfunc_218?.() ?? true) {
      const rig = mech.m_animRig || {};
      const cb = this.bindAnimCallbackDelegate(this.wrapWeakPtr(this), "onSummonAnimationEnd");
      this.playZombossSummonAnimation(rig, cb);
    }
    this.resolveInternalStateHelperCheck(mech);
    const cloned = this.cloneVectorRtWeakPtrZombieType(this.m_zombiesToSpawn);
    if (!this.updateZombossSummonActionHandlerInternalTertiary(cloned)) {
      this.updateZombossSpawnActionHandlerInternal(mech, this.resolveZombossSpawnCounter(mech) + 1);
    }
    return cloned.length;
  }

  // vfunc_17 @ 0x703d48
  updateAction(board = null, dt = 0) {
    // MT19937 uniform {Min, Max} plant-food carrier selection (0x14ceebc / 0x5ccfd0)
    const mech = this.getOwnerZombie() || { mechClass: this.resolveInternalStateHelper() };
    if (mech.vfunc_221?.()) return 0;
    const curTime = Number(board?.m_curTime ?? 0);
    if (curTime < this.m_startSpawningTime) return 0;
    const def = this.updateZombossSummonActionHandlerInternal();
    const endTime = this.m_startSpawningTime + Math.max(0.001, def.SpawnDuration);
    const total = this.m_zombiesToSpawn.length;
    const targetCount = Math.min(
      total,
      Math.trunc(((curTime - this.m_startSpawningTime) / Math.max(0.001, endTime - this.m_startSpawningTime)) * total + 1.0)
    );
    while (this.m_spawnedSoFar < targetCount) {
      const zType = this.m_zombiesToSpawn[this.m_spawnedSoFar];
      const spawned = this.updateZombossSummonActionHandlerInternalQuaternary(zType);
      this.m_spawnedSoFar += 1;
      const targetWave = this.resolveZombossSpawnCounter(mech);
      if (targetWave === this.updateZombossSpawnActionHandlerInternalSecondary(mech)) {
        const cloned = this.cloneVectorRtWeakPtrZombieType(this.m_zombiesToSpawn);
        let awardPf = !this.updateZombossSummonActionHandlerInternalTertiary(cloned);
        if (!awardPf && this.spawnRewardHelpers(zType).canCarryPlantFood) {
          const roll = this.resolveMTUniformDistribution(0, this.getMt19937RngState(), total);
          awardPf = roll === 0;
        }
        if (awardPf) {
          this.spawnEffectsPlantfoodPickupEffect(spawned, 1);
          const nextWave = targetWave + this.resolveMTUniformDistribution(Math.floor(def.PlantFoodSummonMin), this.getMt19937RngState(), Math.floor(def.PlantFoodSummonMax));
          this.updateZombossSpawnActionHandlerInternal(mech, nextWave);
        }
      }
      const pendingSun = this.updateZombossSpawnActionHandlerInternalQuaternary(mech);
      if (this.m_spawnedSoFar === total && pendingSun.length > 0) {
        this.updateZombossSpawnActionHandlerInternalPhaseFive(spawned, pendingSun.pop());
      }
    }
    if (!mech.vfunc_218?.() && curTime >= endTime) {
      this.markActionCompleted();
    }
    return this.m_spawnedSoFar;
  }

  // vfunc_18 @ 0x70422c
  finishAction(board = null) {
    // MT19937 uniform {Min, Max} next plant-food wave roll (0x14ceebc / 0x5ccfd0)
    const mech = this.getOwnerZombie() || { mechClass: this.resolveInternalStateHelper() };
    const targetWave = this.resolveZombossSpawnCounter(mech);
    if (targetWave === this.updateZombossSpawnActionHandlerInternalSecondary(mech)) {
      const def = this.updateZombossSummonActionHandlerInternal();
      const step = this.resolveMTUniformDistribution(Math.floor(def.PlantFoodSummonMin), this.getMt19937RngState(), Math.floor(def.PlantFoodSummonMax));
      this.updateZombossSpawnActionHandlerInternal(mech, targetWave + step);
    }
    return this.updateZombossSpawnActionHandlerInternalTertiary(mech);
  }

  // vfunc_19 @ 0x704318
  vfunc_19() {
    // MT19937 uniform {Min, Max} row selection 0..4 (0x14ceebc / 0x5ccfd0)
    return this.resolveMTUniformDistribution(0, this.getMt19937RngState(), 4);
  }

  // vfunc_20 @ 0x704388
  vfunc_20() {
    const mech = this.getOwnerZombie();
    const baseCol = this.updateZombossDarkFireBreathActionHandlerInternal(mech);
    const def = this.updateZombossSummonActionHandlerInternal();
    return baseCol + Math.trunc(def.ColumnOffset);
  }

  executeAction(board, z, actState, ctx) {
    const { LAWN_X, CELL_W, COLS, ROWS, clamp } = getApkShared();
    const { def, oc, advancePhase } = ctx;
    const dropSfx = String(def.getField("DropAudioEvent") || "");
    if (dropSfx && typeof board._playSfx === "function") {
      board._playSfx(dropSfx, (z.x - LAWN_X) / CELL_W);
    }
    const names = def.getField("ZombieNames") || def.getField("SpawnZombieTypes") || [];
    const rawMin = def.getField("MinSpawn");
    const minS = rawMin !== undefined ? Math.max(0, Number(rawMin)) : (Array.isArray(names) && names.length ? 1 : 0);
    const rawMax = def.getField("MaxSpawn");
    const maxS = rawMax !== undefined ? Math.max(minS, Number(rawMax)) : minS;
    const count = minS + Math.floor(Math.random() * (maxS - minS + 1));
    if (Array.isArray(names) && names.length && count > 0) {
      const region = def.getField("ValidSpawningRegion");
      const rawCS = Number(def.getField("ColumnStart") ?? 5);
      const rawCE = Number(def.getField("ColumnEnd") ?? 8);
      const colA = Math.min(rawCS, rawCE);
      const colB = Math.max(rawCS, rawCE);
      const cLo = region && typeof region.mX === "number"
        ? clamp(region.mX, 0, COLS - 1)
        : clamp((colA > 0 ? colA - 1 : 0), 0, COLS - 1);
      const regMax = region && typeof region.mWidth === "number"
        ? (cLo + Math.max(0, region.mWidth - 1))
        : (colB > 0 ? colB - 1 : COLS - 1);
      const cHi = clamp(regMax, cLo, COLS - 1);
      const rawFall = Number(def.getField("ZombieFallTime") ?? 0.9);
      const fallT = rawFall > 0 ? Math.max(0.15, rawFall) : 0;
      const rise = !!def.getField("RiseFromGround") || oc === "ZombossSummonActionDefinition";
      const centerInst = !!def.getField("CenterOnInstigator");
      const weights = def.getField("ZombieWeights");
      for (let k = 0; k < count; k++) {
        let rawZ = names[Math.floor(Math.random() * names.length)];
        if (Array.isArray(weights) && weights.length === names.length) {
          const totW = weights.reduce((s, w) => s + Math.max(0, Number(w || 0)), 0);
          if (totW > 0) {
            let roll = Math.random() * totW;
            for (let wi = 0; wi < names.length; wi++) {
              roll -= Math.max(0, Number(weights[wi] || 0));
              if (roll <= 0) { rawZ = names[wi]; break; }
            }
          }
        }
        const parsed = board._h3_parseRtid(rawZ);
        const spawnAlias = parsed ? parsed.alias : String(rawZ || "");
        if (!spawnAlias) continue;
        const col = centerInst
          ? clamp(Math.floor((z.x - LAWN_X) / CELL_W), 0, COLS - 1)
          : (cLo + Math.floor(Math.random() * (cHi - cLo + 1)));
        const spawnRow = centerInst ? clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1) : -1;
        const spawnX = centerInst ? z.x : (LAWN_X + (col + 0.5) * CELL_W);
        const sz = board.spawnZombie(spawnAlias, spawnRow, spawnX, false, centerInst ? { instigatorRef: z, colBounds: [cLo, cHi] } : null);
        if (sz) {
          if (rise) sz.riseTimer = 0.75;
          else if (fallT > 0) {
            sz.airDropDur = fallT;
            sz.airDropTimer = fallT;
          }
        }
      }
    }
    advancePhase();
    actState.cooldown = Math.max(1.2, board._h3_rollValueRange(def.getField("SpawnCooldownTime") ?? def.getField("TimeBeforeSpawn"), z.isGeneralActor ? 2.5 : 8.5));
    return true;
  }
}

RtClassRegistry.registerOopClass(
  "ZombossSummonActionHandler",
  ZombossSummonActionHandler,
  "ZombieActionHandler",
  ZombossSummonActionHandler.binaryMetadata
);
RtClassRegistry.defineVirtualMethods("ZombossSummonActionDefinition", "ZombieActionDefinition", {
  createActionHandler() {
    return new ZombossSummonActionHandler(this);
  },
});
export default ZombossSummonActionHandler;
