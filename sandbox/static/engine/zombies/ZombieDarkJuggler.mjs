import { reflectNativeProjectile48 } from "../projectiles/NativeProjectileReflection.mjs";
import { zombieGroundPoint } from "../collectables/LawnCoins.mjs";
import { nativeLinearFloatRange } from "../core/NativeRandom.mjs";
// ZombieDarkJuggler.mjs
// libPVZ2.so ZombieDarkJuggler (vtable 0x23cdcc8, 213 slots).
// RTTI Inheritance: ZombieDarkJuggler -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Bound Solstice Entities: dark_juggler, dark_juggler_weak, birthday_juggler, foodfight_chefster, dark_juggler_template
//
// State table registration (0xaf4e34): states 16 ZS_JUGGLER_JuggleIdle, 17 ZS_JUGGLER_JuggleWalk, 18 ZS_JUGGLER_JuggleStop.
// The jester catches incoming projectiles inside CatchArcDegrees (any angle for AngleAgnosticProjectiles) whose type is
// in JuggleableProjectiles (sub_af77d0, sub_af7ac0). If the type is in UnthrowableProjectiles or MaxProjectilesToJuggle
// are already held, the projectile is destroyed (sub_8aeb28); otherwise it is held (sub_ca1de8) and queued for
// JuggleLaunchDelay seconds (sub_af793c), then released and launched from LaunchHeight with -(LaunchVelocity) * facing
// and LaunchAcceleration (sub_af7260). Non-catchable hits fall through to BoardEntity::vfunc_43; normal walking delegates
// to Zombie::vfunc_124.
import { Zombie } from "./Zombie.mjs";
import { ZOMBIE_STATE, ZOMBIE_SLOT } from "../core/CppCores.mjs";

const lowSet = (v) => new Set((Array.isArray(v) ? v : []).map((s) => String(s).toLowerCase()));

// {Min, Max} ranges: uniform value between them (MT19937 from sub_14ceebc times 2^-32, sub_af7260)
function drawRange(board,r) {
  const lo = Number(r && r.Min);
  const hi = Number(r && r.Max);
  if (!Number.isFinite(lo)) return Number.isFinite(hi) ? hi : 0;
  return nativeLinearFloatRange(board,lo,Number.isFinite(hi)?hi:lo);
}

export class ZombieDarkJuggler extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23cdcc8",
    virtualSlotCount: 213,
    rttiChain: ["ZombieDarkJuggler", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["dark_juggler", "dark_juggler_weak", "birthday_juggler", "foodfight_chefster", "dark_juggler_template"],
    referencedClipsAndEvents: [
      "spin",
      "spin_walk",
      "spindown",
      "onAnimationJuggleStopDone",
      "Play_Zomb_DarkAges_Jester_Spinup",
      "Play_Zomb_DarkAges_Jester_Spindown",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieDarkJuggler" });
  }

  // sub_af5ac4 (0xaf5ac4): populate JuggleableProjectiles (+0x268), UnthrowableProjectiles (+0x280),
  // and AngleAgnosticProjectiles (+0x298) sets from ZombieDarkJugglerProps (sub_af6348)
  cppBuildSets() {
    const p = this.cppProps();
    this.m_cppJuggleable = lowSet(p.JuggleableProjectiles);
    this.m_cppUnthrowable = lowSet(p.UnthrowableProjectiles);
    this.m_cppAngleAgnostic = lowSet(p.AngleAgnosticProjectiles);
    if (!Array.isArray(this.m_cppJuggled)) this.m_cppJuggled = [];
    if (typeof this.m_cppJuggleClock !== "number") this.m_cppJuggleClock = 0;
  }

  // ZombieDarkJuggler::vfunc_9 @ 0xaf5a90
  onAddedToBoard() {
    // Calls base Zombie::vfunc_9 (0xc3d1ec), resets m_accumulatedTime (i32_4a8 = 0), marks board flag (sub_ce4d8c)
    this.m_cppJuggleClock = 0;
  }

  // ZombieDarkJuggler::vfunc_11 @ 0xaf6324
  onRemovingFromBoard() {
    // Calls base Zombie::vfunc_11 (0xc3c288) then sub_af5ac4 (0xaf5ac4)
    this.cppBuildSets();
  }

  // ZombieDarkJuggler::vfunc_169 @ 0xaf5ac0
  setupFromProps() {
    // Direct tail-call to sub_af5ac4 (0xaf5ac4)
    this.cppBuildSets();
  }

  cppJuggling() {
    return Array.isArray(this.m_cppJuggled) ? this.m_cppJuggled.length : 0;
  }

  // 0xaf64e8 / 0xaf681c / 0xaf6b28 / 0xaf6f88: true when 1 projectile is held and (front.launchTime - m_accumulatedTime) < 0.1f
  cppLaunchImminent() {
    const q = this.m_cppJuggled || [];
    return q.length === 1 && (q[0].launchAt - this.m_cppJuggleClock) < 0.1;
  }

  // sub_c3e418 (0xc3e418): +1.0f walking left, -1.0f when facing right / hypnotized (sub_c3e6dc +0x174)
  cppFacing() {
    return (this.walkingRight || this.hypnotized) ? -1 : 1;
  }

  cppProjAlias(pr) {
    return String((pr && (pr.projAlias || (pr.projSpecRef && pr.projSpecRef.id))) || "").toLowerCase();
  }

  // sub_af7ac0 (0xaf7ac0): AngleAgnosticProjectiles (+0x298) always pass; otherwise projectile must move toward
  // zombie front ((vx > 0) !== (facing < 0)) with atan(|vy| / |vx|) (1.5707964f when |vx| < 0.001f) below
  // (CatchArcDegrees * 0.017453292f) * 0.5f (+0x260)
  cppInCatchArc(pr) {
    if (this.m_cppAngleAgnostic && this.m_cppAngleAgnostic.has(this.cppProjAlias(pr))) return true;
    const S = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
    const vx = Math.fround(Math.fround(pr._true3DLob ? Number(pr.vxBoard || 0) : Number(pr.vx || 0) / (Number(S.BOARD_TO_PX) || 1))*Math.fround(pr.velScaleX??1));
    const vy = Math.fround(Math.fround(pr._true3DLob ? Number(pr.vyBoard || 0) : Number(pr.vy || 0) * 76.0 / (Number(S.CELL_H) || 76.0))*Math.fround(pr.velScaleY??1));
    if ((vx > 0) === (this.cppFacing() < 0)) return false;
    const ang = Math.abs(vx) < 0.001 ? 1.5707964 : Math.fround(Math.atan(Math.fround(Math.abs(vy) / Math.abs(vx))));
    return ang < Math.fround(Math.fround(Math.fround(Number(this.cppProps().CatchArcDegrees || 0))*Math.fround(0.017453292))*.5);
  }

  // sub_af77d0 (0xaf77d0): not dying (sub_c3e204), not immobilized (sub_c419d4), not gummed (condition 58,
  // sub_c3e44c), opposing team flags (+0x24), inside catch arc (sub_af7ac0), and in JuggleableProjectiles (+0x268)
  cppCanCatch(pr) {
    if (!(this.hp > 0) || this.bleedingOut || this.dyingHeadless) return false;
    if ((this.freezeTimer || 0) > 0 || (this.stunTimer || 0) > 0 || (this.butterTimer || 0) > 0) return false;
    if ((this.gumTimer || 0) > 0 || this.cppHasCondition(58)) return false;
    if (!pr || Boolean(pr.enemyShot) !== Boolean(this.hypnotized)) return false;
    if (!this.cppInCatchArc(pr)) return false;
    return Boolean(this.m_cppJuggleable && this.m_cppJuggleable.has(this.cppProjAlias(pr)));
  }

  // ZombieDarkJuggler::vfunc_43 @ 0xaf76ec
  canBeHitByProjectile(pr, board) {
    if (board) this.m_board = board;
    if (!this.m_cppJuggleable) this.setupFromProps();
    // Non-catchable hits fall through to BoardEntity::vfunc_43 (0x628a1c)
    if (!this.cppCanCatch(pr)) return false;
    // UnthrowableProjectiles (+0x280) or MaxProjectilesToJuggle (+0x254) reached -> destroy (sub_8aeb28)
    if (this.m_cppUnthrowable.has(this.cppProjAlias(pr))) return true;
    if (this.cppJuggling() >= Number(this.cppProps().MaxProjectilesToJuggle || 0)) return true;
    this.cppCatch(pr);
    return true;
  }

  // sub_af793c (0xaf793c): mark projectile caught (sub_ca1de8) and enqueue at m_accumulatedTime + JuggleLaunchDelay (+0x258)
  cppCatch(pr) {
    this.m_cppJuggled.push({
      proj: pr,
      launchAt: Math.fround(this.m_cppJuggleClock + Math.fround(Number(this.cppProps().JuggleLaunchDelay || 0))),
    });
  }

  // ZombieDarkJuggler::vfunc_29 (0xaf703c) as Zombie.cppStep dispatches it, with the time step only. It runs Zombie::vfunc_29 (0xc3d7a0), then
  // the class part below.
  vfunc_29(dt) {
    super.updateEntity(dt);
    return this.updateObject(dt);
  }

  // ZombieDarkJuggler::vfunc_29 @ 0xaf703c
  updateObject(sdt) {
    if (!Array.isArray(this.m_cppJuggled)) this.setupFromProps();
    const frozenNow = (this.freezeTimer || 0) > 0;
    const butteredNow = (this.butterTimer || 0) > 0;
    if (this.m_cppWasFrozen && !frozenNow) {
      this.m_cppWasFrozen = false;
      this.onConditionRemoved(1, this.m_board);
    } else if (frozenNow) {
      this.m_cppWasFrozen = true;
    }
    if (this.m_cppWasButtered && !butteredNow) {
      this.m_cppWasButtered = false;
      this.onConditionRemoved(3, this.m_board);
    } else if (butteredNow) {
      this.m_cppWasButtered = true;
    }
    // 0xaf703c..0xaf7074: f32_19c = MoveSpeedMultiplierWhileJuggling (+0x25c) when holding projectiles, else 1.0f (sub_c4136c);
    // m_accumulatedTime += dt * speedFactor (sub_c4ff34), then unholds projectile (sub_ca1de8) and launches (sub_af7260)
    const st = this.cppState();
    if (st === 16 || st === 18) {
      this._cppMoveSpeedMult = 0;
    } else if (this.cppJuggling() > 0 || st === 17) {
      this._cppMoveSpeedMult = Number(this.cppProps().MoveSpeedMultiplierWhileJuggling ?? 1.0);
    } else {
      this._cppMoveSpeedMult = undefined;
    }
    const delta = Number(sdt || 0);
    this.m_cppJuggleClock = Math.fround(this.m_cppJuggleClock + Math.fround(delta));
    if (this._jesterSpinState && delta > 0) {
      this._jesterSpinState.phaseElapsed = (this._jesterSpinState.phaseElapsed || 0) + delta;
    }
    const q = this.m_cppJuggled;
    if (q.length && this.m_cppJuggleClock > q[0].launchAt) {
      this.cppLaunch(q.shift().proj);
    }
  }

  // sub_af7260 (0xaf7260): release projectile at zombie position + LaunchHeight (+0x24c..0x250 Min..Max) with
  // velocity = -(LaunchVelocity) * facing (+0x234..0x23c), acceleration = LaunchAcceleration (+0x240..0x248),
  // collision flags 463 (sub_c9f150), and zombie team ownership (sub_ca1e14)
  cppLaunch(pr) {
    const b = this.m_board;
    const S = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
    if (!b || !pr || !Array.isArray(b.projectiles)) return;
    const p = this.cppProps();
    const lv = p.LaunchVelocity || {};
    const la = p.LaunchAcceleration || {};
    const dir = this.cppFacing();
    const h = drawRange(b,p.LaunchHeight);
    const vx = -Number(lv.x || 0) * dir;
    const vy = -Number(lv.y || 0) * dir;
    const vz = -Number(lv.z || 0) * dir;
    const b2p = Number(S.BOARD_TO_PX) || (98.304 / 64.0);
    const cellH = Number(S.CELL_H) || 116.736;
    const lawnX = Number(S.LAWN_X) || 457;
    const lawnY = Number(S.LAWN_Y) || 107.36;
    const plantCellY = Number(S.PLANT_CELL_Y) || (52.0 / 76.0);
    const bpxY = cellH / 76.0;
    const pt=zombieGroundPoint(b,this),boardX=pt.x;
    const rowY=lawnY+(pt.y-160)*bpxY;
    // af7260 rewrites the original Projectile in place (no constructor).
    // 67afc0..67b3cc registers mask0x1cf = ground/air/dying zombies,
    // griditems, normal+tall plants and ground; low plants are bit0x20.
    const launched=pr;
    Object.assign(launched,{enemyShot:!this.hypnotized,m_teamFlags:this.hypnotized?1:2,
      ownerPlant:null,ownerZombie:this,instigator:this,hitSet:new Set(),row:this.row,
      collisionFlags:["ground_zombies","off_ground_zombies","dying_zombies","griditems","normal_plants","tall_plants","ground"],
      _hasExplicitCFlags:true,_nativeCollisionMask:463,_nativeBaseMotion:true,
      x:this.x,startX:this.x,y:rowY,startY:rowY,groundY:rowY,
      vx:vx*b2p,vy:vy*bpxY,ax:Number(la.x||0)*b2p,ay:Number(la.y||0)*bpxY,
      vzBoard:vz,azBoard:Number(la.z||0),zHeight:Math.max(0,h)*bpxY,zHeightPx:Math.max(0,h)*bpxY,
      // Native position is full XYZ, even for a previously horizontal shot.
      boardX,boardY:pt.y,boardZ:h,
      vxBoard:vx,vyBoard:vy,axBoard:Number(la.x||0),ayBoard:Number(la.y||0),
    });
    // The native default prop launches vertically from Z=-30; weak
    // Juggler returns horizontal from Z=30. Keep their collision paths.
    const verticalOrBallistic=(vx===0&&vy===0)||vz!==0||Number(la.z||0)!==0;
    launched.lob=verticalOrBallistic;
    launched._true3DLob=verticalOrBallistic;
    launched._cppLaunchedUp=verticalOrBallistic&&vz>0&&Number(la.z||0)===0;
    launched._isBallisticArc=false;
    launched._homingSnapTo=null;launched.targetLaneY=null;
    launched._threepeaterDecel=0;
    // Native virtual48 is class-specific, called after velocity/team/owner
    // mutation, not delayed until a future movement frame.
    reflectNativeProjectile48(launched);

    if(!b.projectiles.includes(launched))b.projectiles.push(launched);
  }

  // sub_af7508 (0xaf7508): destroy every currently held projectile (sub_8aeb28) and empty queue
  cppDropJuggled() {
    this.m_cppJuggled = [];
  }

  // sub_af6a2c (0xaf6a2c): start spin audio once (u8_4ac = 1, Play_Zomb_DarkAges_Jester_Spinup)
  cppSpinUp() {
    if (this.m_cppSpinning) return;
    this.m_cppSpinning = true;
    const b = this.m_board;
    if (b && typeof b._playSfx === "function") b._playSfx("Play_Zomb_DarkAges_Jester_Spinup");
  }

  // sub_af6b98 (0xaf6b98): stop spin audio when active (u8_4ac = 0, Play_Zomb_DarkAges_Jester_Spindown)
  cppSpinDown() {
    if (!this.m_cppSpinning) return;
    this.m_cppSpinning = false;
    const b = this.m_board;
    if (b && typeof b._playSfx === "function") b._playSfx("Play_Zomb_DarkAges_Jester_Spindown");
  }

  cppSyncSpinVisual(phase, moving) {
    this._cppJugglerManaged = true;
    if (!phase) {
      this._jesterSpinState = null;
      return;
    }
    this._jesterSpinState = {
      phase,
      moving: Boolean(moving),
      phaseElapsed: 0,
      queue: [],
    };
  }

  // ZombieDarkJuggler::vfunc_71 @ 0xaf7498
  onConditionApplied(cond, board) {
    if (board) this.m_board = board;
    // Dead (vfunc_76) or immobilized (sub_c419d4): wipe all held projectiles (sub_af7508)
    const isImmobilizingCond =
      cond === 1 || cond === 3 || cond === 23 || cond === 29 || cond === 31 ||
      cond === 56 || cond === 57 || cond === 61 || cond === 67 || cond === 68;
    const immobilized =
      isImmobilizingCond ||
      (this.freezeTimer || 0) > 0 ||
      (this.stunTimer || 0) > 0 ||
      (this.butterTimer || 0) > 0;
    if (!(this.hp > 0) || immobilized) {
      this.cppDropJuggled();
    }
    if (cond === 1) this.m_cppWasFrozen = true;
    if (cond === 3) this.m_cppWasButtered = true;
    // ((cond | 2) == 3) -> freeze (1) or butter (3) while in state 17 (JuggleWalk) stops spin sound (sub_af6b98)
    if ((cond === 1 || cond === 3) && this.cppState() === 17) {
      this.cppSpinDown();
    }
  }

  // ZombieDarkJuggler::vfunc_72 @ 0xaf7620
  onConditionRemoved(cond, board) {
    if (board) this.m_board = board;
    // 0xaf7620: if still in state 17 (JuggleWalk), ((cond | 2) == 3) (freeze 1 or butter 3), and hp > 0 -> sub_af6a2c
    if (this.cppState() === 17 && (cond === 1 || cond === 3) && (this.hp || 0) > 0) {
      this.cppSpinUp();
    }
  }

  // ZombieDarkJuggler::vfunc_185 @ 0xaf7674
  onDeathCleanup() {
    this.cppDropJuggled();
    this.cppSpinDown();
    this.cppSyncSpinVisual(null, false);
    this._cppMoveSpeedMult = undefined;
  }

  // ZombieDarkJuggler::vfunc_193 @ 0xaf7698
  isHoldingJuggleProjectiles() {
    // Returns 0x20000 in states 16, 17, 18 (sub_c3e43c), else 0x10000
    const st = this.cppState();
    return (st === 16 || st === 17 || st === 18) ? 0x20000 : 0x10000;
  }

  // ZombieDarkJuggler::vfunc_121 @ 0xaf6614
  updateStateIdle() {
    if (this.cppJuggling()) this.cppSetState(16);
  }

  // ZombieDarkJuggler::vfunc_124 @ 0xaf64a4
  updateStateWalk() {
    // Holding projectiles -> state 16 with eat target, 17 without; otherwise delegates to Zombie::vfunc_124 (0xc506b4)
    if (!this.cppJuggling() || this.cppLaunchImminent()) return;
    this.cppSetState(this.cppEatTarget() ? 16 : 17);
  }

  // ZombieDarkJuggler::vfunc_127 @ 0xaf6634
  updateStateEat() {
    if (this.cppJuggling()) this.cppSetState(16);
  }

  // ZombieDarkJuggler::vfunc_204 @ 0xaf6654
  enterStateJuggleIdle() {
    // Plays "spin" looping (sub_9dbedc, rig state 7)
    this._cppMoveSpeedMult = 0;
    this.cppSyncSpinVisual("spin", false);
    this.cppPlayAnim("spin", "loop");
  }

  // ZombieDarkJuggler::vfunc_205 @ 0xaf67dc
  updateStateJuggleIdle() {
    if (!this.cppJuggling() || this.cppLaunchImminent()) {
      this.cppSetState(18);
      return;
    }
    this.isHoldingJuggleProjectiles();
    if (!this.cppEatTarget()) {
      this.cppSetState(17);
    }
  }

  // ZombieDarkJuggler::vfunc_206 @ 0xaf6870
  exitStateJuggleIdle() {}

  // ZombieDarkJuggler::vfunc_207 @ 0xaf6874
  enterStateJuggleWalk() {
    // Sets moving flag on (sub_c4c7b8(this, 1)), plays "spin_walk" looping (rig state 9), starts spin sound (sub_af6a2c)
    this._cppMoveSpeedMult = Number(this.cppProps().MoveSpeedMultiplierWhileJuggling ?? 1.0);
    this.cppSyncSpinVisual("spin", true);
    this.cppPlayAnim("spin_walk", "loop");
    this.cppSpinUp();
  }

  // ZombieDarkJuggler::vfunc_208 @ 0xaf6ae8
  updateStateJuggleWalk() {
    if (!this.cppJuggling() || this.cppLaunchImminent()) {
      this.cppSetState(18);
      return;
    }
    if (this.cppEatTarget()) {
      this.cppSetState(16);
    }
  }

  // ZombieDarkJuggler::vfunc_209 @ 0xaf6b70
  exitStateJuggleWalk() {
    // Clears moving flag (sub_c4c7b8(this, 0)) and plays spindown sound (sub_af6b98)
    this._cppMoveSpeedMult = undefined;
    this.cppSpinDown();
  }

  // ZombieDarkJuggler::vfunc_210 @ 0xaf6c58
  enterStateJuggleStop() {
    // Plays "spindown" once (sub_af6dc4 -> sub_af80a4, rig state 8) with "onAnimationJuggleStopDone" callback
    this._cppMoveSpeedMult = 0;
    this.cppSyncSpinVisual("spindown", false);
    this.cppPlayAnim("spindown", "once", () => this.cppOnJuggleStopDone());
  }

  // ZombieDarkJuggler::vfunc_211 @ 0xaf6f44
  updateStateJuggleStop() {
    if (!this.cppJuggling() || this.cppLaunchImminent()) return;
    this.cppSetState(this.cppEatTarget() ? 16 : 17);
  }

  // ZombieDarkJuggler::vfunc_212 @ 0xaf7038
  exitStateJuggleStop() {}

  // onAnimationJuggleStopDone @ 0xaf6fd0 (registered by 0xaf550c):
  // sub_c3e204 rejects states 3..8, 14, and dead storm states; vfunc_108
  // finds the current eat target, then enter state 2 or call vfunc_62 (walk).
  cppOnJuggleStopDone() {
    const state = this.cppState();
    if ((state >= 3 && state <= 8) || state === 14 || ((state | 1) === 11 && !(this.hp > 0))) return;
    const found = this.cppCall?.(ZOMBIE_SLOT.findEatTargetAhead);
    const target = found === undefined ? (this.findEatTargetAhead?.() ?? Zombie.prototype.findEatTargetAhead.call(this)) : found;
    this.cppStopAnim();
    this.cppSyncSpinVisual(null, false);
    this._cppMoveSpeedMult = undefined;
    if (target) this.cppSetState(ZOMBIE_STATE.EAT);
    else if (typeof this.vfunc_62 === "function") this.vfunc_62();
    else Zombie.prototype.enterSecondaryClassState.call(this);
  }

  // State 18 ("spindown") stands stationary while states 16 ("spin", biting) and 17 ("spin_walk", walking) run melee/locomotion
  cppOwnsFrame() {
    return this.cppState() === 18;
  }

  // Default-build frame driver so the non-?engine=cpp runtime executes the exact C++ state machine
  cppStepDefaultRuntime(dt, spdFactor, board) {
    this.m_board = board;
    if (!this.m_cppDefaultInited) {
      this.m_cppDefaultInited = true;
      this.setupFromProps();
      this.onAddedToBoard();
      if (this.cppState() == null) {
        this.cppSetState(ZOMBIE_STATE.WALK);
      }
    }
    if (spdFactor <= 0) return;
    const st = this.cppState();
    if (st === ZOMBIE_STATE.WALK || st === ZOMBIE_STATE.EAT || st === ZOMBIE_STATE.IDLE) {
      const hasEat = Boolean(this.cppEatTarget());
      const wantBase = hasEat ? ZOMBIE_STATE.EAT : ((this.speed || 0) <= 0 ? ZOMBIE_STATE.IDLE : ZOMBIE_STATE.WALK);
      if (st !== wantBase) {
        this.cppSetState(wantBase);
      }
    }
    this.cppStep(dt, spdFactor, board);
  }
}
