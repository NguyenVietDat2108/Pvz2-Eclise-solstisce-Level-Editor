// ZombieZombossMech_Eighties.mjs
// Pure ES6 implementation of libPVZ2.so ZombieZombossMech_Eighties.
// RTTI Inheritance: ZombieZombossMech_Eighties -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Bound Solstice Entities: zombossmech_eighties, zombossmech_eighties2, zombossmech_eighties_rift, zombossmech_eighties_battlez, zombossmech_modern_eighties

import { ZombieZombossMech } from "./ZombieZombossMech.mjs";
import {applyNativeEightiesSwapJam} from "../zombieActions/NativeEightiesSwapJam.mjs";

const DEFAULT_STAGE_JAM_ORDER = Object.freeze([
  "jam_punk",
  "jam_pop",
  "jam_rap",
  "jam_8bit",
  "jam_metal",
]);

const DEFAULT_ZOMBOSS_ANIM_ORDER = Object.freeze([
  "idle_punk",
  "idle_newwave",
  "idle_hiphop",
  "idle_8bit",
  "idle_metal",
]);

const BAND_DAMAGE_LAYERS = Object.freeze([
  "damage_state_1",
  "damage_state_2",
  "damage_state_3",
  "damage_state_4",
  "damage_state_5",
]);

export class ZombieZombossMech_Eighties extends ZombieZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ee528",
    virtualSlotCount: 253,
    rttiChain: ["ZombieZombossMech_Eighties","ZombieZombossMech","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["zombossmech_eighties","zombossmech_eighties2","zombossmech_eighties_rift","zombossmech_eighties_battlez","zombossmech_modern_eighties"],
    referencedClipsAndEvents: ["stage_intro","POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_ZOMBOSS_BANDMEMBERS","intro","damage_state_1","damage_state_2","damage_state_3","damage_state_4","damage_state_5","Play_Zomb_Eighties_Zomboss_Stun_Start","Play_Zomb_Eighties_Zomboss_Stun_End"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieZombossMech_Eighties" });
  }

  cppResolveEightiesContext(board) {
    // sub_b3ace0 (0xb3ace0) + sub_af41d0 (0xaf41d0): resolve board & ZombieZombossMechEightiesProps
    const b = board || this.m_board || null;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    const meta = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    const props = (meta && meta.props) || this.rawProps || {};
    const stageJamOrder = Array.isArray(props.StageJamOrder) && props.StageJamOrder.length
      ? props.StageJamOrder
      : (Array.isArray(this.zombossStageJamOrder) && this.zombossStageJamOrder.length ? this.zombossStageJamOrder : DEFAULT_STAGE_JAM_ORDER);
    const animOrder = Array.isArray(props.ZombossAnimOrder) && props.ZombossAnimOrder.length
      ? props.ZombossAnimOrder
      : DEFAULT_ZOMBOSS_ANIM_ORDER;
    return { board: b, props, stageJamOrder, animOrder };
  }

  cppSetAuthoritativeClip(board, clipName, playMode) {
    // Rig intro/idle/die clip binder (0xb3d1fc), sub_9dbedc (0x9dbedc), sub_144a0d4 (0x144a0d4), sub_144a448 (0x144a448)
    const b = board || this.m_board || null;
    const pam = b && typeof b._getPam === "function" ? b._getPam("zombie", this.assetId || this.id) : null;
    const api = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    // POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_ZOMBOSS @ 30 fps frame durations: intro=108f (3.6s), die=120f (4.0s), die_talk=43f (1.4333s), die_exit=221f (7.3667s)
    const fallbackSeconds = clipName === "intro"
      ? 108 / 30
      : clipName === "die"
        ? 120 / 30
        : clipName === "die_talk"
          ? 43 / 30
          : clipName === "die_exit"
            ? 221 / 30
            : 206 / 30;
    const dur = pam && api && typeof api.getClipDuration === "function"
      ? api.getClipDuration(pam, clipName, fallbackSeconds)
      : fallbackSeconds;
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null;
    if (rig && typeof rig.playAnim === "function") {
      rig.playAnim(clipName, playMode, 0, true);
    }
    this.m_eightiesActiveClip = clipName;
    this.m_eightiesActiveMode = playMode === "once" ? "once" : "loop";
    this.m_eightiesClipTime = 0;
    this.m_eightiesClipDur = dur > 0 ? dur : fallbackSeconds;
    return this.m_eightiesClipDur;
  }

  // 0xb3ab24..0xb3ab5c -> 0x7bf03c attaches keyed "smoke" one-shot
  // transform effect. Initializer 0x567278/290 copies rodata 0x1bcfbd0
  // to +257b778: (86, -248, 0) board units. The supplied PAM clip spans
  // frames 0..49 at 30 fps, STOP at frame49.
  cppStartNativeTransformSmoke(board){
    if(!board?._spawnEffectPam)return null;
    const previous=this._nativeEightiesTransformSmoke;
    if(previous&&board.splats?.includes(previous))board.splats.splice(board.splats.indexOf(previous),1);
    const effect=board._spawnEffectPam("POPANIM_EFFECTS_ZOMBOSS_TRANSFORM_EFFECT","zomboss_transform",this,86,-248,{follow:true});
    effect.dur=49/30;effect.nativeAttachedKey="smoke";
    Object.defineProperty(this,"_nativeEightiesTransformSmoke",{value:effect,writable:true,configurable:true,enumerable:false});
    return effect;
  }

  cppApplyStageJamAndIdleAnim(board, stageIndex, transform=false) {
    // 0xb3b7e8 & ZombossEightiesSwapJamActionHandler (0xb3aa34): broadcast StageJamOrder[idx] via sub_8cd8f4 (0x8cd8f4) & select ZombossAnimOrder[idx % N]
    const { board: b, stageJamOrder, animOrder } = this.cppResolveEightiesContext(board);
    const idx = Math.max(0, Number(stageIndex || 0));
    const jamName = stageJamOrder.length ? String(stageJamOrder[idx % stageJamOrder.length] || "") : "";
    if (jamName) {
      this.m_activeEightiesJam = jamName;
      if (b && typeof b._r4_applyMusicalJam === "function") {
        b._r4_applyMusicalJam(jamName);
      }
    }
    if(transform)this.cppStartNativeTransformSmoke(b);
    const idleClip = animOrder.length ? String(animOrder[idx % animOrder.length] || "idle_punk") : "idle_punk";
    this.stationaryIdleClip = idleClip;
    this.cppSetAuthoritativeClip(b, idleClip, "loop");
    return idleClip;
  }

  // This class runs its own states in updateObject on both engines. The base machine beside it restarted the idle clip
  // before the intro could end, and the boss never left the intro
  cppStep() {
    return false;
  }

  // ZombieZombossMech_Eighties::vfunc_7 @ 0xb39f34
  initObject(board) {
    // 0xb39f34..0xb39fd0: sub_96c4d8(*(0x2513070), 0xc35730, Delegate1<Zombie*>(0xb39fd0))
    const { board: b } = this.cppResolveEightiesContext(board);
    this.m_eightiesMsgRegistered = true;
    if (!Array.isArray(this.m_trackedCrosshairs)) this.m_trackedCrosshairs = [];
    if (!Array.isArray(this.m_trackedMissiles)) this.m_trackedMissiles = [];
    if (b) {
      if (!b._eightiesZombossListeners) b._eightiesZombossListeners = new Set();
      b._eightiesZombossListeners.add(this);
    }
    return true;
  }

  // ZombieZombossMech_Eighties::vfunc_8 @ 0xb3a384
  unregisterFromBoardManager(board) {
    // 0xb3a384..0xb3a3a0: sub_96cad4(*(0x2513070), this) removes MessageRouter subscriptions
    const { board: b } = this.cppResolveEightiesContext(board);
    this.m_eightiesMsgRegistered = false;
    if (b && b._eightiesZombossListeners) {
      b._eightiesZombossListeners.delete(this);
    }
    if (this.m_attachedBandEffects instanceof Map) {
      this.m_attachedBandEffects.clear();
    }
    const smoke=this._nativeEightiesTransformSmoke;
    if(smoke&&b?.splats?.includes(smoke))b.splats.splice(b.splats.indexOf(smoke),1);
    this._nativeEightiesTransformSmoke=null;
    return 0;
  }

  // ZombieZombossMech_Eighties::vfunc_16 @ 0xc05340
  getGroundBaselineOrVisible() {
    // 0xc05340..0xc05348: mov w0, #0; ret
    return false;
  }

  // ZombieZombossMech_Eighties::vfunc_29 @ 0xb3af8c
  updateObject(dt, board) {
    // 0xb3af8c..0xb3afb0: calls sub_b3afb0(this) then base update (0xaded1c)
    const { board: b } = this.cppResolveEightiesContext(board);
    const stepDt = Number(dt) > 0 ? Number(dt) : 0;
    if (!(stepDt > 0)) return 0;

    if (!this._eightiesFirstStepSynced) {
      // First simulation step after board placement (0xb5d070 -> 0xade46c -> 0xadf320): ensure MessageRouter & PAM-loaded intro duration are bound
      this._eightiesFirstStepSynced = true;
      this.initObject(b);
      this._eightiesSpawnDone = false;
      this.onSpawned(b);
    }

    const curSimTime = b && typeof b.time === "number" ? b.time : NaN;
    if (Number.isFinite(curSimTime)) {
      if (this._lastEightiesSimTime === curSimTime) return 0;
      this._lastEightiesSimTime = curSimTime;
    }

    // Query baseline visibility flag (0xc05340) & advance f32_508 Zomboss clock (0xaded1c)
    this.getGroundBaselineOrVisible();
    this.m_zombossClock = Number(this.m_zombossClock || 0) + stepDt;
    this.m_zombossStateElapsed = Number(this.m_zombossStateElapsed || 0) + stepDt;

    // Advance attached POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_ZOMBOSS_BANDMEMBERS sub-effects (sub_b3afb0 @ 0xb3afb0)
    const bandMap = this.m_attachedBandEffects instanceof Map ? this.m_attachedBandEffects : null;
    if (bandMap) {
      for (const eff of bandMap.values()) {
        eff.elapsed += stepDt;
        if (!eff.loop && eff.elapsed >= eff.duration) {
          eff.done = true;
        }
      }
      const bandState = Number(this.m_bandStageState || 0);
      if (bandState === 0) {
        // 0xb3affc: wait for "stage_intro" ("intro", 108f = 3.6s) to complete, then attach "stage_idle" ("idle_zombie_band") with damage_state_1..5 hidden and set i32_564 = 1
        const introEff = bandMap.get("stage_intro");
        if (!introEff || introEff.done) {
          bandMap.delete("stage_intro");
          bandMap.set("stage_idle", {
            pam: "POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_ZOMBOSS_BANDMEMBERS",
            clip: "idle_zombie_band",
            loop: true,
            elapsed: 0,
            duration: 2.4,
            done: false,
            hiddenLayers: new Set(BAND_DAMAGE_LAYERS),
          });
          this.m_bandStageState = 1;
        }
      } else if (bandState === 1) {
        // 0xb3b1b4: when f32_178 / f32_17c <= 0.5f and u8_570 == 0, reveal "damage_state_%i" (i32_488 + 1) on "stage_idle" and set u8_570 = 1
        if (this.maxHp > 0 && (this.hp / this.maxHp) <= 0.5 && !this.m_bandStageDamagedHalf) {
          const idleEff = bandMap.get("stage_idle");
          const stIdx = Math.max(0, Math.min(4, Number(this.zombossStageIdx ?? this.m_stageIndex ?? 0)));
          const layerName = `damage_state_${stIdx + 1}`;
          if (idleEff && idleEff.hiddenLayers instanceof Set) {
            idleEff.hiddenLayers.delete(layerName);
          }
          this.m_bandStageDamagedHalf = true;
        }
      } else if (bandState === 2) {
        // 0xb3b104: remove "stage_idle" (sub_7bf5ec), attach "stage_dying" ("die", 121f = 4.0333s), then transition to "stage_talking" ("die_talk") and i32_564 = 3
        if (bandMap.has("stage_idle")) {
          bandMap.delete("stage_idle");
          bandMap.set("stage_dying", {
            pam: "POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_ZOMBOSS_BANDMEMBERS",
            clip: "die",
            loop: false,
            elapsed: 0,
            duration: 121 / 30,
            done: false,
          });
        } else {
          const dyingEff = bandMap.get("stage_dying");
          if (!dyingEff || dyingEff.done) {
            bandMap.delete("stage_dying");
            bandMap.set("stage_talking", {
              pam: "POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_ZOMBOSS_BANDMEMBERS",
              clip: "die_talk",
              loop: true,
              elapsed: 0,
              duration: 44 / 30,
              done: false,
            });
            this.m_bandStageState = 3;
          }
        }
      } else if (bandState === 4) {
        // 0xb3b284: remove "stage_talking" (sub_7bf5ec) and attach "stage_exiting" ("die_exit", 222f = 7.400s)
        if (!bandMap.has("stage_exiting")) {
          bandMap.delete("stage_talking");
          bandMap.set("stage_exiting", {
            pam: "POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_ZOMBOSS_BANDMEMBERS",
            clip: "die_exit",
            loop: false,
            elapsed: 0,
            duration: 222 / 30,
            done: false,
          });
        }
      }
    }

    // Advance authoritative Zomboss PopAnimRig time (POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_ZOMBOSS)
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null;
    const pam = b && typeof b._getPam === "function" ? b._getPam("zombie", this.assetId || this.id) : null;
    const api = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const clipName = this.m_eightiesActiveClip || "intro";
    const clipMode = this.m_eightiesActiveMode || "once";
    if (pam && api && typeof api.getClipDuration === "function") {
      const liveDur = api.getClipDuration(pam, clipName, 0);
      if (liveDur > 0) this.m_eightiesClipDur = liveDur;
    }
    const dur = Number(this.m_eightiesClipDur || 3.6);
    let nextClipT = Number(this.m_eightiesClipTime || 0) + stepDt;
    let clipFinished = false;
    if (dur > 0 && nextClipT >= dur) {
      if (clipMode === "loop") {
        nextClipT = nextClipT % dur;
      } else {
        nextClipT = dur;
        clipFinished = true;
      }
    }
    this.m_eightiesClipTime = nextClipT;
    if (rig) {
      rig.m_curClip = clipName;
      rig.m_playMode = clipMode;
      rig.m_authoritative = true;
      rig.m_curTime = nextClipT;
      rig.m_animDone = clipFinished;
    }

    // Step Zomboss state machine (states 20 ZombossIntro, 21 ZombossIdle, 23 ZombossStageChange, 24 ZombossDeath, 25 ZombossExiting)
    const zState = Number(this.m_zombossState || 20);
    if (zState === 20) {
      // State 20 ZombossIntro (0xadf320): hold actions until intro clip completes, then invoke onIntroAnimDone (0xb3b7e8) -> state 21
      this.zombossIdleTime = Math.max(Number(this.zombossIdleTime || 0), 1.0);
      if (clipFinished) {
        this.onIntroAnimDone(b);
        this.m_zombossState = 21;
        this.m_cppState = 21;
        this.m_zombossStateElapsed = 0;
      }
    } else if (zState === 21) {
      // State 21 ZombossIdle (0xb5d2e4 / 0xb5d520): query canZombossSummonMinions (0xc05348)
      this.canZombossSummonMinions();
    } else if (zState === 23) {
      // State 23 ZombossStageChange (0xb5fad4): 4.0s stageChangePlaying curve & 5-step blowChunks (0.6666667s intervals)
      this.zombossIdleTime = Math.max(Number(this.zombossIdleTime || 0), 1.0);
      const blowProgress = this.m_zombossStateElapsed / (2 / 3);
      while (this.m_blowChunksCount < 5 && blowProgress > this.m_blowChunksCount) {
        this.m_blowChunksCount += 1;
        // 0xb5fad4: sub_c44d48(this, 0.25f) hit flash during each blowChunks step
        this.hitFlashTimer = 0.25;
        this.cppPlaySfx("Play_Zomb_Global_Zomboss_Damage_Debris");
      }
      if (this.m_zombossStateElapsed >= 4.0) {
        // 0xb5fad4: checks allowZombossLaneSwitch() (0xc05350 == false), then calls selectZombossPhaseAction(21) (0xb3a774)
        if (!this.allowZombossLaneSwitch()) {
          this.selectZombossPhaseAction(21, b);
        }
      }
    } else if (zState === 24) {
      // State 24 ZombossDeath (0xb3c3b4 / 0xb3c524): plays "die" (120f = 4.0s) -> "die_talk" (43f = 1.4333s) -> onDyingAnimDone -> enterZombossDefeatPhase (0xb3af6c)
      this.zombossIdleTime = 999;
      if (clipFinished) {
        if (clipName === "die") {
          this.cppSetAuthoritativeClip(b, "die_talk", "once");
        } else {
          this.enterZombossDefeatPhase(b);
        }
      }
    } else if (zState === 25) {
      // State 25 ZombossExiting (0xb60244 / 0xb607f4): plays "die_exit" (221f = 7.3667s) -> cleanup (0xb60844 / sub_8aeb28) & unregisterFromBoardManager (0xb3a384)
      this.zombossIdleTime = 999;
      if (clipFinished && !this._eightiesExitDone) {
        this._eightiesExitDone = true;
        this.m_exitPostTimer = 0;
      }
      if (this._eightiesExitDone) {
        this.m_exitPostTimer = Number(this.m_exitPostTimer || 0) + stepDt;
        this.unregisterFromBoardManager(b);
        if (b && Array.isArray(b.zombies)) {
          const idx = b.zombies.indexOf(this);
          if (idx !== -1) b.zombies.splice(idx, 1);
        }
      }
    }
    return 0;
  }

  // ZombieZombossMech_Eighties::vfunc_49 @ 0xb3a3a0
  onSpawned(board) {
    // 0xb3a3a0..0xb3a774: base spawn (0xade46c), sub_b5f750(this, i32_488), attach "stage_intro" ("POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_ZOMBOSS_BANDMEMBERS", "intro"), hide damage_state_1..5
    const { board: b } = this.cppResolveEightiesContext(board);
    if (this._eightiesSpawnDone) return 0;
    this._eightiesSpawnDone = true;
    this._lastEightiesSimTime = -1;

    if (!this.m_eightiesMsgRegistered) {
      this.initObject(b);
    }
    this.getGroundBaselineOrVisible();

    this.u8_514 = 0;
    this.m_stageIndex = Number(this.zombossStageIdx || 0);
    this.m_bandStageState = 0;
    this.m_bandStageDamagedHalf = false;
    this.m_trackedCrosshairs = [];
    this.m_trackedMissiles = [];
    this.m_zombossClock = 0;
    this.m_blowChunksCount = 0;
    this._eightiesExitDone = false;

    this.m_attachedBandEffects = new Map();
    this.m_attachedBandEffects.set("stage_intro", {
      pam: "POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_ZOMBOSS_BANDMEMBERS",
      clip: "intro",
      loop: false,
      elapsed: 0,
      duration: 108 / 30,
      done: false,
      hiddenLayers: new Set(BAND_DAMAGE_LAYERS),
    });

    // Base spawn (0xade46c) -> state 19 (0xb5d070) -> 0xb5b6f4 -> state 20 ZombossIntro (0xadf320) playing "intro" (0xb3d1fc)
    this.m_zombossState = 20;
    this.m_cppState = 20;
    this.m_zombossStateElapsed = 0;
    this.zombossIdleTime = Math.max(Number(this.zombossIdleTime || 0), 3.8);
    this.cppSetAuthoritativeClip(b, "intro", "once");
    return 0;
  }

  // ZombieZombossMech_Eighties::vfunc_216 @ 0xb3af6c
  enterZombossDefeatPhase(board) {
    // 0xb3af6c..0xb3af80: i32_564 = 4; sub_c3d428(this, 25, 0) -> enters state 25 ZombossExiting (0xb60244)
    const { board: b } = this.cppResolveEightiesContext(board);
    this.m_bandStageState = 4;
    this.m_zombossState = 25;
    this.m_cppState = 25;
    this.m_zombossStateElapsed = 0;
    this._eightiesExitDone = false;
    this.m_exitPostTimer = 0;
    // State 25 entry (0xb60244): plays "Play_Zomboss_Global_Exit_VO" & starts exit animation ("die_exit")
    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_Zomboss_Global_Exit_VO");
    }
    this.cppSetAuthoritativeClip(b, "die_exit", "once");
    return 0;
  }

  // ZombieZombossMech_Eighties::vfunc_218 @ 0xc05348
  canZombossSummonMinions() {
    // 0xc05348..0xc05350: mov w0, #0; ret
    return false;
  }

  // ZombieZombossMech_Eighties::vfunc_219 @ 0xb3a774
  selectZombossPhaseAction(nextState, board) {
    // 0xb3a774..0xb3a8a8: if nextState == 24 sets i32_564 = 2; else queues ZombossEightiesSwapJamActionHandler (sub_b3a8a8 @ 0xb3a8a8), sets i32_448 = nextState (sub_107bd00), enters state 16 (sub_c3d428)
    const { board: b } = this.cppResolveEightiesContext(board);
    const targetState = Number(nextState);
    if (this.m_zombossState === 23) {
      this.exitStateZombossStageChange(b);
    }
    this.m_cppPendingState = targetState;
    if (targetState === 24) {
      this.m_bandStageState = 2;
      this.enterStateZombossDeath(b);
    } else {
      // ZombossEightiesSwapJamActionHandler (0xb3aa34): switch jam & ZombossAnimOrder for the new stage, reset u8_570 = 0, then enter pending state 21
      const stageIdx = Math.max(0, Number(this.zombossStageIdx ?? this.m_stageIndex ?? 0));
      this.m_stageIndex = stageIdx;
      this.m_bandStageDamagedHalf = false;
      applyNativeEightiesSwapJam(b,this,stageIdx);
      this.m_zombossState = targetState > 0 ? targetState : 21;
      this.m_cppState = this.m_zombossState;
      this.m_zombossStateElapsed = 0;
    }
    return 0;
  }

  // ZombieZombossMech_Eighties::vfunc_220 @ 0xc05350
  allowZombossLaneSwitch() {
    // 0xc05350..0xc05358: mov w0, #0; ret
    return false;
  }

  // ZombieZombossMech_Eighties::vfunc_224 @ 0xc05358
  isZombossVulnerableToStun() {
    // 0xc05358..0xc05360: mov w0, #0; ret (suppresses generic Zomboss stun impact/wave sounds in 0xb3bcf0)
    return false;
  }

  // ZombieZombossMech_Eighties::vfunc_229 @ 0xb3b7e8
  onIntroAnimDone(board) {
    // 0xb3b7e8..0xb3ba4c: broadcasts StageJamOrder[0] via sub_8cd8f4 (0x8cd8f4) & sets rig custom idle ZombossAnimOrder[i32_488 % N] via sub_9dbedc (0x9dbedc)
    const { board: b } = this.cppResolveEightiesContext(board);
    const stageIdx = Math.max(0, Number(this.zombossStageIdx ?? this.m_stageIndex ?? 0));
    this.cppApplyStageJamAndIdleAnim(b, stageIdx);
    return 0;
  }

  // ZombieZombossMech_Eighties::vfunc_230 @ 0xc05360
  clearZombossTrackedProjectiles() {
    // 0xc05360..0xc053ec: clears tracked missile lock crosshairs (ptr_490..498) and active missiles (ptr_4a8..4b0)
    if (Array.isArray(this.m_trackedCrosshairs)) {
      this.m_trackedCrosshairs.length = 0;
    } else {
      this.m_trackedCrosshairs = [];
    }
    if (Array.isArray(this.m_trackedMissiles)) {
      this.m_trackedMissiles.length = 0;
    } else {
      this.m_trackedMissiles = [];
    }
    return 0;
  }

  // ZombieZombossMech_Eighties::vfunc_244 @ 0xb3bc38
  enterStateZombossStageChange(board) {
    board = this.cppBoardArg(board);
    // 0xb3bc38..0xb3bcf0: runs base stage-change setup (0xb3bcf0) then plays "Play_Zomb_Eighties_Zomboss_Stun_Start" via sub_10b0608 (0x10b0608)
    const { board: b } = this.cppResolveEightiesContext(board);
    if (this.allowZombossLaneSwitch()) {
      this.cppSetAuthoritativeClip(b, "intro", "once");
    }
    this.clearZombossTrackedProjectiles();
    this.m_stageIndex = Math.max(0, Number(this.zombossStageIdx ?? (Number(this.m_stageIndex || 0) + 1)));
    this.m_zombossState = 23;
    this.m_cppState = 23;
    this.m_zombossStateElapsed = 0;
    this.m_blowChunksCount = 0;
    this.stunTimer = 0;
    this.zombossIdleTime = Math.max(Number(this.zombossIdleTime || 0), 4.2);

    // 0xb3bcf0 queries isZombossVulnerableToStun() (0xc05358 == false, suppressing generic stun impact/wave events)
    if (this.isZombossVulnerableToStun() && b && typeof b._playSfx === "function") {
      b._playSfx("Play_Zomb_Global_Zomboss_Wave_Change");
    }
    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_Zomb_Eighties_Zomboss_Stun_Start");
    }
    return 0;
  }

  // ZombieZombossMech_Eighties::vfunc_246 @ 0xb3c2f8
  exitStateZombossStageChange(board) {
    board = this.cppBoardArg(board);
    // 0xb3c2f8..0xb3c3b4: plays "Play_Zomb_Eighties_Zomboss_Stun_End" via sub_10b0608 (0x10b0608)
    const { board: b } = this.cppResolveEightiesContext(board);
    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_Zomb_Eighties_Zomboss_Stun_End");
    }
    return 0;
  }

  // ZombieZombossMech_Eighties::vfunc_247 @ 0xb3c3b4
  enterStateZombossDeath(board) {
    board = this.cppBoardArg(board);
    // 0xb3c3b4..0xb3c524: base death setup (0xb3c524) + AudioMgr "Play_Eighties_Genre_Transition_None" (sub_a38d18 @ 0xa38d18) + board minion/speaker cleanup (sub_b5e3e0 / sub_86f180)
    const { board: b } = this.cppResolveEightiesContext(board);
    this.clearZombossTrackedProjectiles();
    this.m_zombossState = 24;
    this.m_cppState = 24;
    this.m_zombossStateElapsed = 0;
    this.m_bandStageState = 2;
    this.stunTimer = 0;
    this.zombossIdleTime = 999;

    if (b) {
      if (typeof b._playSfx === "function") {
        b._playSfx("Play_Eighties_Genre_Transition_None");
      }
      // sub_b5e3e0 (0xb5e3e0): defeat remaining hostile minions on board when Zomboss dies
      if (Array.isArray(b.zombies)) {
        for (let i = b.zombies.length - 1; i >= 0; i--) {
          const oz = b.zombies[i];
          if (oz && oz !== this && !oz.hypnotized && !oz.isAlliedZomboid) {
            b.zombies.splice(i, 1);
          }
        }
      }
      // sub_86f180 (0x86f180): clear active Zomboss speakers on board
      if (Array.isArray(b.gridItems)) {
        for (let i = b.gridItems.length - 1; i >= 0; i--) {
          const gi = b.gridItems[i];
          if (gi && String(gi.id || "").includes("speaker")) {
            b.gridItems.splice(i, 1);
          }
        }
      }
    }

    // sub_144a0d4 (0x144a0d4): start Zomboss dying animation "die" (120f = 4.0s)
    this.cppSetAuthoritativeClip(b, "die", "once");
    return 0;
  }
}

if (typeof queueMicrotask === "function") {
  queueMicrotask(() => {
    const Board = typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.Board;
    if (!Board || !Board.prototype || Board.prototype._w05EightiesZombossWired) return;
    Board.prototype._w05EightiesZombossWired = true;
    const Reg = window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
    const resolveEightiesCtor = () =>
      (Reg && typeof Reg.getClass === "function" && Reg.getClass("ZombieZombossMech_Eighties") && Reg.getClass("ZombieZombossMech_Eighties").ctor) ||
      (Reg && typeof Reg.getConstructor === "function" && Reg.getConstructor("ZombieZombossMech_Eighties")) ||
      ZombieZombossMech_Eighties;
    const isEightiesMech = (z) => {
      if (!z || typeof z !== "object") return false;
      const Ctor = resolveEightiesCtor();
      return Boolean((Ctor && z instanceof Ctor) || z.zombieClass === "ZombieZombossMech_Eighties");
    };
    const bp = Board.prototype;
    if (typeof bp.spawnZombie === "function") {
      const origSpawn = bp.spawnZombie;
      bp.spawnZombie = function (...args) {
        const z = origSpawn.apply(this, args);
        if (isEightiesMech(z)) {
          if (typeof z.initObject === "function") z.initObject(this); // 0xb39f34
          if (typeof z.onSpawned === "function") z.onSpawned(this); // 0xb3a3a0
        }
        return z;
      };
    }
    if (typeof bp._h3_stepZombieActions === "function") {
      const origActions = bp._h3_stepZombieActions;
      bp._h3_stepZombieActions = function (z, ...rest) {
        if (isEightiesMech(z) && typeof z.m_zombossState === "number" && z.m_zombossState !== 21 && !z._b06ActiveHandler) {
          z._zombossIdleLeft = null; // drawn again when idle starts (0xb5d2e4)
          return false;
        }
        return origActions.call(this, z, ...rest);
      };
    }
    if (typeof bp._h4_stepZombies === "function") {
      const origStepZombies = bp._h4_stepZombies;
      bp._h4_stepZombies = function (dt, ...rest) {
        const out = origStepZombies.call(this, dt, ...rest);
        if (Array.isArray(this.zombies)) {
          const snap = this.zombies.slice();
          for (let i = 0; i < snap.length; i++) {
            const z = snap[i];
            if (isEightiesMech(z) && typeof z.updateObject === "function") {
              z.updateObject(dt, this); // 0xb3af8c
            }
          }
        }
        return out;
      };
    }
    if (typeof bp._damageZombie === "function") {
      const origDamage = bp._damageZombie;
      bp._damageZombie = function (z, amount, ...rest) {
        if (!isEightiesMech(z)) return origDamage.call(this, z, amount, ...rest);
        if (z.m_zombossState === 24 || z.m_zombossState === 25) return 0; // 0xb5bc0c / 0xb5f3c8
        const prevStage = Number(z.zombossStageIdx || 0);
        const hadSimStepped = Number(this.time || 0) > 0;
        const res = origDamage.call(this, z, amount, ...rest);
        const nextStage = Number(z.zombossStageIdx || 0);
        if (nextStage > prevStage && z.hp > 0) {
          if (z.m_zombossState === 20 && typeof z.onIntroAnimDone === "function") z.onIntroAnimDone(this);
          if (z.m_zombossState === 23 && typeof z.exitStateZombossStageChange === "function") z.exitStateZombossStageChange(this);
          if (typeof z.enterStateZombossStageChange === "function") z.enterStateZombossStageChange(this);
        } else if (z.hp <= 0 && hadSimStepped) {
          if (Array.isArray(this.dyingZombies)) {
            for (let i = this.dyingZombies.length - 1; i >= 0; i--) {
              if (this.dyingZombies[i] && this.dyingZombies[i].id === z.id) {
                this.dyingZombies.splice(i, 1);
                break;
              }
            }
          }
          z.hp = 1;
          z.bleedingOut = false;
          z.dyingHeadless = false;
          if (Array.isArray(this.zombies) && !this.zombies.includes(z)) {
            this.zombies.push(z);
          }
          if (typeof z.selectZombossPhaseAction === "function") z.selectZombossPhaseAction(24, this);
        }
        return res;
      };
    }
  });
}
