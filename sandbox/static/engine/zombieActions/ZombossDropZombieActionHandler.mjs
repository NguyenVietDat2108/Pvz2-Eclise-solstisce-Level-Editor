/**
 * ZombossDropZombieActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossDropZombieActionHandler.
 * RTTI Inheritance: ZombossDropZombieActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240abf8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";

export class ZombossDropZombieActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240abf8",
    virtualSlotCount: 19,
    rttiChain: ["ZombossDropZombieActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["ZombieZombossMech", "onSpawnAnimationEnd"],
  });

  constructor(definition = null) {
    super(definition);
    this.m_zombiesToSpawn = []; // +0x28: std::vector<RtWeakPtr<const ZombieType>>
    this.m_lastDropPoint = { mX: -1, mY: -1 }; // +0x40: Point
    this.m_movementCurves = { m_sequenceNames: [], m_sequences: [] }; // +0x48: CurveCollection_Float
    this.f32_78 = 3.4028235e38; // +0x78: m_nextZombieSpawnTime
    this.m_nextZombieSpawnTime = 3.4028235e38;
    this.i32_7c = 0; // +0x7c: m_currentState
    this.m_currentState = 0;
  }

  // sub_bb466c @ 0xbb466c: resolve ZombossDropZombieActionDefinition from handler
  resolveResolveZombossDropZombieActionDefinitionHandler() {
    return this.m_definition || this.definition || null;
  }

  // sub_1485d4c @ 0x1485d4c: resolve owning ZombieZombossMech instance from handler + 0x18
  getOwnerZombie() {
    const z = this.m_zombie || this.zombie || null;
    if (z && !z.rttiClass) {
      z.rttiClass = "ZombieZombossMech";
    }
    return z;
  }

  // sub_14ceebc @ 0x14ceebc: access global MT19937 PRNG singleton
  getMt19937RngState() {
    return Math.random;
  }

  // sub_5ccfd0 @ 0x5ccfd0: uniform_int_distribution [min..max] over MT19937 sub_14ceebc
  resolveMTUniformDistribution(minVal, maxVal, rngFn = null) {
    const lo = Math.trunc(Number(minVal || 0));
    const hi = Math.max(lo, Math.trunc(Number(maxVal || 0)));
    const fn = typeof rngFn === "function" ? rngFn : Math.random;
    // MT19937 sub_14ceebc uniform integer distribution [Min..Max]
    return lo + Math.floor(fn() * (hi - lo + 1));
  }

  // sub_66eb28 @ 0x66eb28: lookup or create named float sequence in CurveCollection_Float (+0x48)
  updateZombossDarkFireBreathActionHandlerInternal(curves, seqName) {
    const key = String(seqName || "");
    let idx = curves.m_sequenceNames.indexOf(key);
    if (idx === -1) {
      curves.m_sequenceNames.push(key);
      curves.m_sequences.push([]);
      idx = curves.m_sequences.length - 1;
    }
    return curves.m_sequences[idx];
  }

  // sub_66d95c @ 0x66d95c: append keyframe segment (startVal, endVal, startTime, endTime, interpMode) to curve sequence
  resolveAppendSegmentInterpType(seq, startVal, endVal, interpMode, duration) {
    const prevEnd = seq.length > 0 ? Number(seq[seq.length - 1].t1 || 0) : 0.0;
    const dur = Math.max(0.0, Number(duration || 0));
    seq.push({
      v0: Number(startVal || 0),
      v1: Number(endVal || 0),
      t0: prevEnd,
      t1: prevEnd + dur,
      interp: interpMode | 0,
    });
    return seq;
  }

  // sub_700b50 @ 0x700b50: clone std::vector<RtWeakPtr<const ZombieType>>
  cloneVectorRtWeakPtrZombieType(list) {
    return Array.isArray(list) ? list.slice() : [];
  }

  // sub_bb4b48 @ 0xbb4b48: check if any queued ZombieType has CanDropPlantFood (+0x74) enabled
  resolveCheckAnyQueued(zombieList) {
    if (!Array.isArray(zombieList)) return 0;
    return zombieList.some((entry) => Boolean(entry && entry.canDropPlantFood !== false)) ? 1 : 0;
  }

  // sub_bb4748 @ 0xbb4748: build point-budgeted m_zombiesToSpawn queue scaled by ZombieZombossMech health fraction
  resolveBuildPointBudgeted() {
    const def = this.resolveResolveZombossDropZombieActionDefinitionHandler();
    const mech = this.getOwnerZombie();
    const getField = (k, fb) => (def && typeof def.getField === "function" ? (def.getField(k) ?? fb) : fb);
    const minPts = Number(getField("MinPoints", 1));
    const maxPts = Math.max(minPts, Number(getField("MaxPoints", 3)));
    const maxHp = Number((mech && mech.maxHp) ?? 10000);
    const curHp = Number((mech && mech.hp) ?? maxHp);
    const lostFrac = maxHp >= 0.001 ? Math.max(0.0, Math.min(1.0, (maxHp - curHp) / maxHp)) : 1.0;
    let budget = Math.max(1, Math.trunc(minPts + lostFrac * (maxPts - minPts)));
    const rawTypes = getField("ZombieNames", null) || getField("SpawnZombieTypes", []) || [];
    this.m_zombiesToSpawn = [];
    if (Array.isArray(rawTypes) && rawTypes.length > 0) {
      const rng = this.getMt19937RngState();
      while (budget > 0) {
        const idx = this.resolveMTUniformDistribution(0, rawTypes.length - 1, rng);
        const typeEntry = rawTypes[idx];
        this.m_zombiesToSpawn.push({
          typeName: String(typeEntry || ""),
          pointCost: 1,
          canDropPlantFood: true,
        });
        budget -= 1;
      }
    }
    return this.m_zombiesToSpawn.length;
  }

  // sub_adff50 @ 0xadff50: evaluate "px", "py", "pz" curves at mechTimer (+0x508) and update mech position
  resolveEvaluateCurvesMechTimer(mech, curves) {
    if (!mech || !curves || curves.m_sequences.length === 0) return 0;
    const t = Number(mech.mechTimer ?? 0);
    const evalSeq = (name, fallback) => {
      const seq = this.updateZombossDarkFireBreathActionHandlerInternal(curves, name);
      if (!seq.length) return fallback;
      const seg = seq[seq.length - 1];
      if (t >= seg.t1 || seg.t1 <= seg.t0) return seg.v1;
      if (t <= seg.t0) return seg.v0;
      const u = (t - seg.t0) / (seg.t1 - seg.t0);
      return seg.v0 + u * (seg.v1 - seg.v0);
    };
    mech.x = evalSeq("px", Number(mech.x || 0));
    mech.y = evalSeq("py", Number(mech.y || 0));
    mech.z = evalSeq("pz", Number(mech.z || 0));
    return 1;
  }

  // sub_14d90fc @ 0x14d90fc: copy RtWeakPtr handle
  wrapWeakPtr(target) {
    return target || null;
  }

  // sub_6fdddc @ 0x6fdddc: construct RMethod callback delegate
  bindAnimCallbackDelegate(target, methodName) {
    return { target, methodName: String(methodName || "") };
  }

  // sub_bb223c @ 0xbb223c: play "zombie_drop" clip on ZombieZombossMech anim rig with onSpawnAnimationEnd callback
  resolvePlayZombieDrop(mech, callback) {
    if (mech) {
      mech.smashClip = "zombie_drop";
      mech.activeActionCallback = callback;
    }
    return 1;
  }

  // sub_bb4fd0 @ 0xbb4fd0: pop one zombie from m_zombiesToSpawn, drop onto board with LostCityZombossFallComponent, and assign Plant Food drop
  resolvePopOneZombie(board = null) {
    if (!Array.isArray(this.m_zombiesToSpawn) || this.m_zombiesToSpawn.length === 0) return 0;
    const def = this.resolveResolveZombossDropZombieActionDefinitionHandler();
    const mech = this.getOwnerZombie();
    const b = board || (mech && mech.m_board);
    const entry = this.m_zombiesToSpawn.pop();
    const mechX = Number((mech && mech.x) ?? 552.0);
    const mechY = Number((mech && mech.y) ?? 300.0);
    const col = Math.max(0, Math.min(8, Math.floor((mechX - 200.0) * 0.015625)));
    const rowSpan = Math.max(1, Number((def && typeof def.getField === "function" && def.getField("RowSpan")) ?? 2) | 0);
    const rng = this.getMt19937RngState();
    let row = Math.floor((mechY - 160.0) / 76.0) + this.resolveMTUniformDistribution(0, rowSpan - 1, rng);
    if (rowSpan >= 2 && row === this.m_lastDropPoint.mY) {
      row = (row + 1) % 5;
    }
    row = Math.max(0, Math.min(4, row));
    this.m_lastDropPoint = { mX: col, mY: row };

    let spawned = null;
    if (b && entry && entry.typeName && typeof b.spawnZombie === "function") {
      const parsed = typeof b._h3_parseRtid === "function" ? b._h3_parseRtid(entry.typeName) : null;
      const alias = parsed ? parsed.alias : entry.typeName;
      spawned = b.spawnZombie(alias, row, col * 64.0 + 216.0, false);
      if (spawned) {
        const fallSpeed = Math.max(1.0, Number((def && typeof def.getField === "function" && def.getField("FallSpeed")) ?? 300.0));
        const fallDist = Math.max(0.0, mechY - (row * 76.0 + 146.0));
        spawned.airDropDur = fallDist / fallSpeed;
        spawned.airDropTimer = spawned.airDropDur;
      }
    }

    if (mech && mech.dropWaveIndex === mech.nextPlantFoodWave) {
      const cloned = this.cloneVectorRtWeakPtrZombieType(this.m_zombiesToSpawn);
      const anyEligible = this.resolveCheckAnyQueued(cloned);
      const roll = this.resolveMTUniformDistribution(0, this.m_zombiesToSpawn.length, rng);
      if (!anyEligible || roll === 0) {
        if (spawned) spawned. carriesPlantFood = true;
        const minPf = Math.floor(Number((def && typeof def.getField === "function" && def.getField("WavesBetweenPFMin")) ?? 2));
        const maxPf = Math.max(minPf, Math.floor(Number((def && typeof def.getField === "function" && def.getField("WavesBetweenPFMax")) ?? 4)));
        mech.nextPlantFoodWave = Number(mech.nextPlantFoodWave || 0) + this.resolveMTUniformDistribution(minPf, maxPf, rng);
      }
    }
    return spawned ? 1 : 0;
  }

  // vfunc_16 @ 0xbb40f0 — ZombieActionHandler::startAction
  startAction(_board = null) {
    const def = this.resolveResolveZombossDropZombieActionDefinitionHandler();
    const rawMech = this.getOwnerZombie();
    const mech = rawMech && rawMech.rttiClass === "ZombieZombossMech" ? rawMech : rawMech;
    const region = (def && typeof def.getField === "function" && def.getField("ValidSpawningRegion")) || {
      mX: 5,
      mY: 0,
      mWidth: 3,
      mHeight: 4,
    };
    const rng = this.getMt19937RngState();
    const col = Number(region.mX ?? 5) + this.resolveMTUniformDistribution(0, Math.max(0, Number(region.mWidth ?? 3) - 1), rng);
    const row = Number(region.mY ?? 0) + this.resolveMTUniformDistribution(0, Math.max(0, Number(region.mHeight ?? 4) - 1), rng);
    const targetX = col * 64.0 + 232.0;
    const targetY = row * 76.0 + 222.0;
    const startX = Number((mech && mech.x) ?? targetX);
    const startY = Number((mech && mech.y) ?? targetY);
    const startZ = Number((mech && mech.z) ?? 0.0);
    const dx = targetX - startX;
    const dy = targetY - startY;
    const dist = Math.sqrt(dx * dx + dy * dy);
    const moveSpeed = Math.max(1.0, Number((def && typeof def.getField === "function" && def.getField("MoveSpeed")) ?? 220.0));
    const moveDur = dist / moveSpeed;
    const interpMode = Number((def && typeof def.getField === "function" && def.getField("CurveType")) ?? 1) | 0;
    const mechTime = Number((mech && mech.mechTimer) ?? 0.0);

    this.m_lastDropPoint = { mX: -1, mY: -1 };
    this.i32_7c = 1;
    this.m_currentState = 1;
    this.f32_78 = mechTime;
    this.m_nextZombieSpawnTime = mechTime;

    const pxSeq = this.updateZombossDarkFireBreathActionHandlerInternal(this.m_movementCurves, "px");
    pxSeq.length = 0;
    pxSeq.push({ v0: startX, v1: startX, t0: mechTime, t1: mechTime, interp: 0 });
    const pySeq = this.updateZombossDarkFireBreathActionHandlerInternal(this.m_movementCurves, "py");
    pySeq.length = 0;
    pySeq.push({ v0: startY, v1: startY, t0: mechTime, t1: mechTime, interp: 0 });
    const pzSeq = this.updateZombossDarkFireBreathActionHandlerInternal(this.m_movementCurves, "pz");
    pzSeq.length = 0;
    pzSeq.push({ v0: startZ, v1: startZ, t0: mechTime, t1: mechTime, interp: 0 });

    this.resolveAppendSegmentInterpType(pxSeq, startX, targetX, interpMode, moveDur);
    this.resolveAppendSegmentInterpType(pySeq, startY, targetY, interpMode, moveDur);
    this.resolveAppendSegmentInterpType(pzSeq, startZ, startZ, interpMode, moveDur);

    this.resolveBuildPointBudgeted();
    if (mech) {
      if (mech.dropWaveIndex === undefined) mech.dropWaveIndex = 0;
      if (mech.nextPlantFoodWave === undefined || mech.nextPlantFoodWave === -1) {
        const minPf = Math.floor(Number((def && typeof def.getField === "function" && def.getField("WavesBetweenPFMin")) ?? 2));
        const maxPf = Math.max(minPf, Math.floor(Number((def && typeof def.getField === "function" && def.getField("WavesBetweenPFMax")) ?? 4)));
        mech.nextPlantFoodWave = this.resolveMTUniformDistribution(minPf, maxPf, rng) - 1;
      }
      const cloned = this.cloneVectorRtWeakPtrZombieType(this.m_zombiesToSpawn);
      if (!this.resolveCheckAnyQueued(cloned)) {
        mech.nextPlantFoodWave += 1;
      }
    }
    return this.m_zombiesToSpawn.length;
  }

  // vfunc_17 @ 0xbb4c9c — ZombieActionHandler::updateAction
  updateAction(board = null) {
    if (this.i32_7c === 1) {
      const rawMech = this.getOwnerZombie();
      const mech = rawMech && rawMech.rttiClass === "ZombieZombossMech" ? rawMech : rawMech;
      this.resolveEvaluateCurvesMechTimer(mech, this.m_movementCurves);
      const pxSeq = this.updateZombossDarkFireBreathActionHandlerInternal(this.m_movementCurves, "px");
      const mechTime = Number((mech && mech.mechTimer) ?? 0.0);
      const stillMoving = pxSeq.length > 0 && pxSeq[0].t0 <= mechTime && pxSeq[pxSeq.length - 1].t1 > mechTime;
      if (!stillMoving) {
        this.i32_7c = 2;
        this.m_currentState = 2;
        const selfRef = this.wrapWeakPtr(this);
        const cb = this.bindAnimCallbackDelegate(selfRef, "onSpawnAnimationEnd");
        this.resolvePlayZombieDrop(mech, cb);
      }
      return this.i32_7c;
    }
    if (this.i32_7c === 3) {
      const def = this.resolveResolveZombossDropZombieActionDefinitionHandler();
      const rawMech = this.getOwnerZombie();
      const mech = rawMech && rawMech.rttiClass === "ZombieZombossMech" ? rawMech : rawMech;
      const mechTime = Number((mech && mech.mechTimer) ?? 0.0);
      if (mechTime >= this.f32_78) {
        const res = this.resolvePopOneZombie(board);
        const interval = Number((def && typeof def.getField === "function" && def.getField("TimeBetweenSpawns")) ?? 0.25);
        this.f32_78 = mechTime + interval;
        this.m_nextZombieSpawnTime = this.f32_78;
        return res;
      }
    }
    return 0;
  }

  // vfunc_18 @ 0xbb5804 — ZombieActionHandler::finishAction
  finishAction() {
    this.f32_78 = 3.4028235e38;
    this.m_nextZombieSpawnTime = 3.4028235e38;
    const rawMech = this.getOwnerZombie();
    const mech = rawMech && rawMech.rttiClass === "ZombieZombossMech" ? rawMech : rawMech;
    if (mech) {
      const waveIdx = Number(mech.dropWaveIndex ?? 0);
      const nextPfWave = Number(mech.nextPlantFoodWave ?? -1);
      if (nextPfWave === waveIdx) {
        const def = this.resolveResolveZombossDropZombieActionDefinitionHandler();
        const rng = this.getMt19937RngState();
        const minPf = Math.floor(Number((def && typeof def.getField === "function" && def.getField("WavesBetweenPFMin")) ?? 2));
        const maxPf = Math.max(minPf, Math.floor(Number((def && typeof def.getField === "function" && def.getField("WavesBetweenPFMax")) ?? 4)));
        mech.nextPlantFoodWave = nextPfWave + this.resolveMTUniformDistribution(minPf, maxPf, rng);
      }
      mech.dropWaveIndex = waveIdx + 1;
      return mech.dropWaveIndex;
    }
    return 0;
  }

  // MT19937 sub_14ceebc uniform Min..Max spawn roll for live 60FPS sandbox
  executeAction(board, z, actState, ctx) {
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y, PAM_SCALE, clamp } = getApkShared();
    const { def, oc, idx, actInvuln, advancePhase } = ctx;
    const dropSfx = String(def.getField("DropAudioEvent") || "");
    if (dropSfx && typeof board._playSfx === "function") {
      board._playSfx(dropSfx, (z.x - LAWN_X) / CELL_W);
    }
    const names = def.getField("ZombieNames") || def.getField("SpawnZombieTypes") || [];
    const rawMin = def.getField("MinSpawn");
    const minS = rawMin !== undefined ? Math.max(0, Number(rawMin)) : (Array.isArray(names) && names.length ? 1 : 0);
    const rawMax = def.getField("MaxSpawn");
    const maxS = rawMax !== undefined ? Math.max(minS, Number(rawMax)) : minS;
    // MT19937 uniform [MinSpawn..MaxSpawn] count roll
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

RtClassRegistry.registerOopClass("ZombossDropZombieActionHandler", ZombossDropZombieActionHandler, "ZombieActionHandler", ZombossDropZombieActionHandler.binaryMetadata);
RtClassRegistry.defineVirtualMethods("ZombossDropZombieActionDefinition", "ZombieActionDefinition", {
  createActionHandler() {
    return new ZombossDropZombieActionHandler(this);
  },
});
export default ZombossDropZombieActionHandler;
