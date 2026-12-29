/**
 * ZombieZombossMech.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZombossMech.
 * RTTI Inheritance: ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d3bd8 (253 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieWithActions } from "./ZombieWithActions.mjs";
import { ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

const STATE_PERFORM_ACTION = 16;
const STATE_PICK_NEXT_ACTION = 17;
const STATE_PRE_INTRO = 19;
const STATE_INTRO = 20;
const STATE_IDLE = 21;
const STATE_STUN = 22;
const STATE_STAGE_CHANGE = 23;
const STATE_DEATH = 24;
const STATE_EXITING = 25;
const STATE_BEACH_TANGLEKELP_STUN = 26;

const DAMAGE_FLAG_PLANTFOOD = 4096;
const DEFEAT_PHASE_HP_RESERVE = 5000;
const REASON_BLOCKED_BY_ZOMBOSS = 51;
const NON_CRUSHABLE_PLANTS = new Set(["iceburg", "spikeweed", "spikerock", "springbean", "empea"]);

export class ZombieZombossMech extends ZombieWithActions {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d3bd8",
    virtualSlotCount: 253,
    rttiChain: ["ZombieZombossMech", "ZombieWithActions", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["springbean", "spikeweed", "spikerock", "POPANIM_EFFECTS_ZOMBOSS_TELEPORTATION_BALL", "stomp_high", "stomp_low", "onIntroAnimDone", "Set_Switch_Zomboss_Wave_1", "onStunAnimDone", "onStunEndAnimDone", "Set_Switch_Zomboss_Wave_%d", "stageChangePlaying", "blowChunks", "Play_Zomb_Global_Zomboss_Damage_Impact"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieZombossMech" });
    this.cppEnsureMechFields();
  }

  cppEnsureMechFields() {
    if (this._cppFieldsReady) return;
    this._cppFieldsReady = true;
    this.m_currentStageIndex = 0;
    this.m_stages = [];
    this.m_stageHp = 3333;
    this.m_stageMaxHp = 3333;
    this.m_mechClock = 0;
    this.m_stateId = 0;
    this.m_stateElapsed = 0;
    this.m_idleTargetTime = 0;
    this.m_midStageDamageApplied = false;
    this.m_pendingPostChillPhase = false;
    this.m_stageChangeDone = false;
    this.m_dyingAnimDone = false;
    this.m_exitingAnimDone = false;
    this.m_exitPostTimer = 0;
    this.m_blowChunksCount = 0;
    this.m_plantfoodDamageAccum = 0;
    this.m_queuedPostActionState = STATE_IDLE;
    this.m_currentAction = null;
    this.m_actionQueue = [];
    this.m_trackedMinions = [];
    this.m_damageMultiplier = 1.0;
    this.m_conditions = new Set();
    this.m_flashColor = null;
    this.m_knockbackCurve = null;
    this.m_animClip = "";
    this.m_animLoop = false;
    this.m_animElapsed = 0;
    this.m_animCallback = "";
    this.m_prevAnimFrame = -1;
    this.m_defeatStarted = false;
    this.m_cleanupDone = false;
    this.m_rngSeed = 1357911;
    this._cppMechSpawned = false;
  }

  cppNextRngUnit() {
    this.cppEnsureMechFields();
    this.m_rngSeed = (Math.imul(this.m_rngSeed, 1664525) + 1013904223) >>> 0;
    return this.m_rngSeed / 4294967296;
  }

  cppInstallHpHook() {
    this.cppEnsureMechFields();
    if (this._cppHpHooked) return;
    this._cppHpHooked = true;
    const startHp = Math.max(DEFEAT_PHASE_HP_RESERVE, this.cppComputeRemainingTotalHp());
    this._rawMechHp = startHp;
    this._inInternalHpSync = false;
    for (const bossHpKey of ["bossHp", "bossMaxHp", "bossStageHp", "bossTotalHp"]) {
      if (bossHpKey in this && typeof this[bossHpKey] === "number") {
        this[bossHpKey] = 1000000000;
      }
    }
    const self = this;
    Object.defineProperty(this, "hp", {
      configurable: true,
      enumerable: true,
      get() {
        return self._rawMechHp;
      },
      set(nextVal) {
        const numeric = Number(nextVal) || 0;
        if (self._inInternalHpSync) {
          self._rawMechHp = numeric;
          return;
        }
        const prev = self._rawMechHp;
        if (numeric < prev - 1e-6) {
          const delta = prev - numeric;
          self.applyDamage({ damage: delta, amount: delta, flags: 0, source: null });
          if (!self.m_cleanupDone) {
            self.dying = false;
            self.dead = false;
            self.bleedingOut = false;
            self.bossDefeated = false;
            self.bossDying = false;
            self.bossDead = false;
          }
        } else {
          self._rawMechHp = numeric;
        }
      },
    });
    for (const flagProp of ["dying", "dead", "bleedingOut", "bossDefeated", "bossDying", "bossDead", "defeated", "removed"]) {
      let flagVal = false;
      Object.defineProperty(this, flagProp, {
        configurable: true,
        enumerable: true,
        get() {
          return self.m_cleanupDone ? flagVal : false;
        },
        set(v) {
          flagVal = self.m_cleanupDone ? Boolean(v) : false;
        },
      });
    }
    this._inInternalPosSync = false;
    this._mechX = Number(this.x || gridToBoardX(7));
    this._mechRow = Math.max(1, Math.min(4, Number(this.row ?? 2)));
    const bInit = this.m_board;
    if (typeof this.m_gridCol !== "number") {
      if (bInit && typeof bInit.LAWN_X === "number" && typeof bInit.CELL_W === "number" && this._mechX > 350) {
        this.m_gridCol = Math.max(0, Math.min(8, Math.round((this._mechX - bInit.LAWN_X) / bInit.CELL_W - 0.5)));
      } else {
        const L = (typeof window !== "undefined" && window.PvZ2ApkShared) ? window.PvZ2ApkShared : { LAWN_X: 200, CELL_W: 64 };
        this.m_gridCol = Math.max(0, Math.min(8, Math.round((this._mechX - L.LAWN_X) / L.CELL_W)));
      }
    }
    Object.defineProperty(this, "x", {
      configurable: true,
      enumerable: true,
      get() {
        return self._mechX;
      },
      set(v) {
        if (self._inInternalPosSync) {
          self._mechX = Number(v) || 0;
        }
      },
    });
    Object.defineProperty(this, "row", {
      configurable: true,
      enumerable: true,
      get() {
        return self._mechRow;
      },
      set(v) {
        if (self._inInternalPosSync) {
          self._mechRow = Math.max(1, Math.min(4, Number(v) || 2));
        }
      },
    });
    for (const invKey of ["invincible", "untargetable", "submerged", "isSubmerged"]) {
      Object.defineProperty(this, invKey, {
        configurable: true,
        enumerable: true,
        get() {
          return self.m_conditions.has(19) || self.m_conditions.has(20);
        },
        set(_v) {},
      });
    }
  }

  cppSetRawHp(nextHp) {
    this.cppEnsureMechFields();
    this._inInternalHpSync = true;
    this._rawMechHp = nextHp;
    this.hp = nextHp;
    this._inInternalHpSync = false;
  }

  cppComputeRemainingTotalHp() {
    this.cppEnsureMechFields();
    if (this.m_cleanupDone) return 0;
    if (this.m_defeatStarted) return DEFEAT_PHASE_HP_RESERVE;
    let rem = DEFEAT_PHASE_HP_RESERVE + Math.max(0, Number(this.m_stageHp || 0));
    for (let i = this.m_currentStageIndex + 1; i < this.m_stages.length; i++) {
      rem += Math.max(1, Number(this.m_stages[i].hitpoints || 1));
    }
    return Math.max(DEFEAT_PHASE_HP_RESERVE, rem);
  }

  cppResolveStagesFromProps() {
    this.cppEnsureMechFields();
    const p = this.props || (this.catalogRecord && this.catalogRecord.props) || {};
    const totalBaseHp = Math.max(3000, Number(this.maxHp || this.hp || 9999));
    const rawStages = Array.isArray(p.Stages) ? p.Stages : [];
    const count = rawStages.length > 0 ? rawStages.length : 3;
    const perStageFallback = Math.round(totalBaseHp / count);
    const stages = [];
    for (let i = 0; i < count; i++) {
      const st = rawStages[i] || {};
      const hpVal = Number(st.Hitpoints || st.Health || perStageFallback);
      const idleMin = Number((st.IdleDuration && st.IdleDuration.Min) ?? st.IdleDuration ?? 1.1);
      const idleMax = Number((st.IdleDuration && st.IdleDuration.Max) ?? st.IdleDuration ?? 1.4);
      stages.push({
        index: i,
        hitpoints: hpVal > 0 ? hpVal : perStageFallback,
        stunDuration: Number(st.StunDuration || 2.2),
        stunDamageMultiplier: Number(st.StunDamageMultiplier || 1.25),
        retreatSubmergedDuration: Number(st.RetreatSubmergedDuration || 2.5),
        idleMin: idleMin > 0 ? idleMin : 1.1,
        idleMax: idleMax >= idleMin ? idleMax : idleMin,
        minCol: Number(st.MinColumn ?? p.MinColumn ?? 5),
        maxCol: Number(st.MaxColumn ?? p.MaxColumn ?? 6),
        actions: this.cppBuildStageActionDefs(i, st),
        retreatAction: {
          type: "ZombossBeachDiveActionDefinition",
          submergedDuration: Number(st.RetreatSubmergedDuration || 2.5),
          preferSquashChance: 0,
        },
      });
    }
    this.m_stages = stages;
  }

  cppBuildStageActionDefs(stageIdx, stageObj) {
    const waveTypes = stageIdx === 0
      ? ["beach_surfer", "beach"]
      : (stageIdx === 1 ? ["beach_snorkel", "beach_imp"] : ["beach_surfer", "beach_octopus"]);
    const rawActions = Array.isArray(stageObj && stageObj.Actions) ? stageObj.Actions : [];
    const hasExplicitObj = rawActions.some((a) => a && typeof a === "object" && a.objclass);
    if (hasExplicitObj) {
      return rawActions.map((a) => ({
        type: String(a.objclass || ""),
        repeatMin: Number(a.RepeatMin || 0),
        weight: Number(a.Weight || 10),
        submergedDuration: Number(a.SubmergedDuration || 1.0),
        fanDuration: Number(a.FanDuration || 4.0),
        plantfoodDamageToInterrupt: Number(a.PlantfoodDamageToInterrupt || 100),
        spawnStartTime: Number(a.SpawnStartTime || 0.5),
        spawnEndTime: Number(a.SpawnEndTime || 1.5),
        spawnTypes: Array.isArray(a.SpawnZombieTypes) && a.SpawnZombieTypes.length ? a.SpawnZombieTypes.slice() : waveTypes,
        sharksToLaunch: Number(a.SharksToLaunch || 5),
      }));
    }
    return [
      {
        type: "ZombossSummonActionDefinition",
        repeatMin: 1,
        weight: 15,
        spawnStartTime: 0.5,
        spawnEndTime: 1.5,
        spawnTypes: waveTypes,
      },
      {
        type: "ZombossBeachDiveActionDefinition",
        repeatMin: 0,
        weight: 4,
        submergedDuration: 1.0,
      },
      {
        type: "ZombossFanPullActionDefinition",
        repeatMin: 0,
        weight: 16,
        fanDuration: 4.0,
        plantfoodDamageToInterrupt: 100,
      },
      {
        type: "ZombossSharkMinionAttackActionDefinition",
        repeatMin: 0,
        weight: 12,
        sharksToLaunch: stageIdx === 0 ? 5 : 6,
      },
    ];
  }

  cppLoadStage(stageIdx) {
    this.cppEnsureMechFields();
    const clamped = Math.max(0, Math.min(stageIdx, Math.max(0, this.m_stages.length - 1)));
    this.m_currentStageIndex = clamped;
    const st = this.m_stages[clamped] || { hitpoints: 3333, actions: [] };
    this.m_stageMaxHp = Math.max(1, Number(st.hitpoints || 3333));
    this.m_stageHp = this.m_stageMaxHp;
    this.m_midStageDamageApplied = false;
    this.m_actionQueue = (st.actions || []).slice().sort((a, b) => Number(b.repeatMin || 0) - Number(a.repeatMin || 0));
    this.onZombossStageReset();
    this.cppSetRawHp(this.cppComputeRemainingTotalHp());
  }

  cppGetCurrentStage() {
    this.cppEnsureMechFields();
    if (!this.m_stages.length) this.cppResolveStagesFromProps();
    return this.m_stages[Math.max(0, Math.min(this.m_currentStageIndex, this.m_stages.length - 1))] || this.m_stages[0];
  }

  cppPlaySfx(soundName) {
    const b = this.m_board || null;
    if (b && typeof b._playSfx === "function" && soundName) {
      b._playSfx(soundName);
    }
  }

  cppGetClipInfo(clipName) {
    const b = this.m_board || null;
    const pam = (b && typeof b._getPam === "function")
      ? b._getPam("zombie", typeof b._zombiePamId === "function" ? b._zombiePamId(this) : (this.assetId || this.id))
      : null;
    const api = (typeof window !== "undefined" && window.SolsticeAnimRig) ? window.SolsticeAnimRig : null;
    const c = (pam && pam.clips && pam.clips[clipName]) || null;
    const fps = (c && Number(c.fps)) || (pam && Number(pam.fps)) || 30;
    const dur = (pam && api && typeof api.getClipDuration === "function")
      ? api.getClipDuration(pam, clipName, 1.0)
      : (c && Number(c.frames) > 0 ? Number(c.frames) / fps : 1.0);
    const events = (c && Array.isArray(c.events)) ? c.events : [];
    return { fps, duration: Math.max(1 / 60, Number(dur) || 1.0), events };
  }

  cppPlayMechClip(clipName, loop = false, callbackName = "") {
    this.cppEnsureMechFields();
    this.m_animClip = String(clipName || "idle");
    this.m_animLoop = Boolean(loop);
    this.m_animElapsed = 0;
    this.m_animCallback = String(callbackName || "");
    this.m_prevAnimFrame = -1;
    if (typeof this.cppPlayAnim === "function") {
      this.cppPlayAnim(this.m_animClip, this.m_animLoop, 1.0);
    }
    this.cppSyncVisualClipFields();
  }

  cppSyncVisualClipFields() {
    this.forcedClip = this.m_animClip;
    this.forcedClipT = this.m_animElapsed;
    this.forcedClipLoop = this.m_animLoop;
    this.bossClip = this.m_animClip;
    this.bossClipT = this.m_animElapsed;
  }

  cppAdvanceMechClip(dt) {
    this.cppEnsureMechFields();
    if (!this.m_animClip) return;
    const activeClip = this.m_animClip;
    const activeCallback = this.m_animCallback;
    const isLoop = this.m_animLoop;
    const info = this.cppGetClipInfo(activeClip);
    const prevElapsed = this.m_animElapsed;
    const nextElapsed = prevElapsed + dt;
    this.m_animElapsed = nextElapsed;
    if (typeof this.cppAdvanceAnim === "function") {
      this.cppAdvanceAnim(dt);
    }
    this.cppSyncVisualClipFields();

    const prevF = this.m_prevAnimFrame;
    const curF = Math.floor(nextElapsed * info.fps + 1e-6);
    if (info.events.length > 0 && curF > prevF) {
      const rig = this.getAnimRig();
      for (const ev of info.events) {
        if (!Array.isArray(ev) || !ev.length) continue;
        let evFrame = 0;
        let evKind = "";
        let evArg = "";
        if (ev.length >= 4 && typeof ev[2] === "string") {
          evFrame = Number(ev[0]) || 0;
          evKind = ev[2];
          evArg = typeof ev[3] === "string" ? ev[3] : "";
        } else {
          evFrame = Math.round((Number(ev[0]) || 0) * info.fps);
          evKind = typeof ev[1] === "string" ? ev[1] : "";
          evArg = typeof ev[2] === "string" ? ev[2] : "";
        }
        if (evFrame > prevF && evFrame <= curF) {
          const token = evArg || evKind;
          if (evKind === "PlaySample" || token.startsWith("Play_") || token.startsWith("Set_Switch_")) {
            this.cppPlaySfx(token);
          } else if (token) {
            this.onPopAnimEvent(rig, token);
          }
        }
      }
    }
    this.m_prevAnimFrame = curF;

    if (!isLoop && nextElapsed + 1e-6 >= info.duration) {
      if (this.m_animClip === activeClip && activeCallback) {
        this.m_animCallback = "";
        this.cppDispatchAnimCallback(activeCallback);
      }
    }
  }

  cppDispatchAnimCallback(cbName) {
    if (cbName === "onIntroAnimDone") {
      this.onIntroAnimDone();
      this.cppEnterState(STATE_IDLE);
    } else if (cbName === "onStunAnimDone") {
      this.cppPlayMechClip("stun_loop", true, "");
    } else if (cbName === "onStunEndAnimDone") {
      if (this.m_stateId === STATE_STAGE_CHANGE) {
        this.onZombossPhaseTransitionEnd();
        this.selectZombossPhaseAction(STATE_IDLE);
      } else {
        this.cppEnterState(STATE_IDLE);
      }
    } else if (cbName === "onDyingAnimDone") {
      if (this.m_stateId === STATE_DEATH && !this.m_dyingAnimDone) {
        this.m_dyingAnimDone = true;
        this.cppEnterState(STATE_EXITING);
      } else if (this.m_stateId === STATE_EXITING && !this.m_exitingAnimDone) {
        this.m_exitingAnimDone = true;
        this.m_exitPostTimer = 0;
      }
    } else if (typeof this[cbName] === "function") {
      this[cbName]();
    }
  }

  cppEnterState(nextState) {
    this.cppEnsureMechFields();
    const prev = this.m_stateId;
    if (prev === STATE_PRE_INTRO) this.exitStateZombossPreIntro();
    else if (prev === STATE_INTRO) this.exitStateZombossIntro();
    else if (prev === STATE_IDLE) this.exitStateZombossIdle();
    else if (prev === STATE_STUN) this.exitStateZombossStun();
    else if (prev === STATE_STAGE_CHANGE) this.exitStateZombossStageChange();
    else if (prev === STATE_DEATH) this.exitStateZombossDeath();
    else if (prev === STATE_EXITING) this.exitStateZombossExiting();
    else if (prev === STATE_BEACH_TANGLEKELP_STUN && typeof this.exitStateZombossBeachTangleKelpStun === "function") {
      this.exitStateZombossBeachTangleKelpStun();
    }

    this.m_stateId = nextState;
    this.m_stateElapsed = 0;
    if (typeof this.cppSetState === "function") {
      this.cppSetState(nextState);
    }

    if (nextState === STATE_PRE_INTRO) this.enterStateZombossPreIntro();
    else if (nextState === STATE_INTRO) this.enterStateZombossIntro();
    else if (nextState === STATE_IDLE) this.enterStateZombossIdle();
    else if (nextState === STATE_STUN) this.enterStateZombossStun();
    else if (nextState === STATE_STAGE_CHANGE) this.enterStateZombossStageChange();
    else if (nextState === STATE_DEATH) this.enterStateZombossDeath();
    else if (nextState === STATE_EXITING) this.enterStateZombossExiting();
    else if (nextState === STATE_BEACH_TANGLEKELP_STUN && typeof this.enterStateZombossBeachTangleKelpStun === "function") {
      this.enterStateZombossBeachTangleKelpStun();
    } else if (nextState === STATE_PICK_NEXT_ACTION) {
      this.cppStartNextQueuedAction();
    } else if (nextState === STATE_PERFORM_ACTION) {
      this.cppBeginActiveAction();
    }
  }

  cppStartNextQueuedAction() {
    const st = this.cppGetCurrentStage();
    if (!this.m_actionQueue.length) {
      this.m_actionQueue = (st.actions || []).slice();
    }
    const def = this.m_actionQueue.shift() || { type: "ZombossBeachDiveActionDefinition", submergedDuration: 1.0 };
    this.m_queuedPostActionState = STATE_IDLE;
    this.m_currentAction = {
      type: this.cppActionHandlerName(def.type),
      def,
      phase: 0,
      elapsed: 0,
      isSuctionActive: false,
      spawnedWave: false,
      targetCell: null,
    };
    this.cppEnterState(STATE_PERFORM_ACTION);
  }

  cppActionHandlerName(defType) {
    const s = String(defType || "");
    if (s.includes("Dive")) return "ZombossBeachDiveActionHandler";
    if (s.includes("Summon")) return "ZombossSummonActionHandler";
    if (s.includes("FanPull")) return "ZombossFanPullActionHandler";
    if (s.includes("SharkMinion")) return "ZombossSharkMinionAttackActionHandler";
    return s || "ZombossBeachDiveActionHandler";
  }

  cppBeginActiveAction() {
    const act = this.m_currentAction;
    if (!act) {
      this.cppEnterState(this.m_queuedPostActionState || STATE_IDLE);
      return;
    }
    act.phase = 0;
    act.elapsed = 0;
    if (act.type === "ZombossSummonActionHandler") {
      if (!this.canZombossSummonMinions()) {
        this.m_currentAction = null;
        this.cppEnterState(this.m_queuedPostActionState || STATE_IDLE);
        return;
      }
      this.cppPlayMechClip("spawn", false, "");
    } else if (act.type === "ZombossBeachDiveActionHandler") {
      if (!act.targetCell && typeof this.cppPickValidWaterDiveCell === "function") {
        act.targetCell = this.cppPickValidWaterDiveCell(this.m_queuedPostActionState === STATE_DEATH);
      }
      this.cppPlayMechClip("submerge", false, "");
    } else if (act.type === "ZombossFanPullActionHandler") {
      this.m_isWindEffectEnabled = true;
      act.isSuctionActive = false;
      this.m_plantfoodDamageAccum = 0;
      this.cppPlayMechClip("suction_on", false, "");
    } else {
      this.cppPlayMechClip("idle", true, "");
    }
  }

  cppUpdateActiveAction(dt) {
    const act = this.m_currentAction;
    if (!act) {
      this.cppEnterState(this.m_queuedPostActionState || STATE_IDLE);
      return;
    }
    act.elapsed += dt;
    const b = this.m_board;

    if (act.type === "ZombossSummonActionHandler") {
      const startT = Number(act.def.spawnStartTime ?? 0.5);
      if (!act.spawnedWave && act.elapsed >= startT) {
        act.spawnedWave = true;
        this.cppSpawnSummonWave(act.def.spawnTypes || ["beach_surfer", "beach"]);
      }
      const spawnDur = this.cppGetClipInfo("spawn").duration;
      if (act.elapsed >= spawnDur) {
        const post = this.m_queuedPostActionState || STATE_IDLE;
        this.m_queuedPostActionState = STATE_IDLE;
        this.m_currentAction = null;
        this.cppEnterState(post);
      }
      return;
    }

    if (act.type === "ZombossBeachDiveActionHandler") {
      if (act.phase === 0) {
        const subDur = this.cppGetClipInfo("submerge").duration;
        if (act.elapsed >= subDur) {
          act.phase = 1;
          act.elapsed = 0;
          if (act.targetCell) {
            this.cppMoveMechToGridCell(act.targetCell.col, act.targetCell.row);
          }
        }
      } else if (act.phase === 1) {
        const waitDur = Math.max(0.2, Number(act.def.submergedDuration ?? 1.0));
        if (act.elapsed >= waitDur) {
          act.phase = 2;
          act.elapsed = 0;
          this.cppCrushFootprintPlants();
          this.cppPlayMechClip("emerge", false, "");
        }
      } else {
        const emDur = this.cppGetClipInfo("emerge").duration;
        if (act.elapsed >= emDur) {
          const post = this.m_queuedPostActionState || STATE_IDLE;
          this.m_queuedPostActionState = STATE_IDLE;
          this.m_currentAction = null;
          this.cppEnterState(post);
        }
      }
      return;
    }

    if (act.type === "ZombossFanPullActionHandler") {
      if (act.phase === 0) {
        const onDur = this.cppGetClipInfo("suction_on").duration;
        if (act.elapsed >= onDur) {
          act.phase = 1;
          act.elapsed = 0;
          act.isSuctionActive = true;
          this.cppPlayMechClip("suction_loop", true, "");
        }
      } else if (act.phase === 1) {
        if (typeof this.cppTickFanPullSuction === "function" && this.cppTickFanPullSuction(dt, act)) {
          return;
        }
        const pfThreshold = Number(act.def.plantfoodDamageToInterrupt || 100);
        if (this.m_plantfoodDamageAccum >= pfThreshold) {
          act.isSuctionActive = false;
          this.m_isWindEffectEnabled = false;
          this.m_currentAction = null;
          this.cppEnterState(STATE_STUN);
          return;
        }
        const fanDur = Math.max(0.5, Number(act.def.fanDuration || 4.0));
        if (act.elapsed >= fanDur) {
          act.phase = 2;
          act.elapsed = 0;
          act.isSuctionActive = false;
          this.m_isWindEffectEnabled = false;
          this.cppPlayMechClip("suction_off", false, "");
        }
      } else {
        const offDur = this.cppGetClipInfo("suction_off").duration;
        if (act.elapsed >= offDur) {
          this.m_currentAction = null;
          this.cppEnterState(STATE_IDLE);
        }
      }
      return;
    }

    if (b && Array.isArray(b.plants) && act.elapsed >= 0.4 && !act.sharkBit) {
      act.sharkBit = true;
      for (const p of b.plants) {
        if (p && p.row === this.row && p.col >= 4 && !this.canZombossCrushPlant(p.id)) {
          p.hp = Math.max(0, Number(p.hp || 300) - 150);
        }
      }
    }
    if (act.elapsed >= 1.0) {
      this.m_currentAction = null;
      this.cppEnterState(STATE_IDLE);
    }
  }

  cppSpawnSummonWave(types) {
    const b = this.m_board;
    if (!b || typeof b.spawnZombie !== "function") return;
    const list = Array.isArray(types) && types.length ? types : ["beach_surfer", "beach"];
    const chosen = [list[0], list.length > 1 ? list[1] : "beach"];
    for (let i = 0; i < chosen.length; i++) {
      const zId = chosen[i];
      const spawnRow = Math.max(0, Math.min(4, (Number(this.row || 2) + i) % 5));
      const pos = {
        x: gridToBoardX(5.5),
        y: gridToBoardY(spawnRow),
        z: 0,
      };
      const minion = b.spawnZombie(zId, spawnRow, pos.x);
      if (minion) {
        const snapped = this.onZombossMinionSpawned(minion, pos);
        if (snapped) {
          minion.x = pos.x;
          minion.row = Math.max(0, Math.min(4, Math.floor((pos.y - 184) / 76)));
        }
        this.m_trackedMinions.push(minion);
      }
    }
  }

  cppGetFootprintBounds() {
    let col = typeof this.m_gridCol === "number" ? this.m_gridCol : null;
    if (col === null) {
      const L = (typeof window !== "undefined" && window.PvZ2ApkShared) ? window.PvZ2ApkShared : { LAWN_X: 200, CELL_W: 64 };
      col = Math.max(0, Math.min(8, Math.round((Number(this.x || gridToBoardX(7)) - L.LAWN_X) / L.CELL_W)));
    }
    const row = Math.max(1, Math.min(4, Number(this.row ?? 2)));
    return {
      colStart: Math.max(0, col - 1),
      rowStart: Math.max(0, row - 1),
      width: 3,
      height: 2,
    };
  }

  cppMoveMechToGridCell(targetCol, targetRow) {
    const b = this.m_board;
    const clampedCol = Math.max(5, Math.min(8, Number(targetCol) || 7));
    const clampedRow = Math.max(1, Math.min(4, Number(targetRow) || 2));
    this.m_gridCol = clampedCol;
    this._inInternalPosSync = true;
    if (b && typeof b.LAWN_X === "number" && typeof b.CELL_W === "number" && Number(this._mechX || this.x || 0) > 350) {
      this.x = b.LAWN_X + (clampedCol + 0.5) * b.CELL_W;
    } else {
      const L = (typeof window !== "undefined" && window.PvZ2ApkShared) ? window.PvZ2ApkShared : { LAWN_X: 200, CELL_W: 64 };
      this.x = L.LAWN_X + clampedCol * L.CELL_W;
    }
    this.row = clampedRow;
    this._inInternalPosSync = false;
    this.y = gridToBoardY(clampedRow);
  }

  cppCrushFootprintPlants() {
    const b = this.m_board;
    if (!b || !Array.isArray(b.plants)) return;
    const fp = this.cppGetFootprintBounds();
    const probeReasons = [];
    this.updateZombossFootprintRect({ x: fp.colStart, y: fp.rowStart }, "peashooter", probeReasons);
    this.canZombossCrushPlant("peashooter");
    for (let i = b.plants.length - 1; i >= 0; i--) {
      const p = b.plants[i];
      if (!p) continue;
      const inCols = p.col >= fp.colStart && p.col < fp.colStart + fp.width;
      const inRows = p.row >= fp.rowStart && p.row < fp.rowStart + fp.height;
      if (inCols && inRows && !this.canZombossCrushPlant(p.id)) {
        b.plants.splice(i, 1);
      }
    }
  }

  cppResolveStepInputs(arg0, arg1, arg2) {
    let resolvedBoard = null;
    let stepDt = 1 / 60;
    for (const cand of [arg0, arg1, arg2]) {
      if (!resolvedBoard && cand && typeof cand === "object" && Array.isArray(cand.zombies)) {
        resolvedBoard = cand;
      } else if (!resolvedBoard && cand && typeof cand === "object" && cand.sim && Array.isArray(cand.sim.zombies)) {
        resolvedBoard = cand.sim;
      }
      if (typeof cand === "number" && Number.isFinite(cand) && cand > 0 && cand <= 0.25) {
        stepDt = cand;
      }
    }
    if (!resolvedBoard && this.m_board) {
      resolvedBoard = this.m_board;
    }
    if (!resolvedBoard && this._pendingBoard && Array.isArray(this._pendingBoard.zombies) && this._pendingBoard.zombies.includes(this)) {
      resolvedBoard = this._pendingBoard;
    }
    return { resolvedBoard, stepDt };
  }

  cppSyncExternalStun() {
    const extDur = Math.max(
      Number(this.stunTimer || 0),
      Number(this.stunnedTimer || 0),
      Number((this.conditions && this.conditions.stun) || 0)
    );
    if (extDur > 0 && !this._handledExtStun) {
      this._handledExtStun = true;
      this.stunTimer = 0;
      this.stunnedTimer = 0;
      if (this.conditions && this.conditions.stun) this.conditions.stun = 0;
      this.cppStunFromTimer(extDur);
    } else if (extDur <= 0) {
      this._handledExtStun = false;
    }
  }

  cppStep(arg0, arg1, arg2) {
    this.cppEnsureMechFields();
    const { resolvedBoard, stepDt } = this.cppResolveStepInputs(arg0, arg1, arg2);
    if (resolvedBoard && this.m_board !== resolvedBoard) {
      Object.defineProperty(this, "m_board", { value: resolvedBoard, writable: true, enumerable: false, configurable: true });
    }
    const activeB = this.m_board;
    if (activeB && typeof activeB.time === "number") {
      if (this._lastCppStepBoardTime === activeB.time) return true;
      this._lastCppStepBoardTime = activeB.time;
    }
    if (!this._cppMechSpawned) {
      this._cppMechSpawned = true;
      this.initObject();
      this.setupFromProps(this.props || null);
      this.onSpawned();
      this.getWalkSpeed();
      this.enterDefaultClassState();
      this.cppInstallHpHook();
    }

    this.cppSyncExternalStun();

    this.m_stateElapsed += stepDt;
    this.updateObject(stepDt);

    if (this.m_stateId === STATE_PRE_INTRO) this.updateStateZombossPreIntro();
    else if (this.m_stateId === STATE_INTRO) this.updateStateZombossIntro();
    else if (this.m_stateId === STATE_IDLE) this.updateStateZombossIdle();
    else if (this.m_stateId === STATE_PERFORM_ACTION) this.cppUpdateActiveAction(stepDt);
    else if (this.m_stateId === STATE_STUN) this.updateStateZombossStun();
    else if (this.m_stateId === STATE_STAGE_CHANGE) this.updateStateZombossStageChange();
    else if (this.m_stateId === STATE_DEATH) this.updateStateZombossDeath();
    else if (this.m_stateId === STATE_EXITING) this.updateStateZombossExiting();
    else if (this.m_stateId === STATE_BEACH_TANGLEKELP_STUN && typeof this.updateStateZombossBeachTangleKelpStun === "function") {
      this.updateStateZombossBeachTangleKelpStun();
    }

    this.cppAdvanceMechClip(stepDt);
    return true;
  }

  // ZombieZombossMech::vfunc_7 @ 0xb52c74
  initObject() {
    this.cppEnsureMechFields();
    this.m_plantingQueryRegistered = true;
    this.m_footprintQueryRegistered = true;
    return true;
  }

  // ZombieZombossMech::vfunc_29 @ 0xaded1c
  updateObject(dt = 0) {
    this.cppEnsureMechFields();
    const stepDt = (typeof dt === "number" && dt > 0 && dt <= 0.25) ? dt : (1 / 60);
    this.m_mechClock += stepDt;
    if (!this.m_midStageDamageApplied && this.m_stageHp < this.m_stageMaxHp * 0.5) {
      this.getAnimRig();
      this.m_midStageDamageApplied = true;
    }
    if (this.m_pendingPostChillPhase && !this.m_conditions.has(ZombieCondition.chill || 2)) {
      this.m_pendingPostChillPhase = false;
      this.selectZombossPhaseAction(STATE_IDLE);
    }
  }

  // ZombieZombossMech::vfunc_35 @ 0xb5bc0c
  applyDamage(damageInfo) {
    this.cppEnsureMechFields();
    const inBleedState = this.isZombieInBleedOutState();
    const canBleed = this.canEnterBleedOut();
    if ((inBleedState && !canBleed) || this.m_conditions.has(19) || this.m_conditions.has(20) || this.m_defeatStarted) {
      this.cppSetRawHp(this.cppComputeRemainingTotalHp());
      return 0;
    }
    const rawAmt = typeof damageInfo === "number"
      ? damageInfo
      : Number((damageInfo && (damageInfo.damage ?? damageInfo.amount ?? damageInfo.rawDamage)) || 0);
    const flags = (damageInfo && typeof damageInfo === "object") ? Number(damageInfo.flags || 0) : 0;
    if ((flags & DAMAGE_FLAG_PLANTFOOD) !== 0) {
      this.m_plantfoodDamageAccum = Math.fround(Math.fround(this.m_plantfoodDamageAccum)+Math.fround(rawAmt));
    }
    if (rawAmt <= 0 || this.m_stageHp <= 0) {
      this.cppSetRawHp(this.cppComputeRemainingTotalHp());
      return 0;
    }
    const scaled = rawAmt * Math.max(0.1, Number(this.m_damageMultiplier || 1.0));
    this.m_stageHp = Math.max(0, this.m_stageHp - scaled);
    this.cppSetRawHp(this.cppComputeRemainingTotalHp());
    this.updateZombossHealthPhase();
    return scaled;
  }

  // ZombieZombossMech::vfunc_49 @ 0xade46c
  onSpawned() {
    this.cppEnsureMechFields();
    this.isZombossMech = Boolean(this.isZombossUnit());
    this.isGeneralActor = Boolean(this.isBossOrGeneralUnit());
    this.isGarg = Boolean(this.isHeavyGargantuar());
    this.canBeFlickedFlag = Boolean(this.canBeFlicked());
    this.canBePlantTossedStrong = Boolean(this.canBePlantTossed());
    this.canBePlantTossedWeak = Boolean(this.canBePlantTossed());
    this.canBeHomingTargeted = Boolean(this.canBeTargetedByHoming());
    this.m_canBleedOut = Boolean(this.canEnterBleedOut());
    this.m_commandImmune = Boolean(this.isCommandImmune());
    this.m_shrinkImmune = Boolean(this.isImmuneToShrink());
    this.m_hypnoImmune = Boolean(this.isImmuneToHypnosis());
    this.m_damageSmokeOffset = this.onZombossStageReset();
    this.m_damageSmokeEffect = {
      popAnim: "POPANIM_EFFECTS_ZOMBOSS_DAMAGE_SMOKE",
      offset: this.m_damageSmokeOffset,
    };
  }

  // ZombieZombossMech::vfunc_50 @ 0xb5b598
  getAnimRig() {
    return this.m_animRig || { animClip: this.m_animClip, spawnClip: "spawn" };
  }

  // ZombieZombossMech::vfunc_61 @ 0xb5f444
  enterDefaultClassState() {
    this.cppEnsureMechFields();
    this.cppEnterState(STATE_PRE_INTRO);
    return STATE_PRE_INTRO;
  }

  // ZombieZombossMech::vfunc_71 @ 0xb5ccd0. The engine runs it once a condition has landed and takes back or
  // swaps the ones a boss does not keep; returning false rejects them here. The board passes (board, id), the
  // IceAge class hook (id, board).
  onConditionApplied(a, b) {
    const boardFirst = Boolean(a && typeof a === "object");
    const board = (boardFirst ? a : b) || this.m_board;
    const cond = Number(boardFirst ? b : a);
    this.cppEnsureMechFields();
    // ZombossStage +0x10 / +0x14 (ZombossStage_buildSymbols_0xb58080) of the live stage
    const stage = (Array.isArray(this.zombossStages) && this.zombossStages[Number(this.zombossStageIdx) || 0]) || {};
    const chilledFromFrozen = Number(stage.ChilledDurationFromFrozen || 0);
    const slowFromStun = Number(stage.SlowDurationFromStun || 0);
    const swapFor = (id, dur) => {
      if (dur > 0 && typeof board?._applyZombieCondition === "function") board._applyZombieCondition(this, id, dur);
      return false;
    };
    // freeze (1) and iceblocked (57) turn into chill (0) for the stage's ChilledDurationFromFrozen
    if (cond === 1 || cond === 57) return swapFor(0, chilledFromFrozen);
    // stun (2) and dazeystunned (56) turn into speeddown3 (38) / stalled (35), only on a stage with a slow duration
    if (cond === 2) return slowFromStun > 0 ? swapFor(38, slowFromStun) : true;
    if (cond === 56) return slowFromStun > 0 ? swapFor(35, slowFromStun) : true;
    // butter (3), poisoned (45), contagiouspoison (47), hungered (59) and stickybombed (61) are taken off
    return !(cond === 3 || cond === 45 || cond === 47 || cond === 59 || cond === 61);
  }

  // A stun held on the boss as a timer (cppSyncExternalStun) plays the boss's own stun state
  cppStunFromTimer(duration) {
    this.cppEnsureMechFields();
    const durVal = Number(duration || 1.2);
    this.stunTimer = 0;
    this.stunnedTimer = 0;
    if (this.conditions && this.conditions.stun) this.conditions.stun = 0;
    if (!this.m_defeatStarted &&
        this.m_stateId !== STATE_STUN &&
        this.m_stateId !== STATE_STAGE_CHANGE &&
        this.m_stateId !== STATE_DEATH &&
        this.m_stateId !== STATE_EXITING &&
        this.m_stateId !== STATE_BEACH_TANGLEKELP_STUN) {
      this.m_customStunDuration = durVal > 0 ? durVal : 1.2;
      this.m_currentAction = null;
      this.m_isWindEffectEnabled = false;
      this.cppEnterState(STATE_STUN);
      return true;
    }
    return false;
  }

  // ZombieZombossMech::vfunc_75 @ 0xb5b6e4
  canEnterBleedOut() {
    return false;
  }

  // ZombieZombossMech::vfunc_76 @ 0xb5f3c8
  isZombieInBleedOutState() {
    this.cppEnsureMechFields();
    return this.m_stateId === 3 || this.m_stateId === STATE_DEATH;
  }

  // ZombieZombossMech::vfunc_81 @ 0xbffad0
  canBeFlicked() {
    return false;
  }

  // ZombieZombossMech::vfunc_94 @ 0xb5b7d0
  isBossOrGeneralUnit() {
    return false;
  }

  // ZombieZombossMech::vfunc_95 @ 0xb5b7d8
  canBeTargetedByHoming() {
    return false;
  }

  // ZombieZombossMech::vfunc_96 @ 0xbffad8
  isHeavyGargantuar() {
    return false;
  }

  // ZombieZombossMech::vfunc_97 @ 0xbffae0
  canBePlantTossed() {
    return false;
  }

  // ZombieZombossMech::vfunc_99 @ 0xbffae8
  isImmuneToShrink() {
    return false;
  }

  // ZombieZombossMech::vfunc_100 @ 0xbffaf0
  isImmuneToHypnosis() {
    return false;
  }

  // ZombieZombossMech::vfunc_106 @ 0xb5b6ec
  isZombossUnit() {
    return true;
  }

  // ZombieZombossMech::vfunc_168 @ 0xb5babc
  getWalkSpeed() {
    this.m_cachedSpawnX = Number(this.x || 0);
    return Number(this.speed || 0);
  }

  // ZombieZombossMech::vfunc_169 @ 0xb5b13c
  setupFromProps(props = null) {
    this.cppEnsureMechFields();
    if (props && !this.props) this.props = props;
    this.m_idleTargetTime = 3.4028235e38;
    this.m_mechClock = 0;
    this.m_currentStageIndex = 0;
    this.m_blowChunksCount = 0;
    this.cppResolveStagesFromProps();
    this.cppLoadStage(0);
  }

  // ZombieZombossMech::vfunc_170 @ 0xb5e59c
  onPopAnimEvent(_rig, eventName) {
    const ev = String(eventName || "");
    if (ev === "stomp_high" || ev === "stomp_low") {
      this.m_lastStompEvent = ev;
    }
  }

  // ZombieZombossMech::vfunc_199 @ 0xbffaf8
  isCommandImmune() {
    return true;
  }

  // ZombieZombossMech::vfunc_215 @ 0xb5b6f4
  interruptZombossStunToIdle() {
    this.cppEnsureMechFields();
    if (this.m_stateId === STATE_PRE_INTRO) {
      this.cppEnterState(STATE_INTRO);
      return true;
    }
    if (this.m_stateId === STATE_STUN) {
      this.cppEnterState(STATE_IDLE);
      return true;
    }
    return false;
  }

  // ZombieZombossMech::vfunc_216 @ 0xb3af80
  enterZombossDefeatPhase() {
    this.cppEnsureMechFields();
    if (this.m_defeatStarted) return;
    this.m_defeatStarted = true;
    this.m_conditions.add(20);
    this.m_isWindEffectEnabled = false;
    this.m_currentAction = null;
    this.clearZombossTrackedProjectiles();
    this.cppSetRawHp(DEFEAT_PHASE_HP_RESERVE);
    this.selectZombossPhaseAction(STATE_DEATH);
  }

  // ZombieZombossMech::vfunc_217 @ 0xb5e4b8
  onZombossMinionSpawned(_minion, _spawnPos) {
    return false;
  }

  // ZombieZombossMech::vfunc_218 @ 0xbffb00
  canZombossSummonMinions() {
    return true;
  }

  // ZombieZombossMech::vfunc_219 @ 0xb5d784
  selectZombossPhaseAction(nextStateId) {
    this.cppEnsureMechFields();
    this.m_queuedPostActionState = Number(nextStateId) || STATE_IDLE;
    this.cppEnterState(this.m_queuedPostActionState);
  }

  // ZombieZombossMech::vfunc_220 @ 0xbffb08
  allowZombossLaneSwitch() {
    return true;
  }

  // ZombieZombossMech::vfunc_221 @ 0xb5f030
  updateZombossHealthPhase() {
    this.cppEnsureMechFields();
    if (this.m_stageHp > 0 || this.m_defeatStarted) {
      return false;
    }
    const lastStage = Math.max(0, this.m_stages.length - 1);
    if (this.m_currentStageIndex >= lastStage) {
      this.enterZombossDefeatPhase();
      return true;
    }
    this.m_currentAction = null;
    this.m_isWindEffectEnabled = false;
    this.cppLoadStage(this.m_currentStageIndex + 1);
    this.cppEnterState(STATE_STAGE_CHANGE);
    return true;
  }

  // ZombieZombossMech::vfunc_222 @ 0xb5eb84
  onZombossPhaseTransitionStart() {}

  // ZombieZombossMech::vfunc_223 @ 0xb5eb88
  onZombossPhaseTransitionEnd() {}

  // ZombieZombossMech::vfunc_224 @ 0xbffb10
  isZombossVulnerableToStun() {
    return false;
  }

  // ZombieZombossMech::vfunc_225 @ 0xb5d574
  computeZombossTargetRow() {
    this.cppEnsureMechFields();
    const st = this.cppGetCurrentStage();
    const span = Math.max(0, Number(st.idleMax || 1.4) - Number(st.idleMin || 1.1));
    const sample = Number(st.idleMin || 1.1) + span * this.cppNextRngUnit();
    this.m_idleTargetTime = this.m_mechClock + sample * 0.5;
    return this.row;
  }

  // ZombieZombossMech::vfunc_226 @ 0xb5b7e0
  updateZombossFootprintRect(gridCell, plantType, reasonsOut) {
    const fp = this.cppGetFootprintBounds();
    const cx = Number(gridCell && (gridCell.x ?? gridCell.col) || 0);
    const cy = Number(gridCell && (gridCell.y ?? gridCell.row) || 0);
    if (cx >= fp.colStart && cx < fp.colStart + fp.width && cy >= fp.rowStart && cy < fp.rowStart + fp.height) {
      if (!this.canZombossCrushPlant(plantType) && Array.isArray(reasonsOut)) {
        reasonsOut.push(REASON_BLOCKED_BY_ZOMBOSS);
      }
    }
  }

  // ZombieZombossMech::vfunc_227 @ 0xb60844
  cleanupZombossStageEffects() {
    this.cppEnsureMechFields();
    this.m_cleanupDone = true;
    this.cppSetRawHp(0);
    this.dead = true;
    const b = this.m_board || null;
    if (b && Array.isArray(b.zombies)) {
      const idx = b.zombies.indexOf(this);
      if (idx >= 0) b.zombies.splice(idx, 1);
    }
  }

  // ZombieZombossMech::vfunc_228 @ 0xb5c76c
  canZombossCrushPlant(plantType) {
    const name = typeof plantType === "string"
      ? plantType.toLowerCase()
      : String((plantType && (plantType.typeName || plantType.id)) || "").toLowerCase();
    return NON_CRUSHABLE_PLANTS.has(name);
  }

  // ZombieZombossMech::vfunc_229 @ 0xb5d1fc
  onIntroAnimDone() {
    this.getAnimRig();
    this.m_introCompleted = true;
  }

  // ZombieZombossMech::vfunc_230 @ 0xb5d954
  clearZombossTrackedProjectiles() {
    this.cppEnsureMechFields();
    this.m_knockbackCurve = { startX: Number(this.x || 0), startTime: this.m_mechClock };
  }

  // ZombieZombossMech::vfunc_231 @ 0xbffb18
  onZombossStageReset() {
    return { x: 0, y: 0, z: 0 };
  }

  // ZombieZombossMech::vfunc_232 @ 0xb5d070
  enterStateZombossPreIntro() {
    this.cppPlayMechClip("idle", true, "");
  }

  // ZombieZombossMech::vfunc_233 @ 0xb5d1ac
  updateStateZombossPreIntro() {
    if (this.m_stateElapsed >= 0.01) {
      this.interruptZombossStunToIdle();
    }
  }

  // ZombieZombossMech::vfunc_234 @ 0xb5d1b0
  exitStateZombossPreIntro() {}

  // ZombieZombossMech::vfunc_235 @ 0xadf320
  enterStateZombossIntro() {
    this.cppPlaySfx("Set_Switch_Zomboss_Wave_1");
    this.cppPlayMechClip("intro", false, "onIntroAnimDone");
  }

  // ZombieZombossMech::vfunc_236 @ 0xb5d1f0
  updateStateZombossIntro() {}

  // ZombieZombossMech::vfunc_237 @ 0xb5d1f4
  exitStateZombossIntro() {}

  // ZombieZombossMech::vfunc_238 @ 0xb5d2e4
  enterStateZombossIdle() {
    const st = this.cppGetCurrentStage();
    const dur = Number(st.idleMin || 1.1) + (Number(st.idleMax || 1.4) - Number(st.idleMin || 1.1)) * this.cppNextRngUnit();
    this.m_idleTargetTime = this.m_mechClock + dur;
    this.cppPlayMechClip("idle", true, "");
  }

  // ZombieZombossMech::vfunc_239 @ 0xb5d520
  updateStateZombossIdle() {
    if (this.m_mechClock >= this.m_idleTargetTime) {
      this.computeZombossTargetRow();
      this.cppEnterState(STATE_PICK_NEXT_ACTION);
    }
  }

  // ZombieZombossMech::vfunc_240 @ 0xb5d780
  exitStateZombossIdle() {}

  // ZombieZombossMech::vfunc_241 @ 0xb5dee4
  enterStateZombossStun() {
    this.cppEnsureMechFields();
    const st = this.cppGetCurrentStage();
    this.m_conditions.add(29);
    this.m_damageMultiplier = Number(st.stunDamageMultiplier || 1.25);
    this.m_stunEnding = false;
    this.m_activeStunDuration = Number(this.m_customStunDuration) > 0
      ? Number(this.m_customStunDuration)
      : Number(st.stunDuration || 2.0);
    this.m_customStunDuration = 0;
    this.clearZombossTrackedProjectiles();
    this.cppPlayMechClip("stun_start", false, "onStunAnimDone");
  }

  // ZombieZombossMech::vfunc_242 @ 0xb5e10c
  updateStateZombossStun() {
    this.cppEnsureMechFields();
    if (!this.m_stunEnding && this.m_stateElapsed >= this.m_activeStunDuration) {
      this.m_stunEnding = true;
      this.m_conditions.delete(29);
      this.m_flashColor = null;
      this.cppPlayMechClip("stun_end", false, "onStunEndAnimDone");
    }
  }

  // ZombieZombossMech::vfunc_243 @ 0xae0460
  exitStateZombossStun() {
    this.cppEnsureMechFields();
    this.m_conditions.delete(29);
    this.m_flashColor = null;
    this.m_damageMultiplier = 1.0;
  }

  // ZombieZombossMech::vfunc_244 @ 0xb3bcf0
  enterStateZombossStageChange() {
    this.cppEnsureMechFields();
    this.onZombossPhaseTransitionStart();
    this.clearZombossTrackedProjectiles();
    this.m_blowChunksCount = 0;
    this.m_stageChangeDone = false;
    this.m_stageChangeDuration = 4.0;
    this.cppPlayMechClip("stun_start", false, "onStunAnimDone");
    if (this.isZombossVulnerableToStun()) {
      const impactEv = ZombieZombossMech.binaryMetadata.referencedClipsAndEvents[13];
      this.cppPlaySfx(impactEv);
      this.cppPlaySfx("Play_Zomb_Global_Zomboss_Wave_Change");
    }
  }

  // ZombieZombossMech::vfunc_245 @ 0xb5fad4
  updateStateZombossStageChange() {
    this.cppEnsureMechFields();
    const expectedChunks = Math.min(5, Math.floor(this.m_stateElapsed / 0.6666667) + 1);
    while (this.m_blowChunksCount < expectedChunks && this.m_stateElapsed > 0) {
      this.m_blowChunksCount += 1;
      this.cppPlaySfx("Play_Zomb_Global_Zomboss_Damage_Debris");
    }
    if (!this.m_stageChangeDone && this.m_stateElapsed >= this.m_stageChangeDuration) {
      this.m_stageChangeDone = true;
      if (this.allowZombossLaneSwitch()) {
        this.cppPlayMechClip("stun_end", false, "onStunEndAnimDone");
      } else {
        this.onZombossPhaseTransitionEnd();
        this.selectZombossPhaseAction(STATE_IDLE);
      }
    }
  }

  // ZombieZombossMech::vfunc_246 @ 0xae054c
  exitStateZombossStageChange() {}

  // ZombieZombossMech::vfunc_247 @ 0xb3c524
  enterStateZombossDeath() {
    this.cppEnsureMechFields();
    this.m_dyingAnimDone = false;
    const b = this.m_board;
    if (b && Array.isArray(b.zombies)) {
      for (let i = b.zombies.length - 1; i >= 0; i--) {
        const oz = b.zombies[i];
        if (oz && oz !== this) {
          oz.hp = 0;
          b.zombies.splice(i, 1);
        }
      }
    }
    this.cppPlaySfx("Set_Switch_Zomboss_Win");
    this.cppPlayMechClip("die", false, "onDyingAnimDone");
  }

  // ZombieZombossMech::vfunc_248 @ 0xb6023c
  updateStateZombossDeath() {}

  // ZombieZombossMech::vfunc_249 @ 0xb60240
  exitStateZombossDeath() {}

  // ZombieZombossMech::vfunc_250 @ 0xb60244
  enterStateZombossExiting() {
    this.cppEnsureMechFields();
    this.m_exitingAnimDone = false;
    this.m_exitPostTimer = 0;
    this.cppPlaySfx("Play_Zomboss_Global_Exit_VO");
    this.m_teleportBallEffect = "POPANIM_EFFECTS_ZOMBOSS_TELEPORTATION_BALL";
    this.cppPlayMechClip("die_exit", false, "onDyingAnimDone");
  }

  // ZombieZombossMech::vfunc_251 @ 0xb607f4
  updateStateZombossExiting() {
    this.cppEnsureMechFields();
    if (this.m_exitingAnimDone) {
      this.m_exitPostTimer += 1 / 60;
      if (this.m_exitPostTimer > 3.0) {
        this.cleanupZombossStageEffects();
      }
    }
  }

  // ZombieZombossMech::vfunc_252 @ 0xb60868
  exitStateZombossExiting() {}
}
