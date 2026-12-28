/**
 * ZombieGeneralTreadmill.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieGeneralTreadmill.
 * RTTI Inheritance: ZombieGeneralTreadmill -> ZombieGeneralBase -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23fc198 (216 virtual slots)
 * Bound Solstice Entities: boss_plasman_spawn_wall, boss_plasman_spawn_wall_killer, bomb_spawner, rascal_imp_spawner, rascal_imp_spawner2, potionpool_setup, instant_plant_killer, boss_leafgal_convertall_dummy, boss_leafgal_convertall_transformer, tutorial_spawner, tutorial_armor1_spawner
 */
import { ZombieGeneralBase } from "./ZombieGeneralBase.mjs";
import { ZOMBIE_SLOT } from "../core/CppCores.mjs";
import { timerPopAnimId, resolveTimerPamSpan, timerPamDuration, timerPamPose } from "../pam/TimerPamTimeline.mjs";
import { nativeAnimationLoops, consumeAnimationDone } from "../zombieActions/ZombiePlayAnimationActionHandler.mjs";

function resolveBoard(zombie, maybeBoard) {
  if (maybeBoard && typeof maybeBoard === "object" && Array.isArray(maybeBoard.zombies)) {
    if (zombie && !zombie.m_board) {
      Object.defineProperty(zombie, "m_board", {
        value: maybeBoard,
        writable: true,
        enumerable: false,
        configurable: true,
      });
    }
    return maybeBoard;
  }
  return (zombie && zombie.m_board) || null;
}

// sub_b75414 @ 0xb75414: resolves ZombieGeneralTreadmillProps (registered in sub_b74af4 @ 0xb74af4 / sub_b74c18 @ 0xb74c18)
function resolveTreadmillProps(zombie, board) {
  if (board && typeof board._h4_getZombieMeta === "function") {
    const zm = board._h4_getZombieMeta(zombie);
    if (zm && zm.props) return zm.props;
  }
  return (zombie && zombie.obb && zombie.obb.props && zombie.obb.props.objdata) || (zombie && zombie.rawProps) || {};
}

// Converts sandbox 768p or 600p entity coordinates into 600p Board Space (x: 200 + col*64, y: 160 + 62 + row*76)
function getZombieBoard600X(cand, board) {
  if (typeof cand.posX === "number" && Number.isFinite(cand.posX)) return cand.posX;
  if (typeof cand.boardX === "number" && Number.isFinite(cand.boardX) && (!board || typeof board.LAWN_X !== "number")) {
    return cand.boardX;
  }
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
  const lawnX = (board && typeof board.LAWN_X === "number") ? board.LAWN_X : (shared.LAWN_X ?? 457);
  const cellW = (board && typeof board.CELL_W === "number") ? board.CELL_W : (shared.CELL_W ?? 98.304);
  const rawX = Number(cand.x ?? cand.boardX ?? lawnX);
  return 200 + ((rawX - lawnX) / cellW) * 64;
}

function getZombieBoard600Y(cand) {
  if (typeof cand.posY === "number" && Number.isFinite(cand.posY)) return cand.posY;
  const row = Number.isFinite(Number(cand.visualRow ?? cand.row)) ? Number(cand.visualRow ?? cand.row) : 0;
  return 160 + 62 + row * 76;
}

// sub_5ab660 @ 0x5ab660: checks whether target weak handle is already present in the excluded targets vector
function isExcludedCandidate(excludeList, cand) {
  if (!excludeList) return false;
  if (typeof excludeList.has === "function") return excludeList.has(cand);
  if (Array.isArray(excludeList)) return excludeList.includes(cand);
  return false;
}

// sub_c40cb8 @ 0xc40cb8 -> *(type + 0x8) + 0x18/+0x14/+0x15/+0x16: excludes non-targetable ZombieType categories
function hasDisqualifyingZombieTypeFlags(target) {
  const typeObj = (target && target.obb && target.obb.type && target.obb.type.objdata) || {};
  if (
    typeObj.CannotBeTargeted ||
    typeObj.IsObstacle ||
    typeObj.IsBoss ||
    typeObj.IsGeneral ||
    typeObj.IsPet
  ) {
    return true;
  }
  return Boolean(
    target.isBoss ||
      target.isZombossMech ||
      target.isSolsticeBossPhase ||
      target.isGeneralActor ||
      target.isGumObstacle ||
      target.isStatueObstacle ||
      target._baseZeroHpEntity
  );
}

export class ZombieGeneralTreadmill extends ZombieGeneralBase {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23fc198",
    virtualSlotCount: 216,
    rttiChain: [
      "ZombieGeneralTreadmill",
      "ZombieGeneralBase",
      "ZombieWithActions",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "boss_plasman_spawn_wall",
      "boss_plasman_spawn_wall_killer",
      "bomb_spawner",
      "rascal_imp_spawner",
      "rascal_imp_spawner2",
      "potionpool_setup",
      "instant_plant_killer",
      "boss_leafgal_convertall_dummy",
      "boss_leafgal_convertall_transformer",
      "tutorial_spawner",
      "tutorial_armor1_spawner",
      "tutorial_armor2_spawner",
      "tutorial_gargantuar_spawner",
      "tutorial_imp_spawner",
      "modern_newspaper_spawner",
      "modern_armor4_spawner",
      "modern_allstar_spawner",
      "modern_gravestone_spawner",
      "egypt_explorer_spawner",
      "egypt_pharaoh_spawner",
      "egypt_ra_spawner",
      "egypt_gravestone_spawner",
      "tutorial_gravestone_spawner",
      "general_treadmill_phase1_thev",
      "general_treadmill_phase2",
      "general_treadmill_phase3",
      "intro_new_zombies",
      "timer_attack_setup",
      "timer_attack",
      "timer_blank_setup",
      "timer_blank",
      "timer_blank_setup2",
      "timer_blank2",
      "plantgrave_spawner_setup",
      "bomb_spawner_template",
      "rascal_imp_spawner_template",
      "rascal_imp_spawner2_template",
      "potionpool_setup_template",
      "instant_plant_killer_template",
    ],
    referencedClipsAndEvents: [
      "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK",
      "POPANIM_EFFECTS_ZOMBIE_BIG_ASH",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieGeneralTreadmill" });
  }

  // ZombieGeneralTreadmill::vfunc_51 @ 0xb75288
  selectSpecialTargetZombie(excludeList, maybeBoard) {
    // sub_b75414 @ 0xb75414: resolves ZombieGeneralTreadmillProps and reads PowerDrinkTargetRect (+0x260, registered at 0xb74d00)
    // sub_86f180(&list, 2, &rect) @ 0x86f180: queries board zombies inside PowerDrinkTargetRect
    const board = resolveBoard(this, maybeBoard);
    if (!board || !Array.isArray(board.zombies)) return null;
    const props = resolveTreadmillProps(this, board);
    const rect = props && props.PowerDrinkTargetRect;
    const hasRect = Boolean(rect && Number(rect.mWidth) > 0 && Number(rect.mHeight) > 0);
    const minX = hasRect ? Number(rect.mX) || 0 : -Infinity;
    const maxX = hasRect ? minX + Number(rect.mWidth) : Infinity;
    const minY = hasRect ? Number(rect.mY) || 0 : -Infinity;
    const maxY = hasRect ? minY + Number(rect.mHeight) : Infinity;

    let best = null;
    let bestX = -Infinity;
    for (let i = 0; i < board.zombies.length; i++) {
      const cand = board.zombies[i];
      if (!cand || isExcludedCandidate(excludeList, cand)) continue;
      const cx = getZombieBoard600X(cand, board);
      if (hasRect) {
        const cy = getZombieBoard600Y(cand);
        if (cx < minX || cx > maxX || cy < minY || cy > maxY) continue;
      }
      if (!this.canAffectSpecialTargetZombie(cand, board)) continue;
      // 0xb75288: *(float*)(x23 + 0x18) > *(float*)(x22 + 0x18) -> selects qualifying zombie with largest X
      if (best === null || cx > bestX) {
        best = cand;
        bestX = cx;
      }
    }
    return best;
  }

  // ZombieGeneralTreadmill::vfunc_52 @ 0xb751e0
  canAffectSpecialTargetZombie(target, maybeBoard) {
    // 0xb751e0: non-null, not self, sub_c4cdf4 @ 0xc4cdf4 (alive & active), !sub_c56a54(target, 9) @ 0xc56a54 (not hypnotized),
    // (*(uint8_t*)(target + 0x24) & 1) == 0 (hostile zombie team), and sub_c40cb8 @ 0xc40cb8 type flags (+0x18/+0x14/+0x15/+0x16 == 0)
    if (!target || typeof target !== "object" || target === this) return false;
    if (!(Number(target.hp) > 0)) return false;
    if (
      target.dead ||
      target.isDead ||
      target.isDying ||
      target.bleedingOut ||
      target.mowedDown ||
      target.ashDeath ||
      target.zapDeath ||
      target.electrocuteDeath
    ) {
      return false;
    }
    if (
      target.hypnotized ||
      target.isHypnotized ||
      target.isPlantTeam ||
      target.isAlliedZomboid ||
      target.isNativeAllied ||
      target.walkingRight
    ) {
      return false;
    }
    resolveBoard(this, maybeBoard);
    if (hasDisqualifyingZombieTypeFlags(target)) return false;
    return true;
  }

  // ZombieGeneralTreadmill::vfunc_107 @ 0xc08518
  getFlickAndKnockbackFlags() {
    // 0xc08518: mov w0, #1; ret
    return 1;
  }

  // ZombieGeneralTreadmill::vfunc_169 @ 0xb751dc
  setupFromProps(maybeBoard) {
    // 0xb751dc: tail-calls ZombieGeneralBase::vfunc_169 @ 0xb6efa0
    if (typeof super.setupFromProps === "function") {
      super.setupFromProps(maybeBoard);
    }
    resolveBoard(this, maybeBoard);
    this._cppFlickAndKnockbackFlags = this.getFlickAndKnockbackFlags();
    this._cppElectrocuteEffectPam = this.getElectrocuteEffectPam();
    this._cppAshEffectPam = this.getAshEffectPam();
  }

  // ZombieGeneralTreadmill::vfunc_189 @ 0xc08520
  getElectrocuteEffectPam() {
    return "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK";
  }

  // ZombieGeneralTreadmill::vfunc_190 @ 0xc08570
  getAshEffectPam() {
    return "POPANIM_EFFECTS_ZOMBIE_BIG_ASH";
  }

  // TimerTickdownAction is one native play-once call (0x105aa98), not
  // 3600 one-second play calls. Labels between it and the first STOP are
  // ordinary frames, so the action delegate advances PhaseAfter only on STOP.
  cppStartLevelClock(board, action, handler = null) {
    if (action?.objclass !== "ZombiePlayAnimationActionDefinition") return false;
    const label = String(action.getField("AnimationToPlay") || "");
    if (!/^t\d+$/.test(label) || this._timerPamPlayback?.done === false) return false;
    const pam = board?._getPam?.("zombie", this.assetId || this.id);
    const popAnim = timerPopAnimId(this, pam);
    if (!popAnim) return false;
    const span = resolveTimerPamSpan(pam, popAnim, label);
    // Do not release the level action using an unrelated clip's duration if the
    // known Timer asset lacks its requested label or a STOP frame.
    if (!span) { this._timerPamUnresolved = label; return true; }
    delete this._timerPamUnresolved;
    const first = this.m_clockRemaining === undefined;
    const playback = {
      label, span, popAnim, elapsed: 0, done: false, fired: new Set(),
      m_loopsRemaining: nativeAnimationLoops(action),
      handler: Number.isInteger(handler?.m_loopsRemaining) ? handler : null,
    };
    this._timerPamPlayback = playback;
    this._generalActionWait = Infinity;
    if (first) this.m_clockZero = false;
    this.speed = 0;
    this.isStationaryActor = true;
    this.eating = false;
    this._cppAnim = null;
    this._snowiePamPlayback = null;
    this.cppStartTimerPamOnce(playback);
    return true;
  }

  cppStartTimerPamOnce(playback) {
    playback.elapsed = 0;
    playback.fired.clear();
    this.ensureAnimRig?.()?.playAnim?.(playback.label, "once", 0, true);
    this.cppSetTimerPamTime(playback, 0);
  }

  cppSetTimerPamTime(playback, elapsed) {
    playback.elapsed = elapsed;
    const pose = timerPamPose(playback.span, elapsed);
    this.m_clockRemaining = pose.remaining;
    const elapsedFrames = elapsed * playback.span.fps;
    this.m_clockTick = (elapsedFrames - Math.floor(elapsedFrames + 1e-8)) / playback.span.fps;
    if (Math.abs(this.m_clockTick) < 1e-8) this.m_clockTick = 0;
    const rig = this.m_animRig;
    if (rig?.m_curClip === playback.label) rig.m_curTime = elapsed;
  }

  cppLevelClockPose() {
    const playback = this._timerPamPlayback;
    return playback ? timerPamPose(playback.span, playback.elapsed) : null;
  }

  cppTickLevelClock(dt) {
    const playback = this._timerPamPlayback;
    if (!playback) return false;
    if (playback.done) return true;
    const step = Number(dt);
    if (!Number.isFinite(step) || step < 0) return true;
    const span = playback.span;
    const duration = timerPamDuration(span);
    const sum = playback.elapsed + step;
    const next = sum >= duration - 1e-8 ? duration : sum;
    // Process authored command frames before FRAMEFLAGS_STOP (0x1546d98).
    // Neither supplied countdown has commands; activate/use_action lies
    // beyond its stop. Keep the command path for installed custom PAMs.
    for (const [index, event] of span.commands.entries()) {
      const t = (event.frame - span.start) / span.fps;
      if (playback.fired.has(index) || t > next + 1e-8) continue;
      playback.fired.add(index);
      this.cppSetTimerPamTime(playback, t);
      if (event.command !== "PlaySample") {
        this.cppCall?.(ZOMBIE_SLOT.onPopAnimEvent, event.command, event.args, event.frame - span.start);
        this.m_board?._w5c_dispatchSnowiePamCommand?.(this, event.command, event.args);
      }
      if (this._timerPamPlayback !== playback || playback.done) return true;
    }
    this.cppSetTimerPamTime(playback, next);
    if (next < duration) return true;
    // On the stop frame the native listener calls 0x105ac18 in the same
    // update. A repeat starts once again from the selected label, with no
    // borrowed elapsed time from the stopped animation.
    const loops = playback.handler ?? playback;
    if (consumeAnimationDone(loops)) {
      this.cppStartTimerPamOnce(playback);
      return true;
    }
    playback.done = true;
    this.m_clockZero = true;
    this._generalActionWait = 0;
    return true;
  }

  cppCancelLevelClock() {
    if (this._timerPamPlayback) this._timerPamPlayback.done = true;
  }
}
