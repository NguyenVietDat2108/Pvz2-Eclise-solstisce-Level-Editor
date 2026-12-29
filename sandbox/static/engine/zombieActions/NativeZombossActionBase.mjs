/**
 * Shared parts of the Zomboss action handlers that play authored rig clips (Rush, Spawn, Summon, SpawnDino, ImpCannon,
 * DarkFireBreath, DarkLobFireballs, DinoLaser), the retreat every one of them can chain into and the boss stun state.
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombossJumpActionHandler } from "./ZombossJumpActionHandler.mjs";
import { ZombossWalkActionHandler } from "./ZombossWalkActionHandler.mjs";
import { ZombossBeachDiveActionHandler } from "./ZombossBeachDiveActionHandler.mjs";
import { currentNativeZombossStage, nativeZombossExtents, pickNativeZombossJumpTarget, startNativeZombossLandingStun } from "./ZombossJumpMotion.mjs";
import { evalEasingCurve, EASING_CURVE } from "../core/EasingCurves.mjs";
import { zombieGroundPoint } from "../collectables/LawnCoins.mjs";

export const zombossField = (def, key, fallback) =>
  def?.getField?.(key) ?? def?.fields?.[key] ?? def?.obb?.objdata?.[key] ?? def?.[key] ?? fallback;

export const zombossProp = (z, key, fallback) =>
  z?.cppProps?.()?.[key] ?? z?.obb?.props?.objdata?.[key] ?? z?.props?.[key] ?? fallback;

/** 0..1 position in a keyframed curve; a curve without length is already at its end. */
export const curvePosition = (time, length) => (length > 0 ? Math.min(1, Math.max(0, time / length)) : 1);

/** sub_628308: grid column of the boss and the top / bottom rows its GridExtents cover. */
export function zombossFootprint(board, z) {
  const pt = zombieGroundPoint(board, z);
  const { mX: width, mY: height } = nativeZombossExtents(z);
  const bottom = Math.floor((pt.y - 160) / 76);
  return { col: Math.floor((pt.x - 200) / 64), top: bottom + 1 - height, bottom, width, height };
}

/** Start gate shared by Rush (0x704c58) and DarkFireBreath (0xafffa8): sub_86f180 mask 1 over the footprint's rows. */
export function zombossRowsHavePlant(board, rows) {
  return (board?.plants ?? []).some((p) => p && p.hp > 0 && !p.removed && rows.includes(p.row));
}

export function zombossRigClip(z, getter, fallback) {
  const value = z.ensureAnimRig?.()?.[getter]?.({ entity: z }, z.cppPam?.());
  return typeof value === "string" && value ? value : fallback;
}

// sub_b5e4c0, called by ZombieZombossMech::vfunc_170 (0xb5e59c) for the "stomp_low" / "stomp_high" frame events: the plants
// one column in front of the boss, in its bottom row or the row above, are smashed (0x12796dc)
export function smashZombossStompCell(board, z, eventName) {
  if (eventName !== "stomp_low" && eventName !== "stomp_high") return false;
  const { col, bottom } = zombossFootprint(board, z);
  const row = bottom - (eventName === "stomp_high" ? 1 : 0);
  for (const p of board.plants.filter((q) => q && q.hp > 0 && !q.removed && q.col === col - 1 && q.row === row))
    board._squishPlant?.(p, z, Infinity);
  return true;
}

/**
 * ZombieZombossMech::vfunc_219 (0xb5d784, Dark 0xb05df8, Dino 0xb1367c, Beach 0xaddcc0): the stage's RetreatAction, aimed at
 * the cell sub_addecc picks. Returns the running handler, or null when the boss has no such retreat.
 */
export function startZombossRetreat(board, z) {
  const def = board._h3_resolveActionDef?.(currentNativeZombossStage(z).RetreatAction);
  const target = def ? pickNativeZombossJumpTarget(board, z, 21) : null;
  let handler = null;
  switch (def?.objclass) {
    case "ZombossJumpActionDefinition":
      handler = new ZombossJumpActionHandler(def);
      handler.m_jumpTarget = target;
      break;
    case "ZombossDarkWalkActionDefinition":
    case "ZombossDinoWalkActionDefinition":
      handler = new ZombossWalkActionHandler(def);
      handler.forcedTarget = { ...target, direction: 0 };
      break;
    case "ZombossBeachDiveActionDefinition":
      handler = new ZombossBeachDiveActionHandler(def);
      break;
    default:
      // UNVERIFIED: IceAge (0xb913b4, CoverUp) and Eighties (0xb3a774, SwapJam) override slot 219; their own classes
      // run those actions on a stage change, and what a stun chains into there was not read
      return null;
  }
  if (!handler.startAction(board, z, { def, targetCell: target })) return null;
  if (def.objclass === "ZombossBeachDiveActionDefinition") {
    // 0xaddcc0 writes ZombieZombossMechBeachProps.RetreatSubmergedDuration (+0x300) into the dive (+0x2c)
    handler.m_submergedDuration = Number(zombossProp(z, "RetreatSubmergedDuration", handler.m_submergedDuration));
  }
  return handler;
}

export class ZombossClipActionHandler extends ZombieActionHandler {
  constructor(actionSpec, className) {
    super(actionSpec, className);
    this.m_definition = actionSpec || null;
    this.m_sub = null;
    this.m_onClipDone = null;
    this.m_clip = "";
  }

  num(key, fallback = 0) {
    return Number(zombossField(this.m_definition, key, fallback));
  }

  attach(board, zombie, actionState) {
    this.m_zombie = zombie || this.cppZombie();
    this.board = board?.zombies ? board : this.m_zombie?.m_board;
    this.m_definition ||= actionState?.def || null;
    this.m_done = false;
    this.m_ended = false;
    if (this.board && this.m_zombie) return true;
    this.cppFinish();
    return false;
  }

  play(clip, loop = false, onDone = null) {
    const z = this.m_zombie;
    this.m_clip = clip;
    this.m_onClipDone = onDone;
    this.board._w5c_startSnowiePamPlayback(z, clip, loop, () => {
      if (this.m_clip === clip && this.m_onClipDone === onDone) this.clipDone();
    }, this);
    this.setRate(Number(currentNativeZombossStage(z).AnimRateModifier ?? 1)); // sub_b3f150
  }

  setRate(rate) {
    const playback = this.m_zombie?._snowiePamPlayback;
    if (playback?.actionHandler === this) playback.rate = rate;
  }

  clipDone() {
    const next = this.m_onClipDone;
    this.m_onClipDone = null;
    if (!this.m_done) next?.();
  }

  onActionAnimEvent(eventName) {
    smashZombossStompCell(this.board, this.m_zombie, String(eventName || ""));
  }

  // The engine compares the plant food damage collected since the action (re)set it with a strict greater-than
  interruptedBy(key) {
    if (!(Number(this.m_zombie.m_plantfoodDamageAccum || 0) > this.num(key))) return false;
    this.stunOwner();
    return true;
  }

  stunOwner() {
    startNativeZombossLandingStun(this.board, this.m_zombie); // ends this handler first
    this.cppFinish();
  }

  // The action's last step: vfunc_219(21), then idle
  retreat() {
    this.stopClip();
    this.m_sub = startZombossRetreat(this.board, this.m_zombie);
    if (!this.m_sub) this.cppFinish();
  }

  runSub(handler, onDone) {
    this.m_sub = handler;
    this.m_onSubDone = onDone;
  }

  updateAction(dt) {
    const z = this.m_zombie, step = Math.max(0, Number(dt) || 0);
    if (this.m_done || !z || !this.board) return;
    if (this.m_sub) {
      const sub = this.m_sub;
      sub.updateAction(step);
      if (this.m_ended || !sub.cppIsDone()) return;
      sub.endAction();
      this.m_sub = null;
      const next = this.m_onSubDone;
      this.m_onSubDone = null;
      if (next) next();
      else this.cppFinish();
      return;
    }
    if (this.m_onClipDone) {
      const pam = z.cppPam?.(), api = globalThis.SolsticeAnimRig;
      // A label the loaded PAM does not have would never end, and another owner may have taken the rig over
      if (pam?.clips && !api?.hasClip?.(pam, this.m_clip)) this.clipDone();
      else if (z._snowiePamPlayback?.actionHandler !== this) { this.cppFinish(); return; }
    }
    this.step(step);
  }

  step() {}

  stopClip() {
    if (this.m_zombie?._snowiePamPlayback?.actionHandler === this) this.m_zombie.cppStopAnim?.();
    this.m_onClipDone = null;
  }

  endAction() {
    if (this.m_ended) return;
    this.m_ended = true;
    this.m_sub?.endAction?.();
    this.m_sub = null;
    this.stopClip();
    this.cleanup();
  }

  cleanup() {}
}

const STAGE_CHANGE_SECONDS = 4; // 0xb5fad4

/**
 * State 22 ZombossStun (enter 0xb5dee4, update 0xb5e10c): "stun_start" -> "stun_loop" until the state is older than the
 * stage's StunTime -> "stun_end" -> onStunEndAnimDone (0xb5e3a0) = vfunc_219(21), the retreat. Runs as the boss's active
 * handler, so nothing else can start while it lasts. State 23 ZombossStageChange plays the same clips for 4 s, without the
 * stagger or the damage scale.
 */
export class NativeZombossStunRunner extends ZombossClipActionHandler {
  constructor(stageChange = false) {
    super(null, stageChange ? "ZombossStageChange" : "ZombossStun");
    this.stageChange = stageChange;
  }

  startAction(board, zombie) {
    if (!this.attach(board, zombie)) return false;
    const stage = currentNativeZombossStage(zombie);
    this.elapsed = 0;
    this.duration = this.stageChange ? STAGE_CHANGE_SECONDS : Number(stage.StunTime ?? 0);
    this.startPlaying = true;
    this.ending = false;
    if (!this.stageChange) {
      this.stagger = createZombossStagger(this.board, zombie);
      zombie._nativeStunDamageScale = Number(stage.StunDamageScale ?? 1); // sub_c4859c in 0xb5dee4
    }
    this.play(zombossRigClip(zombie, "getZombossStunStartClipName", "stun_start"), false, () => {
      this.startPlaying = false;
      this.play(zombossRigClip(zombie, "getZombossStunLoopClipName", "stun_loop"), true);
    });
    return true;
  }

  step(dt) {
    const z = this.m_zombie;
    this.elapsed += dt;
    stepZombossStagger(this.board, z, this.stagger, dt);
    if (this.startPlaying || this.ending || !(this.elapsed > this.duration)) return;
    this.ending = true;
    z.m_conditions?.delete?.(29);
    this.play(zombossRigClip(z, "getZombossStunEndClipName", "stun_end"), false, () => {
      this.leaveState();
      this.retreat();
    });
  }

  leaveState() {
    const z = this.m_zombie;
    if (!z || this.left) return;
    this.left = true;
    z._nativeStunDamageScale = 1;
    z.m_conditions?.delete?.(29);
    const state = this.stageChange ? 23 : 22;
    if (z.m_zombossState === state) z.m_zombossState = 21;
    if (z.m_cppState === state) z.m_cppState = 21;
    if (z._cppMechSpawned) z.cppEnterState?.(21); // the base machine steps its own idle clip
    else if (z.m_stateId === 22) {
      z.m_stateId = 21;
      z.exitStateZombossStun?.();
      z.forcedClip = null;
      z.forcedClipT = 0;
      z.forcedClipLoop = false;
    }
  }

  cleanup() {
    this.leaveState();
  }
}

/**
 * State 20, ZombossIntro (ZombieZombossMech::vfunc_235, 0xadf320): the "intro" clip once, then idle (onIntroAnimDone,
 * 0xb5d1fc). For the bosses whose class file does not run this state itself.
 */
export class NativeZombossIntroRunner extends ZombossClipActionHandler {
  constructor() {
    super(null, "ZombossIntro");
  }

  startAction(board, zombie) {
    if (!this.attach(board, zombie)) return false;
    this.wasInvincible = Boolean(zombie.invincible);
    zombie.m_zombossState = 20;
    zombie.m_cppState = 20;
    zombie.invincible = true;
    this.play("intro", false, () => this.cppFinish());
    this.setRate(1); // no stage has been entered yet
    return true;
  }

  cleanup() {
    const z = this.m_zombie;
    if (!z) return;
    z.invincible = this.wasInvincible;
    if (z.m_zombossState === 20) z.m_zombossState = 21;
    if (z.m_cppState === 20) z.m_cppState = 21;
  }
}

/** First step of a boss: true when the intro was started here. */
export function startNativeZombossIntro(board, z) {
  if (!z.isZombossMech || z._zombossIntroChecked) return false;
  z._zombossIntroChecked = true;
  if (z.m_zombossState != null || z.m_cppState != null || z._cppMechSpawned) return false;
  // Under ?engine=cpp Beach runs the base state machine, which plays its own state 20 (enterStateZombossIntro)
  if (globalThis.PvZ2Apk?.cppCoresOn && z.classChain?.includes("ZombieZombossMech_Beach")) return false;
  if (!globalThis.SolsticeAnimRig?.hasClip?.(z.cppPam?.(), "intro")) return false;
  const runner = new NativeZombossIntroRunner();
  if (!runner.startAction(board, z)) return false;
  z._b06ActiveHandler = runner;
  return true;
}

/**
 * ZombieZombossMech::vfunc_230 (0xb5d954): the boss slides back StunStaggerBackMovement (stage +0x40) over
 * StunStaggerBackTime (+0x44) with curve 3, but never so far that half its columns pass the lawn's right edge (776).
 */
export function createZombossStagger(board, z) {
  const stage = currentNativeZombossStage(z), from = zombieGroundPoint(board, z);
  const { width } = zombossFootprint(board, z);
  return {
    from: from.x,
    to: Math.min(from.x + Number(stage.StunStaggerBackMovement ?? 0), 776 - width * 32),
    length: Number(stage.StunStaggerBackTime ?? 0),
    elapsed: 0,
  };
}

export function stepZombossStagger(board, z, motion, dt) {
  if (!motion || motion.elapsed > motion.length) return;
  motion.elapsed += dt;
  const u = evalEasingCurve(EASING_CURVE.EASE_OUT, curvePosition(motion.elapsed, motion.length));
  z.boardX = motion.from + (motion.to - motion.from) * u;
  z.x = board._boardToScreenX(z.boardX);
}
