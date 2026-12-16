/**
 * ZombieDarkJuggler.mjs
 * libPVZ2.so ZombieDarkJuggler (vtable 0x23cdcc8, 213 slots).
 * RTTI Inheritance: ZombieDarkJuggler -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: dark_juggler, dark_juggler_weak, birthday_juggler, foodfight_chefster, dark_juggler_template
 *
 * C++ core (?engine=cpp). The jester catches plant projectiles coming at it inside CatchArcDegrees (any angle for
 * AngleAgnosticProjectiles) whose type is in JuggleableProjectiles; with MaxProjectilesToJuggle already held, or for
 * UnthrowableProjectiles, the projectile is destroyed instead. Each caught projectile is launched again after
 * JuggleLaunchDelay with LaunchVelocity / LaunchAcceleration from LaunchHeight, now as a zombie projectile.
 * States (registration 0xaf4e34): 16 ZS_JUGGLER_JuggleIdle (204/205/206, clip "spin", bites go on),
 * 17 ZS_JUGGLER_JuggleWalk (207/208/209, clip "spin_walk", walks), 18 ZS_JUGGLER_JuggleStop (210/211/212, "spindown").
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";
import { ZOMBIE_STATE } from "../core/CppCores.mjs";

const lowSet = (v) => new Set((Array.isArray(v) ? v : []).map((s) => String(s).toLowerCase()));

// {Min, Max} ranges: uniform value between them (MT19937 from sub_14ceebc times 2^-32, sub_af7260)
function drawRange(r) {
  const lo = Number(r && r.Min);
  const hi = Number(r && r.Max);
  if (!Number.isFinite(lo)) return Number.isFinite(hi) ? hi : 0;
  return lo + (Number.isFinite(hi) ? (hi - lo) * Math.random() : 0);
}

export class ZombieDarkJuggler extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23cdcc8",
    virtualSlotCount: 213,
    rttiChain: ["ZombieDarkJuggler","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["dark_juggler","dark_juggler_weak","birthday_juggler","foodfight_chefster","dark_juggler_template"],
    referencedClipsAndEvents: ["spin_walk","onAnimationJuggleStopDone"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieDarkJuggler" });
  }

  // sub_af5ac4 @ 0xaf5ac4: projectile type sets from props - JuggleableProjectiles (+0x268 -> +1104),
  // UnthrowableProjectiles (+0x280 -> +1128), AngleAgnosticProjectiles (+0x298 -> +1152)
  cppBuildSets() {
    const p = this.cppProps();
    this.m_cppJuggleable = lowSet(p.JuggleableProjectiles);
    this.m_cppUnthrowable = lowSet(p.UnthrowableProjectiles);
    this.m_cppAngleAgnostic = lowSet(p.AngleAgnosticProjectiles);
    if (!Array.isArray(this.m_cppJuggled)) this.m_cppJuggled = [];
    if (typeof this.m_cppJuggleClock !== "number") this.m_cppJuggleClock = 0;
  }

  // ZombieDarkJuggler::vfunc_169 @ 0xaf5ac0: sub_af5ac4
  vfunc_169() {
    this.cppBuildSets();
  }

  // ZombieDarkJuggler::vfunc_11 @ 0xaf6324: Zombie::vfunc_11 (0xc3c288, old runtime) then sub_af5ac4
  vfunc_11() {
    this.cppBuildSets();
  }

  // ZombieDarkJuggler::vfunc_9 @ 0xaf5a90: Zombie::vfunc_9 (old runtime), juggle clock i32_4a8 = 0
  vfunc_9() {
    this.m_cppJuggleClock = 0;
  }

  cppJuggling() {
    return Array.isArray(this.m_cppJuggled) ? this.m_cppJuggled.length : 0;
  }

  // vfunc_124 / 205 / 208 / 211 test: exactly one projectile held and its launch time is less than 0.1 s away
  cppLaunchImminent() {
    const q = this.m_cppJuggled || [];
    return q.length === 1 && (q[0].launchAt - this.m_cppJuggleClock) < 0.1;
  }

  // sub_c3e418 @ 0xc3e418: +1 unless the zombie's facing field (+0x174) is set (facing right / hypnotized)
  cppFacing() {
    return (this.walkingRight || this.hypnotized) ? -1 : 1;
  }

  cppProjAlias(pr) {
    return String((pr && (pr.projAlias || (pr.projSpecRef && pr.projSpecRef.id))) || "").toLowerCase();
  }

  // sub_af7ac0 @ 0xaf7ac0: AngleAgnosticProjectiles always pass; otherwise the projectile must move toward the zombie
  // ((vx > 0) != (facing < 0)) and its angle atan(|vy| / |vx|) (pi/2 when |vx| < 0.001) must be below
  // CatchArcDegrees / 2 (props +0x260, in radians)
  cppInCatchArc(pr) {
    if (this.m_cppAngleAgnostic.has(this.cppProjAlias(pr))) return true;
    const S = window.PvZ2ApkShared || {};
    const vx = pr._true3DLob ? Number(pr.vxBoard || 0) : Number(pr.vx || 0) / (Number(S.BOARD_TO_PX) || 1);
    const vy = pr._true3DLob ? Number(pr.vyBoard || 0) : Number(pr.vy || 0) * 76.0 / (Number(S.CELL_H) || 76.0);
    if ((vx > 0) === (this.cppFacing() < 0)) return false;
    const ang = Math.abs(vx) < 0.001 ? Math.PI / 2 : Math.atan(Math.abs(vy) / Math.abs(vx));
    return ang < (Number(this.cppProps().CatchArcDegrees || 0) * 0.017453292) * 0.5;
  }

  // sub_af77d0 @ 0xaf77d0: not dying (sub_c3e204), not immobilized (sub_c419d4), not gummed (condition 58), a plant
  // projectile against a non-hypnotized zombie (team flags +0x24), inside the catch arc and a JuggleableProjectiles
  // type. (The u8_68 bit 0 flag it also tests has no sandbox field yet.)
  cppCanCatch(pr) {
    if (!(this.hp > 0) || this.bleedingOut || this.dyingHeadless) return false;
    if ((this.freezeTimer || 0) > 0 || (this.stunTimer || 0) > 0 || (this.butterTimer || 0) > 0) return false;
    if (this.cppHasCondition(58)) return false;
    if (!pr || pr.enemyShot || this.hypnotized) return false;
    if (!this.cppInCatchArc(pr)) return false;
    return this.m_cppJuggleable.has(this.cppProjAlias(pr));
  }

  // ZombieDarkJuggler::vfunc_43 @ 0xaf76ec (projectile collision): a catchable projectile is destroyed (sub_8aeb28) when
  // its type is in UnthrowableProjectiles or MaxProjectilesToJuggle (+0x254) are already held, else caught
  // (sub_af793c); returns 1 either way. Anything else is a normal hit (BoardEntity::vfunc_43, old runtime).
  vfunc_43(pr) {
    if (!this.m_cppJuggleable) return false;
    if (!this.cppCanCatch(pr)) return false;
    if (this.m_cppUnthrowable.has(this.cppProjAlias(pr))) return true;
    if (this.cppJuggling() >= Number(this.cppProps().MaxProjectilesToJuggle || 0)) return true;
    this.cppCatch(pr);
    return true;
  }

  // sub_af793c @ 0xaf793c: the projectile is held (vfunc_26(1), flag 4, sub_ca1de8(1)) and queued with launch time =
  // juggle clock + JuggleLaunchDelay (+0x258). The board drops it from its list; it comes back in cppLaunch.
  cppCatch(pr) {
    this.m_cppJuggled.push({ proj: pr, launchAt: this.m_cppJuggleClock + Number(this.cppProps().JuggleLaunchDelay || 0) });
  }

  // ZombieDarkJuggler::vfunc_29 @ 0xaf703c: juggle clock += dt x the zombie's speed factor (sub_c4ff34); once it passes
  // the front projectile's launch time that projectile is released and launched (sub_af7260)
  vfunc_29(sdt) {
    if (!Array.isArray(this.m_cppJuggled)) return;
    this.m_cppJuggleClock += sdt;
    const q = this.m_cppJuggled;
    if (q.length && this.m_cppJuggleClock > q[0].launchAt) this.cppLaunch(q.shift().proj);
  }

  // sub_af7260 @ 0xaf7260: position = the zombie at height LaunchHeight (+0x24c Min..Max), velocity =
  // -(LaunchVelocity x, y, z) x facing, acceleration = LaunchAcceleration (+0x240); the projectile now belongs to the
  // zombie (sub_ca1e14 / vfunc_48) and hits plants. Upward launches with no acceleration use the board's 3D lob path;
  // horizontal launches fly as straight enemy shots.
  cppLaunch(pr) {
    const b = this.m_board;
    const S = window.PvZ2ApkShared || {};
    if (!b || !pr || !Array.isArray(b.projectiles)) return;
    const p = this.cppProps();
    const lv = p.LaunchVelocity || {};
    const la = p.LaunchAcceleration || {};
    const dir = this.cppFacing();
    const h = drawRange(p.LaunchHeight);
    const vx = -Number(lv.x || 0) * dir;
    const vy = -Number(lv.y || 0) * dir;
    const vz = -Number(lv.z || 0) * dir;
    const bpxY = Number(S.CELL_H) / 76.0;
    const boardX = 200.0 + (this.x - Number(S.LAWN_X)) / Number(S.BOARD_TO_PX);
    pr.enemyShot = !this.hypnotized;
    pr.hitSet = new Set([this]);
    pr.age = 0;
    pr.row = this.row;
    // live collision flags of an enemy shot (the engine's sub_c9f150(proj, 463) value is not decoded)
    pr.collisionFlags = ["plants", "normal_plants", "tall_plants"];
    pr._hasExplicitCFlags = false;
    if (vx === 0 && vy === 0) {
      pr.lob = true;
      pr._true3DLob = true;
      pr._cppLaunchedUp = vz > 0;
      pr.boardX = boardX;
      pr.boardY = 222.0 + Number(this.row) * 76.0;
      pr.boardZ = h;
      pr.vxBoard = 0;
      pr.vyBoard = 0;
      pr.vzBoard = vz;
      pr.azBoard = Number(la.z || 0);
      pr.x = this.x;
    } else {
      pr.lob = false;
      pr._true3DLob = false;
      pr.x = this.x;
      pr.startX = this.x;
      pr.vx = vx * Number(S.BOARD_TO_PX);
      pr.vy = vy * bpxY;
      pr.zHeight = h * bpxY;
    }
    b.projectiles.push(pr);
  }

  // sub_af7508 @ 0xaf7508: every held projectile is destroyed
  cppDropJuggled() {
    this.m_cppJuggled = [];
  }

  // sub_af6a2c @ 0xaf6a2c: start the spin loop sound once (u8_4ac)
  cppSpinUp() {
    if (this.m_cppSpinning) return;
    this.m_cppSpinning = true;
    const b = this.m_board;
    if (b && typeof b._playSfx === "function") b._playSfx("Play_Zomb_DarkAges_Jester_Spinup");
  }

  // sub_af6b98 @ 0xaf6b98: stop it
  cppSpinDown() {
    if (!this.m_cppSpinning) return;
    this.m_cppSpinning = false;
    const b = this.m_board;
    if (b && typeof b._playSfx === "function") b._playSfx("Play_Zomb_DarkAges_Jester_Spindown");
  }

  // ZombieDarkJuggler::vfunc_71 @ 0xaf7498: dead (vfunc_76) or immobilized (sub_c419d4) -> every held projectile is
  // destroyed; freeze (1) or butter (3) while JuggleWalk (state 17) -> spin-down sound
  vfunc_71(cond) {
    const immobilized = (this.freezeTimer || 0) > 0 || (this.stunTimer || 0) > 0 || (this.butterTimer || 0) > 0;
    if (!(this.hp > 0) || immobilized) this.cppDropJuggled();
    if ((cond === 1 || cond === 3) && this.cppState() === 17) this.cppSpinDown();
  }

  // ZombieDarkJuggler::vfunc_185 @ 0xaf7674: destroy held projectiles, spin-down sound
  vfunc_185() {
    this.cppDropJuggled();
    this.cppSpinDown();
  }

  // ZombieDarkJuggler::vfunc_193 @ 0xaf7698: bite damage flags - spinning (0x20000) in states 16-18, else eating (0x10000)
  vfunc_193() {
    const st = this.cppState();
    return (st === 16 || st === 17 || st === 18) ? 0x20000 : 0x10000;
  }

  // ZombieDarkJuggler::vfunc_121 @ 0xaf6614 (state 0 update): holding projectiles -> state 16
  vfunc_121() {
    if (this.cppJuggling()) this.cppSetState(16);
  }

  // ZombieDarkJuggler::vfunc_124 @ 0xaf64a4 (walk update): holding projectiles (unless the only one is about to fly)
  // -> state 16 with an eat target (vfunc_108), 17 without; otherwise Zombie::vfunc_124 (old runtime)
  vfunc_124() {
    if (!this.cppJuggling() || this.cppLaunchImminent()) return;
    this.cppSetState(this.cppEatTarget() ? 16 : 17);
  }

  // ZombieDarkJuggler::vfunc_127 @ 0xaf6634 (eat update): holding projectiles -> state 16
  vfunc_127() {
    if (this.cppJuggling()) this.cppSetState(16);
  }

  // ZombieDarkJuggler::vfunc_204 @ 0xaf6654 (state 16 enter): rig plays the 4-character clip "spin" (rig state 7)
  vfunc_204() {
    this.cppPlayAnim("spin", "loop");
  }

  // ZombieDarkJuggler::vfunc_205 @ 0xaf67dc (state 16 update): nothing held, or the only one about to fly -> 18;
  // no eat target -> 17; else it keeps biting (sub_c508f8, old runtime)
  vfunc_205() {
    if (!this.cppJuggling() || this.cppLaunchImminent()) {
      this.cppSetState(18);
      return;
    }
    if (!this.cppEatTarget()) this.cppSetState(17);
  }

  // ZombieDarkJuggler::vfunc_206 @ 0xaf6870 (state 16 exit, empty)
  vfunc_206() {}

  // ZombieDarkJuggler::vfunc_207 @ 0xaf6874 (state 17 enter): moving flag on (sub_c4c7b8), clip "spin_walk" (rig state
  // 9), spin-up sound. UNVERIFIED: the read site of MoveSpeedMultiplierWhileJuggling (+0x25c) was not found; it is
  // applied while this state walks.
  vfunc_207() {
    this._cppMoveSpeedMult = Number(this.cppProps().MoveSpeedMultiplierWhileJuggling ?? 1);
    this.cppPlayAnim("spin_walk", "loop");
    this.cppSpinUp();
  }

  // ZombieDarkJuggler::vfunc_208 @ 0xaf6ae8 (state 17 update): nothing held or the only one about to fly -> 18; an eat
  // target -> 16
  vfunc_208() {
    if (!this.cppJuggling() || this.cppLaunchImminent()) {
      this.cppSetState(18);
      return;
    }
    if (this.cppEatTarget()) this.cppSetState(16);
  }

  // ZombieDarkJuggler::vfunc_209 @ 0xaf6b70 (state 17 exit): moving flag off, spin-down sound
  vfunc_209() {
    this._cppMoveSpeedMult = undefined;
    this.cppSpinDown();
  }

  // ZombieDarkJuggler::vfunc_210 @ 0xaf6c58 (state 18 enter): rig plays the 8-character clip "spindown"
  // (sub_af6dc4 -> sub_af80a4, rig state 8) with the "onAnimationJuggleStopDone" callback
  vfunc_210() {
    this.cppPlayAnim("spindown", "once", () => this.cppOnJuggleStopDone());
  }

  // ZombieDarkJuggler::vfunc_211 @ 0xaf6f44 (state 18 update): holding projectiles again (and not about to fly) -> 16
  // with an eat target, 17 without
  vfunc_211() {
    if (!this.cppJuggling() || this.cppLaunchImminent()) return;
    this.cppSetState(this.cppEatTarget() ? 16 : 17);
  }

  // ZombieDarkJuggler::vfunc_212 @ 0xaf7038 (state 18 exit, empty)
  vfunc_212() {}

  // "onAnimationJuggleStopDone": UNVERIFIED (callback body not read) - with nothing held the jester walks again
  cppOnJuggleStopDone() {
    if (this.cppState() === 18 && !this.cppJuggling()) {
      this.cppStopAnim();
      this.cppSetState(ZOMBIE_STATE.WALK);
    }
  }

  // States 16 / 17 still bite (sub_c508f8) and walk (moving flag, state 17) in the engine, so the old runtime keeps
  // doing that; state 18 (spindown) stands still
  cppOwnsFrame() {
    return this.cppState() === 18;
  }
}
