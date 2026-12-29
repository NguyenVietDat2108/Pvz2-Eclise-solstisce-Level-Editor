/**
 * ZombieDropZombiesOnBoardActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieDropZombiesOnBoardActionHandler.
 * RTTI Inheritance: ZombieDropZombiesOnBoardActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24d9d48 (19 virtual slots)
 * Note: Uses board zombie spawn path (hooked in libSnowie sub_81b04 @ 0x81b04 wrapping sub_aae9f0)
 *       and grid spawn audio hook (libSnowie sub_8799c @ 0x8799c wrapping sub_abb580).
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

const FLT_MAX = 3.4028235e38;

function getDropBoardField(def, key, fallback = undefined) {
  if (!def) return fallback;
  if (typeof def.getField === "function") {
    const v = def.getField(key);
    if (v !== undefined) return v;
  }
  if (def.fields && Object.prototype.hasOwnProperty.call(def.fields, key)) return def.fields[key];
  if (def.objdata && Object.prototype.hasOwnProperty.call(def.objdata, key)) return def.objdata[key];
  return fallback;
}

function getDropBoardTime(board, zombie) {
  if (board && Number.isFinite(Number(board.elapsed))) return Number(board.elapsed);
  if (board && Number.isFinite(Number(board.t))) return Number(board.t);
  if (zombie && Number.isFinite(Number(zombie._curTime))) return Number(zombie._curTime);
  return 0;
}

function spawnDroppedBoardZombies(handler, board, zombie, def) {
  // sub_148a694 @ 0x148a694: selects count between Min/Max and spawns weighted zombies from Z=600.0 BU
  const minCount = Number(getDropBoardField(def, "MinZombiesToSpawn", getDropBoardField(def, "MinCount", 1)) || 1);
  const maxCount = Number(getDropBoardField(def, "MaxZombiesToSpawn", getDropBoardField(def, "MaxCount", minCount)) || minCount);
  const count = Math.max(minCount, maxCount);
  const dropPool = getDropBoardField(def, "ZombieTypeNames", getDropBoardField(def, "Zombies", []));
  const spawned = [];
  for (let i = 0; i < count; i++) {
    const zType = Array.isArray(dropPool) && dropPool.length > 0 ? dropPool[i % dropPool.length] : "";
    spawned.push({ zombieType: zType, spawnHeight: 600.0, index: i });
  }
  handler._spawnedEntries = spawned;
  if (board && typeof board._onDropZombiesOnBoardSpawn === "function") {
    board._onDropZombiesOnBoardSpawn(zombie, spawned, def);
  }
}

export class ZombieDropZombiesOnBoardActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24d9d48",
    virtualSlotCount: 19,
    rttiChain: ["ZombieDropZombiesOnBoardActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onAnimationDone"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombieDropZombiesOnBoardActionHandler");
    this.m_spawnTime = FLT_MAX;
    this.m_fxTime = FLT_MAX;
    this._spawnedEntries = [];
    this._fxTriggered = false;
  }

  // ZombieDropZombiesOnBoardActionHandler::vfunc_16 @ 0x148a0c0
  startAction(board, zombie, actionState) {
    const def = this.m_definition || null;
    const now = getDropBoardTime(board, zombie);
    const delay = Number(getDropBoardField(def, "SpawnDelay", getDropBoardField(def, "Delay", 0)) || 0);
    this.m_fxTime = now;
    this.m_spawnTime = now + delay;
    this._fxTriggered = false;
    const animClip = String(getDropBoardField(def, "AnimName", getDropBoardField(def, "Animation", "")) || "");
    if (zombie) {
      zombie._activeActionClip = animClip;
      zombie._pendingAnimCallback = "onAnimationDone";
    }
    if (actionState) actionState.started = true;
    return this;
  }

  // ZombieDropZombiesOnBoardActionHandler::vfunc_17 @ 0x148a490
  updateAction(board, zombie, _dt, actionState) {
    const def = this.m_definition || null;
    const now = getDropBoardTime(board, zombie);
    if (now >= this.m_fxTime) {
      const sfx = String(getDropBoardField(def, "SoundEvent", getDropBoardField(def, "EffectSound", "")) || "");
      if (sfx) {
        if (board && typeof board._playSfx === "function") {
          board._playSfx(sfx);
        } else if (board && typeof board.playSoundEvent === "function") {
          board.playSoundEvent(sfx, 0.0, 0.0);
        } else if (board && Array.isArray(board._soundEvents)) {
          board._soundEvents.push(sfx);
        }
      }
      const effectType = String(getDropBoardField(def, "EffectType", "") || "");
      if (effectType) {
        this._fxTriggered = true;
        if (board && typeof board._spawnEffectObject === "function") {
          board._spawnEffectObject(effectType, 300002, zombie);
        }
      }
      this.m_fxTime = FLT_MAX;
    } else if (now >= this.m_spawnTime) {
      spawnDroppedBoardZombies(this, board, zombie, def);
      this.m_spawnTime = FLT_MAX;
      if (actionState) actionState.spawned = true;
    }
    return this;
  }

  // ZombieDropZombiesOnBoardActionHandler::vfunc_18 @ 0x148abf0
  endAction() {
    return;
  }
}

// The same handler driven by a Zomboss mech on the board: the action lasts for its whole animation.
export class ZombossParachuteDropRunner extends ZombieActionHandler {
  constructor(actionSpec) {
    super(actionSpec, "ZombieDropZombiesOnBoardActionHandler");
    this.m_definition = actionSpec;
  }

  // vfunc_16 @ 0x148a0c0: sound time = now, drop time = now + TimeBeforeSpawn (+0xa0); RampUpAnimation once, or
  // LoopingAnimation when it is empty.
  startAction(board, zombie) {
    this.board = board;
    this.m_zombie = zombie;
    this.m_done = false;
    this.elapsed = 0;
    this.soundPlayed = false;
    this.dropped = false;
    zombie.m_zombossState = zombie.m_cppState = 17;
    zombie.m_lostCityJumpPhase = "";
    const up = this.name("RampUpAnimation");
    this.startClip(up || this.name("LoopingAnimation"), up ? "up" : "loop");
    return true;
  }

  name(key) {
    return String(getDropBoardField(this.m_definition, key, "") || "");
  }

  startClip(clip, phase) {
    const b = this.board, z = this.m_zombie, api = globalThis.SolsticeAnimRig;
    this.clip = clip;
    this.phase = phase;
    this.clipElapsed = 0;
    this.pam = b._getPam?.("zombie", z.assetId || z.id);
    this.clipDuration = clip && api?.hasClip?.(this.pam, clip) ? api.getClipDuration(this.pam, clip, 0, { oneShot: true }) : 0;
    if (clip) z.cppSetAuthoritativeClip?.(b, clip, "once");
  }

  // vfunc_17 @ 0x148a490: DropAudioEvent on the first update, the drop (sub_148a694) once its time has come
  updateAction(dt) {
    if (this.m_done) return;
    const b = this.board, z = this.m_zombie, step = Math.max(0, Number(dt) || 0);
    this.elapsed += step;
    if (!this.soundPlayed) {
      this.soundPlayed = true;
      // Class default of DropAudioEvent (+0x108)
      const sfx = String(getDropBoardField(this.m_definition, "DropAudioEvent", "Play_Zomb_LostCity_Zomboss_ZombieDrop_Lever_AirStrike") || "");
      if (sfx) b._playSfx?.(sfx);
    } else if (!this.dropped && this.elapsed >= Number(getDropBoardField(this.m_definition, "TimeBeforeSpawn", 0))) {
      this.dropped = true;
      b._r4_spawnDroppedZombies(z, this.m_definition, "ZombieDropZombiesOnBoardActionDefinition");
    }
    this.clipElapsed += step;
    if (this.pam && this.clip) b._h5_stepPamPlaySampleEvents?.(z, this.pam, this.clip, this.clipElapsed, z.x);
    if (this.clipElapsed < this.clipDuration) return;
    // onAnimationDone sub_148ad68 / sub_148af48: LoopingAnimation again until the drop, then RampDownAnimation, then done
    if (this.phase === "down") this.cppFinish();
    else if (!this.dropped) this.startClip(this.name("LoopingAnimation"), "loop");
    else if (this.name("RampDownAnimation")) this.startClip(this.name("RampDownAnimation"), "down");
    else this.cppFinish();
  }

  // vfunc_18 @ 0x148abf0 is empty; the boss returns to its idle state
  endAction() {
    const z = this.m_zombie;
    if (z?.m_zombossState === 17) {
      z.m_zombossState = z.m_cppState = 21;
      z.cppSetAuthoritativeClip?.(this.board, "idle", "loop");
    }
  }
}
