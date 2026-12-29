// ZombieZombossMech_LostCity.mjs
// Pure ES6 implementation of libPVZ2.so ZombieZombossMech_LostCity.
// RTTI Inheritance: ZombieZombossMech_LostCity -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Bound Solstice Entities: zombossmech_lostcity, zombossmech_lostcity2, zombossmech_lostcity_battlez, zombossmech_lostcity_rift, zombossmech_modern_lostcity

import { ZombieZombossMech } from "./ZombieZombossMech.mjs";
import { pickNativeZombossJumpTarget, nativeZombossJumpFields, stageRetreatJumpDefinition, createNativeZombossJump, updateNativeZombossJump, nativeZombossLandingStunGate, startNativeZombossLandingStun, updateNativeZombossLandingStun } from "../zombieActions/ZombossJumpMotion.mjs";
import { removeLilyPadsAt } from "../boardEntities/PlantGroup.mjs";

export class ZombieZombossMech_LostCity extends ZombieZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240a048",
    virtualSlotCount: 253,
    rttiChain: ["ZombieZombossMech_LostCity","ZombieZombossMech","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["zombossmech_lostcity","zombossmech_lostcity2","zombossmech_lostcity_battlez","zombossmech_lostcity_rift","zombossmech_modern_lostcity"],
    referencedClipsAndEvents: [
      "Pre_Intro",
      "intro",
      "idle",
      "stun",
      "stun_loop",
      "stun_end",
      "float_up",
      "float_down",
      "sandbag_drop",
      "die_idle",
      "die_talk",
      "die_exit",
      "Play_Zomboss_Global_Exit_VO",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieZombossMech_LostCity" });
    this.f32_20 = 0.0; // +0x20 gondola elevation above ground baseline (0xbb11f4)
    this.i32_170 = 0; // +0x170 zombie runtime bitflags (sub_c4c7d4 @ 0xc4c7d4, sub_c4c770 @ 0xc4c770)
    this.i32_448 = -1; // +0x448 pending state after retreat jump action (0xb5d784)
    this.i32_484 = 3.4028235e38; // +0x484 next action timestamp FLT_MAX (0xb5b13c)
    this.i32_488 = 0; // +0x488 current Zomboss stage index (0xb5b13c)
    this.i32_520 = 0; // +0x520 blowChunks debris counter during stage change (0xb3bcf0 / 0xb5fad4)
    this.u8_50f = 0; // +0x50f stageChangePlaying completion latch (0xb3bcf0 / 0xb5fad4)
    this.m_shadowScaleX = 0.0;
    this.m_shadowScaleY = 0.0;
    this.m_hoveringGondolaFlag = 0;
  }

  cppResolveLostCityContext(board = null) {
    // sub_af41d0 (0xaf41d0): resolve board & ZombieZombossMechLostCityProps (+0x440 weak pointer)
    const b = board || this.m_board || null;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    const meta = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    const props = (meta && meta.props) || (typeof this.cppProps === "function" ? this.cppProps() : null) || this.rawProps || {};
    return { board: b, props };
  }

  cppSetAuthoritativeClip(board, clipName, playMode) {
    // Authoritative ZombieAnimRig_ZombossMech_LostCity binder for POPANIM_ZOMBIE_ZOMBIE_LOSTCITY_ZOMBOSS @ 30 fps:
    // Pre_Intro=10f (0.333s @ 0xbb1788), intro=90f (3.000s @ 0xbb1794), idle=180f (6.000s @ 0xbb17a0),
    // float_up=90f (3.000s @ 0xbb17d0), float_down=56f (1.867s @ 0xbb17dc), sandbag_drop=153f (5.100s),
    // stun=33f (1.100s @ 0xbb17ac), stun_loop=30f (1.000s @ 0xbb17b8), stun_end=66f (2.200s @ 0xbb17c4),
    // die_idle=107f (3.567s @ 0xbb17e8), die_talk=80f (2.667s @ 0x144a790), die_exit=173f (5.767s @ 0x144a79c)
    const b = board || this.m_board || null;
    const pam = b && typeof b._getPam === "function" ? b._getPam("zombie", this.assetId || this.id) : null;
    const api = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const fallbackSeconds = clipName === "Pre_Intro"
      ? 10 / 30
      : clipName === "intro"
        ? 90 / 30
        : clipName === "float_up"
          ? 90 / 30
          : clipName === "float_down"
            ? 56 / 30
            : clipName === "sandbag_drop"
              ? 153 / 30
              : clipName === "stun"
                ? 33 / 30
                : clipName === "stun_loop"
                  ? 30 / 30
                  : clipName === "stun_end"
                    ? 66 / 30
                    : clipName === "die_idle"
                      ? 107 / 30
                      : clipName === "die_talk"
                        ? 80 / 30
                        : clipName === "die_exit"
                          ? 173 / 30
                          : 180 / 30;
    const dur = pam && api && typeof api.getClipDuration === "function"
      ? api.getClipDuration(pam, clipName, fallbackSeconds)
      : fallbackSeconds;
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null;
    const mode = playMode === "once" ? "once" : "loop";
    if (rig && typeof rig.playAnim === "function") {
      rig.playAnim(clipName, mode, 0, true);
    }
    this.m_lostCityActiveClip = clipName;
    this.m_lostCityActiveMode = mode;
    this.m_lostCityClipTime = 0;
    this.m_lostCityClipDur = dur > 0 ? dur : fallbackSeconds;
    if (rig) {
      rig.m_curClip = clipName;
      rig.m_playMode = mode;
      rig.m_authoritative = true;
      rig.m_curTime = 0;
      rig.m_animDone = false;
    }
    return this.m_lostCityClipDur;
  }

  cppEnterStageChange(board = null) {
    // State 23 ZombossStageChange entry (0xb3bcf0):
    // ZombieZombossMech::vfunc_220 (0xbffb08) == 1 -> calls sub_1449b20 (0x1449b20) playing rig slot 89 "stun" (0xbb17ac, 33f = 1.100s) -> slot 90 "stun_loop" (0xbb17b8, 30f = 1.000s);
    // advances i32_488, sets 4.0s stageChangePlaying curve & 5-step blowChunks curve (0.6666667s interval);
    // ZombieZombossMech::vfunc_224 (0xbffb10) == 0 -> suppresses Play_Zomb_Global_Zomboss_Damage_Impact & Play_Zomb_Global_Zomboss_Wave_Change.
    const { board: b } = this.cppResolveLostCityContext(board);
    this.i32_488 = Math.max(0, Number(this.zombossStageIdx || (Number(this.i32_488 || 0) + 1)));
    this.m_zombossState = 23;
    this.m_cppState = 23;
    this.m_stageChangeElapsed = 0;
    this.i32_520 = 0;
    this.u8_50f = 0;
    this.f32_20 = 0.0;
    this.boardZ = 0.0;
    this.stunTimer = 0;
    this.m_lostCityJumpPhase = "";
    this.cppSetAuthoritativeClip(b, "stun", "once");
    this.getAnimRig(b);
    return 1;
  }

  cppStartRetreatJump(nextState = 21, board = null) {
    // ZombieZombossMech::vfunc_219 (0xb5d784): queues stage RetreatAction (ZOMBIEACTIONS.json ZombossLostCityRetreatJump:
    // ZombossJumpActionDefinition, JumpHeight = 150, JumpHangTime = 2.5, JumpAnimRateModifier = 1.0),
    // writes pending state i32_448 = nextState (sub_107bd00 @ 0x107bd00), and plays "float_up" (0xbb17d0) -> "float_down" (0xbb17dc).
    const { board: b } = this.cppResolveLostCityContext(board);
    const targetState = Math.trunc(Number(nextState || 21));
    this.i32_448 = targetState;
    this.m_zombossState = 17;
    this.m_cppState = 17;
    this.m_lostCityJumpPhase = "float_up";
    const def=stageRetreatJumpDefinition(b,this);
    const f=nativeZombossJumpFields(def);
    this._unresolvedRetreatJump=!def;
    this.stunTimer=0;
    const target=pickNativeZombossJumpTarget(b,this,targetState);
    const startDuration=this.cppSetAuthoritativeClip(b,"float_up","once");
    const pam=b?._getPam?.("zombie",this.assetId||this.id), api=globalThis.SolsticeAnimRig;
    const landDuration=pam && api?.hasClip?.(pam,"float_down") ? api.getClipDuration(pam,"float_down",0,{oneShot:true}) : 56/30;
    this.m_nativeJump=createNativeZombossJump(b,this,target,f,startDuration,landDuration);
    this.getAnimRig(b);
    return 1;
  }

  cppEnterDeathState(board = null) {
    // State 24 ZombossDeath entry (0xb3c524): defeats remaining hostile board minions (sub_b5e3e0 @ 0xb5e3e0)
    // and starts sub_144a0d4 (0x144a0d4) -> rig slot 92 "die_idle" (0xbb17e8, 107f = 3.567s) -> slot 93 "die_talk" (0x144a790, 80f = 2.667s).
    const { board: b } = this.cppResolveLostCityContext(board);
    this.m_zombossState = 24;
    this.m_cppState = 24;
    this.m_lostCityDeathPhase = 0;
    this.m_lostCityJumpPhase = "";
    this.f32_20 = 0.0;
    this.boardZ = 0.0;
    this.stunTimer = 0;
    if (b && Array.isArray(b.zombies)) {
      for (let i = b.zombies.length - 1; i >= 0; i--) {
        const oz = b.zombies[i];
        if (oz && oz !== this && !oz.hypnotized && !oz.isAlliedZomboid) {
          b.zombies.splice(i, 1);
        }
      }
    }
    this.cppSetAuthoritativeClip(b, "die_idle", "once");
    this.getAnimRig(b);
    return 1;
  }

  // ZombieZombossMech_LostCity::vfunc_44 @ 0xbb11cc
  getRenderOrder() {
    // 0xbb11cc..0xbb11e0 (5 instructions): sub_abb938(406990, 4, 0) -> render layer 406994
    return 406994;
  }

  // ZombieZombossMech_LostCity::vfunc_50 @ 0xbb11f4
  getAnimRig(board = null) {
    // 0xbb11f4..0xbb1324 (76 instructions, floats [340, 0]):
    // Unlike base 0xb5b598 (which hides shadow in both State 19 and State 20), LostCity checks ONLY sub_c3e43c(this, 19) (State 19 ZombossPreIntro).
    // When state != 19, resolves ZombiePropertySheet (+1088) ShadowScaling (+0xf8, +0xfc = {4.5, 4.0} in ZOMBIEPROPERTIES.json ZombieZombossMechLostCity ShadowScaling)
    // and scales both axes by clamp(340.0f - f32_20, 0.0f, 340.0f) / 340.0f.
    const { props } = this.cppResolveLostCityContext(board);
    const curState = Number(this.m_zombossState ?? this.m_cppState ?? 20);
    if (curState === 19) {
      this.m_shadowScaleX = 0.0;
      this.m_shadowScaleY = 0.0;
      return { x: 0.0, y: 0.0 };
    }
    const rawShadow = (props && props.ShadowScaling) || this.shadowScaling || { x: 4.5, y: 4.0 };
    const baseX = Number.isFinite(Number(rawShadow.x)) ? Number(rawShadow.x) : 4.5;
    const baseY = Number.isFinite(Number(rawShadow.y)) ? Number(rawShadow.y) : 4.0;
    const zElev = Number.isFinite(Number(this.f32_20)) ? Number(this.f32_20) : Number(this.boardZ || 0.0);
    const factor = Math.min(Math.max(340.0 - zElev, 0.0), 340.0) / 340.0;
    this.m_shadowScaleX = baseX * factor;
    this.m_shadowScaleY = baseY * factor;
    return { x: this.m_shadowScaleX, y: this.m_shadowScaleY };
  }

  // ZombieZombossMech_LostCity::vfunc_169 @ 0xbb11a4
  setupFromProps(board = null) {
    // 0xbb11a4..0xbb11cc (10 instructions): runs base Zomboss setup 0xb5b13c (stage 0 init, sub_c4c7d4 setting +0x170 |= 0x200),
    // then invokes sub_c4c770(this, 1) to mark the Aerostatic Gondola's airborne hover state.
    const { board: b } = this.cppResolveLostCityContext(board);
    this.i32_484 = 3.4028235e38; // 0xb5b13c FLT_MAX
    this.i32_488 = Math.max(0, Number(this.zombossStageIdx || 0)); // 0xb5b13c
    this.i32_170 = (Number(this.i32_170 || 0) | 0x200); // sub_c4c7d4(this, 1) @ 0xc4c7d4
    this.m_hoveringGondolaFlag = 1; // sub_c4c770(this, 1) @ 0xbb11a4
    this.renderOrder = this.getRenderOrder(); // 0xbb11cc
    if (!this._lostCityIntroStarted) {
      this._lostCityIntroStarted = true;
      // State 19 (0xb5d070) -> 0xb5b6f4 -> State 20 ZombossIntro (0xadf320) playing "intro" (90f = 3.000s @ 0xbb1794)
      this.m_zombossState = 20;
      this.m_cppState = 20;
      this.f32_20 = 0.0;
      this.boardZ = 0.0;
      this.cppSetAuthoritativeClip(b, "intro", "once");
    }
    this.getAnimRig(b);
    return 1;
  }

  // ZombieZombossMech_LostCity::vfunc_222 @ 0xbb1324
  onZombossPhaseTransitionStart(targetSpec = null, boardArg = null) {
    // 0xbb1324..0xbb13cc (42 instructions): resolves impacted grid cell {mX, mY} via sub_a4db80 (0xa4db80),
    // destroys non-indestructible plants on that cell via sub_9b9c18 (0x9b9c18) -> sub_1337020 (0x1337020) -> sub_127b810 (0x127b810),
    // and spawns Effect_PopAnim via sub_a4e658 (0xa4e658, render order 412001 @ 0xac46dc) from props +576 / +648 (sub_af41d0 @ 0xaf41d0).
    const { board, props } = this.cppResolveLostCityContext(boardArg);
    if (!board) return 0;

    const lawnX = Number(board.LAWN_X ?? 457.0);
    const lawnY = Number(board.LAWN_Y ?? 107.36);
    const cellW = Number(board.CELL_W ?? 98.304);
    const cellH = Number(board.CELL_H ?? 116.736);

    let col = null;
    let row = null;
    if (targetSpec && typeof targetSpec === "object") {
      if (Number.isFinite(Number(targetSpec.col))) col = Math.trunc(Number(targetSpec.col));
      else if (Number.isFinite(Number(targetSpec.mX))) col = Math.trunc(Number(targetSpec.mX));
      else if (Number.isFinite(Number(targetSpec.x)) && cellW > 0) col = Math.floor((Number(targetSpec.x) - lawnX) / cellW);

      if (Number.isFinite(Number(targetSpec.row))) row = Math.trunc(Number(targetSpec.row));
      else if (Number.isFinite(Number(targetSpec.mY))) row = Math.trunc(Number(targetSpec.mY));
      else if (Number.isFinite(Number(targetSpec.y)) && cellH > 0) row = Math.floor((Number(targetSpec.y) - lawnY) / cellH);
    }

    if (col !== null && row !== null && Array.isArray(board.plants) && !targetSpec?.nativeSmashHandled) {
      for (let i = board.plants.length - 1; i >= 0; i--) {
        const p = board.plants[i];
        if (!p || p.col !== col || p.row !== row) continue;
        if (p.indestructible || p.isIndestructible) continue;
        board.plants.splice(i, 1);
        removeLilyPadsAt(board, col, row);
      }
    }

    const explosionPam = String((props && props.CrosshairPopAnim) || "");
    const explosionClip = String((props && props.RocketExplosionAnimation) || "");
    if (Array.isArray(board.splats) && explosionPam && explosionClip) {
      const fxX = targetSpec && Number.isFinite(Number(targetSpec.x))
        ? Number(targetSpec.x)
        : lawnX + ((col !== null ? col : 2) + 0.5) * cellW;
      const fxY = targetSpec && Number.isFinite(Number(targetSpec.y))
        ? Number(targetSpec.y)
        : lawnY + ((row !== null ? row : Number(this.row || 2)) + 0.5) * cellH;
      board.splats.push({
        pam: explosionPam,
        clip: explosionClip,
        x: fxX,
        y: fxY,
        scale: 1.0,
        elapsed: 0,
        dur: 1.0,
        renderOrder: 412001, // sub_a4e658 -> sub_ac46dc render order 412001
      });
    }
    return 1;
  }

  // ZombieZombossMech_LostCity::vfunc_226 @ 0xc0dde8
  updateZombossFootprintRect(_cellSpec = null, _plantType = null, _outReasons = null) {
    // 0xc0dde8..0xc0ddec (1 instruction: ret): overrides 0xb5b7e0 so the airborne Aerostatic Gondola
    // never appends planting-rejection code 51 for ground cells beneath its 3x2 GridExtents.
    return;
  }

  cppStep(dt, _spdFactor, board) {
    // C++ state machine & PopAnimRig synchronizer for ZombieZombossMech_LostCity
    const { board: b } = this.cppResolveLostCityContext(board);
    const stepDt = Number(dt) > 0 ? Number(dt) : 0;
    if (!b || !(stepDt > 0)) return false;

    if (!this._lostCityFirstStepSynced) {
      this._lostCityFirstStepSynced = true;
      this.setupFromProps(b);
    }

    const curSimTime = typeof b.time === "number" ? b.time : NaN;
    if (Number.isFinite(curSimTime)) {
      if (this._lastLostCitySimTime === curSimTime) return false;
      this._lastLostCitySimTime = curSimTime;
    }

    // Refresh render order (0xbb11cc) & dynamic altitude-scaled shadow (0xbb11f4)
    this.renderOrder = this.getRenderOrder();
    this.getAnimRig(b);

    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null;
    const pam = typeof b._getPam === "function" ? b._getPam("zombie", this.assetId || this.id) : null;
    const api = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const clipName = this.m_lostCityActiveClip || "intro";
    const clipMode = this.m_lostCityActiveMode || "once";
    if (pam && api && typeof api.getClipDuration === "function") {
      const liveDur = api.getClipDuration(pam, clipName, 0);
      if (liveDur > 0) this.m_lostCityClipDur = liveDur;
    }
    const dur = Number(this.m_lostCityClipDur || (90 / 30));
    let nextT = Number(this.m_lostCityClipTime || 0) + stepDt*(this.m_lostCityJumpPhase==="float_up" ? Number(this.m_nativeJump?.rate ?? 1) : 1);
    let clipDone = false;
    if (dur > 0 && nextT >= dur) {
      if (clipMode === "loop") {
        nextT = nextT % dur;
      } else {
        nextT = dur;
        clipDone = true;
      }
    }
    this.m_lostCityClipTime = nextT;
    if (rig) {
      rig.m_curClip = clipName;
      rig.m_playMode = clipMode;
      rig.m_authoritative = true;
      rig.m_curTime = nextT;
      rig.m_animDone = clipDone;
    }

    const zState = Number(this.m_zombossState ?? 20);
    if (zState === 20) {
      // State 20 ZombossIntro (0xadf320): "intro" (90f = 3.000s) -> State 21 ZombossIdle (0xb5d2e4, "idle")
      if (clipDone) {
        this.m_zombossState = 21;
        this.m_cppState = 21;
        this.cppSetAuthoritativeClip(b, "idle", "loop");
      }
    } else if (zState === 17) {
      // State 17 PerformAction: ZombossLostCityRetreatJump ("float_up" -> "float_down") or ZombossDropSandbag ("sandbag_drop")
      const jumpPhase = String(this.m_lostCityJumpPhase || "");
      if (jumpPhase === "float_up" || jumpPhase === "jump_mid" || jumpPhase === "float_down") {
        const motion=this.m_nativeJump;
        const p=motion?updateNativeZombossJump(b,this,motion,stepDt):{landStarted:false,done:false};
        this.getAnimRig(b);
        if (jumpPhase==="float_up" && clipDone) {
          this.m_lostCityJumpPhase="jump_mid";
          // Slot80 inherits jump_mid; native can reference an absent label.
          if(pam && api?.hasClip?.(pam,"jump_mid")) this.cppSetAuthoritativeClip(b,"jump_mid","loop");
        }
        if(this.m_lostCityJumpPhase==="jump_mid" && p.landStarted) {
          this.m_lostCityJumpPhase="float_down";
          this.cppSetAuthoritativeClip(b,"float_down","once");
        }
        if (p.landStarted && nativeZombossLandingStunGate(b,this)) {
          this.m_nativeJump=null;
          this.m_lostCityJumpPhase="";
          startNativeZombossLandingStun(b,this);
          return false;
        }
        if(this.m_lostCityJumpPhase==="float_down" && p.done) {
          this.m_nativeJump=null;
          this.f32_20=this.boardZ=this.zHeightBoard=0;
          this.m_lostCityJumpPhase="";
          const pending = Number(this.i32_448);
          this.i32_448 = -1;
          this.getAnimRig(b);
          if (pending === 24) {
            this.cppEnterDeathState(b);
          } else {
            this.m_zombossState = 21;
            this.m_cppState = 21;
            this.cppSetAuthoritativeClip(b, "idle", "loop");
          }
        }
      } else if (clipDone && !this._b06ActiveHandler) {
        // Action clip (such as "sandbag_drop", 153f = 5.100s) finished -> return to State 21 ZombossIdle ("idle")
        this.m_zombossState = 21;
        this.m_cppState = 21;
        this.cppSetAuthoritativeClip(b, "idle", "loop");
      }
    } else if (zState === 22 && Number.isFinite(this._nativeLandingStunElapsed)) {
      updateNativeZombossLandingStun(b,this,stepDt,clipName,clipDone);
    } else if (zState === 23) {
      // State 23 ZombossStageChange update (0xb5fad4):
      // 4.0s stageChangePlaying curve with 5-step blowChunks (0.6666667s steps);
      // "stun" (33f = 1.100s) chains into "stun_loop" (30f = 1.000s), then at 4.0s plays "stun_end" (66f = 2.200s) -> cppStartRetreatJump(21).
      this.m_stageChangeElapsed = Number(this.m_stageChangeElapsed || 0) + stepDt;
      if (Number(this.u8_50f || 0) === 0) {
        if (clipName === "stun" && clipDone) {
          this.cppSetAuthoritativeClip(b, "stun_loop", "loop");
        }
        const blowStep = this.m_stageChangeElapsed / (2 / 3);
        while (this.i32_520 < 5 && blowStep >= this.i32_520) {
          this.i32_520 += 1;
          this.hitFlashTimer = 0.25; // sub_c44d48(this, 0.25f) @ 0xb5fad4
          this.cppPlaySfx("Play_Zomb_Global_Zomboss_Damage_Debris"); // 0xb5fad4
          this.m_lastDebrisRenderOrder = this.getRenderOrder() + 1; // 0xb5fad4 queries slot 44 + 1
        }
        if (this.m_stageChangeElapsed >= 4.0) {
          this.u8_50f = 1;
          this.cppSetAuthoritativeClip(b, "stun_end", "once"); // sub_1449e94 @ 0xb5fad4
        }
      } else if (clipName === "stun_end" && clipDone) {
        this.cppStartRetreatJump(21, b); // 0xb5fad4 -> 0xb5d784
      }
    } else if (zState === 24) {
      // State 24 ZombossDeath (0xb3c524): "die_idle" (107f = 3.567s) -> "die_talk" (80f = 2.667s) -> State 25 ZombossExiting (0xb3af80 -> 0xb60244)
      if (clipDone) {
        if (Number(this.m_lostCityDeathPhase || 0) === 0) {
          this.m_lostCityDeathPhase = 1;
          this.cppSetAuthoritativeClip(b, "die_talk", "once");
        } else {
          this.m_zombossState = 25;
          this.m_cppState = 25;
          this.m_exitEffectBaseOrder = this.getRenderOrder() - 2; // 0xb60244 queries slot 44 for exit effect ordering
          if (typeof b._playSfx === "function") {
            b._playSfx("Play_Zomboss_Global_Exit_VO"); // sub_a38d18 @ 0xb60244
          }
          this.cppSetAuthoritativeClip(b, "die_exit", "once"); // sub_144a448 @ 0xb60244
        }
      }
    } else if (zState === 25) {
      // State 25 ZombossExiting (0xb60244 / 0xb607f4): when "die_exit" (173f = 5.767s) completes, invoke cleanup (0xb60844 / sub_8aeb28)
      if (clipDone) {
        this.hp = 0;
        if (Array.isArray(b.zombies)) {
          const idx = b.zombies.indexOf(this);
          if (idx !== -1) b.zombies.splice(idx, 1);
        }
        return false;
      }
    }

    // Dispatch onZombossPhaseTransitionStart (0xbb1324) on any unconsumed cell explosion while active
    if (!this._cppSeenLostCityExplosions) {
      Object.defineProperty(this, "_cppSeenLostCityExplosions", {
        value: new WeakSet(),
        writable: true,
        enumerable: false,
        configurable: true,
      });
    }
    if (Array.isArray(b.explosions) && b.explosions.length > 0) {
      const lawnX = Number(b.LAWN_X ?? 457.0);
      const lawnY = Number(b.LAWN_Y ?? 107.36);
      const cellW = Number(b.CELL_W ?? 98.304);
      const cellH = Number(b.CELL_H ?? 116.736);
      for (let i = 0; i < b.explosions.length; i++) {
        const exp = b.explosions[i];
        if (!exp || typeof exp !== "object" || this._cppSeenLostCityExplosions.has(exp)) continue;
        this._cppSeenLostCityExplosions.add(exp);
        const col = cellW > 0 ? Math.floor((Number(exp.x || 0) - lawnX) / cellW) : 2;
        const row = cellH > 0 ? Math.floor((Number(exp.y || 0) - lawnY) / cellH) : Number(this.row || 2);
        this.onZombossPhaseTransitionStart({ col, row, x: exp.x, y: exp.y }, b);
      }
    }

    return false;
  }
}
