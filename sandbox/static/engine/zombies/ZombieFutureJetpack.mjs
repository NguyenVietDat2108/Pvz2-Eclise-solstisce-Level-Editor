/**
 * ZombieFutureJetpack.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieFutureJetpack.
 * RTTI Inheritance: ZombieFutureJetpack -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23eff98 (210 virtual slots)
 * Bound Solstice Entities: seagull, future_jetpack, future_jetpack_veteran, future_jetpack_disco, modern_balloon, birthday_jetpack, hero_rustbolt, future_jetpack_template, future_jetpack_veteran_template, future_jetpack_disco_template
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

const DISCO_JETPACK_LAYERS = Object.freeze([
  "disco_zombie_arm_inner_lower",
  "disco_zombie_arm_inner_upper",
  "disco_zombie_arm_outer_lower",
  "disco_zombie_arm_outer_upper",
  "disco_zombie_arm_outer_upper_bone",
  "disco_zombie_foot_inner_heel",
  "disco_zombie_foot_inner_toe",
  "disco_zombie_foot_outer_heel",
  "disco_zombie_foot_outer_toe",
  "disco_zombie_leg_inner_upper",
  "disco_zombie_leg_inner_lower",
  "disco_zombie_leg_outer_lower",
  "disco_zombie_leg_upper_outer",
  "disco_zombie_torso",
  "disco_zombie_waist",
  "jetpack_disco_glasses",
  "particle_head_disco",
]);

export class ZombieFutureJetpackProps {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    rttiName: "ZombieFutureJetpackProps",
    parentRtti: "ZombiePropertySheet",
    byteSize: 568,
  });

  constructor() {
    this.DiscoMode = false; // +0x234
  }
}

export class ZombieFutureJetpack extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23eff98",
    virtualSlotCount: 210,
    rttiChain: [
      "ZombieFutureJetpack",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "seagull",
      "future_jetpack",
      "future_jetpack_veteran",
      "future_jetpack_disco",
      "modern_balloon",
      "birthday_jetpack",
      "hero_rustbolt",
      "future_jetpack_template",
      "future_jetpack_veteran_template",
      "future_jetpack_disco_template",
      "modern_balloon_template",
    ],
    referencedClipsAndEvents: [
      "hit_ground",
      "onDropAnimDone",
      "onFlyUpAnimDone",
      "onFlyDownAnimDone",
    ],
  });

  constructor(...args) {
    super(...args);
    this.m_jumpMovement = false; // +0x448
  }

  // helper @ 0xb43d90 — resolve ZombieFutureJetpackProps (+0x440 weak ptr -> 0xdb00c4)
  resolveZombieFutureJetpackPropsXdb(zProps = null) {
    if (zProps && typeof zProps === "object") return zProps;
    if (this.m_props && typeof this.m_props === "object") return this.m_props;
    if (this.props && typeof this.props === "object") return this.props;
    return new ZombieFutureJetpackProps();
  }

  // helper @ 0xb45358 — static disco layer name table
  static resolveStaticDiscoLayer() {
    return DISCO_JETPACK_LAYERS;
  }

  // helper @ 0x9db8d0 — PopAnimRig::SetLayerVisible(layerName, visible)
  updateCarnieFireBreatherInternal(rig, layerName, visible) {
    if (rig && typeof rig.setLayerVisible === "function") {
      rig.setLayerVisible(layerName, Boolean(visible));
    }
    return Boolean(visible);
  }

  // helper @ 0xc4c770 — Zombie::SetFlying(isFlying) (vfunc_183 + bit 6 on +0x170)
  invokeSetFlying(isFlying) {
    const flag = Boolean(isFlying);
    this.flying = flag;
    const cur = this.m_flags | 0;
    this.m_flags = flag ? (cur | 64) : (cur & ~64);
    if (typeof this.vfunc_183 === "function") {
      this.vfunc_183(flag ? 1 : 0);
    }
    return flag;
  }

  // helper @ 0xc3e8cc — Zombie::IsGrounded() (m_z <= 0.0 && (m_flags & 64) == 0)
  resolveZombieIsGroundedFlags() {
    const zPos = typeof this.m_z === "number" ? this.m_z : (this.z || 0.0);
    if (zPos > 0.0) return false;
    if (this.flying || ((this.m_flags | 0) & 64) !== 0) return false;
    return true;
  }

  // helper @ 0xc3d428 — Zombie::SetState(stateId, forceRestart)
  transitionZombieState(stateId, forceRestart = 0) {
    if (typeof this.setState === "function") {
      return this.setState(stateId, Boolean(forceRestart));
    }
    this.m_state = stateId | 0;
    return this.m_state;
  }

  // helper @ 0xc3e418 — facing direction sign (+1.0 when m_facing == 0, -1.0 otherwise)
  resolveFacingDirectionSign() {
    if (typeof this.m_facing === "number") {
      return this.m_facing === 0 ? 1.0 : -1.0;
    }
    return (this.walkingRight || this.hypnotized) ? -1.0 : 1.0;
  }

  // helper @ 0xc40cb8 — condition speed modifier block (+0x230 / +0x38)
  getZombieConditionTracker() {
    const chillMult = this.chilled ? 0.5 : 1.0;
    const immobMult = (this.frozen || this.buttered || this.stunned) ? 0.0 : 1.0;
    return { speedMultiplier: chillMult * immobMult };
  }

  // helper @ 0x14d90fc — copy-initialize RtWeakPtr slot
  wrapWeakPtr(src = null) {
    return { ptr: src, raw: src ? 1 : 0 };
  }

  // helper @ 0xc4d9ac — Zombie::vfunc_20 base collision rect
  invokeBaseGetCollisionRect(board = null) {
    return typeof super.getCollisionRect === "function"
      ? super.getCollisionRect(board)
      : { mX: Math.trunc((this.posX || 0) - 20), mY: Math.trunc((this.posY || 0) - 62), mWidth: 40, mHeight: 76 };
  }

  // helper @ 0xc4146c — Zombie::vfunc_103 base target height check
  invokeBaseCanTargetPlantHeight(plantHeight) {
    return super.canTargetPlantHeight(plantHeight);
  }

  // helper @ 0xc36fe4 — RTTI check if entity is a Zombie
  isZombieEntityInstance(entity) {
    return Boolean(entity && (entity instanceof Zombie || entity.isZombie));
  }

  // helper @ 0xce4d8c — resolve active Board instance
  getActiveBoard(board = null) {
    return board || this.m_board || this.board || null;
  }

  // helper @ 0xaada00 — Board::FindRegionWithFlags ground/water check
  invokeFindRegionWithFlags(board) {
    const b = this.getActiveBoard(board);
    if (b && typeof b._checkZombieWaterDropDrown === "function") {
      return !b._checkZombieWaterDropDrown(this);
    }
    return true;
  }

  // helper @ 0xc49068 — check zombie alive bit (m_flags & 4) == 0
  isDrowningOrOutOfBounds() {
    return ((this.m_flags | 0) & 4) === 0 && (this.hp ?? 1) > 0;
  }

  // helper @ 0xc47e24 — trigger fall/water drop death
  executeInstantZombieKill() {
    this.m_flags = (this.m_flags | 0) | 4;
    if (typeof this.hp === "number") this.hp = 0;
    return 1;
  }

  // helper @ 0xc4fbb0 — Zombie::vfunc_170 base PopAnim event fallback
  invokeBaseOnPopAnimEvent(animRig, eventName, board = null) {
    return typeof super.onPopAnimEvent === "function" ? super.onPopAnimEvent(animRig, eventName, board) : 0;
  }

  // helper @ 0x6fdddc — bind RMethod callback delegate (with weak self copy via 0x14d90fc)
  bindAnimCallbackDelegate(methodName) {
    const selfRef = this.wrapWeakPtr(this);
    const fn = selfRef.ptr && selfRef.ptr[methodName];
    return typeof fn === "function" ? fn.bind(selfRef.ptr) : null;
  }

  // helper @ 0xb444b0 — play "enter" clip on ZombieAnimRig with onDropAnimDone callback
  playEnterClipOn(rig, callback) {
    if (rig && typeof rig.playClip === "function") {
      return rig.playClip("enter", 0, callback);
    }
    return 0;
  }

  // helper @ 0xb447e8 — play "fly_up" clip on ZombieAnimRig with onFlyUpAnimDone callback
  playFlyUpClip(rig, callback) {
    if (rig && typeof rig.playClip === "function") {
      return rig.playClip("fly_up", 0, callback);
    }
    return 0;
  }

  // helper @ 0xb44cdc — play "fly_down" clip on ZombieAnimRig with onFlyDownAnimDone callback
  playFlyDownClip(rig, callback) {
    if (rig && typeof rig.playClip === "function") {
      return rig.playClip("fly_down", 0, callback);
    }
    return 0;
  }

  // RMethod @ 0xb44000
  onDropAnimDone() {
    if (!this.dying && !this.dead && (this.hp ?? 1) > 0) {
      return typeof this.vfunc_62 === "function" ? this.vfunc_62() : this.transitionZombieState(1, 0);
    }
    return 0;
  }

  // RMethod @ 0xb4403c
  onFlyUpAnimDone() {
    if (!this.dying && !this.dead && (this.hp ?? 1) > 0) {
      this.m_jumpMovement = true;
      const rig = this.m_animRig || this.animRig || null;
      if (rig && typeof rig.playClip === "function") {
        rig.playClip("up_idle", 0, null);
      }
      return 1;
    }
    return 0;
  }

  // RMethod @ 0xb441c8
  onFlyDownAnimDone() {
    if (!this.dying && !this.dead && (this.hp ?? 1) > 0) {
      return typeof this.vfunc_62 === "function" ? this.vfunc_62() : this.transitionZombieState(1, 0);
    }
    return 0;
  }

  // vfunc_20 @ 0xb44ec4
  getCollisionRect(board = null) {
    const rect = this.invokeBaseGetCollisionRect(board);
    const inLiveFlyOver = Boolean(
      this._jetpackFlyOverState &&
      (this._jetpackFlyOverState.phase === "up" || this._jetpackFlyOverState.phase === "cruise")
    );
    if (this.m_jumpMovement || inLiveFlyOver) {
      rect.mY -= 80;
      rect.mHeight += 80;
    }
    return rect;
  }

  // vfunc_103 @ 0xb43ea4
  canTargetPlantHeight(plantHeight) {
    const h = plantHeight | 0;
    if (h <= 1 && !this.resolveZombieIsGroundedFlags()) {
      return false;
    }
    return this.invokeBaseCanTargetPlantHeight(h);
  }

  // vfunc_124 @ 0xb442d0
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    if (walkCtx) {
      return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
    }
    const obstacle = typeof this.vfunc_108 === "function" ? this.vfunc_108(board) : null;
    if (obstacle) {
      const heightClass = typeof obstacle.vfunc_45 === "function" ? (obstacle.vfunc_45() | 0) : (obstacle.plantHeight | 0);
      const isZombieTarget = this.isZombieEntityInstance(obstacle);
      const nextState = (heightClass === 3 || isZombieTarget) ? 2 : 17;
      return this.transitionZombieState(nextState, 0);
    }
    return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
  }

  // vfunc_169 @ 0xb43cac
  setupFromProps(board = null) {
    this.invokeSetFlying(1);
    this.m_jumpMovement = false;
    const props = this.resolveZombieFutureJetpackPropsXdb();
    const discoMode = Boolean(props?.DiscoMode);
    const rig = this.m_animRig || this.animRig || null;
    if (rig) {
      rig.m_discoMode = discoMode;
    }
    for (const layerName of ZombieFutureJetpack.resolveStaticDiscoLayer()) {
      this.updateCarnieFireBreatherInternal(rig, layerName, discoMode);
    }
    return discoMode ? 1 : 0;
  }

  // vfunc_170 @ 0xb43ef8
  onPopAnimEvent(animRig, eventName, board = null) {
    const evt = typeof eventName === "string" ? eventName : String(eventName ?? "");
    if (evt === "hit_ground") {
      this.invokeSetFlying(0);
      const b = this.getActiveBoard(board);
      const onSolidGround = this.invokeFindRegionWithFlags(b);
      if (!onSolidGround && this.isDrowningOrOutOfBounds()) {
        return this.executeInstantZombieKill();
      }
      return 0;
    }
    return this.invokeBaseOnPopAnimEvent(animRig, eventName, board);
  }

  // vfunc_191 @ 0xc05994
  getSpawnedImpType() {
    return 0;
  }

  // vfunc_192 @ 0xc0599c
  vfunc_192() {
    return 0;
  }

  // vfunc_204 @ 0xb44360
  enterStateJPDroppingFromSky() {
    const rig = this.m_animRig || this.animRig || null;
    const cb = this.bindAnimCallbackDelegate("onDropAnimDone");
    return this.playEnterClipOn(rig, cb);
  }

  // vfunc_205 @ 0xb44690
  updateStateJPDroppingFromSky() {}

  // vfunc_206 @ 0xb44694
  exitStateJPDroppingFromSky() {}

  // vfunc_207 @ 0xb44698
  enterStateJPJumpingOverEntity() {
    const rig = this.m_animRig || this.animRig || null;
    const cb = this.bindAnimCallbackDelegate("onFlyUpAnimDone");
    return this.playFlyUpClip(rig, cb);
  }

  // vfunc_208 @ 0xb449c8
  updateStateJPJumpingOverEntity(board = null, dt = 1.0 / 60.0) {
    if (!this.m_jumpMovement) return 0;
    const obstacle = typeof this.vfunc_108 === "function" ? this.vfunc_108(board) : null;
    let shouldKeepFlyingOver = false;
    if (obstacle) {
      const heightClass = typeof obstacle.vfunc_45 === "function" ? (obstacle.vfunc_45() | 0) : (obstacle.plantHeight | 0);
      const isZombieTarget = this.isZombieEntityInstance(obstacle);
      if (heightClass !== 3 && !isZombieTarget) {
        shouldKeepFlyingOver = true;
      }
    }
    if (!shouldKeepFlyingOver) {
      this.m_jumpMovement = false;
      const rig = this.m_animRig || this.animRig || null;
      const cb = this.bindAnimCallbackDelegate("onFlyDownAnimDone");
      return this.playFlyDownClip(rig, cb);
    }
    const props = this.resolveZombieFutureJetpackPropsXdb();
    const baseSpeed = Number(props?.Speed ?? this.speed ?? 0.3);
    const condMult = Number(this.getZombieConditionTracker().speedMultiplier ?? 1.0);
    const dirSign = this.resolveFacingDirectionSign();
    const stepDt = typeof dt === "number" ? dt : (typeof board?.m_deltaTime === "number" ? board.m_deltaTime : (1.0 / 60.0));
    const dx = dirSign * baseSpeed * condMult * 64.0 * stepDt;
    if (typeof this.m_x === "number") {
      this.m_x -= dx;
    }
    return 1;
  }

  // vfunc_209 @ 0xb44ec0
  exitStateJPJumpingOverEntity() {}
}

RtClassRegistry.registerOopClass("ZombieFutureJetpack", ZombieFutureJetpack, "Zombie", ZombieFutureJetpack.binaryMetadata);
export default ZombieFutureJetpack;
