/**
 * ZombieZCorpImp.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZCorpImp.
 * RTTI Inheritance: ZombieZCorpImp -> ZombieImp -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2412be8 (230 virtual slots)
 * Bound Solstice Entities: zcorp_imp
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieImp } from "./ZombieImp.mjs";

export class ZombieZCorpImpProps {
  constructor() {
    this.SmashDamage = 1000.0;
  }
}

export class ZombieZCorpImp extends ZombieImp {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2412be8",
    virtualSlotCount: 230,
    rttiChain: ["ZombieZCorpImp","ZombieImp","ZombieBasic","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["zcorp_imp"],
    referencedClipsAndEvents: ["PlaySample","Play_Zombie_ZCorp_Garg_Attack"],
  });

  constructor(...args) {
    super(...args);
    this.m_watchAnimHandle = -1;
    this.m_zombieState = 1;
  }

  // helper @ 0xbe98f8: resolve ZombieZCorpImpProps sheet (+1088)
  resolveZombieZCorpImpProps(board = null) {
    const b = board || this.m_board;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    const raw = (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || {};
    return Object.assign(new ZombieZCorpImpProps(), raw);
  }

  // helper @ 0xc40cb8: read condition damage multiplier (+560 -> +0x3c, e.g. 0.5x when shrunk)
  getZombieConditionTracker() {
    return this.shrunk ? 0.5 : 1.0;
  }

  // helper @ 0xc3d428: transition ZombieZCorpImp state machine
  transitionZombieState(stateId, _force = 0) {
    this.m_zombieState = stateId | 0;
    return this.m_zombieState;
  }

  // helper @ 0x9dcbe8: check if tracked smash animation handle has finished playing
  hasclipfinished(animHandle) {
    if (animHandle < 0) return true;
    return !(Number(this.smashTimer || 0) > 0);
  }

  // vfunc_81 @ 0xc11358
  canBeFlicked() {
    return false;
  }

  // vfunc_124 @ 0xbe949c
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    const b = board || this.m_board;
    const target = (walkCtx && walkCtx.targetPlant) ||
      (typeof this.hasEatTargetInFront === "function" ? this.hasEatTargetInFront(b) : null);
    if (target) {
      this._currentSmashTarget = target;
      this.transitionZombieState(21, 0);
      if (typeof dt === "number") {
        return false;
      }
      return 21;
    }
    return super.updateWalking(b, dt, spdFactor, zProps, walkCtx);
  }

  // vfunc_170 @ 0xbe95ec
  onPopAnimEvent(board, eventName, sampleName = "") {
    if (String(eventName || "") !== "PlaySample" || String(sampleName || "") !== "Play_Zombie_ZCorp_Garg_Attack") {
      return false;
    }
    const b = board || this.m_board;
    const target = this._currentSmashTarget ||
      (typeof this.hasEatTargetInFront === "function" ? this.hasEatTargetInFront(b) : null);
    if (!target) return false;
    const props = this.resolveZombieZCorpImpProps(b);
    const dmgScale = this.getZombieConditionTracker();
    const smashDmg = Number(props.SmashDamage ?? 1000.0) * dmgScale;
    if (b && typeof b._damagePlantFromEat === "function") {
      b._damagePlantFromEat(this, target, smashDmg);
    } else if (typeof target.hp === "number") {
      target.hp = Math.max(0, target.hp - smashDmg);
    }
    return true;
  }

  // vfunc_227 @ 0xbe94e0
  enterStateZCorpImpSmashing(_board = null) {
    // Play mini-Gargantuar "eat" smash clip via ZombieAnimRig::vfunc_38 and store handle in m_watchAnimHandle (+0x458)
    this.m_watchAnimHandle = 1;
    this.m_zombieState = 21;
    return this.m_watchAnimHandle;
  }

  // vfunc_228 @ 0xbe95a4
  updateStateZCorpImpSmashing(_board = null) {
    if (this.hasclipfinished(this.m_watchAnimHandle)) {
      this.m_watchAnimHandle = -1;
      return this.transitionZombieState(1, 0);
    }
    return 0;
  }

  // vfunc_229 @ 0xbe95e8
  exitStateZCorpImpSmashing() {}
}

RtClassRegistry.registerOopClass("ZombieZCorpImp", ZombieZCorpImp, "ZombieImp", ZombieZCorpImp.binaryMetadata);
export default ZombieZCorpImp;
