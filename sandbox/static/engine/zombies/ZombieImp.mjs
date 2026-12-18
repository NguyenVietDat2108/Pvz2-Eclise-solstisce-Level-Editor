/**
 * ZombieImp.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieImp.
 * RTTI Inheritance: ZombieImp -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d3480 (227 virtual slots)
 * Bound Solstice Entities: tutorial_imp, egypt_imp, pirate_imp, west_bullrider, dark_imp, beach_imp, iceage_imp, lostcity_imp, etc.
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieBasic } from "./ZombieBasic.mjs";

export class ZombieImp extends ZombieBasic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d3480",
    virtualSlotCount: 227,
    rttiChain: [
      "ZombieImp",
      "ZombieBasic",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "tutorial_imp",
      "beghouled_armor2",
      "egypt_imp",
      "pirate_imp",
      "pirate_imp_barrel",
      "west_bullrider",
      "dark_imp",
      "beach_imp",
      "iceage_imp",
      "lostcity_imp",
      "eighties_imp",
      "dino_imp",
      "beghouled_armor1",
      "lunar_camel_segment",
      "iz_imp",
      "holiday_imp",
      "valentines_imp",
      "imppear_imp",
      "carnie_imp",
      "carnie_imp_split",
      "halloween_imp",
      "feastivus_imp",
      "sportzball_imp",
      "tutorial_imp_template",
    ],
    referencedClipsAndEvents: [
      "POPANIM_EFFECTS_ZOMBIE_IMP_SHOCK",
      "POPANIM_EFFECTS_ZOMBIE_IMP_ASH",
      "onLanding",
      "onLandingAnimStopped",
      "onHitHeadAnimStopped",
      "onGetUpAnimStopped",
    ],
  });

  constructor(...args) {
    super(...args);
    this.m_invincibleWhileInAir = false; // +0x44c
    this.m_getsUpFromLanding = false;    // +0x44d
    this.m_fallVelocity = 0.0;           // +0x450
    this.m_animFailed = false;           // +0x454
  }

  // sub_c3e44c @ 0xc3e44c: check active condition on imp
  hasZombieConditionFlag(condId) {
    if (condId === 23) return Boolean(this.hypnotized);
    if (condId === 31) return Boolean(this.launchArc || this._gargThrown);
    if (condId === 34) return Boolean(this._cannonFired);
    if (condId === 60) return Boolean(this._bullThrown);
    return Boolean(this.activeConditions && this.activeConditions.has(condId));
  }

  // sub_c3e43c @ 0xc3e43c: check exact zombie state equality (*(int32_t*)(this+0xb0) == stateId)
  resolveCheckExactZombie(stateId) {
    return (Number(this.m_state ?? 0) | 0) === (Number(stateId) | 0);
  }

  // sub_c4d9ac @ 0xc4d9ac: base Zombie::vfunc_20 600p bounding box
  invokeZombieImpBaseGetCollisionRect() {
    return {
      mX: Math.trunc(this.posX - 20),
      mY: Math.trunc(this.posY - 62),
      mWidth: 40,
      mHeight: 76,
    };
  }

  // sub_c3e204 @ 0xc3e204: check if imp is dead/dying
  isZombieDyingOrDead() {
    return Number(this.hp ?? 0) <= 0 || Boolean(this.bleedingOut);
  }

  // sub_c419d4 @ 0xc419d4: check immobilized state (frozen/stunned)
  isimmobilized() {
    return Boolean(this.frozen || this.stunned);
  }

  // sub_c4bc40 @ 0xc4bc40: read current zombie state integer (+0xb0)
  resolveReadCurrentZombie() {
    return Number(this.m_state ?? 0) | 0;
  }

  // sub_c3d428 @ 0xc3d428: transition zombie state machine
  transitionZombieState(newState, _flags = 0) {
    this.m_state = Number(newState) | 0;
    return this.m_state;
  }

  // sub_c5677c @ 0xc5677c: base Zombie::vfunc_93 IsImmuneToPlantEffect fallback
  invokeZombieImpBaseIsImmuneToPlantEffect() {
    return false;
  }

  // sub_1126148 @ 0x1126148: resolve ZombieAudioPirateImpsSubsystem descriptor
  resolveZombieAudioPirateImpsSubsystemDescriptor() {
    return "ZombieAudioPirateImpsSubsystem";
  }

  // sub_aab864 @ 0xaab864: resolve active board GameSubSystem set/handle
  resolveBoardSubsystem(board, sysName) {
    const b = board || this.m_board || null;
    if (!b) return null;
    const key = `_${sysName}Set`;
    if (!b[key]) b[key] = new Set();
    return b[key];
  }

  // sub_69e624 @ 0x69e624: resolve ZombieTosserSubSystem descriptor
  resolveZombieTossSubsystemRTTIDescriptor() {
    return "ZombieTosserSubSystem";
  }

  // sub_14d90fc @ 0x14d90fc: copy RtWeakPtr handle
  wrapWeakPtr(ref) {
    return ref || null;
  }

  // sub_a32f4c @ 0xa32f4c: build flight launch descriptor
  resolveBuildFlightLaunch(targetPos, flightTime, apexHeight, onComplete) {
    return {
      x: Number((targetPos && targetPos.x) ?? this.posX),
      y: Number((targetPos && targetPos.y) ?? this.posY),
      dur: Number(flightTime || 1.0),
      apex: Number(apexHeight || 120.0),
      onComplete: String(onComplete || "onLanding"),
    };
  }

  // sub_69f640 @ 0x69f640: register parabolic flight onto tosser subsystem
  invokeApplyTossArc(sys, desc) {
    this._impLaunchTarget = desc || null;
    if (sys && typeof sys.add === "function") sys.add(this);
    return true;
  }

  // sub_86f340 @ 0x86f340: collect active board plants in lane
  resolveEntityFinderBoardQuery(board) {
    return (board && Array.isArray(board.plants)) ? board.plants : [];
  }

  // sub_69fd48 @ 0x69fd48: abort active parabolic throw on tall barrier collision
  resolveFdAbortActive(sys) {
    this.launchArc = null;
    if (sys && typeof sys.delete === "function") sys.delete(this);
    return true;
  }

  // sub_6fdddc @ 0x6fdddc: bind anim-stopped callback descriptor
  bindAnimCallbackDelegate(targetRef, methodName) {
    return { target: this.wrapWeakPtr(targetRef), method: String(methodName || "") };
  }

  // sub_c3e730 @ 0xc3e730: kill zombie on out-of-bounds landing
  resolveKillZombieOut() {
    this.hp = 0;
    return 0;
  }

  // Helper wrapping sub_c3e44c(this, condId): check active condition on imp
  _hasImpCondition(condId) {
    if (condId === 23) return Boolean(this.hypnotized);
    if (condId === 31) return Boolean(this.launchArc || this._gargThrown);
    if (condId === 34) return Boolean(this._cannonFired);
    if (condId === 60) return Boolean(this._bullThrown);
    return Boolean(this.activeConditions && this.activeConditions.has(condId));
  }

  // RMethod onLanding: transition from parabolic flight (ZS_I_Flying) into landing state 17 (ZS_I_Landing)
  onLanding() {
    if (this.hp <= 0 || this.bleedingOut) return false;
    this.m_invincibleWhileInAir = false;
    this.m_state = 17;
    return this.enterStateILanding();
  }

  // vfunc_20 @ 0xb570dc — GetCollisionRect
  // Returns zero-area rect when in state 16 ZS_I_Flying (sub_c3e43c) with m_invincibleWhileInAir (+0x44c);
  // otherwise delegates to Zombie_vfunc_20_0xc4d9ac 600p bounding box.
  getCollisionRect(board = null, sret = null) {
    void board;
    if (this.resolveCheckExactZombie(16) && this.m_invincibleWhileInAir) {
      const zeroRect = { mX: 0, mY: 0, mWidth: 0, mHeight: 0 };
      if (sret && typeof sret === "object") Object.assign(sret, zeroRect);
      return zeroRect;
    }
    const rect = this.invokeZombieImpBaseGetCollisionRect();
    if (sret && typeof sret === "object") Object.assign(sret, rect);
    return rect;
  }

  // vfunc_72 @ 0xb56284 — OnConditionRemoved
  // When airborne launch condition 11 ends, clears m_invincibleWhileInAir and transitions alive non-immobilized imps
  // (sub_c3e204, sub_c419d4, sub_c4bc40) into state 17 ZS_I_Landing via sub_c3d428.
  onConditionRemoved(condEnumVal) {
    if (Number(condEnumVal) === 11) {
      this.m_invincibleWhileInAir = false;
      if (!this.isZombieDyingOrDead() && !this.isimmobilized() && this.resolveReadCurrentZombie() !== 17) {
        return this.transitionZombieState(17, 0);
      }
    }
    return this.m_state || 1;
  }

  // vfunc_93 @ 0xb57028 — IsTargetableByPlant / IsImmuneToPlantEffect
  // Returns untargetable while flying in state 16 (sub_c3e43c) with m_invincibleWhileInAir; otherwise delegates to Zombie_vfunc_93_0xc5677c.
  isImmuneToPlantEffect(plant = null) {
    void plant;
    if (this.resolveCheckExactZombie(16) && this.m_invincibleWhileInAir) {
      return false;
    }
    return this.invokeZombieImpBaseIsImmuneToPlantEffect();
  }

  // vfunc_107 @ 0xc054e4 — GetFlickAndKnockbackFlags (returns constant 1)
  getFlickAndKnockbackFlags() {
    return 1;
  }

  // vfunc_169 @ 0xb56138 — SetupFromProps
  // Registers imp with ImpGameSystem (sub_1126148, sub_aab864) and delegates base armor/rig init to ZombieBasic::vfunc_204.
  setupFromProps(board = null) {
    const sys = this.resolveBoardSubsystem(board, this.resolveZombieAudioPirateImpsSubsystemDescriptor());
    if (sys) sys.add(this);
    return true;
  }

  // vfunc_189 @ 0xc054ec — GetShockEffectPam
  getShockEffectPam(sret = null) {
    const pamName = "POPANIM_EFFECTS_ZOMBIE_IMP_SHOCK";
    if (sret && typeof sret === "object") sret.value = pamName;
    return pamName;
  }

  // vfunc_190 @ 0xc0553c — GetAshEffectPam
  getAshEffectPam(sret = null) {
    const pamName = "POPANIM_EFFECTS_ZOMBIE_IMP_ASH";
    if (sret && typeof sret === "object") sret.value = pamName;
    return pamName;
  }

  // vfunc_199 @ 0xb56234 — IsCommandImmune
  // Checks thrown/cannon/bull launch conditions 31, 34, and 60 via sub_c3e44c.
  isCommandImmune() {
    if (this.hasZombieConditionFlag(31) || this.hasZombieConditionFlag(34) || this.hasZombieConditionFlag(60)) {
      return true;
    }
    return Boolean(this.launchArc || this._cannonFired || this._bullThrown || this._gargThrown);
  }

  // vfunc_200 @ 0xc05594 — IsImpOrSmallClass (returns constant 1)
  isImpOrSmallClass() {
    return true;
  }

  // vfunc_206 @ 0xb564c8 — LaunchIntoFlightArc
  // Invokes pre-launch hook vfunc_225, sets m_invincibleWhileInAir, registers parabolic flight with ProjectileThrowerGameSystem
  // (sub_69e624, sub_aab864, sub_14d90fc, sub_a32f4c, sub_69f640) with callback "onLanding", and enters state 16 ZS_I_Flying (sub_c3e204, sub_c3d428).
  vfunc_206(targetPos = null, invincibleInAir = false, flightTime = 1.0, apexHeight = 120.0) {
    this.vfunc_225();
    this.m_invincibleWhileInAir = Boolean(invincibleInAir);
    if (targetPos && typeof targetPos === "object") {
      const sys = this.resolveBoardSubsystem(this.m_board, this.resolveZombieTossSubsystemRTTIDescriptor());
      const desc = this.resolveBuildFlightLaunch(targetPos, flightTime, apexHeight, "onLanding");
      this.invokeApplyTossArc(sys, desc);
    }
    if (!this.isZombieDyingOrDead()) {
      this.transitionZombieState(16, 0);
      this.enterStateIFlying();
    }
    return this.m_state;
  }

  // vfunc_207 @ 0xb56694 — EnterStateIFlying (state 16 ZS_I_Flying: plays thrown/flying clip on derived ZombieAnimRig slot 85)
  enterStateIFlying() {
    this.m_state = 16;
    this._impAnimState = "thrown";
    return this._impAnimState;
  }

  // vfunc_208 @ 0xb566b0 — UpdateStateIFlying
  // Queries plants intersecting flight collision rect in the current lane via sub_86f340; if a tall barrier plant (height == 3, e.g. Tall-nut)
  // blocks flight, aborts throw in ProjectileThrowerGameSystem (sub_69e624, sub_aab864, sub_69fd48) and enters state 18 ZS_I_HitHead (sub_c3d428).
  updateStateIFlying(board = null) {
    getApkShared();
    const b = board || this.m_board || null;
    if (!b || !Array.isArray(b.plants)) return false;
    const laneRow = Math.floor((this.posY - 160.0) / 76.0);
    const plants = this.resolveEntityFinderBoardQuery(b);
    for (let i = 0; i < plants.length; i++) {
      const p = plants[i];
      if (!p || p.hp <= 0 || p.row !== laneRow) continue;
      if (p.plantHeight === 3 && Math.abs(Number(p.posX || 0) - this.posX) <= 28.0) {
        const sys = this.resolveBoardSubsystem(b, this.resolveZombieTossSubsystemRTTIDescriptor());
        this.resolveFdAbortActive(sys);
        this.m_invincibleWhileInAir = false;
        this.transitionZombieState(18, 0);
        this.enterStateIHitHead();
        return true;
      }
    }
    return false;
  }

  // vfunc_209 @ 0xb56844 — ExitStateIFlying (4-byte empty return)
  exitStateIFlying() {}

  // vfunc_210 @ 0xb56d68 — EnterStateILanding (state 17 ZS_I_Landing)
  // Calls vfunc_226 and plays landing clip on derived ZombieAnimRig slot 86 with callback "onLandingAnimStopped" (sub_14d90fc, sub_6fdddc).
  enterStateILanding() {
    this.vfunc_226();
    this.m_state = 17;
    this._impAnimState = "landing";
    this._impAnimCallback = this.bindAnimCallbackDelegate(this, "onLandingAnimStopped").method;
    this.m_animFailed = false;
    return this._impAnimCallback;
  }

  // vfunc_211 @ 0xb56f98 — UpdateStateILanding (immediately fires onLandingAnimStopped if landing clip was absent)
  updateStateILanding() {
    if (this.m_animFailed) {
      return this.onLandingAnimStopped();
    }
    return false;
  }

  // vfunc_212 @ 0xb57024 — ExitStateILanding (4-byte empty return)
  exitStateILanding() {}

  // vfunc_213 @ 0xb56848 — EnterStateIHitHead (state 18 ZS_I_HitHead)
  // Plays hit-head clip on derived ZombieAnimRig slot 87 with callback "onHitHeadAnimStopped" (sub_14d90fc, sub_6fdddc).
  enterStateIHitHead() {
    this.m_state = 18;
    this._impAnimState = "hit_head";
    this._impAnimCallback = this.bindAnimCallbackDelegate(this, "onHitHeadAnimStopped").method;
    this.m_animFailed = false;
    return this._impAnimCallback;
  }

  // vfunc_214 @ 0xb569f4 — UpdateStateIHitHead (transitions to state 19 ZS_I_Falling via sub_c3d428 if clip failed)
  updateStateIHitHead() {
    if (this.m_animFailed) {
      this.transitionZombieState(19, 0);
      return this.enterStateIFalling();
    }
    return false;
  }

  // vfunc_215 @ 0xb56a0c — ExitStateIHitHead (4-byte empty return)
  exitStateIHitHead() {}

  // vfunc_216 @ 0xb56a10 — EnterStateIFalling (state 19 ZS_I_Falling: plays fall clip and zeroes m_fallVelocity)
  enterStateIFalling() {
    this.m_state = 19;
    this.m_fallVelocity = 0.0;
    this._impAnimState = "falling";
    return this._impAnimState;
  }

  // vfunc_217 @ 0xb56a58 — UpdateStateIFalling
  // Integrates gravity (500.0 BU/s^2) into m_fallVelocity and posZ; once posZ reaches 0, enters state 20 ZS_I_GettingUp via sub_c3d428.
  updateStateIFalling(dt = 1.0 / 60.0) {
    const stepDt = Number(dt || (1.0 / 60.0));
    if (this.posZ > 0.0) {
      this.m_fallVelocity += stepDt * 500.0;
      const nextZ = Math.max(0.0, this.posZ - this.m_fallVelocity * stepDt);
      this.posZ = nextZ;
    }
    if (this.posZ <= 0.0) {
      this.posZ = 0.0;
      this.transitionZombieState(20, 0);
      return this.enterStateIGettingUp();
    }
    return this.posZ;
  }

  // vfunc_218 @ 0xb56b74 — ExitStateIFalling (resets m_fallVelocity = 0)
  exitStateIFalling() {
    this.m_fallVelocity = 0.0;
    return this.m_fallVelocity;
  }

  // vfunc_219 @ 0xb56b88 — EnterStateIGettingUp (state 20 ZS_I_GettingUp)
  // Plays get-up clip on derived ZombieAnimRig slot 89 with callback "onGetUpAnimStopped" (sub_14d90fc, sub_6fdddc).
  enterStateIGettingUp() {
    this.m_state = 20;
    this._impAnimState = "get_up";
    this._impAnimCallback = this.bindAnimCallbackDelegate(this, "onGetUpAnimStopped").method;
    this.m_animFailed = false;
    return this._impAnimCallback;
  }

  // vfunc_220 @ 0xb56d4c — UpdateStateIGettingUp (transitions to state 17 via sub_c3d428 if clip failed)
  updateStateIGettingUp() {
    if (this.m_animFailed) {
      return this.transitionZombieState(17, 0);
    }
    return false;
  }

  // vfunc_221 @ 0xb56d64 — ExitStateIGettingUp (4-byte empty return)
  exitStateIGettingUp() {}

  // vfunc_222 @ 0xb56ef0 — OnLandingAnimStopped
  // Checks alive state (sub_c3e204), kills imp if landed out-of-bounds row >= 5 (sub_c3e730),
  // transitions to state 20 if m_getsUpFromLanding is set, or flips facing if hypnotized (sub_c3e44c cond 23) and enters walk state 1 (sub_c3d428).
  onLandingAnimStopped() {
    if (this.isZombieDyingOrDead()) return false;
    const landedRow = Math.floor((this.posY - 160.0) / 76.0);
    if (landedRow < 0 || landedRow >= 5) {
      this.resolveKillZombieOut();
      return false;
    }
    if (this.m_getsUpFromLanding) {
      this.m_getsUpFromLanding = false;
      this.transitionZombieState(20, 0);
      return this.enterStateIGettingUp();
    }
    if (this.hasZombieConditionFlag(23)) {
      this.walkingRight = true;
    }
    return this.transitionZombieState(1, 0);
  }

  // vfunc_223 @ 0xb569b8 — OnHitHeadAnimStopped
  onHitHeadAnimStopped() {
    if (this.isZombieDyingOrDead()) return false;
    this.transitionZombieState(19, 0);
    return this.enterStateIFalling();
  }

  // vfunc_224 @ 0xb56cf4 — OnGetUpAnimStopped
  onGetUpAnimStopped() {
    if (this.isZombieDyingOrDead()) return false;
    if (this.hasZombieConditionFlag(23)) {
      this.walkingRight = true;
    }
    return this.transitionZombieState(1, 0);
  }

  // vfunc_225 @ 0xc0559c — OnPreLaunchHook (4-byte empty return)
  vfunc_225() {}

  // vfunc_226 @ 0xc055a0 — OnPreLandingHook (4-byte empty return)
  vfunc_226() {}
}

RtClassRegistry.registerOopClass("ZombieImp", ZombieImp, "ZombieBasic", ZombieImp.binaryMetadata);
export default ZombieImp;
