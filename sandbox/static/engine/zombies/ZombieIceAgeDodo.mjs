import { nativeFloatRange,nativeIntRange } from "../core/NativeRandom.mjs";
/**
 * ZombieIceAgeDodo.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieIceAgeDodo (vtable 0x24010e8, 213 virtual slots).
 * RTTI Inheritance: ZombieIceAgeDodo -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: iceage_dodo, beghouled_iceage, iz_dodo, leprachaun_dodo, iceage_dodo_template, beghouled_iceage_template
 */
import { Zombie } from "./Zombie.mjs";

const DODO_DAMAGE1_LAYERS = [
  "damage1_dodo_tail",
  "damage1_dodo_body_back",
  "damage1_dodo_body_front",
  "damage1_dodo_neck",
  "damage1_dodo_thigh_front",
  "damage1_dodo_wing_front",
];

const DODO_DAMAGE2_LAYERS = [
  "damage2_dodo_tail",
  "damage2_dodo_body_front",
  "damage2_dodo_neck",
  "damage2_dodo_thigh_front",
  "damage2_dodo_wing_front",
];

const DODO_RIDER_IMP_LAYERS = [
  "zombie_imp_arm_inner_lower",
  "zombie_imp_arm_inner_upper",
  "zombie_imp_arm_outer_lower",
  "zombie_imp_arm_outer_upper_01",
  "zombie_imp_arms_outer_upper",
  "zombie_imp_eye",
  "zombie_imp_eye_sm",
  "zombie_imp_hand_inner",
  "zombie_imp_hand_outer",
  "zombie_imp_jaw",
  "zombie_imp_leg_outer_lower",
  "zombie_imp_leg_outer_upper",
  "zombie_imp_pupil",
  "zombie_imp_skull",
  "zombie_imp_toe_outer",
  "zombie_imp_torso",
  "zombie_imp_waist",
  "imp_hoodie",
  "hoodie_back",
  "_zombie_imp_head_idle",
  "_zombie_imp_head_top",
];

export class ZombieIceAgeDodo extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24010e8",
    virtualSlotCount: 213,
    rttiChain: ["ZombieIceAgeDodo", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["iceage_dodo", "beghouled_iceage", "iz_dodo", "leprachaun_dodo", "iceage_dodo_template", "beghouled_iceage_template"],
    referencedClipsAndEvents: ["fly_start", "fly_loop", "fly_end", "onFlyStartAnimDone", "onFlyEndAnimDone"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieIceAgeDodo" });
  }

  // ZombieIceAgeDodo::vfunc_16 @ 0xb8a12c
  getGroundBaselineOrVisible() {
    // sub_c4bc40(this) == 4 (dying state 4) returns 0; otherwise base Zombie::vfunc_16 (0xc4f718)
    if (!(this.hp > 0) || this.isDying || this.dying || this.m_cppState === 4) {
      return 0;
    }
    return 1;
  }

  // ZombieIceAgeDodo::vfunc_18 @ 0xb8a0f0
  getShadowGroundY() {
    // sub_c3e430(this): returns 0 while flying, else (sub_c4bc40(this) != 4)
    if (this.flying) {
      return 0;
    }
    return (!(this.hp > 0) || this.isDying || this.dying || this.m_cppState === 4) ? 0 : 1;
  }

  // ZombieIceAgeDodo::vfunc_20 @ 0xb8ab9c
  getCollisionRect(board) {
    // Base Zombie::vfunc_20 (0xc4d9ac), expanded upward by 80 BU (mY -= 80, mHeight += 80) while sub_c3e430(this) flying is true
    const b = board || this.m_board;
    const rect = (b && typeof b._baseGetZombieCollisionRectBoard === "function")
      ? b._baseGetZombieCollisionRectBoard(this)
      : this.getHitRect600p();
    if (this.flying) {
      rect.mY = (rect.mY - 80) | 0;
      rect.mHeight = (rect.mHeight + 80) | 0;
    }
    return rect;
  }

  // ZombieIceAgeDodo::vfunc_29 (0xb88c18) as Zombie.cppStep dispatches it, with the time step only. It runs Zombie::vfunc_29 (0xc3d7a0), then
  // the class part below.
  vfunc_29(dt) {
    super.updateEntity(dt);
    return this.updateObject(dt);
  }

  // ZombieIceAgeDodo::vfunc_29 @ 0xb88c18
  updateObject(dt) {
    const b = this.m_board;
    if (!this._dodoPropsInitialized && b) {
      this.setupFromProps(b);
    }
    this._dodoBaselineVisible = this.getGroundBaselineOrVisible();
    this._dodoShadowGround = this.getShadowGroundY();
    this._dodoGroundedShadow = this.isGroundedForShadow();
    if (b) {
      this._dodoLastCollisionRect = this.getCollisionRect(b);
    }
    // writers of a shrink set z.shrunk (some z.shrunken as well)
    if ((this.shrunk || this.shrunken) && !this._dodoImpHiddenOnShrink) {
      this._dodoImpHiddenOnShrink = true;
      this.onConditionApplied(43);
    }

    // Compute 3-tier damage state i32_464 = clamp(2 - trunc(hp / trunc(maxHp / 3)), 0, 2) and apply sub_b88d68
    const maxHpInt = Math.max(3, Math.trunc(Number(this.maxHp || 490)));
    const thirdHp = Math.max(1, Math.trunc(maxHpInt / 3));
    const curHpInt = Math.max(0, Math.trunc(Number(this.hp || 0)));
    const ratio = Math.trunc(curHpInt / thirdHp);
    const nextDmgState = Math.min(2, Math.max(0, 2 - ratio));
    if (nextDmgState !== this.m_damageState) {
      this.m_damageState = nextDmgState;
      const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
      if (!(this.hiddenLayers instanceof Set)) {
        this.hiddenLayers = new Set();
      }
      for (let i = 0; i < DODO_DAMAGE1_LAYERS.length; i++) {
        const layer = DODO_DAMAGE1_LAYERS[i];
        const vis = nextDmgState > 0;
        if (rig && typeof rig.setLayerVisible === "function") rig.setLayerVisible(layer, vis);
        if (vis) this.hiddenLayers.delete(layer);
        else this.hiddenLayers.add(layer);
      }
      for (let i = 0; i < DODO_DAMAGE2_LAYERS.length; i++) {
        const layer = DODO_DAMAGE2_LAYERS[i];
        const vis = nextDmgState === 2;
        if (rig && typeof rig.setLayerVisible === "function") rig.setLayerVisible(layer, vis);
        if (vis) this.hiddenLayers.delete(layer);
        else this.hiddenLayers.add(layer);
      }
    }

    // Advance horizontal flight movement during State 17 ZS_DODO_FlyForward (sub_c51f94 +0x170 bit 0)
    const curState = this.m_dodoState || (typeof this.cppState === "function" ? this.cppState() : 1);
    if (curState === 17 && this.m_movesInClassState && b && Number(dt) > 0) {
      this.cppAdvanceFlightPosition(Number(dt), b);
    }
    return this.m_damageState;
  }

  // ZombieIceAgeDodo::vfunc_71 @ 0xb8918c. The board passes (board, id), updateObject (id).
  onConditionApplied(a, b) {
    // If (uint32_t)(cond - 43) <= 1 (shrink / imp-loss condition 43..44), sub_b891b0 hides all 21 rider Imp layers
    const c = Number(a && typeof a === "object" ? b : a) | 0;
    if (c === 43 || c === 44) {
      const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
      if (!(this.hiddenLayers instanceof Set)) {
        this.hiddenLayers = new Set();
      }
      for (let i = 0; i < DODO_RIDER_IMP_LAYERS.length; i++) {
        const layer = DODO_RIDER_IMP_LAYERS[i];
        if (rig && typeof rig.setLayerVisible === "function") rig.setLayerVisible(layer, false);
        this.hiddenLayers.add(layer);
      }
    }
    return this;
  }

  // ZombieIceAgeDodo::vfunc_103 @ 0xb88bd0
  canTargetPlantHeight(plantHeight) {
    // Ground (0) or Low (1) plants cannot be targeted while airborne (!sub_c3e8cc(this))
    const h = typeof plantHeight === "string"
      ? (plantHeight === "ground" ? 0 : (plantHeight === "low" ? 1 : (plantHeight === "tall" ? 3 : 2)))
      : (Number(plantHeight) | 0);
    if (h <= 1 && this.flying) {
      return false;
    }
    return true;
  }

  // ZombieIceAgeDodo::vfunc_107 @ 0xc0aa50
  getFlickAndKnockbackFlags() {
    return 1;
  }

  // ZombieIceAgeDodo::vfunc_124 @ 0xb89e5c
  updateStateWalk() {
    const b = this.m_board;
    if (!b) return false;
    if (!this._dodoPropsInitialized) {
      this.setupFromProps(b);
    }
    const curTime = Number(b.time || 0);
    const posX = typeof b._screenToBoardX === "function"
      ? b._screenToBoardX(this.x)
      : (200.0 + ((this.x - Number(b.LAWN_X ?? 200)) / Number(b.CELL_W ?? 64)) * 64.0);
    const zm = typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    const props = (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || this.rawProps || {};
    const eatTarget = typeof this.cppEatTarget === "function" ? this.cppEatTarget() : null;
    const dir = (this.hypnotized || this.walkingRight) ? 1 : -1;

    // Obstacle-triggered flight when TimeMgr::m_curTime > f32_460 (m_nextJumpAvailableTime)
    if (curTime > this.m_nextJumpAvailableTime) {
      if (this.cppCanFlyOverEntity(eatTarget, b) || this.cppHasFlyOverObstacle(b)) {
        const maxSqInt = Math.max(0, Math.trunc(Number(props.MaximumGridSquaresToFlyOver ?? 3)));
        this.m_flightStartX = Math.trunc(posX);
        this.m_nextCheckX = Math.trunc(posX + dir * 64.0);
        this.m_flightMaximumX = Math.trunc(posX + dir * ((maxSqInt << 6) || 0));
        this.cppTransitionDodoState(16);
        return true;
      }
    }

    if (eatTarget) {
      if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn && typeof this.cppSetState === "function") {
        this.cppSetState(2);
      }
      return false;
    }

    // Per-64-BU random jump roll sub_b89d0c (0xb89d0c): InitialSetRandomChanceForJump / AddRandomChanceForJumpPerGridWalked
    const crossedGridCheck = dir < 0 ? (posX < this.m_nextCheckX) : (posX > this.m_nextCheckX);
    if (crossedGridCheck) {
      this.m_nextCheckX = (this.m_nextCheckX + dir * 64) | 0;
      const canRollRandom = Math.fround(curTime)>Math.fround(this.m_nextJumpAvailableTime)&&nativeFloatRange(b,0,1)<Math.fround(this.m_chanceToStartFlying);
      if (canRollRandom) {
        const minRandSq = Math.max(0, Math.trunc(Number(props.MinRandomGridSquaresToFlyOver ?? 0)));
        const maxRandSq = Math.max(minRandSq, Math.trunc(Number(props.MaxRandomGridSquaresToFlyOver ?? 0)));
        // b89fb4..b89fd8 uses max-min-1: max is EXCLUSIVE.
        const spanSq=maxRandSq>minRandSq?nativeIntRange(b,minRandSq,maxRandSq-1):minRandSq;
        const maxSqInt = Math.max(0, Math.trunc(Number(props.MaximumGridSquaresToFlyOver ?? 3)));
        this.m_flightStartX = Math.trunc(posX);
        this.m_nextCheckX = Math.trunc(posX + dir * (spanSq << 6));
        this.m_flightMaximumX = Math.trunc(posX + dir * (maxSqInt << 6));
        this.cppTransitionDodoState(16);
        return true;
      }
      this.m_chanceToStartFlying=Math.fround(Math.fround(this.m_chanceToStartFlying)+Math.fround(Number(props.AddRandomChanceForJumpPerGridWalked??0)));
    }
    return false;
  }

  // ZombieIceAgeDodo::vfunc_127 @ 0xb89918
  updateStateEat() {
    const b = this.m_board;
    if (!b) return false;
    if (!this._dodoPropsInitialized) {
      this.setupFromProps(b);
    }
    const curTime = Number(b.time || 0);
    if (curTime > this.m_nextJumpAvailableTime) {
      const eatTarget = typeof this.cppEatTarget === "function" ? this.cppEatTarget() : null;
      if (this.cppCanFlyOverEntity(eatTarget, b) || this.cppHasFlyOverObstacle(b)) {
        const posX = typeof b._screenToBoardX === "function"
          ? b._screenToBoardX(this.x)
          : (200.0 + ((this.x - Number(b.LAWN_X ?? 200)) / Number(b.CELL_W ?? 64)) * 64.0);
        const zm = typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
        const props = (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || this.rawProps || {};
        const maxSqInt = Math.max(0, Math.trunc(Number(props.MaximumGridSquaresToFlyOver ?? 3)));
        const dir = (this.hypnotized || this.walkingRight) ? 1 : -1;
        this.m_flightStartX = Math.trunc(posX);
        this.m_nextCheckX = Math.trunc(posX + dir * 64.0);
        this.m_flightMaximumX = Math.trunc(posX + dir * (maxSqInt << 6));
        this.cppTransitionDodoState(16);
        return true;
      }
    }
    return false;
  }

  // ZombieIceAgeDodo::vfunc_169 @ 0xb889dc
  setupFromProps(board) {
    const b = board || this.m_board;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    const props = (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || this.rawProps || {};
    const curTime = Number((b && b.time) || 0);
    const posX = (b && typeof b._screenToBoardX === "function")
      ? b._screenToBoardX(this.x)
      : (200.0 + (((this.x || 744) - Number((b && b.LAWN_X) ?? 200)) / Number((b && b.CELL_W) ?? 64)) * 64.0);

    // Initialize +0x44c..+0x464 exactly per 0xb889dc
    this.m_nextJumpAvailableTime = curTime;
    this.m_chanceToStartFlying = Number(props.InitialSetRandomChanceForJump ?? 0);
    this.m_flightStartX = 0;
    this.m_flightMaximumX = 0;
    this.m_damageState = -1;
    this.m_nextCheckX = 744;
    this.m_boardSpaceLeftToFlyForward = Math.trunc(posX);
    this.m_dodoState = 1;
    this.m_movesInClassState = false;
    this._dodoAirBlocked = false;
    this.m_flickAndKnockbackFlags = this.getFlickAndKnockbackFlags();
    this.electrocutePamName = this.getElectrocuteEffectPam(b);
    this._dodoPropsInitialized = true;
    this.updateObject(0);
    return posX;
  }

  // ZombieIceAgeDodo::vfunc_189 @ 0xb8aae8
  getElectrocuteEffectPam(board) {
    const b = board || this.m_board;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    const props = (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || this.rawProps || {};
    return String(props.ElectrocutePAMName || "POPANIM_EFFECTS_ZOMBIE_DODO_SHOCK");
  }

  // ZombieIceAgeDodo::vfunc_192 @ 0xc0aa58
  isGroundedForShadow() {
    return false;
  }

  // ZombieIceAgeDodo::vfunc_204 @ 0xb8a168
  enterStateFlyStart() {
    // sub_c4c770(this, 1): set flying = true immediately on entering ZS_DODO_FlyStart; play one-shot "fly_start" (29f = 0.967s, sub_b8a2e4)
    const b = this.m_board;
    const pam = b && typeof b._getPam === "function" ? b._getPam("zombie", this.assetId || this.id) : null;
    const rigApi = window.SolsticeAnimRig;
    this.flying = true;
    this.eating = false;
    this._cppLiveEatTarget = null;
    this.smashTimer = 0;
    this.smashClip = "";
    this._gsActive = false;
    this.m_movesInClassState = false;
    this._dodoAirBlocked = false;
    this.m_dodoState = 16;
    this._dodoStartDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "fly_start", 29.0 / 30.0)
      : (29.0 / 30.0);
    this._dodoFlightPhase = "start";
    this._dodoFlightElapsed = 0;
    // sub_c40cc0(this, 33, 0, FLT_MAX, 0): apply condition 33
    this.onConditionApplied(33);
    if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn && typeof this.cppPlayAnim === "function") {
      this.cppPlayAnim("fly_start", "once", () => {
        if (this.cppState() === 16) this.cppSetState(17);
      });
    }
  }

  // ZombieIceAgeDodo::vfunc_205 @ 0xb8a4c8
  updateStateFlyStart() {
    // Waits for "onFlyStartAnimDone" callback
  }

  // ZombieIceAgeDodo::vfunc_206 @ 0xb8a4cc
  exitStateFlyStart() {
    // Empty per 0xb8a4cc
  }

  // ZombieIceAgeDodo::vfunc_207 @ 0xb8a4d0
  enterStateFlyForward() {
    // sub_9dbedc(rig, "fly_loop", 0, cb) & sub_c51f94(this, 1): loop "fly_loop" (80f = 2.667s) and enable forward motion in class state 17
    this.flying = true;
    this.eating = false;
    this.m_dodoState = 17;
    this.m_movesInClassState = true;
    this._dodoFlightPhase = "loop";
    this._dodoFlightElapsed = 0;
    if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn && typeof this.cppPlayAnim === "function") {
      this.cppPlayAnim("fly_loop", "loop");
    }
  }

  // ZombieIceAgeDodo::vfunc_208 @ 0xb8a65c
  updateStateFlyForward() {
    const b = this.m_board;
    if (!b) return;
    const posX = typeof b._screenToBoardX === "function"
      ? b._screenToBoardX(this.x)
      : (200.0 + ((this.x - Number(b.LAWN_X ?? 200)) / Number(b.CELL_W ?? 64)) * 64.0);
    const dir = (this.hypnotized || this.walkingRight) ? 1 : -1;

    // Check Tall-nut air blocker (sub_c40cb8 +0x50 byte +0x2) or reaching m_flightMaximumX (i32_450)
    const pastMaxFlight = dir < 0 ? (posX < this.m_flightMaximumX) : (posX > this.m_flightMaximumX);
    if (this._dodoAirBlocked || pastMaxFlight) {
      this.cppTransitionDodoState(18);
      return;
    }

    // Per-64-BU obstacle continuation check: land immediately if neither eatTarget nor attack-rect entities match sub_b89b2c / sub_b89bcc
    const crossedCheck = dir < 0 ? (posX < this.m_nextCheckX) : (posX > this.m_nextCheckX);
    if (crossedCheck) {
      this.m_nextCheckX = (this.m_nextCheckX + dir * 64) | 0;
      const eatTarget = typeof this.cppEatTarget === "function" ? this.cppEatTarget() : null;
      if (!this.cppCanFlyOverEntity(eatTarget, b) && !this.cppHasFlyOverObstacle(b)) {
        this.cppTransitionDodoState(18);
      }
    }
  }

  // ZombieIceAgeDodo::vfunc_209 @ 0xb8a720
  exitStateFlyForward() {
    // Empty per 0xb8a720
  }

  // ZombieIceAgeDodo::vfunc_210 @ 0xb8a724
  enterStateFlyEnd() {
    // sub_c4c770(this, 0): clear flying = false immediately on entering ZS_DODO_FlyEnd; play one-shot "fly_end" (45f = 1.500s, sub_b8a87c)
    const b = this.m_board;
    const pam = b && typeof b._getPam === "function" ? b._getPam("zombie", this.assetId || this.id) : null;
    const rigApi = window.SolsticeAnimRig;
    this.flying = false;
    this.eating = false;
    this.m_movesInClassState = false;
    this.m_dodoState = 18;
    this._dodoEndDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "fly_end", 45.0 / 30.0)
      : (45.0 / 30.0);
    this._dodoFlightPhase = "end";
    this._dodoFlightElapsed = 0;
    if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn && typeof this.cppPlayAnim === "function") {
      this.cppPlayAnim("fly_end", "once", () => {
        if (this.cppState() === 18) this.cppSetState(1);
      });
    }
  }

  // ZombieIceAgeDodo::vfunc_211 @ 0xb8aa5c
  updateStateFlyEnd() {
    // Waits for "onFlyEndAnimDone" callback
  }

  // ZombieIceAgeDodo::vfunc_212 @ 0xb8aa60
  exitStateFlyEnd() {
    // Reset m_chanceToStartFlying = LandedResetRandomChanceForJump (+0x264) and m_nextJumpAvailableTime = m_curTime + CooldownSecondsUntilNextJumpAvailable (+0x25c)
    const b = this.m_board;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    const props = (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || this.rawProps || {};
    const curTime = Number((b && b.time) || 0);
    const cdSec = Math.trunc(Number(props.CooldownSecondsUntilNextJumpAvailable ?? 99999));
    this.m_chanceToStartFlying = Number(props.LandedResetRandomChanceForJump ?? 0);
    this.m_nextJumpAvailableTime = curTime + cdSec;
    this.dodoJumpCd = cdSec;
    this.m_dodoState = 1;
    this._dodoFlightPhase = null;
    this._dodoFlightElapsed = 0;
    if (this._cppAnim && typeof this.cppStopAnim === "function") {
      this.cppStopAnim();
    }
  }

  // helper sub_c3d428 state transition bridge for both C++ core mode and default runtime mode
  cppTransitionDodoState(nextState) {
    if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn && typeof this.cppSetState === "function") {
      this.cppSetState(nextState);
      return;
    }
    const prev = this.m_dodoState || 1;
    if (prev === nextState) return;
    if (prev === 16) this.exitStateFlyStart();
    else if (prev === 17) this.exitStateFlyForward();
    else if (prev === 18) this.exitStateFlyEnd();
    this.m_dodoState = nextState;
    this.m_cppState = nextState;
    if (nextState === 16) this.enterStateFlyStart();
    else if (nextState === 17) this.enterStateFlyForward();
    else if (nextState === 18) this.enterStateFlyEnd();
  }

  // helper sub_b89b2c (0xb89b2c): check entity against PlantsToFlyOver (sub_1337970 & !sub_13396b8) or GridItemsToFlyOver (sub_1366428)
  cppCanFlyOverEntity(entity, board) {
    const b = board || this.m_board;
    if (!entity || !b) return false;
    const zm = typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    const props = (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || this.rawProps || {};

    if (Array.isArray(b.plants) && b.plants.indexOf(entity) !== -1) {
      if (!(entity.hp > 0)) return false;
      // sub_13396b8 -> sub_1271940: skip pad / background / instant non-combatant plants
      if (entity.isPad || entity.isMint || entity.invulnerable) return false;
      if (typeof b._isPlantTargetable === "function" && !b._isPlantTargetable(entity)) return false;
      const pSpec = props.PlantsToFlyOver || null;
      if (pSpec && typeof b._h4_evalRestrictionSet === "function") {
        return Boolean(b._h4_evalRestrictionSet(pSpec, [entity.id, entity.typeName]));
      }
      return true;
    }

    if (Array.isArray(b.gridItems) && b.gridItems.indexOf(entity) !== -1) {
      if (typeof entity.hp === "number" && entity.hp <= 0) return false;
      const gSpec = props.GridItemsToFlyOver || null;
      if (gSpec && typeof b._h4_evalRestrictionSet === "function") {
        return Boolean(b._h4_evalRestrictionSet(gSpec, [entity.id, entity.typeName, entity.type]));
      }
      return false;
    }
    return false;
  }

  // helper sub_b89bcc (0xb89bcc): query plants and grid items overlapping Zombie::vfunc_88 attack rect in Dodo's row
  cppHasFlyOverObstacle(board) {
    const b = board || this.m_board;
    if (!b || b.mode === "preview" || this.isStreetPreview) return false;
    const posX = typeof b._screenToBoardX === "function"
      ? b._screenToBoardX(this.x)
      : (200.0 + ((this.x - Number(b.LAWN_X ?? 200)) / Number(b.CELL_W ?? 64)) * 64.0);
    const atk = (typeof b._getZombieAttackRectBoard === "function")
      ? b._getZombieAttackRectBoard(this)
      : { mX: Math.trunc(posX - 17), mWidth: 35 };
    const atkMinX = Number(atk.mX);
    const atkMaxX = atkMinX + Math.max(1, Number(atk.mWidth || 35));

    if (!this.hypnotized && Array.isArray(b.plants)) {
      for (let i = 0; i < b.plants.length; i++) {
        const p = b.plants[i];
        if (!p || !(p.hp > 0) || p.row !== this.row) continue;
        const tpProps = typeof b._h4_getPlantTierProps === "function" ? b._h4_getPlantTierProps(p) : null;
        const pHeight = (typeof p.getPlantHeight === "function" ? p.getPlantHeight(b) : (tpProps && tpProps.Height)) || "normal";
        this.canTargetPlantHeight(pHeight);
        const pRect = typeof b._getPlantCollisionRectBoard === "function"
          ? b._getPlantCollisionRectBoard(p)
          : { mX: 200 + p.col * 64 + 7, mWidth: 51 };
        if (atkMinX < (pRect.mX + pRect.mWidth) && atkMaxX > pRect.mX) {
          if (this.cppCanFlyOverEntity(p, b)) return true;
        }
      }
    }

    if (Array.isArray(b.gridItems)) {
      for (let i = 0; i < b.gridItems.length; i++) {
        const g = b.gridItems[i];
        if (!g || g.row !== this.row) continue;
        if (typeof g.hp === "number" && g.hp <= 0) continue;
        const gMinX = 200 + Number(g.col || 0) * 64;
        const gMaxX = gMinX + 64;
        if (atkMinX < gMaxX && atkMaxX > gMinX) {
          if (this.cppCanFlyOverEntity(g, b)) return true;
        }
      }
    }
    return false;
  }

  // helper advancing Dodo horizontal flight in State 17 ZS_DODO_FlyForward and detecting mid-air Tall-nut block
  cppAdvanceFlightPosition(sdt, board) {
    const b = board || this.m_board;
    if (!b || !(sdt > 0)) return;
    const zm = typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    const props = (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || this.rawProps || {};
    const rawSpd = Number(this.speed ?? props.Speed ?? 0.55);
    const buPerSec = rawSpd < 4.0 ? rawSpd * 100.0 : rawSpd;
    const cellW = Number(b.CELL_W ?? 64);
    const lawnX = Number(b.LAWN_X ?? 200);
    const dir = (this.hypnotized || this.walkingRight) ? 1 : -1;
    const nextX = this.x + dir * buPerSec * (cellW / 64.0) * sdt;
    const nextPosX = typeof b._screenToBoardX === "function"
      ? b._screenToBoardX(nextX)
      : (200.0 + ((nextX - lawnX) / cellW) * 64.0);

    // Check Tall-nut / blocksFlying plant intercepting airborne Dodo (sub_c40cb8 +0x50 +0x2)
    if (!this.hypnotized && Array.isArray(b.plants)) {
      const atkMinX = Math.trunc(nextPosX - 17);
      const atkMaxX = atkMinX + 35;
      for (let i = 0; i < b.plants.length; i++) {
        const p = b.plants[i];
        if (!p || !(p.hp > 0) || p.row !== this.row) continue;
        const tpm = typeof b._h4_getPlantMeta === "function" ? b._h4_getPlantMeta(p) : null;
        const tpFw = (tpm && tpm.frameworkChain) || [];
        const tpProps = typeof b._h4_getPlantTierProps === "function" ? b._h4_getPlantTierProps(p) : {};
        const blocksAir = Boolean(
          p.blocksFlying ||
          (tpm && tpm.isTall) ||
          tpProps.Height === "tall" ||
          (typeof b._h4_hasExact === "function" && b._h4_hasExact(tpFw, "PlantTallnut"))
        );
        if (!blocksAir) continue;
        const pRect = typeof b._getPlantCollisionRectBoard === "function"
          ? b._getPlantCollisionRectBoard(p)
          : { mX: 200 + p.col * 64 + 7, mWidth: 51 };
        if (atkMinX < (pRect.mX + pRect.mWidth) && atkMaxX > pRect.mX) {
          this._dodoAirBlocked = true;
          return;
        }
      }
    }

    this.x = Math.max(lawnX - 24, nextX);
  }

  // Melee plant encounter bridge invoked from BoardUpdate.mjs and Zombie.mjs
  cppOnEatTarget(target, board) {
    const b = board || this.m_board;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    if (!this._dodoPropsInitialized && b) {
      this.setupFromProps(b);
    }
    this._cppLiveEatTarget = target || null;
    if ((this.m_dodoState || 1) >= 16) {
      return true;
    }
    if (this.eating) {
      return Boolean(this.updateStateEat());
    }
    return Boolean(this.updateStateWalk());
  }

  // Default sandbox runtime step invoked from BoardUpdate.mjs when cppCoresOn is false
  cppDefaultRuntimeStep(dt, spdFactor, board) {
    if (!(this.hp > 0)) {
      this._dodoFlightPhase = null;
      return false;
    }
    if (spdFactor <= 0) return Boolean((this.m_dodoState || 1) >= 16);
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (!this._dodoPropsInitialized) {
      this.setupFromProps(board);
    }
    const sdt = dt * spdFactor;
    this.updateObject(sdt);

    if (this.m_dodoState === 16) {
      this.eating = false;
      this.smashTimer = 0;
      this.smashClip = "";
      this._dodoFlightPhase = "start";
      this._dodoFlightElapsed = (this._dodoFlightElapsed || 0) + sdt;
      this.updateStateFlyStart();
      if (this._dodoFlightElapsed >= (this._dodoStartDur || (29.0 / 30.0))) {
        this.cppTransitionDodoState(17);
      }
      return true;
    }

    if (this.m_dodoState === 17) {
      this.eating = false;
      this._dodoFlightPhase = "loop";
      this._dodoFlightElapsed = (this._dodoFlightElapsed || 0) + sdt;
      this.updateStateFlyForward();
      return true;
    }

    if (this.m_dodoState === 18) {
      this.eating = false;
      this._dodoFlightPhase = "end";
      this._dodoFlightElapsed = (this._dodoFlightElapsed || 0) + sdt;
      this.updateStateFlyEnd();
      if (this._dodoFlightElapsed >= (this._dodoEndDur || (45.0 / 30.0))) {
        this.cppTransitionDodoState(1);
      }
      return true;
    }

    if (this.eating) {
      return Boolean(this.updateStateEat());
    }
    this._cppLiveEatTarget = null;
    return Boolean(this.updateStateWalk());
  }
}
