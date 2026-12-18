/**
 * ZombieMechFootball.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieMechFootball.
 * RTTI Inheritance: ZombieMechFootball -> ZombieMech -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d2db0 (210 virtual slots)
 * Bound Solstice Entities: football_mech, football_mech_template
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieMech } from "./ZombieMech.mjs";

export class ZombieMechFootballProps {
  constructor() {
    this.SoundOnPush = "";
    this.PushDamageToZombies = 400.0;
  }
}

export class ZombieMechFootball extends ZombieMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d2db0",
    virtualSlotCount: 210,
    rttiChain: ["ZombieMechFootball","ZombieMech","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["football_mech","football_mech_template"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    this.m_activeAnim = -1;
  }

  // helper @ 0xb52230: resolve ZombieMechFootballProps sheet (+1088)
  resolveZombieMechFootballProps(board = null) {
    const b = board || this.m_board;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    const raw = (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || {};
    return Object.assign(new ZombieMechFootballProps(), raw);
  }

  // helper @ 0xc3e43c: check if zombie state (+0xb0) matches stateId
  resolveCheckZombieState(stateId) {
    return (this.m_zombieState | 0) === (stateId | 0) || Boolean(stateId === 3 && this.hp <= 0);
  }

  // helper @ 0xc3d428: transition Zombie state machine to stateId
  transitionZombieState(stateId, force = 0) {
    if (force || this.m_zombieState !== stateId) {
      this.m_zombieState = stateId;
    }
    return stateId;
  }

  // helper @ 0xd82204: check if target BoardEntity is a GridItemZombiePotion
  resolveCheckTargetBoardEntity(target) {
    if (!target) return false;
    const cls = String(target.objclass || target.typeName || target.type || "");
    return cls === "GridItemZombiePotion" || Boolean(target.isZombiePotion);
  }

  // helper @ 0x9dcbe8: check if tracked ZombieAnimRig animation handle has finished playing
  hasclipfinished(animHandle) {
    if (animHandle < 0) return true;
    return !(Number(this.smashTimer || 0) > 0);
  }

  // helper @ 0xb51d48: push contiguous plant chain on "push" PopAnim command or damage blocking zombie
  pushContiguousPlantChain(board = null) {
    if (this.resolveCheckZombieState(3)) return false;
    const b = board || this.m_board;
    const props = this.resolveZombieMechFootballProps(b);
    const target = this._currentPushTarget || (typeof this.hasEatTargetInFront === "function" ? this.hasEatTargetInFront(b) : null);
    if (!b || !target) return false;
    if (typeof b._h4_pushContiguousPlantChain === "function" && typeof target.col === "number") {
      const pushDir = (this.hypnotized || this.walkingRight) ? 1 : -1;
      b._h4_pushContiguousPlantChain(this.row, target.col, pushDir, this, Number(props.PushDamageToZombies ?? 400.0));
      return true;
    }
    if (typeof b._damageZombie === "function" && target.classChain) {
      b._damageZombie(target, Number(props.PushDamageToZombies ?? 400.0), false);
      return true;
    }
    return false;
  }

  // vfunc_103 @ 0xb51cd8
  canTargetPlantHeight(plantHeight) {
    return Number(plantHeight) > 1;
  }

  // vfunc_104 @ 0xc061f4
  vfunc_104() {
    return false;
  }

  // vfunc_124 @ 0xb52344
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    const b = board || this.m_board;
    const target = (walkCtx && walkCtx.targetPlant) ||
      (typeof this.hasEatTargetInFront === "function" ? this.hasEatTargetInFront(b) : null);
    if (target && !this.resolveCheckZombieState(3) && !this.resolveCheckTargetBoardEntity(target)) {
      this._currentPushTarget = target;
      this.transitionZombieState(17, 0);
      if (typeof dt === "number") {
        return false;
      }
      return 17;
    }
    return super.updateWalking(b, dt, spdFactor, zProps, walkCtx);
  }

  // vfunc_170 @ 0xb524e8
  onPopAnimEvent(board, eventName) {
    // 0x68737570 == little-endian 4-byte ASCII "push"
    if (String(eventName || "") === "push") {
      return this.pushContiguousPlantChain(board);
    }
    return false;
  }

  // vfunc_207 @ 0xb523c4
  enterStateMFPush(board = null) {
    const b = board || this.m_board;
    const props = this.resolveZombieMechFootballProps(b);
    this.m_activeAnim = 1;
    // Play props.SoundOnPush (+0x270) via AudioMgr helper 0x10b0608
    return this.playSoundEvent(b, props.SoundOnPush);
  }

  // vfunc_208 @ 0xb524a0
  updateStateMFPush(_board = null) {
    if (this.hasclipfinished(this.m_activeAnim)) {
      this.m_activeAnim = -1;
      return this.transitionZombieState(1, 0);
    }
    return 0;
  }

  // vfunc_209 @ 0xb524e4
  exitStateMFPush() {}
}

RtClassRegistry.registerOopClass("ZombieMechFootball", ZombieMechFootball, "ZombieMech", ZombieMechFootball.binaryMetadata);
export default ZombieMechFootball;
