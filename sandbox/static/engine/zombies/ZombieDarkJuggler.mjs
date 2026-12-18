/**
 * ZombieDarkJuggler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieDarkJuggler.
 * RTTI Inheritance: ZombieDarkJuggler -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23cdcc8 (213 virtual slots)
 * Bound Solstice Entities: dark_juggler, dark_juggler_weak, birthday_juggler, foodfight_chefster, dark_juggler_template
 */
import { PropertySheetBase, RtClassRegistry } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

const ZS_JUGGLER_JUGGLE_IDLE = 16;
const ZS_JUGGLER_JUGGLE_WALK = 17;
const ZS_JUGGLER_JUGGLE_STOP = 18;
const DISABLING_CONDITIONS = new Set([1, 2, 3, 23, 29, 31, 56, 57, 61, 67, 68]);

export class ZombieDarkJuggler extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23cdcc8",
    virtualSlotCount: 213,
    rttiChain: [
      "ZombieDarkJuggler",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "dark_juggler",
      "dark_juggler_weak",
      "birthday_juggler",
      "foodfight_chefster",
      "dark_juggler_template",
    ],
    referencedClipsAndEvents: [
      "spin_walk",
      "onAnimationJuggleStopDone",
      "Play_Zomb_DarkAges_Jester_Spinup",
      "Play_Zomb_DarkAges_Jester_Spindown",
    ],
  });

  constructor(...args) {
    super(...args);
    this.m_juggleableProjectileTypes = new Set();
    this.m_unthrowableProjectileTypes = new Set();
    this.m_angleAgnosticProjectileTypes = new Set();
    this.m_juggledProjectiles = [];
    this.m_accumulatedTime = 0.0;
    this.m_playingSpinAudio = false;
  }

  // sub_c3d1ec @ 0xc3d1ec: Zombie::onAddedToBoard (vfunc_9)
  invokeBaseOnAddedToBoard(board = null) {
    return typeof super.onAddedToBoard === "function" ? super.onAddedToBoard(board) : undefined;
  }

  // sub_c3c288 @ 0xc3c288: Zombie::onRemovingFromBoard (vfunc_11)
  invokeBaseOnRemovingFromBoard(board = null) {
    return typeof super.onRemovingFromBoard === "function" ? super.onRemovingFromBoard(board) : undefined;
  }

  // sub_c3d7a0 @ 0xc3d7a0: Zombie::updateEntity (vfunc_29)
  invokeBaseUpdateEntity(board, dt, spdFactor, zProps) {
    return super.updateEntity(board, dt, spdFactor, zProps);
  }

  // sub_c4136c @ 0xc4136c: set m_moveSpeedScale (+0x19c)
  resolveSetMoveSpeedScale(scale) {
    this.m_moveSpeedScale = Number(scale);
    return this.m_moveSpeedScale;
  }

  // sub_c4ff34 @ 0xc4ff34: 2-instruction empty C++ hook
  resolveInstructionEmptyHook() {
    return;
  }

  // sub_10b06fc @ 0x10b06fc: AudioMgr positional sync for active loop
  stopSoundEvent() {
    this.m_lastAudioSyncX = this.x;
    return this.m_lastAudioSyncX;
  }

  // sub_14d90fc @ 0x14d90fc: RtWeakPtr copy-init helper
  wrapWeakPtr(src = null) {
    return src ? { ptr: src } : { ptr: null };
  }

  // sub_14d91c8 @ 0x14d91c8: RtWeakPtr move-assign helper
  assignWeakPtr(dstArr) {
    return Array.isArray(dstArr) ? dstArr.shift() : null;
  }

  // sub_6fdddc @ 0x6fdddc: Sexy::Delegate1<std::string const&> completion callback binding
  bindAnimCallbackDelegate(rig, ownerWeak, callbackName) {
    if (!rig) return null;
    const binding = { target: ownerWeak ? ownerWeak.ptr : this, callback: String(callbackName || "") };
    rig.m_completionCallback = binding.callback;
    rig.m_completionDelegate = binding;
    return binding;
  }

  // sub_628a1c @ 0x628a1c: BoardEntity::canBeHitByProjectile (vfunc_43)
  invokeBaseCanBeHitByProjectile(boardOrProj, proj, pDmgFlags, zProps) {
    return super.canBeHitByProjectile ? super.canBeHitByProjectile(boardOrProj, proj, pDmgFlags, zProps) : "allow";
  }

  // sub_c502cc @ 0xc502cc: Zombie::updateStateIdle (vfunc_121)
  invokeBaseUpdateStateIdle(board = null) {
    return typeof super.updateStateIdle === "function" ? super.updateStateIdle(board) : false;
  }

  // sub_c506b4 @ 0xc506b4: Zombie::updateWalking (vfunc_124)
  invokeBaseUpdateWalking(board, dt, spdFactor, zProps, walkCtx) {
    return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
  }

  // sub_c5082c @ 0xc5082c: Zombie::updateEating (vfunc_127)
  invokeBaseUpdateEating(board, targetPlant, dt, spdFactor, zProps, tpFw) {
    return super.updateEating(board, targetPlant, dt, spdFactor, zProps, tpFw);
  }

  // sub_ce4d8c (0xce4d8c): Board::GetInstance()
  getActiveBoard(board) {
    return board || this.m_board || null;
  }

  // sub_af6348 (0xaf6348): resolve ZombieDarkJugglerProps from m_props (+0x440 / 1088)
  resolveResolveZombieDarkJugglerPropsProps(board = null, zProps = null) {
    if (zProps && typeof zProps === "object") return zProps;
    const b = this.getActiveBoard(board);
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    if (zm && zm.props) return zm.props;
    if (this.m_props && typeof this.m_props === "object") return this.m_props;
    if (this.obb && this.obb.props && this.obb.props.objdata) return this.obb.props.objdata;
    return new ZombieDarkJugglerProps();
  }

  // sub_af5ac4 (0xaf5ac4): populate Juggleable / Unthrowable / AngleAgnostic type sets from props (+0x268/+0x280/+0x298)
  resolvePopulateJuggleableUnthrowable(board = null, zProps = null) {
    const props = this.resolveResolveZombieDarkJugglerPropsProps(board, zProps);
    this.m_juggleableProjectileTypes.clear();
    this.m_unthrowableProjectileTypes.clear();
    this.m_angleAgnosticProjectileTypes.clear();
    const jug = Array.isArray(props.JuggleableProjectiles) ? props.JuggleableProjectiles : [];
    for (let i = 0; i < jug.length; i++) {
      const key = String(jug[i] || "").trim().toLowerCase();
      if (key) this.m_juggleableProjectileTypes.add(key);
    }
    const unthrow = Array.isArray(props.UnthrowableProjectiles) ? props.UnthrowableProjectiles : [];
    for (let i = 0; i < unthrow.length; i++) {
      const key = String(unthrow[i] || "").trim().toLowerCase();
      if (key) this.m_unthrowableProjectileTypes.add(key);
    }
    const agnostic = Array.isArray(props.AngleAgnosticProjectiles) ? props.AngleAgnosticProjectiles : [];
    for (let i = 0; i < agnostic.length; i++) {
      const key = String(agnostic[i] || "").trim().toLowerCase();
      if (key) this.m_angleAgnosticProjectileTypes.add(key);
    }
    return props;
  }

  // sub_c3e43c (0xc3e43c): Zombie::IsInState(stateId) (+0xb0 == stateId)
  resolveZombieIsInStateStateId(stateId) {
    return Number(this.m_state) === Number(stateId);
  }

  // sub_c3d428 (0xc3d428): Zombie::SetState(stateId, forceRestart)
  transitionZombieState(board, stateId, forceRestart = false) {
    const nextState = Number(stateId);
    if (!forceRestart && Number(this.m_state) === nextState) {
      return this;
    }
    const prevState = typeof this.m_state === "number" ? this.m_state : 1;
    if (prevState === ZS_JUGGLER_JUGGLE_IDLE) {
      this.exitStateJugglerJuggleIdle(board);
    } else if (prevState === ZS_JUGGLER_JUGGLE_WALK) {
      this.exitStateJugglerJuggleWalk(board);
    } else if (prevState === ZS_JUGGLER_JUGGLE_STOP) {
      this.exitStateJugglerJuggleStop(board);
    }
    this.m_state = nextState;
    this.m_stateElapsed = 0;
    if (nextState === ZS_JUGGLER_JUGGLE_IDLE) {
      this.enterStateJugglerJuggleIdle(board);
    } else if (nextState === ZS_JUGGLER_JUGGLE_WALK) {
      this.enterStateJugglerJuggleWalk(board);
    } else if (nextState === ZS_JUGGLER_JUGGLE_STOP) {
      this.enterStateJugglerJuggleStop(board);
    }
    return this;
  }

  // sub_c419d4 (0xc419d4) & sub_c3e204 (0xc3e204): check incapacitated / dying / frozen / stunned / buttered
  isimmobilized() {
    if (this.hp <= 0 || this.bleedingOut || this.mowedDown) return true;
    if ((this.freezeTimer || 0) > 0 || (this.stunTimer || 0) > 0 || (this.butterTimer || 0) > 0) return true;
    const st = Number(this.m_state);
    return st >= 3 && st <= 14 && st !== 10;
  }

  // sub_af6a2c (0xaf6a2c): start spin audio ("Play_Zomb_DarkAges_Jester_Spinup") if not playing
  resolveStartSpinAudio(board = null) {
    if (!this.m_playingSpinAudio) {
      this.m_playingSpinAudio = true;
      const b = this.getActiveBoard(board);
      if (b && typeof b._playSfx === "function") {
        b._playSfx("Play_Zomb_DarkAges_Jester_Spinup");
      }
    }
    return this.m_playingSpinAudio;
  }

  // sub_af6b98 (0xaf6b98): stop spin audio ("Play_Zomb_DarkAges_Jester_Spindown") if playing
  resolveStopSpinAudio(board = null) {
    if (this.m_playingSpinAudio) {
      this.m_playingSpinAudio = false;
      const b = this.getActiveBoard(board);
      if (b && typeof b._playSfx === "function") {
        b._playSfx("Play_Zomb_DarkAges_Jester_Spindown");
      }
    }
    return this.m_playingSpinAudio;
  }

  // sub_8aeb28 (0x8aeb28): GameObject::Die / mark projectile destroyed
  releaseEffectHandle(proj, board = null) {
    if (!proj || typeof proj !== "object") return false;
    proj.dead = true;
    proj.m_dead = true;
    const b = this.getActiveBoard(board);
    if (b && Array.isArray(b.projectiles)) {
      const idx = b.projectiles.indexOf(proj);
      if (idx >= 0) b.projectiles.splice(idx, 1);
    }
    return true;
  }

  // sub_af7508 (0xaf7508): destroy and clear all queued m_juggledProjectiles
  resolveDestroyClearAll(board = null) {
    if (Array.isArray(this.m_juggledProjectiles) && this.m_juggledProjectiles.length > 0) {
      for (let i = 0; i < this.m_juggledProjectiles.length; i++) {
        const entry = this.m_juggledProjectiles[i];
        if (entry && entry.projectile) {
          this.releaseEffectHandle(entry.projectile, board);
        }
      }
      this.m_juggledProjectiles.length = 0;
    }
    return 0;
  }

  // sub_7e04c0 (0x7e04c0): resolve canonical projectile type identifier / PropertySheet key
  resolveCanonicalProjectileType(proj) {
    if (!proj || typeof proj !== "object") return "";
    return String(
      proj.projAlias ||
      proj.m_propertySheetName ||
      (proj.projSpecRef && proj.projSpecRef.id) ||
      proj.typeName ||
      ""
    ).trim().toLowerCase();
  }

  // sub_af7ac0 (0xaf7ac0): verify incoming projectile catch angle against CatchArcDegrees (+0x260) unless AngleAgnostic
  resolveVerifyIncomingProjectile(proj, props) {
    const pKey = this.resolveCanonicalProjectileType(proj);
    if (pKey && this.m_angleAgnosticProjectileTypes.has(pKey)) {
      return true;
    }
    const dirSign = (this.hypnotized || this.walkingRight) ? 1.0 : -1.0;
    const vx = Number(proj.vx ?? proj.m_velocityX ?? 0);
    const vy = Number(proj.vy ?? proj.m_velocityY ?? 0);
    const scaleX = Number(proj.m_scaleX ?? 1.0);
    const scaleY = Number(proj.m_scaleY ?? 1.0);
    const effVx = vx * scaleX;
    if (vx !== 0 || vy !== 0) {
      if ((effVx > 0.0) === (dirSign > 0.0)) {
        return false;
      }
      const absVx = Math.abs(effVx);
      const angleRad = absVx < 0.001 ? 1.5707964 : Math.atan(Math.abs(vy * scaleY) / absVx);
      const halfArcRad = Number(props.CatchArcDegrees ?? 120.0) * 0.017453292 * 0.5;
      return angleRad < halfArcRad;
    }
    return true;
  }

  // sub_af77d0 (0xaf77d0): check whether this Juggler is eligible to catch projectile arg1
  resolveCheckWhetherThis(proj, board = null, zProps = null) {
    if (!proj || typeof proj !== "object") return false;
    if (this.isimmobilized()) return false;
    if (this.m_disabled || this._sub_c3e44c_cond58()) return false;
    const zHypno = Boolean(this.hypnotized);
    const pEnemy = Boolean(proj.enemyShot);
    if (zHypno !== pEnemy) return false;
    const props = this.resolveResolveZombieDarkJugglerPropsProps(board, zProps);
    if (this.m_juggleableProjectileTypes.size === 0 && Array.isArray(props.JuggleableProjectiles) && props.JuggleableProjectiles.length > 0) {
      this.resolvePopulateJuggleableUnthrowable(board, props);
    }
    if (!this.resolveVerifyIncomingProjectile(proj, props)) return false;
    const pKey = this.resolveCanonicalProjectileType(proj);
    if (this.m_juggleableProjectileTypes.size > 0) {
      return Boolean(pKey && this.m_juggleableProjectileTypes.has(pKey));
    }
    return !proj.pierce;
  }

  _sub_c3e44c_cond58() {
    return Boolean(this.m_conditions && this.m_conditions[58]);
  }

  // sub_ca1de8 (0xca1de8): Projectile::SetSuspendedInJuggle(flag) (+0x11c bit 0)
  invokeSetSuspendedInJuggle(proj, suspended) {
    if (proj && typeof proj === "object") {
      proj.m_suspendedInJuggle = Boolean(suspended);
      proj.hidden = Boolean(suspended);
    }
  }

  // sub_af793c (0xaf793c): suspend caught projectile and append JuggledProjectileTimer { projectile, launchTime }
  resolveSuspendCaughtProjectile(proj, props) {
    if (!proj || typeof proj !== "object") return false;
    this.invokeSetSuspendedInJuggle(proj, true);
    const delay = Number(props.JuggleLaunchDelay ?? 2.0);
    const launchTime = this.m_accumulatedTime + delay;
    this.m_juggledProjectiles.push({
      projectile: proj,
      launchTime,
    });
    return true;
  }

  // sub_af7260 (0xaf7260): launch queued projectile back toward opposing team using MT19937 uniform LaunchHeight {Min, Max} (0x14ceebc)
  resolveLaunchQueuedProjectile(proj, board = null, zProps = null) {
    if (!proj || typeof proj !== "object") return null;
    const props = this.resolveResolveZombieDarkJugglerPropsProps(board, zProps);
    const lh = props.LaunchHeight || { Min: 0.0, Max: 0.0 };
    const minH = Number(lh.Min ?? 0.0);
    const maxH = Number(lh.Max ?? minH);
    // C++ sub_14ceebc (0x14ceebc): MT19937 uniform sample in LaunchHeight {Min, Max}
    const sampledHeight = minH + (maxH - minH) * Math.random();
    const dirSign = (this.hypnotized || this.walkingRight) ? -1.0 : 1.0;
    const lv = props.LaunchVelocity || { x: 0.0, y: 0.0, z: 0.0 };
    const la = props.LaunchAcceleration || { x: 0.0, y: 0.0, z: 0.0 };
    proj.m_launchHeight = sampledHeight;
    if (typeof proj.x === "number" && typeof this.x === "number") {
      proj.x = this.x;
    }
    proj.vx = -(Number(lv.x || 0.0) * dirSign);
    proj.vy = -(Number(lv.y || 0.0) * dirSign);
    proj.vz = -(Number(lv.z || 0.0) * dirSign);
    proj.ax = Number(la.x || 0.0);
    proj.ay = Number(la.y || 0.0);
    proj.az = Number(la.z || 0.0);
    proj.enemyShot = !this.hypnotized;
    proj.m_renderOrderOffset = 463;
    proj.m_instigator = this;
    const b = this.getActiveBoard(board);
    if (b) b.m_darkJugglerReturnedProjectile = true;
    return proj;
  }

  // sub_c4c7b8 (0xc4c7b8): toggle ground locomotion bit (+0x170 bit 0)
  updateBullInternal(enabled) {
    const prev = Number(this.m_locomotionFlags || 0);
    this.m_locomotionFlags = enabled ? (prev | 1) : (prev & ~1);
  }

  // sub_9dbedc (0x9dbedc): ZombieAnimRig::PlayAnimLoop
  invokePlayLooping(rig, clipName) {
    if (rig && typeof rig.playAnim === "function") {
      rig.playAnim(clipName, "loop", 0, false);
    }
    return rig;
  }

  // sub_af6dc4 (0xaf6dc4) -> sub_af80a4 (0xaf80a4): play "spindown" once with RMethod completion callback (0x14d90fc / 0x6fdddc)
  resolvePlaySpindownOnce(rig, callbackName) {
    if (rig) {
      if (typeof rig.playAnim === "function") {
        rig.playAnim("spindown", "once", 0, false);
      }
      rig.m_completionCallback = callbackName;
      rig.m_animState = 8;
    }
    return true;
  }

  // sub_c508f8 (0xc508f8): apply standard Zombie melee eat damage tick against target in front
  resolveApplyStandardZombie(board, eatTarget) {
    const b = this.getActiveBoard(board);
    if (b && eatTarget && typeof b._damagePlantFromEat === "function") {
      const dt = Number(b.dt || (1 / 60));
      const dps = Number(this.eatDps || 100);
      b._damagePlantFromEat(this, eatTarget, dps * dt);
      return true;
    }
    return false;
  }

  // Reflected RMethod onAnimationJuggleStopDone @ 0xaf6fd0
  onAnimationJuggleStopDone(board = null) {
    return this.transitionZombieState(board, 1, false);
  }

  // vfunc_9 @ 0xaf5a90
  onAddedToBoard(board = null) {
    this.invokeBaseOnAddedToBoard(board);
    this.m_accumulatedTime = 0.0;
    const b = this.getActiveBoard(board);
    if (b) {
      b.m_hasDarkJuggler = true;
    }
    return b;
  }

  // vfunc_11 @ 0xaf6324
  onRemovingFromBoard(board = null) {
    this.invokeBaseOnRemovingFromBoard(board);
    return this.resolvePopulateJuggleableUnthrowable(board);
  }

  // vfunc_29 @ 0xaf703c
  updateEntity(board, dt, spdFactor = 1.0, zProps = null) {
    const props = this.m_juggledProjectiles.length > 0 ? this.resolveResolveZombieDarkJugglerPropsProps(board, zProps) : null;
    this.resolveSetMoveSpeedScale(props ? Number(props.MoveSpeedMultiplierWhileJuggling ?? 0.8) : 1.0);
    this.resolveInstructionEmptyHook();
    const stepDt = Math.max(0, Number(dt ?? 0)) * Math.max(0, Number(spdFactor ?? 1.0));
    this.m_accumulatedTime += stepDt;

    if (this.m_juggledProjectiles.length > 0) {
      const head = this.m_juggledProjectiles[0];
      if (head && this.m_accumulatedTime > Number(head.launchTime)) {
        const proj = head.projectile;
        if (proj && !proj.dead && !proj.m_dead) {
          this.invokeSetSuspendedInJuggle(proj, false);
          this.resolveLaunchQueuedProjectile(proj, board, props);
        }
        this.assignWeakPtr(this.m_juggledProjectiles);
      }
    }

    if (this.m_playingSpinAudio) {
      this.stopSoundEvent();
    }

    return this.invokeBaseUpdateEntity(board, dt, spdFactor, zProps);
  }

  // vfunc_43 @ 0xaf76ec
  canBeHitByProjectile(boardOrProj, proj = null, pDmgFlags = null, zProps = null) {
    // Live 60FPS BoardUpdate pre-collision gate passes (board, pr, pDmgFlags, zProps) before AABB overlap check;
    // return "allow" (BoardEntity::vfunc_43 @ 0x628a1c) so BoardUpdate catches the shot on exact hitbox contact.
    if (boardOrProj && Array.isArray(boardOrProj.zombies) && proj) {
      this._lastCanCatchCheck = this.resolveCheckWhetherThis(proj, boardOrProj, zProps);
      return "allow";
    }
    const targetProj = proj || boardOrProj;
    if (this.resolveCheckWhetherThis(targetProj, null, zProps)) {
      const pKey = this.resolveCanonicalProjectileType(targetProj);
      if (!this.resolveCheckWhetherThis(targetProj, null, zProps) || (pKey && this.m_unthrowableProjectileTypes.has(pKey))) {
        this.releaseEffectHandle(targetProj);
        return true;
      }
      const props = this.resolveResolveZombieDarkJugglerPropsProps(null, zProps);
      const maxJuggle = Math.max(0, Number(props.MaxProjectilesToJuggle ?? 3));
      if (this.m_juggledProjectiles.length >= maxJuggle) {
        this.releaseEffectHandle(targetProj);
        return true;
      }
      this.resolveSuspendCaughtProjectile(targetProj, props);
      return true;
    }
    return this.invokeBaseCanBeHitByProjectile(boardOrProj, proj, pDmgFlags, zProps);
  }

  // vfunc_71 @ 0xaf7498
  onConditionApplied(board, condEnumVal, _dur, _cLow, _opts) {
    const cond = typeof board === "number" ? board : Number(condEnumVal);
    const b = typeof board === "object" ? board : null;
    if (DISABLING_CONDITIONS.has(cond)) {
      this._jesterSpinState = null;
    }
    if (this.isimmobilized() || DISABLING_CONDITIONS.has(cond)) {
      this.resolveDestroyClearAll(b);
    }
    const inJuggleWalk = this.resolveZombieIsInStateStateId(ZS_JUGGLER_JUGGLE_WALK);
    if (((cond | 2) === 3) && inJuggleWalk) {
      this.resolveStopSpinAudio(b);
    }
    return true;
  }

  // vfunc_72 @ 0xaf7620
  onConditionRemoved(board, condEnumVal) {
    const cond = typeof board === "number" ? board : Number(condEnumVal);
    const b = typeof board === "object" ? board : null;
    const inJuggleWalk = this.resolveZombieIsInStateStateId(ZS_JUGGLER_JUGGLE_WALK);
    if (inJuggleWalk && ((cond | 2) === 3) && Number(this.hp ?? 1) > 0) {
      this.resolveStartSpinAudio(b);
    }
    return inJuggleWalk;
  }

  // vfunc_121 @ 0xaf6614
  updateStateIdle(board = null) {
    if (this.m_juggledProjectiles.length === 0) {
      return this.invokeBaseUpdateStateIdle(board);
    }
    return this.transitionZombieState(board, ZS_JUGGLER_JUGGLE_IDLE, false);
  }

  // vfunc_124 @ 0xaf64a4
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    const b = this.getActiveBoard(board);
    const qLen = this.m_juggledProjectiles.length;
    if (qLen > 0) {
      const almostLaunchingLast =
        qLen === 1 &&
        (Number(this.m_juggledProjectiles[0].launchTime) - this.m_accumulatedTime) < 0.1;
      if (!almostLaunchingLast) {
        const eatTarget = (walkCtx && walkCtx.targetPlant) ||
          (typeof this.hasEatTargetInFront === "function" ? this.hasEatTargetInFront(b) : null);
        const targetState = eatTarget ? ZS_JUGGLER_JUGGLE_IDLE : ZS_JUGGLER_JUGGLE_WALK;
        this.transitionZombieState(b, targetState, false);
      }
    }
    return this.invokeBaseUpdateWalking(b, dt, spdFactor, zProps, walkCtx);
  }

  // vfunc_127 @ 0xaf6634
  updateEating(board, targetPlant, dt, spdFactor, zProps, tpFw) {
    if (this.m_juggledProjectiles.length > 0) {
      this.transitionZombieState(board, ZS_JUGGLER_JUGGLE_IDLE, false);
    }
    return this.invokeBaseUpdateEating(board, targetPlant, dt, spdFactor, zProps, tpFw);
  }

  // vfunc_169 @ 0xaf5ac0
  setupFromProps(board = null, zProps = null) {
    return this.resolvePopulateJuggleableUnthrowable(board, zProps);
  }

  // vfunc_185 @ 0xaf7674
  onDeathCleanup(board = null) {
    this._jesterSpinState = null;
    this.resolveDestroyClearAll(board);
    return this.resolveStopSpinAudio(board);
  }

  // vfunc_193 @ 0xaf7698
  vfunc_193() {
    if (
      this.resolveZombieIsInStateStateId(ZS_JUGGLER_JUGGLE_IDLE) ||
      this.resolveZombieIsInStateStateId(ZS_JUGGLER_JUGGLE_WALK) ||
      this.resolveZombieIsInStateStateId(ZS_JUGGLER_JUGGLE_STOP) ||
      Boolean(this._jesterSpinState)
    ) {
      return 0x20000;
    }
    return 0x10000;
  }

  // vfunc_204 @ 0xaf6654
  enterStateJugglerJuggleIdle(_board = null) {
    const rig = this.ensureAnimRig();
    this.invokePlayLooping(rig, "spin");
    rig.m_animState = 7;
    return rig;
  }

  // vfunc_205 @ 0xaf67dc
  updateStateJugglerJuggleIdle(board = null) {
    const qLen = this.m_juggledProjectiles.length;
    if (qLen > 0) {
      if (
        qLen === 1 &&
        (Number(this.m_juggledProjectiles[0].launchTime) - this.m_accumulatedTime) < 0.1
      ) {
        return this.transitionZombieState(board, ZS_JUGGLER_JUGGLE_STOP, false);
      }
      const eatTarget = typeof this.hasEatTargetInFront === "function"
        ? this.hasEatTargetInFront(board)
        : null;
      if (eatTarget) {
        return this.resolveApplyStandardZombie(board, eatTarget);
      }
      return this.transitionZombieState(board, ZS_JUGGLER_JUGGLE_WALK, false);
    }
    return this.transitionZombieState(board, ZS_JUGGLER_JUGGLE_STOP, false);
  }

  // vfunc_206 @ 0xaf6870
  exitStateJugglerJuggleIdle() {}

  // vfunc_207 @ 0xaf6874
  enterStateJugglerJuggleWalk(board = null) {
    this.updateBullInternal(true);
    const rig = this.ensureAnimRig();
    this.invokePlayLooping(rig, "spin_walk");
    rig.m_animState = 9;
    return this.resolveStartSpinAudio(board);
  }

  // vfunc_208 @ 0xaf6ae8
  updateStateJugglerJuggleWalk(board = null) {
    const qLen = this.m_juggledProjectiles.length;
    if (qLen > 0) {
      if (
        qLen === 1 &&
        (Number(this.m_juggledProjectiles[0].launchTime) - this.m_accumulatedTime) < 0.1
      ) {
        return this.transitionZombieState(board, ZS_JUGGLER_JUGGLE_STOP, false);
      }
      const eatTarget = typeof this.hasEatTargetInFront === "function"
        ? this.hasEatTargetInFront(board)
        : null;
      if (!eatTarget) {
        return 0;
      }
      return this.transitionZombieState(board, ZS_JUGGLER_JUGGLE_IDLE, false);
    }
    return this.transitionZombieState(board, ZS_JUGGLER_JUGGLE_STOP, false);
  }

  // vfunc_209 @ 0xaf6b70
  exitStateJugglerJuggleWalk(board = null) {
    this.updateBullInternal(false);
    return this.resolveStopSpinAudio(board);
  }

  // vfunc_210 @ 0xaf6c58
  enterStateJugglerJuggleStop(_board = null) {
    const rig = this.ensureAnimRig();
    const ownerWeak = this.wrapWeakPtr(this);
    this.bindAnimCallbackDelegate(rig, ownerWeak, "onAnimationJuggleStopDone");
    return this.resolvePlaySpindownOnce(rig, "onAnimationJuggleStopDone");
  }

  // vfunc_211 @ 0xaf6f44
  updateStateJugglerJuggleStop(board = null) {
    const qLen = this.m_juggledProjectiles.length;
    if (qLen > 0) {
      if (
        qLen === 1 &&
        (Number(this.m_juggledProjectiles[0].launchTime) - this.m_accumulatedTime) < 0.1
      ) {
        return this;
      }
      const eatTarget = typeof this.hasEatTargetInFront === "function"
        ? this.hasEatTargetInFront(board)
        : null;
      const targetState = eatTarget ? ZS_JUGGLER_JUGGLE_IDLE : ZS_JUGGLER_JUGGLE_WALK;
      return this.transitionZombieState(board, targetState, false);
    }
    return this;
  }

  // vfunc_212 @ 0xaf7038
  exitStateJugglerJuggleStop() {}
}

export class ZombieDarkJugglerProps extends PropertySheetBase {
  constructor(...args) {
    super(...args);
    this.LaunchVelocity = { x: 0.0, y: 0.0, z: 0.0 };
    this.LaunchAcceleration = { x: 0.0, y: 0.0, z: 0.0 };
    this.LaunchHeight = { Min: 0.0, Max: 0.0 };
    this.MaxProjectilesToJuggle = 3;
    this.JuggleLaunchDelay = 2.0;
    this.MoveSpeedMultiplierWhileJuggling = 0.8;
    this.CatchArcDegrees = 120.0;
    this.JuggleableProjectiles = [];
    this.UnthrowableProjectiles = [];
    this.AngleAgnosticProjectiles = [];
  }
}

RtClassRegistry.registerOopClass("ZombieDarkJugglerProps", ZombieDarkJugglerProps, "PropertySheetBase", {
  sourceBinary: "libPVZ2.so",
  sizeof: 688,
});

RtClassRegistry.registerOopClass(
  "ZombieDarkJuggler",
  ZombieDarkJuggler,
  "Zombie",
  ZombieDarkJuggler.binaryMetadata
);
export default ZombieDarkJuggler;
