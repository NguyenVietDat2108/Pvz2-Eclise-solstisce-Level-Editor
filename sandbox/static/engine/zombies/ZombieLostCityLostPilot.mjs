/**
 * ZombieLostCityLostPilot.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieLostCityLostPilot.
 * RTTI Inheritance: ZombieLostCityLostPilot -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2407fc8 (230 virtual slots)
 * Bound Solstice Entities: lostcity_lostpilot, lostcity_lostpilot_template
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { ZombieWithActions } from "./ZombieWithActions.mjs";

const FLT_MAX = 3.4028235e38;

export class ZombieLostCityLostPilot extends ZombieWithActions {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2407fc8",
    virtualSlotCount: 230,
    rttiChain: [
      "ZombieLostCityLostPilot",
      "ZombieWithActions",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["lostcity_lostpilot", "lostcity_lostpilot_template"],
    referencedClipsAndEvents: ["blover", "onHangStartCompleted", "onHangCutCompleted"],
  });

  constructor(...args) {
    super(...args);
    this.i32_1a8 = 0; // +0x1a8: next bite timestamp
    this.f32_484 = FLT_MAX; // +0x484: m_TimeToFallFromHang
  }

  _getCurTime(board = null) {
    const b = board || this.m_board || null;
    if (b && typeof b.simTime === "number") return b.simTime;
    if (b && typeof b.elapsedTime === "number") return b.elapsedTime;
    return 0.0;
  }

  // sub_bae45c @ 0xbae45c: resolve ZombieLostCityLostPilotProps (+0x250 HangingAttackRectOffsetY, +0x254 HangingNoEatTimeUntilDrop)
  resolveResolveZombieLostCityLostPilotPropsHangingAttackRectOffsetY() {
    const b = this.m_board;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    const raw = (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || {};
    return {
      HangingAttackRectOffsetY: Number(raw.HangingAttackRectOffsetY ?? 0) | 0,
      HangingNoEatTimeUntilDrop: Number(raw.HangingNoEatTimeUntilDrop ?? 4.0),
    };
  }

  // sub_c4bc40 @ 0xc4bc40: read Zombie::m_state (+0xb0)
  resolveReadZombieState() {
    if (typeof this.m_state === "number") return this.m_state | 0;
    if (this.parachutePhase === "drop" || this.parachutePhase === "start") return 19;
    if (this.parachutePhase === "hang" || this.parachutePhase === "idle") return 20;
    if (this.parachutePhase === "eat") return 21;
    if (this.parachutePhase === "cut") return 22;
    return 1;
  }

  // sub_c3e43c @ 0xc3e43c: check if Zombie::m_state == stateId
  resolveCheckZombieState(stateId) {
    return this.resolveReadZombieState() === (stateId | 0) ? 1 : 0;
  }

  // sub_c3e430 @ 0xc3e430: check flying flag bit 6 at +0x170
  updateCactusInternal() {
    if (typeof this.flying === "boolean") return this.flying ? 1 : 0;
    return ((this.i32_170 || 0) >>> 6) & 1;
  }

  // sub_c4c770 @ 0xc4c770: set or clear flying flag bit 6 (+0x170) and notify vfunc_183
  invokeSetFlying(isFlying) {
    const flag = Boolean(isFlying);
    this.flying = flag;
    if (flag) {
      this.i32_170 = (this.i32_170 || 0) | 64;
    } else {
      this.i32_170 = (this.i32_170 || 0) & ~64;
    }
    return flag ? 1 : 0;
  }

  // sub_c4bbb4 @ 0xc4bbb4: toggle uninterruptible intro action bit 0x400 (+0x170) and clear chill/freeze if entering
  updateSpikeweedInternal(enable) {
    if (enable) {
      this.i32_170 = (this.i32_170 || 0) | 0x400;
    } else {
      this.i32_170 = (this.i32_170 || 0) & ~0x400;
    }
    return this.i32_170;
  }

  // sub_c3d428 @ 0xc3d428: transition Zombie state machine (states 1, 2, 3, 19..23)
  transitionZombieState(nextState, force = 0) {
    const st = nextState | 0;
    this.m_state = st;
    if (st === 1) {
      this._parachuteLanded = true;
      this.flying = false;
    } else if (st === 19) {
      this.parachutePhase = "drop";
    } else if (st === 20) {
      this.parachutePhase = "hang";
    } else if (st === 21) {
      this.parachutePhase = "eat";
    } else if (st === 22) {
      this.parachutePhase = "cut";
      this.parachuteElapsed = 0;
      this.parachuteTimer = 44.0 / 30.0;
      this.flying = false;
    } else if (st === 23) {
      this.bleedingOut = true;
    }
    if (force && typeof this.enterState === "function") {
      this.enterState(this.m_board || null, st);
    }
    return st;
  }

  // sub_126b964 @ 0x126b964: check if wind source object is a Plant
  resolveExtractOwningPlant(sourceObj) {
    if (!sourceObj) return 0;
    if (typeof sourceObj.isKindOf === "function" && sourceObj.isKindOf("Plant")) return 1;
    return typeof sourceObj.id === "string" || typeof sourceObj.typeName === "string" ? 1 : 0;
  }

  // sub_c4de78 @ 0xc4de78: Zombie::vfunc_88 base getAttackRect
  invokeZombieLostCityLostPilotBaseGetAttackRect(board = null) {
    const b = board || this.m_board;
    if (b && typeof b._getZombieAttackRectBoard === "function") {
      return Object.assign({}, b._getZombieAttackRectBoard(this));
    }
    return { mX: Math.trunc((this.posX || 0) - 20), mY: Math.trunc((this.posY || 0) - 62), mWidth: 40, mHeight: 76 };
  }

  // sub_c4146c @ 0xc4146c: Zombie::vfunc_103 base canTargetPlantHeight (height > 0)
  invokeZombieLostCityLostPilotBaseCanTargetPlantHeight(plantHeight) {
    return Number(plantHeight) > 0 ? 1 : 0;
  }

  // sub_c419d4 @ 0xc419d4: check active stun/immobilize condition preventing walk transition
  isimmobilized() {
    return Boolean(this.frozenTimer > 0 || this.stunTimer > 0) ? 1 : 0;
  }

  // sub_c508f8 @ 0xc508f8: Zombie::UpdateEatingTarget bite tick
  resolveZombieUpdateEatingTargetBite(targetObj, board = null) {
    if (!targetObj) return 0;
    const curTime = this._getCurTime(board);
    if (curTime > this.i32_1a8) {
      this.i32_1a8 = curTime + 1.0;
    }
    return 1;
  }

  // sub_c484b4 @ 0xc484b4: Zombie::vfunc_179 base bleedout state transition (state 3)
  resolveZombieVfuncBase() {
    return this.transitionZombieState(3, 0);
  }

  // sub_14d90fc @ 0x14d90fc / sub_14d90e4 @ 0x14d90e4 / sub_6fdddc @ 0x6fdddc: delegate construction helpers
  wrapWeakPtr(owner) {
    return owner || null;
  }

  // sub_14d90e4 @ 0x14d90e4
  createWeakPtrHandle() {
    return null;
  }

  // sub_6fdddc @ 0x6fdddc
  bindAnimCallbackDelegate(weakOwner, methodName) {
    return { owner: weakOwner, methodName: String(methodName || "") };
  }

  // sub_badf54 @ 0xbadf54: play "HANG_DROP" clip on ZombieAnimRig_LostCityLostPilot with completion callback
  resolvePlayHANGDROP(rig, delegate) {
    if (rig) {
      rig._hangCallback = delegate;
      if (typeof rig.playAnim === "function") {
        rig.playAnim("drop", "once", 0, true);
      }
    }
    return 1;
  }

  // sub_bae274 @ 0xbae274: play looping "HANG_IDLE" clip on ZombieAnimRig_LostCityLostPilot
  resolvePlayLoopingHANG(rig, emptyDelegate) {
    if (rig) {
      rig._hangCallback = emptyDelegate;
      if (typeof rig.playAnim === "function") {
        rig.playAnim("hang_idle", "loop", 0, false);
      }
    }
    return 1;
  }

  // sub_bae770 @ 0xbae770: play looping "HANG_EAT" clip on ZombieAnimRig_LostCityLostPilot
  resolvePlayLoopingHANGCheck(rig, emptyDelegate) {
    if (rig) {
      rig._hangCallback = emptyDelegate;
      if (typeof rig.playAnim === "function") {
        rig.playAnim("hang_eat", "loop", 0, false);
      }
    }
    return 1;
  }

  // sub_baeb34 @ 0xbaeb34: play "HANG_CUT" clip on ZombieAnimRig_LostCityLostPilot with completion callback
  resolvePlayHANGCUT(rig, delegate) {
    if (rig) {
      rig._hangCallback = delegate;
      if (typeof rig.playAnim === "function") {
        rig.playAnim("cut", "once", 0, true);
      }
    }
    return 1;
  }

  // sub_c40cc0 @ 0xc40cc0: apply condition 33 (hang-cut fall stun) while dropping from parachute
  applyZombieCondition(condId, source, duration) {
    this._hangCutCondition = { condId: condId | 0, source, duration };
    return 1;
  }

  // sub_c420d0 @ 0xc420d0: remove condition 33 upon exiting ZS_LP_HangCut
  removeZombieCondition(condId) {
    if (this._hangCutCondition && this._hangCutCondition.condId === (condId | 0)) {
      this._hangCutCondition = null;
    }
    return 1;
  }

  // sub_c3e204 @ 0xc3e204: check if zombie is dying or dead
  isZombieDyingOrDead() {
    return this.hp <= 0 || this.dying || this.dead ? 1 : 0;
  }

  _getRigHangingFlag() {
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null;
    if (rig && typeof rig.m_isHanging === "boolean") {
      return rig.m_isHanging;
    }
    return Boolean(this.parachutePhase && this.parachutePhase !== "cut" && !this._parachuteLanded);
  }

  _setRigHangingFlag(flag) {
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null;
    if (rig) {
      rig.m_isHanging = Boolean(flag);
    }
    return rig;
  }

  _findFrontTarget() {
    if (typeof this.hasEatTargetInFront === "function") {
      return this.hasEatTargetInFront();
    }
    return this._currentEatTarget || null;
  }

  // Direct reflected RMethod @ 0xbadda4
  onHangStartCompleted() {
    this.updateSpikeweedInternal(0);
    return this.transitionZombieState(20, 0);
  }

  // Direct reflected RMethod @ 0xbaed24
  onHangCutCompleted() {
    if (this.isZombieDyingOrDead()) {
      return 1;
    }
    return this.transitionZombieState(1, 0);
  }

  // vfunc_71 @ 0xbadce0
  onConditionApplied(boardOrCond = null, condEnumVal = null, _dur = 0, cLow = "") {
    const isLiveCall = typeof boardOrCond === "object" && boardOrCond !== null;
    const condId = isLiveCall ? Number(condEnumVal) : Number(boardOrCond);
    if (
      (condId === 11 || condId === 23 || condId === 43 || condId === 44 || cLow === "shrinking" || cLow === "shrunken" || cLow === "hypnotized") &&
      this.parachutePhase &&
      !this._parachuteLanded
    ) {
      this.invokeSetFlying(0);
      this._setRigHangingFlag(false);
      this.parachutePhase = "cut";
      this.parachuteElapsed = 0;
      this.parachuteTimer = 44.0 / 30.0;
      this.flying = false;
    }
    if (condId >= 0 && condId <= 44 && (condId === 11 || condId === 43 || condId === 44)) {
      const st = this.resolveReadZombieState();
      if (st >= 19 && st <= 21) {
        this.invokeSetFlying(0);
        this._setRigHangingFlag(false);
        this.transitionZombieState(1, 0);
      }
    }
    return true;
  }

  // vfunc_79 @ 0xbada18
  canBeBlownByWind(windSource = null) {
    if (windSource && this.resolveExtractOwningPlant(windSource)) {
      const plantId = String(windSource.typeName || windSource.id || "").toLowerCase();
      if (plantId === "blover") {
        if (this.updateCactusInternal()) {
          const curSt = this.resolveReadZombieState();
          if (curSt !== 1) {
            if (curSt === 19) {
              this.updateSpikeweedInternal(0);
            }
            return this.transitionZombieState(22, 0);
          }
        }
        return 0;
      }
    }
    const st = this.resolveReadZombieState();
    if (st >= 19 && st <= 21) {
      this.invokeSetFlying(0);
      this._setRigHangingFlag(false);
      return this.transitionZombieState(1, 0);
    }
    return st;
  }

  // vfunc_80 @ 0xbadc40
  onWindBlown() {
    const st = this.resolveReadZombieState();
    if (st !== 19 && st >= 19 && st <= 21) {
      this.invokeSetFlying(0);
      this._setRigHangingFlag(false);
      return this.transitionZombieState(1, 0);
    }
    return st;
  }

  // vfunc_88 @ 0xbaedd0
  getAttackRect(board = null) {
    const rect = this.invokeZombieLostCityLostPilotBaseGetAttackRect(board);
    if (this.resolveCheckZombieState(20) || this.resolveCheckZombieState(21)) {
      const lpProps = this.resolveResolveZombieLostCityLostPilotPropsHangingAttackRectOffsetY();
      if (typeof rect.mY === "number") {
        rect.mY += lpProps.HangingAttackRectOffsetY;
      }
      if (typeof rect.y === "number") {
        rect.y += lpProps.HangingAttackRectOffsetY;
      }
    }
    return rect;
  }

  // vfunc_103 @ 0xbadb90
  canTargetPlantHeight(plantHeight = 1) {
    if (this.updateCactusInternal()) {
      return Number(plantHeight) > 1;
    }
    return Boolean(this.invokeZombieLostCityLostPilotBaseCanTargetPlantHeight(plantHeight));
  }

  // vfunc_107 @ 0xc0d184
  getFlickAndKnockbackFlags() {
    return 1;
  }

  // vfunc_124 @ 0xbaee2c
  updateWalking(board = null, dt = 0, spdFactor = 1.0, zProps = null, walkCtx = null) {
    if (typeof dt === "number" && dt > 0 && board) {
      return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
    }
    const eatTarget = this._findFrontTarget();
    if (eatTarget) {
      return this.transitionZombieState(2, 0);
    }
    return 0;
  }

  // vfunc_127 @ 0xbaee70
  updateEating(board = null, targetPlant = null, dt = 0) {
    if (typeof dt === "number" && dt > 0 && board) {
      if (targetPlant) {
        this.resolveZombieUpdateEatingTargetBite(targetPlant, board);
      } else if (!this.isimmobilized()) {
        this.transitionZombieState(1, 0);
      }
      return false;
    }
    const frontTarget = targetPlant || this._findFrontTarget();
    if (frontTarget) {
      return this.resolveZombieUpdateEatingTargetBite(frontTarget, board);
    }
    if (this.isimmobilized()) {
      return 1;
    }
    return this.transitionZombieState(1, 0);
  }

  // vfunc_176 @ 0xbadcac
  onHypnotized() {
    const rig = this._setRigHangingFlag(false);
    if (rig && typeof rig.getFallbackDieClip === "function") {
      return rig.getFallbackDieClip();
    }
    return rig;
  }

  // vfunc_178 @ 0xbadbd4
  vfunc_178() {
    const st = this.resolveReadZombieState();
    if (st !== 19 && st >= 19 && st <= 21) {
      this.invokeSetFlying(0);
      this._setRigHangingFlag(false);
      return this.transitionZombieState(1, 0);
    }
    return st;
  }

  // vfunc_179 @ 0xbaed6c
  vfunc_179() {
    if (this.updateCactusInternal()) {
      return this.transitionZombieState(23, 0);
    }
    return this.resolveZombieVfuncBase();
  }

  // vfunc_191 @ 0xbadd64
  getSpawnedImpType() {
    const hanging = this._getRigHangingFlag();
    return hanging ? 0 : 1;
  }

  // vfunc_192 @ 0xbadd84
  vfunc_192() {
    const hanging = this._getRigHangingFlag();
    return hanging ? 0 : 1;
  }

  // vfunc_215 @ 0xbaddd4
  enterStateLPHangStart() {
    this.invokeSetFlying(1);
    const rig = this._setRigHangingFlag(true);
    const weakSelf = this.wrapWeakPtr(this);
    const delegate = this.bindAnimCallbackDelegate(weakSelf, "onHangStartCompleted");
    this.resolvePlayHANGDROP(rig, delegate);
    return this.updateSpikeweedInternal(1);
  }

  // vfunc_216 @ 0xbae144
  updateStateLPHangStart() {}

  // vfunc_217 @ 0xbae148
  exitStateLPHangStart() {}

  // vfunc_218 @ 0xbae14c
  enterStateLPHangIdle(board = null) {
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null;
    const emptyDelegate = this.createWeakPtrHandle();
    this.resolvePlayLoopingHANG(rig, emptyDelegate);
    const lpProps = this.resolveResolveZombieLostCityLostPilotPropsHangingAttackRectOffsetY();
    this.f32_484 = this._getCurTime(board) + lpProps.HangingNoEatTimeUntilDrop;
    return lpProps;
  }

  // vfunc_219 @ 0xbae5b8
  updateStateLPHangIdle(board = null) {
    const eatTarget = this._findFrontTarget();
    if (eatTarget) {
      return this.transitionZombieState(21, 0);
    }
    if (this._getCurTime(board) < this.f32_484) {
      return 0;
    }
    this.f32_484 = FLT_MAX;
    return this.transitionZombieState(22, 0);
  }

  // vfunc_220 @ 0xbae660
  exitStateLPHangIdle() {}

  // vfunc_221 @ 0xbae664
  enterStateLPHangEat(board = null) {
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null;
    const emptyDelegate = this.createWeakPtrHandle();
    this.resolvePlayLoopingHANGCheck(rig, emptyDelegate);
    this.i32_1a8 = this._getCurTime(board);
    return this.i32_1a8;
  }

  // vfunc_222 @ 0xbae958
  updateStateLPHangEat(board = null) {
    const eatTarget = this._findFrontTarget();
    if (eatTarget) {
      return this.resolveZombieUpdateEatingTargetBite(eatTarget, board);
    }
    return this.transitionZombieState(20, 0);
  }

  // vfunc_223 @ 0xbae9a8
  exitStateLPHangEat() {}

  // vfunc_224 @ 0xbae9ac
  enterStateLPHangCut() {
    this.invokeSetFlying(0);
    const rig = this._setRigHangingFlag(false);
    const weakSelf = this.wrapWeakPtr(this);
    const delegate = this.bindAnimCallbackDelegate(weakSelf, "onHangCutCompleted");
    this.resolvePlayHANGCUT(rig, delegate);
    return this.applyZombieCondition(33, 0, FLT_MAX);
  }

  // vfunc_225 @ 0xbaed60
  updateStateLPHangCut() {}

  // vfunc_226 @ 0xbaed64
  exitStateLPHangCut() {
    return this.removeZombieCondition(33);
  }

  // vfunc_227 @ 0xbaedac
  enterStateLPHangBleed() {
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null;
    if (rig && typeof rig.getFallbackDieClip === "function") {
      return rig.getFallbackDieClip();
    }
    return "die";
  }

  // vfunc_228 @ 0xbaedc8
  updateStateLPHangBleed() {}

  // vfunc_229 @ 0xbaedcc
  exitStateLPHangBleed() {}
}

RtClassRegistry.registerOopClass("ZombieLostCityLostPilot", ZombieLostCityLostPilot, "ZombieWithActions", ZombieLostCityLostPilot.binaryMetadata);
export default ZombieLostCityLostPilot;
