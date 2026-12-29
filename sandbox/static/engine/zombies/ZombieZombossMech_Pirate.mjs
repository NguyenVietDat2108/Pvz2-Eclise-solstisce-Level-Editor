// ZombieZombossMech_Pirate.mjs
// Pure ES6 implementation of libPVZ2.so ZombieZombossMech_Pirate.
// RTTI Inheritance: ZombieZombossMech_Pirate -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Bound Solstice Entities: zombossmech_circus, zombossmech_circus_battlez, zombossmech_circus_rift, zombossmech_pirate, zombossmech_pirate_battlez, zombossmech_pirate_rift, zombossmech_pirate2, zombossmech_modern_pirate

import { ZombieZombossMech } from "./ZombieZombossMech.mjs";
import { pickNativeZombossJumpTarget, nativeZombossJumpFields, stageRetreatJumpDefinition, createNativeZombossJump, updateNativeZombossJump, nativeZombossLandingStunGate, startNativeZombossLandingStun, updateNativeZombossLandingStun } from "../zombieActions/ZombossJumpMotion.mjs";

export class ZombieZombossMech_Pirate extends ZombieZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240e708",
    virtualSlotCount: 253,
    rttiChain: ["ZombieZombossMech_Pirate","ZombieZombossMech","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["zombossmech_circus","zombossmech_circus_battlez","zombossmech_circus_rift","zombossmech_pirate","zombossmech_pirate_battlez","zombossmech_pirate_rift","zombossmech_pirate2","zombossmech_modern_pirate"],
    referencedClipsAndEvents: [
      "Pre_Intro",
      "intro",
      "idle",
      "rocket_launch_start",
      "rocket_launch_loop",
      "rocket_launch_fire",
      "cannon_fire",
      "stomp",
      "stomp_low",
      "stomp_high",
      "stun_start",
      "stun_loop",
      "stun_end",
      "jump_start",
      "jump_mid",
      "jump_land",
      "die",
      "die_talk",
      "die_exit",
      "Play_Zomboss_Global_Exit_VO",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieZombossMech_Pirate" });
    this.f32_20 = 0.0; // +0x20 vertical elevation offset in 600p Board Space (0xbd6d98)
    this.i32_448 = -1; // +0x448 pending state after retreat jump action (0xb5d784)
    this.i32_484 = 3.4028235e38; // +0x484 next action timestamp FLT_MAX (0xb5b13c)
    this.i32_488 = 0; // +0x488 current Zomboss stage index (0xb5b13c)
    this.i32_520 = 0; // +0x520 blowChunks debris step counter during stage change (0xb3bcf0 / 0xb5fad4)
    this.u8_50f = 0; // +0x50f stageChangePlaying completion latch (0xb3bcf0 / 0xb5fad4)
    this.m_impCannonActionDef = null; // +0x568 (this + 1384) active ZombossImpCannonActionDefinition handle (0xbd5cf8 / 0xbd6d98)
    this.m_impCannonDelayRemaining = 0.0;
    this.m_cannonFiredInVolley = false;
  }

  cppResolvePirateContext(board = null) {
    // sub_af41d0 (0xaf41d0): resolve board & ZombieZombossMechPirateProps (+0x440 weak pointer)
    const b = board || this.m_board || null;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    const meta = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    const props = (meta && meta.props) || (typeof this.cppProps === "function" ? this.cppProps() : null) || this.rawProps || {};
    return { board: b, props };
  }

  cppSetAuthoritativeClip(board, clipName, playMode) {
    // Authoritative ZombieAnimRig_ZombossMech_Pirate / ZombieAnimRig_ZombossMech_Circus binder @ 30 fps:
    // rocket_launch_start=11f (0.367s @ 0x6739c4), rocket_launch_loop=6f (0.200s @ 0x6739d0),
    // rocket_launch_fire=38f Pirate / 55f Circus (@ 0x6739dc), intro=130f Pirate / 218f Circus (@ 0x144a694),
    // idle=159f (5.300s @ 0x144a6a0), stun_start=14f (0.467s @ 0x144a760), stun_loop=39f (1.300s @ 0x144a76c),
    // stun_end=3f Pirate / 27f Circus (@ 0x144a778), jump_start=20f (@ 0x144a6e8), jump_mid=13f (@ 0x144a6f4),
    // jump_land=22f Pirate / 33f Circus (@ 0x144a700), die=7f (0.233s @ 0x144a784), die_talk=43f (1.433s @ 0x144a790),
    // die_exit=219f (7.300s @ 0x144a79c).
    const b = board || this.m_board || null;
    const pam = b && typeof b._getPam === "function" ? b._getPam("zombie", this.assetId || this.id) : null;
    const api = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const isCircus = String(this.assetId || this.id || "").toLowerCase().includes("circus");
    const fallbackSeconds = clipName === "Pre_Intro"
      ? 2 / 30
      : clipName === "intro"
        ? (isCircus ? 218 / 30 : 130 / 30)
        : clipName === "rocket_launch_start"
          ? 11 / 30
          : clipName === "rocket_launch_loop"
            ? 6 / 30
            : clipName === "rocket_launch_fire"
              ? (isCircus ? 55 / 30 : 38 / 30)
              : clipName === "stun_start"
                ? 14 / 30
                : clipName === "stun_loop"
                  ? 39 / 30
                  : clipName === "stun_end"
                    ? (isCircus ? 27 / 30 : 3 / 30)
                    : clipName === "jump_start"
                      ? 20 / 30
                      : clipName === "jump_mid"
                        ? 13 / 30
                        : clipName === "jump_land"
                          ? (isCircus ? 33 / 30 : 22 / 30)
                          : clipName === "die"
                            ? 7 / 30
                            : clipName === "die_talk"
                              ? 43 / 30
                              : clipName === "die_exit"
                                ? 219 / 30
                                : 159 / 30;
    const dur = pam && api && typeof api.getClipDuration === "function"
      ? api.getClipDuration(pam, clipName, fallbackSeconds)
      : fallbackSeconds;
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null;
    const mode = playMode === "once" ? "once" : "loop";
    if (rig && typeof rig.playAnim === "function") {
      rig.playAnim(clipName, mode, 0, true);
    }
    this.m_pirateActiveClip = clipName;
    this.m_pirateActiveMode = mode;
    this.m_pirateClipTime = 0;
    this.m_pirateClipDur = dur > 0 ? dur : fallbackSeconds;
    if (rig) {
      rig.m_curClip = clipName;
      rig.m_playMode = mode;
      rig.m_authoritative = true;
      rig.m_curTime = 0;
      rig.m_animDone = false;
    }
    return this.m_pirateClipDur;
  }

  cppInitPirateMech(board = null) {
    // Inherited ZombieZombossMech::vfunc_169 (0xb5b13c) + State 19 (0xb5d070) -> 0xb5b6f4 -> State 20 ZombossIntro (0xadf320)
    const { board: b } = this.cppResolvePirateContext(board);
    this.i32_484 = 3.4028235e38; // 0xb5b13c FLT_MAX
    this.i32_488 = Math.max(0, Number(this.zombossStageIdx || 0));
    if (!this._pirateIntroStarted) {
      this._pirateIntroStarted = true;
      this.m_zombossState = 20;
      this.m_cppState = 20;
      this.f32_20 = 0.0;
      this.boardZ = 0.0;
      this.cppSetAuthoritativeClip(b, "intro", "once");
    }
    return 1;
  }

  cppStartImpCannonAction(actionDef, board = null) {
    // ZombossImpCannonActionHandler::vfunc_16 (0xbd5cf8):
    // Binds m_impCannonActionDef at this + 1384 (+0x568), loads ImpLaunchDelay (1.0s in ZOMBIEACTIONS.json
    // ZombossPirateImpCannon1 / ZombossCircusImpCannon1), and plays rig slot 88 "rocket_launch_start" (0x6739c4).
    const { board: b } = this.cppResolvePirateContext(board);
    this.m_impCannonActionDef = actionDef || null;
    const readField = (key, fallback) => {
      if (actionDef && typeof actionDef.getField === "function") {
        const val = actionDef.getField(key);
        if (val !== undefined && val !== null) return val;
      }
      if (actionDef && actionDef[key] !== undefined && actionDef[key] !== null) return actionDef[key];
      return fallback;
    };
    this.m_impCannonDelayRemaining = Math.max(0.0, Number(readField("ImpLaunchDelay", 1.0)) || 1.0);
    this.m_cannonFiredInVolley = false;
    this.m_zombossState = 17;
    this.m_cppState = 17;
    this.m_pirateActionKind = "imp_cannon";
    this.m_pirateActionPhase = "rocket_launch_start";
    this.cppSetAuthoritativeClip(b, "rocket_launch_start", "once");
    return 1;
  }

  cppLaunchImpCannonVolley(board = null) {
    // Exact port of ZombieZombossMech_Pirate::sub_bd6d98 (0xbd6d98..0xbd7238, 296 instructions):
    // Resolves ZombossImpCannonActionDefinition weak handle at this + 1384 (+0x568):
    //   +0x58 ImpType ("pirate_imp" in ZombossPirateImpCannon1..3, "carnie_imp" in ZombossCircusImpCannon1..3)
    //   +0x78 ImpLaunchCount (int32 >= 1; 6 for ZombossPirateImpCannon1/3, 3/6/8 for ZombossCircusImpCannon1..3)
    //   +0x7c ImpLaunchTime (float, 1.0s)
    //   +0x80 ImpLaunchTimeVariance (float, 0.5s -> uniform [-ImpLaunchTimeVariance, +ImpLaunchTimeVariance])
    //   +0x84 ImpLaunchHeight (float, 700.0 in 600p Board Space)
    //   +0x88 ImpLaunchMinColumn (int32, col 2 or 3)
    //   +0x8c ImpLaunchMaxColumn (int32, col 4 or 5)
    // Static muzzle offset initialized at 0xbd6e88: dx = -55.0, dy = 1.0, dz = 69.0 (600p Board Space).
    // Target X in 600p Board Space: ((ImpLaunchMinColumn * 64) + 232) + rng01 * ((ImpLaunchMaxColumn - ImpLaunchMinColumn) * 64).
    // Target row: sub_5ccfd0(0, boardRows - 1) -> boardY = row * 76 + 222.
    // Calls ZombieImp::vfunc_206(0, targetBoardX, targetBoardY, 0.0f, ImpLaunchTime + ImpLaunchTimeVariance * (2 * rng01 - 1)).
    const { board: b } = this.cppResolvePirateContext(board);
    const def = this.m_impCannonActionDef;
    if (!b || !def || typeof b.spawnZombie !== "function") return 0;

    const readField = (key, fallback) => {
      if (typeof def.getField === "function") {
        const val = def.getField(key);
        if (val !== undefined && val !== null) return val;
      }
      if (def[key] !== undefined && def[key] !== null) return def[key];
      return fallback;
    };

    const rawCount = readField("ImpLaunchCount", 0);
    const launchCount = typeof b._h3_rollValueRange === "function"
      ? Math.trunc(Number(b._h3_rollValueRange(rawCount, 0)))
      : Math.trunc(Number(rawCount || 0));
    if (!(launchCount >= 1)) return 0;

    const rawImp = readField("ImpType", "");
    const parsedImp = typeof b._h3_parseRtid === "function" ? b._h3_parseRtid(rawImp) : null;
    const impId = String((parsedImp && parsedImp.alias) || rawImp || "").trim();
    if (!impId || (b.zombieMap && !b.zombieMap.has(impId.toLowerCase()))) return 0;

    const minCol = Math.trunc(Number(readField("ImpLaunchMinColumn", 3)));
    const maxCol = Math.max(minCol, Math.trunc(Number(readField("ImpLaunchMaxColumn", 4))));
    const baseLaunchTime = Number(readField("ImpLaunchTime", 1.0));
    const launchTimeVar = Number(readField("ImpLaunchTimeVariance", 0.5));
    const launchHeight600p = Number(readField("ImpLaunchHeight", 700.0));

    const lawnX = Number(b.LAWN_X ?? 457.0);
    const cellW = Number(b.CELL_W ?? 98.304);
    const cellH = Number(b.CELL_H ?? 116.736);
    const boardRows = Math.max(1, Math.trunc(Number(b.ROWS ?? 5)));
    const scaleX = cellW / 64.0;
    const scaleY = cellH / 76.0;

    // Static muzzle offset {-55.0, 1.0, 69.0} from 0xbd6e88 converted from 600p Board Space to viewport X
    const startX = Number(this.x || (lawnX + 6.5 * cellW)) - 55.0 * scaleX;
    const minBoardX = (minCol * 64) + 232.0;
    const spanBoardX = (maxCol - minCol) * 64.0;

    let spawned = 0;
    for (let i = 0; i < launchCount; i++) {
      // sub_bd6d98 (0xbd6d98) Mersenne Twister draws for targetBoardX, row [0..ROWS-1], and ZOMBIEACTIONS.json ImpLaunchTimeVariance
      const targetBoardX = minBoardX + Math.random() * spanBoardX;
      const landX = lawnX + ((targetBoardX - 200.0) / 64.0) * cellW;
      const dstRow = Math.min(boardRows - 1, Math.floor(Math.random() * boardRows));
      const timeDelta = launchTimeVar * (2.0 * Math.random() - 1.0);
      const flightDur = Math.max(0.1, baseLaunchTime + timeDelta);
      const imp = b.spawnZombie(impId, dstRow, startX, false, {
        launchArc: {
          startX,
          endX: landX,
          startZPx: (Number(this.f32_20 || 0.0) + 69.0) * scaleY,
          apexPx: Math.max(60.0, launchHeight600p * scaleY),
          elapsed: 0,
          dur: flightDur,
        },
      });
      if (imp) spawned += 1;
    }
    return spawned;
  }

  cppEnterStageChange(board = null) {
    // State 23 ZombossStageChange entry (0xb3bcf0 / 0xb5fad4):
    // ZombieZombossMech::vfunc_220 (0xbffb08) == 1 -> plays rig slot 89 "stun_start" (0x144a760, 14f = 0.467s)
    // -> slot 90 "stun_loop" (0x144a76c, 39f = 1.300s) for 4.0s stageChangePlaying curve with 5 blowChunks steps;
    // ZombieZombossMech::vfunc_224 (0xbffb10) == 0 -> suppresses Play_Zomb_Global_Zomboss_Damage_Impact & Play_Zomb_Global_Zomboss_Wave_Change.
    const { board: b } = this.cppResolvePirateContext(board);
    this.i32_488 = Math.max(0, Number(this.zombossStageIdx || (Number(this.i32_488 || 0) + 1)));
    this.m_zombossState = 23;
    this.m_cppState = 23;
    this.m_stageChangeElapsed = 0;
    this.i32_520 = 0;
    this.u8_50f = 0;
    this.f32_20 = 0.0;
    this.boardZ = 0.0;
    this.stunTimer = 0;
    this.m_pirateActionKind = "";
    this.m_pirateActionPhase = "";
    this.cppSetAuthoritativeClip(b, "stun_start", "once");
    return 1;
  }

  cppStartRetreatJump(nextState = 21, board = null) {
    // ZombieZombossMech::vfunc_219 (0xb5d784): queues stage RetreatAction (ZOMBIEACTIONS.json ZombossRetreatJump:
    // ZombossJumpActionDefinition, JumpHeight = 400, JumpHangTime = 0.8, JumpAnimRateModifier = 2.0),
    // writes pending state i32_448 = nextState (0x107bd00), and plays "jump_start" (0x144a6e8) -> "jump_mid" (0x144a6f4) -> "jump_land" (0x144a700).
    const { board: b } = this.cppResolvePirateContext(board);
    const targetState = Math.trunc(Number(nextState || 21));
    this.i32_448 = targetState;
    this.m_zombossState = 17;
    this.m_cppState = 17;
    this.m_pirateActionKind = "retreat_jump";
    this.m_pirateActionPhase = "jump_start";
    const def=stageRetreatJumpDefinition(b,this);
    // Stage RetreatAction is authoritative; unresolved data is visible rather
    // than silently borrowing a different boss's jump definition.
    const f=nativeZombossJumpFields(def);
    this._unresolvedRetreatJump = !def;
    this.m_jumpAnimRate=f.rate;
    this.stunTimer=0;
    const target=pickNativeZombossJumpTarget(b,this,targetState);
    const startDuration=this.cppSetAuthoritativeClip(b,"jump_start","once");
    const pam=b?._getPam?.("zombie",this.assetId||this.id), api=globalThis.SolsticeAnimRig;
    const landDuration=pam && api?.hasClip?.(pam,"jump_land") ? api.getClipDuration(pam,"jump_land",0,{oneShot:true}) : (String(this.id).includes("circus")?33:22)/30;
    this.m_nativeJump=createNativeZombossJump(b,this,target,f,startDuration,landDuration);
    return 1;
  }

  cppEnterDeathState(board = null) {
    // State 24 ZombossDeath entry (0xb3c524): defeats remaining hostile board minions (sub_b5e3e0 @ 0xb5e3e0)
    // and starts sub_144a0d4 -> rig slot 92 "die" (0x144a784, 7f = 0.233s) -> slot 93 "die_talk" (0x144a790, 43f = 1.433s).
    const { board: b } = this.cppResolvePirateContext(board);
    this.m_zombossState = 24;
    this.m_cppState = 24;
    this.m_pirateDeathPhase = 0;
    this.m_pirateActionKind = "";
    this.m_pirateActionPhase = "";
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
    this.cppSetAuthoritativeClip(b, "die", "once");
    return 1;
  }

  // ZombieZombossMech_Pirate::vfunc_170 @ 0xbd6cf4
  onPopAnimEvent(eventName, board = null) {
    // 0xbd6cf4..0xbd6d98 (41 instructions):
    // Compares PopAnim frame event string against "cannon_fire" (length 11); when matched, tail-calls sub_bd6d98 (0xbd6d98).
    // Otherwise delegates to ZombieZombossMech::vfunc_170 (0xb5e59c), which handles "stomp_low" (length 9) and
    // "stomp_high" (length 10) via sub_b5e4c0 (0xb5e4c0 -> sub_12796dc), else ZombieWithActions::vfunc_170 (0x107ad3c).
    const ev = String(eventName || "");
    if (ev.length === 11 && ev === "cannon_fire") {
      return this.cppLaunchImpCannonVolley(board);
    }
    if ((ev.length === 9 && ev === "stomp_low") || (ev.length === 10 && ev === "stomp_high")) {
      const { board: b } = this.cppResolvePirateContext(board);
      if (b && Array.isArray(b.plants)) {
        const lawnX = Number(b.LAWN_X ?? 457.0);
        const cellW = Number(b.CELL_W ?? 98.304);
        const curCol = cellW > 0 ? Math.floor((Number(this.x || 0) - lawnX) / cellW) : 6;
        const stompCol = curCol - 1;
        const stompRow = Math.trunc(Number(this.row ?? 2)) - (ev === "stomp_high" ? 1 : 0);
        for (let i = b.plants.length - 1; i >= 0; i--) {
          const p = b.plants[i];
          if (!p || p.col !== stompCol || p.row !== stompRow || p.indestructible || p.isIndestructible) continue;
          if (typeof b._squishPlant === "function") b._squishPlant(p, this, 5000);
          else b.plants.splice(i, 1);
        }
      }
      return 1;
    }
    return 0;
  }

  cppStep(dt, _spdFactor, board) {
    // C++ state machine, PopAnimRig frame-event dispatcher & ZombossImpCannonActionHandler synchronizer
    const { board: b } = this.cppResolvePirateContext(board);
    const stepDt = Number(dt) > 0 ? Number(dt) : 0;
    if (!b || !(stepDt > 0)) return false;

    if (!this._pirateFirstStepSynced) {
      this._pirateFirstStepSynced = true;
      this.cppInitPirateMech(b);
    }

    const curSimTime = typeof b.time === "number" ? b.time : NaN;
    if (Number.isFinite(curSimTime)) {
      if (this._lastPirateSimTime === curSimTime) return false;
      this._lastPirateSimTime = curSimTime;
    }

    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null;
    const pam = typeof b._getPam === "function" ? b._getPam("zombie", this.assetId || this.id) : null;
    const api = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const clipName = this.m_pirateActiveClip || "intro";
    const clipMode = this.m_pirateActiveMode || "once";
    if (pam && api && typeof api.getClipDuration === "function") {
      const liveDur = api.getClipDuration(pam, clipName, 0);
      if (liveDur > 0) this.m_pirateClipDur = liveDur;
    }
    const dur = Number(this.m_pirateClipDur || (130 / 30));
    const animRate = (this.m_zombossState === 17 && this.m_pirateActionKind === "retreat_jump" && clipName === "jump_start")
      ? Number(this.m_jumpAnimRate || 2.0)
      : 1.0;
    const prevT = Number(this.m_pirateClipTime || 0);
    let nextT = prevT + stepDt * animRate;
    let clipDone = false;
    if (dur > 0 && nextT >= dur) {
      if (clipMode === "loop") {
        nextT = nextT % dur;
      } else {
        nextT = dur;
        clipDone = true;
      }
    }
    this.m_pirateClipTime = nextT;
    if (rig) {
      rig.m_curClip = clipName;
      rig.m_playMode = clipMode;
      rig.m_authoritative = true;
      rig.m_curTime = nextT;
      rig.m_animDone = clipDone;
    }

    // Dispatch PopAnim frame events (such as f10 cannon_fire() on rocket_launch_fire, or stomp_low/stomp_high on stomp)
    // through ZombieZombossMech_Pirate::vfunc_170 @ 0xbd6cf4 (onPopAnimEvent)
    const clipObj = pam && pam.clips ? (pam.clips[clipName] || null) : null;
    if (clipObj && Array.isArray(clipObj.events) && clipObj.events.length > 0) {
      const wrapped = clipMode === "loop" && nextT < prevT;
      for (let i = 0; i < clipObj.events.length; i++) {
        const ev = clipObj.events[i];
        if (!Array.isArray(ev)) continue;
        const cmd = String(ev[2] || "");
        if (!cmd || cmd.toLowerCase() === "playsample") continue;
        const et = Number(ev[1] || 0);
        const due = wrapped ? (et > prevT || et <= nextT) : (et > prevT && et <= nextT);
        if (!due) continue;
        if (cmd === "cannon_fire") {
          if (this.m_cannonFiredInVolley) continue;
          this.m_cannonFiredInVolley = true;
        }
        this.onPopAnimEvent(cmd, b);
      }
    } else if (clipName === "rocket_launch_fire" && !this.m_cannonFiredInVolley && prevT < (10 / 30) && nextT >= (10 / 30)) {
      // Fallback for f10 (10 / 30s) cannon_fire() in POPANIM_ZOMBIE_ZOMBIE_PIRATE_ZOMBOSS / POPANIM_ZOMBIE_ZOMBIE_CIRCUS_ZOMBOSS
      this.m_cannonFiredInVolley = true;
      this.onPopAnimEvent("cannon_fire", b);
    }

    const zState = Number(this.m_zombossState ?? 20);
    if (zState === 20) {
      // State 20 ZombossIntro (0xadf320): "intro" -> State 21 ZombossIdle (0xb5d2e4, "idle")
      if (clipDone) {
        this.m_zombossState = 21;
        this.m_cppState = 21;
        this.cppSetAuthoritativeClip(b, "idle", "loop");
      }
    } else if (zState === 17) {
      if (this.m_pirateActionKind === "imp_cannon") {
        // ZombossImpCannonActionHandler (0xbd5cf8 / 0xbd5fc4 / 0xbd6348):
        // "rocket_launch_start" (11f @ 0x6739c4) -> "rocket_launch_loop" (ImpLaunchDelay @ 0x6739d0) -> "rocket_launch_fire" (0x6739dc) -> State 21 "idle"
        if (this.m_pirateActionPhase === "rocket_launch_start") {
          if (clipDone) {
            this.m_pirateActionPhase = "rocket_launch_loop";
            this.cppSetAuthoritativeClip(b, "rocket_launch_loop", "loop");
          }
        } else if (this.m_pirateActionPhase === "rocket_launch_loop") {
          this.m_impCannonDelayRemaining = Number(this.m_impCannonDelayRemaining || 0) - stepDt;
          if (this.m_impCannonDelayRemaining <= 0) {
            this.m_pirateActionPhase = "rocket_launch_fire";
            this.cppSetAuthoritativeClip(b, "rocket_launch_fire", "once");
          }
        } else if (this.m_pirateActionPhase === "rocket_launch_fire" && clipDone) {
          this.m_pirateActionKind = "";
          this.m_pirateActionPhase = "";
          this.m_zombossState = 21;
          this.m_cppState = 21;
          this.cppSetAuthoritativeClip(b, "idle", "loop");
        }
      } else if (this.m_pirateActionKind === "retreat_jump") {
        // ZombossJumpActionHandler (0x6fd990 / 0x6fe2b4): "jump_start" -> "jump_mid" (JumpHangTime = 0.8s) -> "jump_land"
        const motion=this.m_nativeJump;
        const p=motion?updateNativeZombossJump(b,this,motion,stepDt):{landStarted:false,done:false};
        if (this.m_pirateActionPhase === "jump_start" && clipDone) {
          this.m_pirateActionPhase="jump_mid";
          this.cppSetAuthoritativeClip(b,"jump_mid","loop");
        }
        if (this.m_pirateActionPhase === "jump_mid" && p.landStarted) {
          this.m_pirateActionPhase="jump_land";
          this.cppSetAuthoritativeClip(b,"jump_land","once");
        }
        if (p.landStarted && nativeZombossLandingStunGate(b,this)) {
          this.m_nativeJump=null;
          this.m_pirateActionPhase="";
          startNativeZombossLandingStun(b,this);
          return false;
        }
        if (this.m_pirateActionPhase === "jump_land" && p.done) {
          this.m_nativeJump=null;
          this.f32_20=this.boardZ=this.zHeightBoard=0;
          this.m_pirateActionKind = "";
          this.m_pirateActionPhase = "";
          const pending = Number(this.i32_448);
          this.i32_448 = -1;
          if (pending === 24) {
            this.cppEnterDeathState(b);
          } else {
            this.m_zombossState = 21;
            this.m_cppState = 21;
            this.cppSetAuthoritativeClip(b, "idle", "loop");
          }
        }
      }
    } else if (zState === 22 && Number.isFinite(this._nativeLandingStunElapsed)) {
      updateNativeZombossLandingStun(b,this,stepDt,clipName,clipDone);
    } else if (zState === 23) {
      // State 23 ZombossStageChange update (0xb5fad4):
      // 4.0s stageChangePlaying curve with 5 blowChunks steps; "stun_start" -> "stun_loop" -> at 4.0s "stun_end" -> cppStartRetreatJump(21).
      this.m_stageChangeElapsed = Number(this.m_stageChangeElapsed || 0) + stepDt;
      if (Number(this.u8_50f || 0) === 0) {
        if (clipName === "stun_start" && clipDone) {
          this.cppSetAuthoritativeClip(b, "stun_loop", "loop");
        }
        const blowStep = this.m_stageChangeElapsed / (2 / 3);
        while (this.i32_520 < 5 && blowStep >= this.i32_520) {
          this.i32_520 += 1;
          this.hitFlashTimer = 0.25; // sub_c44d48(this, 0.25f) @ 0xb5fad4
          this.cppPlaySfx("Play_Zomb_Global_Zomboss_Damage_Debris"); // 0xb5fad4
        }
        if (this.m_stageChangeElapsed >= 4.0) {
          this.u8_50f = 1;
          this.cppSetAuthoritativeClip(b, "stun_end", "once"); // sub_1449e94 @ 0xb5fad4
        }
      } else if (clipName === "stun_end" && clipDone) {
        this.cppStartRetreatJump(21, b); // 0xb5fad4 -> 0xb5d784
      }
    } else if (zState === 24) {
      // State 24 ZombossDeath (0xb3c524): "die" (0x144a784) -> "die_talk" (0x144a790) -> State 25 ZombossExiting (0xb3af80 -> 0xb60244)
      if (clipDone) {
        if (Number(this.m_pirateDeathPhase || 0) === 0) {
          this.m_pirateDeathPhase = 1;
          this.cppSetAuthoritativeClip(b, "die_talk", "once");
        } else {
          this.m_zombossState = 25;
          this.m_cppState = 25;
          if (typeof b._playSfx === "function") {
            b._playSfx("Play_Zomboss_Global_Exit_VO"); // sub_a38d18 @ 0xb60244
          }
          this.cppSetAuthoritativeClip(b, "die_exit", "once"); // sub_144a448 @ 0xb60244
        }
      }
    } else if (zState === 25) {
      // State 25 ZombossExiting (0xb60244 / 0xb607f4): when "die_exit" (219f = 7.300s) completes, invoke cleanup (0xb60844 / sub_8aeb28)
      if (clipDone) {
        this.hp = 0;
        if (Array.isArray(b.zombies)) {
          const idx = b.zombies.indexOf(this);
          if (idx !== -1) b.zombies.splice(idx, 1);
        }
        return false;
      }
    }

    return false;
  }
}

if (typeof queueMicrotask === "function") {
  queueMicrotask(() => {
    const Board = typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.Board;
    if (!Board || !Board.prototype || Board.prototype._w05PirateZombossWired) return;
    Board.prototype._w05PirateZombossWired = true;
    const Reg = window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
    const resolvePirateCtor = () =>
      (Reg && typeof Reg.getClass === "function" && Reg.getClass("ZombieZombossMech_Pirate") && Reg.getClass("ZombieZombossMech_Pirate").ctor) ||
      (Reg && typeof Reg.getConstructor === "function" && Reg.getConstructor("ZombieZombossMech_Pirate")) ||
      ZombieZombossMech_Pirate;
    const isPirateMech = (z) => {
      if (!z || typeof z !== "object") return false;
      const Ctor = resolvePirateCtor();
      return Boolean((Ctor && z instanceof Ctor) || z.zombieClass === "ZombieZombossMech_Pirate");
    };
    const bp = Board.prototype;
    if (typeof bp.spawnZombie === "function") {
      const origSpawn = bp.spawnZombie;
      bp.spawnZombie = function (...args) {
        const z = origSpawn.apply(this, args);
        if (isPirateMech(z) && typeof z.cppInitPirateMech === "function") {
          z.cppInitPirateMech(this);
        }
        return z;
      };
    }
    if (typeof bp._h3_stepZombieActions === "function") {
      const origActions = bp._h3_stepZombieActions;
      bp._h3_stepZombieActions = function (z, dt, spdFactor, ...rest) {
        if (isPirateMech(z) && typeof z.m_zombossState === "number" && z.m_zombossState !== 21) {
          return false;
        }
        return origActions.call(this, z, dt, spdFactor, ...rest);
      };
    }
    if (typeof bp._r4_executeSingleActionState === "function") {
      const origExec = bp._r4_executeSingleActionState;
      bp._r4_executeSingleActionState = function (z, actState, ...rest) {
        if (isPirateMech(z) && actState && actState.def && actState.def.objclass === "ZombossImpCannonActionDefinition") {
          if (typeof z.cppStartImpCannonAction === "function") {
            z.cppStartImpCannonAction(actState.def, this); // 0xbd5cf8
          }
          actState.cooldown = 10.0;
          return true;
        }
        return origExec.call(this, z, actState, ...rest);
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
            if (isPirateMech(z) && typeof z.cppStep === "function") {
              z.cppStep(dt, 1, this);
            }
          }
        }
        return out;
      };
    }
    if (typeof bp._damageZombie === "function") {
      const origDamage = bp._damageZombie;
      bp._damageZombie = function (z, amount, ...rest) {
        if (!isPirateMech(z)) return origDamage.call(this, z, amount, ...rest);
        if (z.m_zombossState === 24 || z.m_zombossState === 25 || Number(z.i32_448) === 24) return 0; // 0xb5f030 / 0xb5f3c8
        const prevStage = Number(z.zombossStageIdx || 0);
        const hadSimStepped = Number(this.time || 0) > 0;
        const res = origDamage.call(this, z, amount, ...rest);
        const nextStage = Number(z.zombossStageIdx || 0);
        if (nextStage > prevStage && z.hp > 0) {
          if (typeof z.cppEnterStageChange === "function") z.cppEnterStageChange(this);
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
          if (typeof z.cppStartRetreatJump === "function") z.cppStartRetreatJump(24, this);
        }
        return res;
      };
    }
  });
}
