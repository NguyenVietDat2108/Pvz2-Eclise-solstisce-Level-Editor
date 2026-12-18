/**
 * ZombieDropZombiesOnBoardActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieDropZombiesOnBoardActionHandler.
 * RTTI Inheritance: ZombieDropZombiesOnBoardActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24d9d48 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";

const FLT_MAX = 3.4028235e38;

export class ZombieDropZombiesOnBoardActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24d9d48",
    virtualSlotCount: 19,
    rttiChain: ["ZombieDropZombiesOnBoardActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onAnimationDone"],
  });

  constructor(definition = null) {
    super(definition);
    this.m_timeToDrop = FLT_MAX; // +0x24
    this.m_timeToPlaySpawnAnimation = FLT_MAX; // +0x28
    this._actionCompleted = false;
  }

  // Helper sub_148a3a8 @ 0x148a3a8: resolve ZombieDropZombiesOnBoardActionDefinition at +0x10
  resolveZombieDropZombiesOnBoardActionDefinitionAt() {
    return this.m_definition || this.definition || null;
  }

  // Helper sub_1485d4c @ 0x1485d4c: resolve owner Zombie handle at +0x18
  getOwnerZombie() {
    return this.m_zombie || this.ownerZombie || null;
  }

  // Helper sub_14d90fc @ 0x14d90fc: copy-construct RtWeakPtr handle for callback target
  wrapWeakPtr(target) {
    return target || this;
  }

  // Helper sub_6fdddc @ 0x6fdddc: build reflected RMethod animation callback delegate
  bindAnimCallbackDelegate(weakSelf, methodName) {
    const selfRef = weakSelf || this;
    return {
      target: selfRef,
      methodName: String(methodName || ""),
      invoke: (...args) => {
        if (selfRef && typeof selfRef[methodName] === "function") {
          return selfRef[methodName](...args);
        }
        return undefined;
      },
    };
  }

  // Helper sub_a38b88 @ 0xa38b88: dispatch Wwise audio event on AudioMgr
  resolveDispatchWwiseAudio(board, eventName, owner) {
    const evt = String(eventName || "");
    if (!evt) return false;
    if (board && typeof board._playSfx === "function") {
      const { LAWN_X, CELL_W } = getApkShared();
      const col = owner && typeof owner.x === "number" ? (owner.x - LAWN_X) / CELL_W : 4;
      board._playSfx(evt, col);
      return true;
    }
    return false;
  }

  // Helper sub_aa2a78 @ 0xaa2a78: spawn Effect_PopAnim object from EffectObjectType directory
  resolveSpawnEffectPopAnim(board, effectName, col = 0, row = 0) {
    const name = String(effectName || "");
    if (!name) return null;
    const fxObj = { effectName: name, col, row, sortOrder: 300002 };
    if (board && Array.isArray(board._spawnedActionEffects)) {
      board._spawnedActionEffects.push(fxObj);
    }
    return fxObj;
  }

  // Helper sub_148a694 @ 0x148a694: roll MT19937 uniform {Min, Max} (0x14ceebc / 0x5ccfd0) and spawn dropped zombies
  resolveRollMTUniform(board = null) {
    const def = this.resolveZombieDropZombiesOnBoardActionDefinitionAt();
    const z = this.getOwnerZombie();
    if (!def) return 0;
    const getField = (k, fb) => {
      if (typeof def.getField === "function") {
        const v = def.getField(k);
        return v !== undefined ? v : fb;
      }
      return def[k] !== undefined ? def[k] : fb;
    };
    const names = getField("ZombieNames", null) || getField("SpawnZombieTypes", []) || [];
    if (!Array.isArray(names) || names.length === 0) return 0;

    // MT19937 uniform integer distribution [MinSpawn, MaxSpawn] (sub_14ceebc / sub_5ccfd0)
    const minS = Math.max(0, Number(getField("MinSpawn", 1)) | 0);
    const maxS = Math.max(minS, Number(getField("MaxSpawn", minS)) | 0);
    const count = minS + Math.floor(Math.random() * (maxS - minS + 1));
    if (count <= 0) return 0;

    const activeBoard = board || this.m_board || (z && z.board) || null;
    if (!activeBoard || typeof activeBoard.spawnZombie !== "function") {
      return count;
    }

    const { LAWN_X, CELL_W, COLS, ROWS, clamp } = getApkShared();
    const region = getField("ValidSpawningRegion", null);
    const rawCS = Number(getField("ColumnStart", 5));
    const rawCE = Number(getField("ColumnEnd", 8));
    const colA = Math.min(rawCS, rawCE);
    const colB = Math.max(rawCS, rawCE);
    const cLo = region && typeof region.mX === "number"
      ? clamp(region.mX, 0, COLS - 1)
      : clamp(colA > 0 ? colA - 1 : 0, 0, COLS - 1);
    const regMax = region && typeof region.mWidth === "number"
      ? cLo + Math.max(0, region.mWidth - 1)
      : (colB > 0 ? colB - 1 : COLS - 1);
    const cHi = clamp(regMax, cLo, COLS - 1);
    const centerInst = !!getField("CenterOnInstigator", false);
    const rise = !!getField("RiseFromGround", false);
    const fallT = Math.max(0, Number(getField("ZombieFallTime", 0.9)));
    const weights = getField("ZombieWeights", null);

    let spawnedCount = 0;
    for (let k = 0; k < count; k++) {
      // MT19937 weighted uniform roll over ZombieWeights (0x14ceebc / 0x5ccfd0)
      let rawZ = names[Math.floor(Math.random() * names.length)];
      if (Array.isArray(weights) && weights.length === names.length) {
        let totalWeight = 0;
        for (let wi = 0; wi < weights.length; wi++) {
          totalWeight += Math.max(0, Number(weights[wi] || 0));
        }
        if (totalWeight > 0) {
          let roll = Math.random() * totalWeight;
          for (let wi = 0; wi < names.length; wi++) {
            roll -= Math.max(0, Number(weights[wi] || 0));
            if (roll <= 0) {
              rawZ = names[wi];
              break;
            }
          }
        }
      }
      const parsed = typeof activeBoard._h3_parseRtid === "function" ? activeBoard._h3_parseRtid(rawZ) : null;
      const alias = parsed ? parsed.alias : String(rawZ || "");
      if (!alias) continue;
      // MT19937 uniform column/row roll (sub_14a4318)
      const col = centerInst && z
        ? clamp(Math.floor((z.x - LAWN_X) / CELL_W), 0, COLS - 1)
        : (cLo + Math.floor(Math.random() * (cHi - cLo + 1)));
      const row = centerInst && z
        ? clamp(Math.round(z.visualRow ?? z.row ?? 0), 0, ROWS - 1)
        : Math.floor(Math.random() * ROWS);
      const spawnX = centerInst && z ? z.x : (LAWN_X + (col + 0.5) * CELL_W);
      const sz = activeBoard.spawnZombie(alias, row, spawnX, false, centerInst && z ? { instigatorRef: z, colBounds: [cLo, cHi] } : null);
      if (sz) {
        spawnedCount++;
        if (rise) sz.riseTimer = 0.75;
        else if (fallT > 0) {
          sz.airDropDur = Math.max(0.15, fallT);
          sz.airDropTimer = sz.airDropDur;
        }
      }
    }
    return spawnedCount;
  }

  // Reflected RMethod callback @ 0x148ad68
  onAnimationDone() {
    this._actionCompleted = true;
    if (typeof this.completeAction === "function") {
      this.completeAction();
    }
  }

  // vfunc_16 @ 0x148a0c0
  startAction(board = null, curTime = null) {
    const def = this.resolveZombieDropZombiesOnBoardActionDefinitionAt();
    const owner = this.getOwnerZombie();
    const now = typeof curTime === "number"
      ? curTime
      : (board && typeof board.gameTime === "number" ? board.gameTime : 0.0);
    const dropDelay = def
      ? Number((typeof def.getField === "function" ? def.getField("TimeToDrop") ?? def.getField("DropDelay") : def.TimeToDrop) ?? 0.0)
      : 0.0;
    this.m_timeToPlaySpawnAnimation = now;
    this.m_timeToDrop = now + (Number.isFinite(dropDelay) ? dropDelay : 0.0);
    this._actionCompleted = false;

    const animName = def
      ? String((typeof def.getField === "function" ? def.getField("OverrideAnimName") || def.getField("AnimName") : def.OverrideAnimName || def.AnimName) || "")
      : "";
    const weakSelf = this.wrapWeakPtr(this);
    const cb = this.bindAnimCallbackDelegate(weakSelf, "onAnimationDone");
    const rig = owner && (owner.m_animRig || (typeof owner.getAnimRig === "function" ? owner.getAnimRig() : null));
    if (rig && typeof rig.playAnimWithCallback === "function") {
      rig.playAnimWithCallback(animName, 0, cb);
    } else if (owner) {
      owner._dropActionAnimCallback = cb;
    }
    return cb;
  }

  // vfunc_17 @ 0x148a490
  updateAction(board = null, curTime = null) {
    const activeBoard = board || this.m_board || null;
    const now = typeof curTime === "number"
      ? curTime
      : (activeBoard && typeof activeBoard.gameTime === "number" ? activeBoard.gameTime : 0.0);

    if (now >= this.m_timeToPlaySpawnAnimation) {
      const def = this.resolveZombieDropZombiesOnBoardActionDefinitionAt();
      const owner = this.getOwnerZombie();
      const dropAudio = def
        ? String((typeof def.getField === "function" ? def.getField("DropAudioEvent") : def.DropAudioEvent) || "")
        : "";
      if (dropAudio) {
        this.resolveDispatchWwiseAudio(activeBoard, dropAudio, owner);
      }
      const effectName = def
        ? String((typeof def.getField === "function" ? def.getField("SpawnEffectAnimID") ?? def.getField("EffectName") : def.SpawnEffectAnimID) || "")
        : "";
      let fx = null;
      if (effectName) {
        fx = this.resolveSpawnEffectPopAnim(activeBoard, effectName, 0, 0);
        if (fx) fx.sortOrder = 300002;
      }
      this.m_timeToPlaySpawnAnimation = FLT_MAX;
      return fx || this;
    }

    if (now >= this.m_timeToDrop) {
      const res = this.resolveRollMTUniform(activeBoard);
      this.m_timeToDrop = FLT_MAX;
      return res;
    }
    return this;
  }

  // vfunc_18 @ 0x148abf0
  finishAction() {}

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
    // MT19937 uniform roll over {Min, Max} [minS, maxS] (sub_14ceebc / sub_5ccfd0)
    const count = minS + Math.floor(Math.random() * (maxS - minS + 1));
    if (Array.isArray(names) && names.length && count > 0) {
      const region = def.getField("ValidSpawningRegion");
      const rawCS = Number(def.getField("ColumnStart") ?? 5);
      const rawCE = Number(def.getField("ColumnEnd") ?? 8);
      const colA = Math.min(rawCS, rawCE);
      const colB = Math.max(rawCS, rawCE);
      const cLo = region && typeof region.mX === "number"
        ? clamp(region.mX, 0, COLS - 1)
        : clamp(colA > 0 ? colA - 1 : 0, 0, COLS - 1);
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
        // MT19937 uniform / weighted zombie type roll (sub_14ceebc)
        let rawZ = names[Math.floor(Math.random() * names.length)];
        if (Array.isArray(weights) && weights.length === names.length) {
          const totW = weights.reduce((s, w) => s + Math.max(0, Number(w || 0)), 0);
          if (totW > 0) {
            let roll = Math.random() * totW;
            for (let wi = 0; wi < names.length; wi++) {
              roll -= Math.max(0, Number(weights[wi] || 0));
              if (roll <= 0) {
                rawZ = names[wi];
                break;
              }
            }
          }
        }
        const parsed = board._h3_parseRtid(rawZ);
        const spawnAlias = parsed ? parsed.alias : String(rawZ || "");
        if (!spawnAlias) continue;
        // MT19937 uniform column roll [cLo, cHi] (sub_14a4318)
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

RtClassRegistry.registerOopClass("ZombieDropZombiesOnBoardActionHandler", ZombieDropZombiesOnBoardActionHandler, "ZombieActionHandler", ZombieDropZombiesOnBoardActionHandler.binaryMetadata);
RtClassRegistry.defineVirtualMethods("ZombieDropZombiesOnBoardActionDefinition", "ZombieActionDefinition", {
  createActionHandler() {
    return new ZombieDropZombiesOnBoardActionHandler(this);
  },
});
export default ZombieDropZombiesOnBoardActionHandler;
