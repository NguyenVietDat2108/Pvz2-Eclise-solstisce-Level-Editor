/**
 * ZombossSpawnActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossSpawnActionHandler.
 * RTTI Inheritance: ZombossSpawnActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2390d18 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";

export class ZombossSpawnActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2390d18",
    virtualSlotCount: 19,
    rttiChain: ["ZombossSpawnActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [
      "onPortalStartAnimDone",
      "onPortalStopAnimDone",
      "onZombiePortalOpenAnimDone",
      "onZombiePortalCloseAnimDone",
      "Play_Zomb_Global_Zomboss_Attack_Portal_End",
    ],
    rodataTokens: ["L1\\"],
  });

  constructor(definition = null) {
    super(definition);
    this.m_zombiesToSpawn = []; // +0x28
    this.m_zombiePortalAnim = null; // +0x40
    this.m_portalOpenedTime = 3.4028235e38; // +0x48
    this.m_spawnedZombie = false; // +0x4c
  }

  // sub_1485d4c @ 0x1485d4c / sub_adcdfc @ 0xadcdfc: resolve owning ZombieZombossMech
  getOwnerZombie(zombie = null) {
    return zombie || this.m_zombie || null;
  }

  // sub_5d8abc @ 0x5d8abc: check whether weak ptr handle is live
  resolveWeakPtr(ref) {
    return Boolean(ref);
  }

  // sub_628308 @ 0x628308: resolve Zomboss footprint row/col bounds
  updateZombossDarkFireBreathActionHandlerInternal(zomboss) {
    const row = Math.max(0, Math.round(Number((zomboss && zomboss.row) || 0)));
    return { row, rowSpan: Math.max(1, Number((zomboss && zomboss.rowSpan) || 2)) };
  }

  // sub_abb938 @ 0xabb938: compute render layer sort order key
  resolveComputeRenderLayer(base, row, subOrder) {
    return base + row * 100 + subOrder;
  }

  // sub_135a5cc @ 0x135a5cc: enqueue render delegate into queue
  resolveCcRegisterCustom(renderQueue, sortKey, anim) {
    if (renderQueue && Array.isArray(renderQueue)) {
      renderQueue.push({ sortKey, anim });
    }
    return sortKey;
  }

  // sub_adcdfc @ 0xadcdfc: cast/verify owning ZombieZombossMech
  resolveCastVerifyOwning(zombie) {
    return zombie || null;
  }

  // sub_b5e3d0 / sub_b5e3c8 / sub_b5e3c0 / sub_b5e3d8 / sub_b5e3b0: Zomboss spawn counter helpers
  resolveZombossSpawnCounter(z) {
    return z ? Number(z._zombossNextPfActionIdx ?? -1) : -1;
  }

  // sub_b5e3c8 @ 0xb5e3c8
  updateZombossSpawnActionHandlerInternal(z, val) {
    if (z) z._zombossNextPfActionIdx = val;
    return val;
  }

  // sub_b5e3c0 @ 0xb5e3c0
  updateZombossSpawnActionHandlerInternalSecondary(z) {
    return z ? Number(z._zombossCurSpawnIdx || 0) : 0;
  }

  // sub_b5e3d8 @ 0xb5e3d8
  updateZombossSpawnActionHandlerInternalTertiary(z) {
    return (z && Array.isArray(z._zombossPendingCollectables)) ? z._zombossPendingCollectables : [];
  }

  // sub_b5e3b0 @ 0xb5e3b0
  updateZombossSpawnActionHandlerInternalQuaternary(z, nextIdx) {
    if (z) z._zombossCurSpawnIdx = nextIdx;
    return nextIdx;
  }

  // sub_14d90fc / sub_6fdddc: build reflected callback delegate
  wrapWeakPtr(target) {
    return { target: target || this };
  }

  // sub_6fdddc @ 0x6fdddc
  bindAnimCallbackDelegate(weakPtr, methodName) {
    return { target: weakPtr ? weakPtr.target : this, method: String(methodName) };
  }

  // sub_1448da4 / sub_1449220 / sub_a4f9ec / sub_b3f150: portal animation triggers
  resolveEcPortalAnimation(cb) {
    return { state: "open", callback: cb.method };
  }

  // sub_1449220 @ 0x1449220
  updateZombossSpawnActionHandlerInternalPhaseFive(cb) {
    return { state: "closing", stopCallback: cb.method };
  }

  // sub_a4f9ec @ 0xa4f9ec
  updateZombossSpawnActionHandlerInternalPhaseSix(anim, cb) {
    anim.closeCallback = cb.method;
    return anim;
  }

  // sub_b3f150 @ 0xb3f150
  resolveInternalStateHelperCheck(anim) {
    this.m_zombiePortalAnim = anim;
    return anim;
  }

  // sub_700b50 @ 0x700b50: clone m_zombiesToSpawn queue
  cloneVectorRtWeakPtrZombieType() {
    return this.m_zombiesToSpawn.slice();
  }

  // sub_9dcc10 / sub_1485d04 / sub_ad7750: timer and definition helpers
  updateSpikeweedInternal(anim) {
    return Boolean(anim);
  }

  // sub_1485d04 @ 0x1485d04
  getActionDefinition() {
    return this.m_definition || {};
  }

  // sub_ad7750 @ 0xad7750
  resolveInternalStateHelper(def, key, fallback) {
    const v = typeof def.getField === "function" ? def.getField(key) : def[key];
    return Number(v ?? fallback);
  }

  // sub_5ac2b0 / sub_14ceebc / sub_5ccfd0 / sub_c4c35c / sub_c4c34c: spawn reward helpers
  spawnRewardHelpers(entry) {
    return Boolean(entry && typeof entry === "object" && entry.hasPlantFood);
  }

  // sub_14ceebc @ 0x14ceebc
  getMt19937RngState() {
    return Math.random();
  }

  // sub_5ccfd0 @ 0x5ccfd0
  resolveMTUniformDistribution(lo, hi) {
    if (hi <= lo) return lo;
    return lo + Math.floor(this.getMt19937RngState() * (hi - lo + 1));
  }

  // sub_c4c35c @ 0xc4c35c
  spawnEffectsPlantfoodPickupEffect(zombie) {
    if (zombie) zombie.hasPlantFood = true;
    return true;
  }

  // sub_c4c34c @ 0xc4c34c
  updateZombossSpawnActionHandlerInternalPhaseSeven(zombie, collectableType) {
    if (zombie) zombie._collectableType = collectableType;
    return true;
  }

  // sub_10b0608 / sub_8aeb28 / sub_14d90e4 / sub_14d91c8: cleanup helpers
  playSoundEvent(board, sfx) {
    if (board && typeof board._playSfx === "function") {
      board._playSfx(sfx);
      return true;
    }
    return false;
  }

  // sub_8aeb28 @ 0x8aeb28
  releaseEffectHandle() {
    this.m_zombiePortalAnim = null;
    return true;
  }

  // sub_14d90e4 @ 0x14d90e4
  createWeakPtrHandle() {
    this.m_portalOpenedTime = 3.4028235e38;
    return true;
  }

  // sub_14d91c8 @ 0x14d91c8
  assignWeakPtr(ref) {
    return ref ? null : null;
  }

  // sub_700574 @ 0x700574: roll spawn action cooldown offset via sub_1485d04, MT19937 sub_14ceebc / sub_5ccfd0 uniform [Min..Max]
  resolveRollSpawnAction() {
    const def = this.m_definition || {};
    const range = (typeof def.getField === "function" ? def.getField("ActionsBeforeNextSpawn") : def.ActionsBeforeNextSpawn) || null;
    const lo = Math.floor(Number((range && range.Min) ?? 2));
    const hi = Math.max(lo, Math.floor(Number((range && range.Max) ?? 4)));
    // MT19937 sub_14ceebc / sub_5ccfd0 uniform integer roll in [lo..hi]
    return this.resolveMTUniformDistribution(lo, hi) - 1;
  }

  // sub_70068c @ 0x70068c: build weighted queue m_zombiesToSpawn scaled by Zomboss remaining HP ratio
  buildWeightedQueueZombiesToSpawn(board, zomboss) {
    this.m_zombiesToSpawn.length = 0;
    const def = this.m_definition || {};
    const getF = (k) => (typeof def.getField === "function" ? def.getField(k) : def[k]);
    const names = getF("ZombieNames") || getF("SpawnZombieTypes") || [];
    if (!Array.isArray(names) || names.length === 0) return 0;
    const maxHp = Math.max(1, Number((zomboss && zomboss.maxHp) || 10000));
    const curHp = Math.max(0, Number((zomboss && zomboss.hp) ?? maxHp));
    const dmgRatio = Math.max(0, Math.min(1, (maxHp - curHp) / maxHp));
    const minPts = Number(getF("MinSpawn") ?? 1);
    const maxPts = Math.max(minPts, Number(getF("MaxSpawn") ?? 3));
    const count = Math.max(1, Math.round(minPts + dmgRatio * (maxPts - minPts)));
    for (let i = 0; i < count; i++) {
      // MT19937 sub_14ceebc uniform selection across eligible ZombieTypes
      const pick = names[Math.floor(Math.random() * names.length)];
      const parsed = board && typeof board._h3_parseRtid === "function" ? board._h3_parseRtid(pick) : null;
      const alias = parsed ? parsed.alias : String(pick || "");
      if (alias) this.m_zombiesToSpawn.push(alias);
    }
    return this.m_zombiesToSpawn.length;
  }

  // sub_700b50 @ 0x700b50 / sub_7009fc @ 0x7009fc: clone spawn queue and check if any queued ZombieProps (sub_5ac2b0) carries PlantFood (+0x74)
  resolveFcFcClone(queueCopy) {
    if (!Array.isArray(queueCopy) || queueCopy.length === 0) return false;
    return queueCopy.some((entry) => this.spawnRewardHelpers(entry));
  }

  // sub_700d3c @ 0x700d3c: pop one zombie from m_zombiesToSpawn and spawn it inside Zomboss footprint (sub_628308) across covered lanes
  resolvePopOneZombie(board, zomboss) {
    if (!board || !zomboss || this.m_zombiesToSpawn.length === 0) return null;
    const alias = this.m_zombiesToSpawn.pop();
    const { LAWN_X, CELL_W, ROWS, clamp } = getApkShared();
    const rowSpan = Math.max(1, Number(zomboss.rowSpan || 2));
    const topRow = clamp(Math.round(zomboss.row ?? 1), 0, ROWS - 1);
    // MT19937 sub_14ceebc / sub_5ccfd0 uniform lane offset across Zomboss footprint rows
    const laneOffset = Math.floor(Math.random() * rowSpan);
    const spawnRow = clamp(topRow + laneOffset, 0, ROWS - 1);
    const col = clamp(Math.floor(((zomboss.x ?? (LAWN_X + 7 * CELL_W)) - LAWN_X) / CELL_W) - 1, 0, 8);
    const spawnX = LAWN_X + (col + 0.5) * CELL_W;
    if (typeof board.spawnZombie === "function") {
      return board.spawnZombie(alias, spawnRow, spawnX, false);
    }
    return null;
  }

  // vfunc_14 @ 0x701d88
  // Renders active m_zombiePortalAnim (rodata token "L1\\") when valid (sub_5d8abc): resolves Zomboss footprint (sub_1485d4c / sub_628308),
  // computes render layer order (401000, row, 1) via sub_abb938, and enqueues render delegate via sub_135a5cc.
  serializeActionState(renderQueue = null) {
    if (!this.resolveWeakPtr(this.m_zombiePortalAnim)) return false;
    const z = this.getOwnerZombie();
    const fp = this.updateZombossDarkFireBreathActionHandlerInternal(z);
    const sortKey = this.resolveComputeRenderLayer(401000, fp.row, 1);
    return this.resolveCcRegisterCustom(renderQueue, sortKey, this.m_zombiePortalAnim);
  }

  // vfunc_16 @ 0x7002f4
  // Resolves Zomboss owner (sub_1485d4c / sub_adcdfc), initializes portal counter if -1 (sub_b5e3d0 / sub_700574 / sub_b5e3c8),
  // builds m_zombiesToSpawn (sub_70068c), resets m_spawnedZombie = false & m_portalOpenedTime = FLT_MAX,
  // triggers Zomboss portal start rig animation with "onPortalStartAnimDone" (sub_14d90fc / sub_6fdddc / sub_1448da4 / sub_b3f150),
  // and checks queued PlantFood bearers (sub_700b50 / sub_7009fc).
  startAction(board, zombie = null) {
    const z = this.resolveCastVerifyOwning(this.getOwnerZombie(zombie));
    const b = board || (z && z.m_board);
    if (!z) return false;
    if (this.resolveZombossSpawnCounter(z) === -1) {
      this.updateZombossSpawnActionHandlerInternal(z, this.resolveRollSpawnAction());
    }
    this.buildWeightedQueueZombiesToSpawn(b, z);
    this.m_spawnedZombie = false;
    this.m_portalOpenedTime = Number((b && b.elapsedTime) || 0);
    const startCb = this.bindAnimCallbackDelegate(this.wrapWeakPtr(this), "onPortalStartAnimDone");
    this.resolveInternalStateHelperCheck(this.resolveEcPortalAnimation(startCb));
    const queueClone = this.cloneVectorRtWeakPtrZombieType();
    if (!this.resolveFcFcClone(queueClone)) {
      this.updateZombossSpawnActionHandlerInternal(z, Number(this.resolveZombossSpawnCounter(z) || 0) + 1);
    }
    return true;
  }

  // vfunc_17 @ 0x700ec4
  // Advances m_zombiePortalAnim (sub_5d8abc / sub_9dcc10), checks elapsed portal timer (sub_1485d04 / sub_ad7750) against open delay,
  // spawns queued zombies via sub_700d3c, assigns PlantFood or sun drops (sub_b5e3d0 / sub_b5e3c0 / sub_700b50 / sub_7009fc / sub_5ac2b0 /
  // MT19937 sub_14ceebc / sub_5ccfd0 / sub_c4c35c / sub_700574 / sub_b5e3c8 / sub_b5e3d8 / sub_c4c34c), and when queue empties, plays
  // stop & close portal animations with "onPortalStopAnimDone" (sub_14d90fc / sub_6fdddc / sub_1449220) and "onZombiePortalCloseAnimDone" (sub_a4f9ec / sub_b3f150).
  updateAction(board, dt = 0, zombie = null) {
    const z = this.getOwnerZombie(zombie);
    const b = board || (z && z.m_board);
    if (!z || !b) return false;
    if (this.m_portalOpenedTime === 3.4028235e38) return false;
    this.updateSpikeweedInternal(this.m_zombiePortalAnim);
    const def = this.getActionDefinition();
    const spawnDelay = this.resolveInternalStateHelper(def, "PreSpawnTime", 0.35);
    const postDelay = this.resolveInternalStateHelper(def, "PostSpawnTime", 0.45);
    const curTime = typeof b.elapsedTime === "number" ? b.elapsedTime : (this.m_portalOpenedTime + Number(dt || 0));
    const elapsed = curTime - this.m_portalOpenedTime;

    if (elapsed > spawnDelay && !this.m_spawnedZombie) {
      const spawned = this.resolvePopOneZombie(b, z);
      if (spawned) {
        this.m_spawnedZombie = true;
        const curAct = this.updateZombossSpawnActionHandlerInternalSecondary(z);
        const targetPfAct = this.resolveZombossSpawnCounter(z);
        if (curAct === targetPfAct) {
          // MT19937 sub_14ceebc / sub_5ccfd0 uniform roll 1 / (remaining + 1) to grant PlantFood
          const denom = this.m_zombiesToSpawn.length + 1;
          if (this.getMt19937RngState() < 1.0 / denom) {
            this.spawnEffectsPlantfoodPickupEffect(spawned);
            this.updateZombossSpawnActionHandlerInternal(z, curAct + this.resolveRollSpawnAction() + 1);
          }
        }
        const pending = this.updateZombossSpawnActionHandlerInternalTertiary(z);
        if (this.m_zombiesToSpawn.length === 0 && pending.length > 0) {
          this.updateZombossSpawnActionHandlerInternalPhaseSeven(spawned, pending.pop());
        }
      }
    }

    if (elapsed > spawnDelay + postDelay) {
      if (this.m_zombiesToSpawn.length > 0) {
        this.m_portalOpenedTime = curTime;
        this.m_spawnedZombie = false;
      } else {
        this.m_portalOpenedTime = 3.4028235e38;
        const stopCb = this.bindAnimCallbackDelegate(this.wrapWeakPtr(this), "onPortalStopAnimDone");
        const closeCb = this.bindAnimCallbackDelegate(this.wrapWeakPtr(this), "onZombiePortalCloseAnimDone");
        const closingAnim = this.updateZombossSpawnActionHandlerInternalPhaseSix(this.updateZombossSpawnActionHandlerInternalPhaseFive(stopCb), closeCb);
        this.resolveInternalStateHelperCheck(closingAnim);
      }
    }
    return true;
  }

  // vfunc_18 @ 0x701630
  // Resolves Zomboss owner (sub_1485d4c / sub_adcdfc), plays "Play_Zomb_Global_Zomboss_Attack_Portal_End" (sub_10b0608),
  // advances Zomboss spawn action counter (sub_b5e3d0 / sub_b5e3c0 / sub_700574 / sub_b5e3c8 / sub_b5e3b0),
  // and destroys m_zombiePortalAnim (sub_5d8abc / sub_8aeb28 / sub_14d90e4 / sub_14d91c8).
  finishAction(board = null, zombie = null) {
    const z = this.resolveCastVerifyOwning(this.getOwnerZombie(zombie));
    const b = board || (z && z.m_board);
    this.playSoundEvent(b, "Play_Zomb_Global_Zomboss_Attack_Portal_End");
    if (z) {
      const curAct = this.updateZombossSpawnActionHandlerInternalSecondary(z);
      if (curAct === this.resolveZombossSpawnCounter(z)) {
        this.updateZombossSpawnActionHandlerInternal(z, curAct + this.resolveRollSpawnAction() + 1);
      }
      this.updateZombossSpawnActionHandlerInternalQuaternary(z, curAct + 1);
    }
    if (this.resolveWeakPtr(this.m_zombiePortalAnim)) {
      this.assignWeakPtr(this.m_zombiePortalAnim);
      this.releaseEffectHandle();
    }
    this.createWeakPtrHandle();
    return true;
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
    // MT19937 uniform spawn count in [MinSpawn..MaxSpawn]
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
        // MT19937 uniform weighted zombie selection and target column roll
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

RtClassRegistry.registerOopClass("ZombossSpawnActionHandler", ZombossSpawnActionHandler, "ZombieActionHandler", ZombossSpawnActionHandler.binaryMetadata);
RtClassRegistry.defineVirtualMethods("ZombossSpawnActionDefinition", "ZombieActionDefinition", {
  createActionHandler() {
    return new ZombossSpawnActionHandler(this);
  },
});
export default ZombossSpawnActionHandler;
