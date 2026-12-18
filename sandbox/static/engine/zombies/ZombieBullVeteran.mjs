/**
 * ZombieBullVeteran.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBullVeteran.
 * RTTI Inheritance: ZombieBullVeteran -> ZombieBull -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23dbe28 (220 virtual slots)
 * Bound Solstice Entities: west_bull_veteran
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { ZombieBull, ZombieBullProps } from "./ZombieBull.mjs";

export class ZombieBullVeteranProps extends (ZombieBullProps || Object) {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    rttiName: "ZombieBullVeteranProps",
    parentRtti: "ZombieBullProps",
    byteSize: 600,
  });

  constructor() {
    super();
    this.BullRunAgainDelay = 0.0; // +0x250
    this.BullRammingDamage = 0.0; // +0x254
  }
}

export class ZombieBullVeteran extends ZombieBull {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23dbe28",
    virtualSlotCount: 220,
    rttiChain: [
      "ZombieBullVeteran",
      "ZombieBull",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["west_bull_veteran"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
  }

  // helper @ 0xae6994 — resolve ZombieBullVeteranProps (+0x440 weak ptr -> ZombieBullVeteranProps @ 0xdae5fc)
  resolveZombieBullVeteranPropsZombieBullVeteranPropsXdae(zProps = null) {
    if (zProps && typeof zProps === "object") return zProps;
    if (this.m_props && typeof this.m_props === "object") return this.m_props;
    if (this.props && typeof this.props === "object") return this.props;
    return new ZombieBullVeteranProps();
  }

  // helper @ 0xc4ff3c — elapsed time in current zombie state
  resolveElapsedTimeCurrent(board = null) {
    if (typeof this.m_timeInCurrentState === "number") return this.m_timeInCurrentState;
    if (typeof this._stateElapsed === "number") return this._stateElapsed;
    const curTime = board && typeof board.m_curTime === "number" ? board.m_curTime : (this.m_curTime || 0.0);
    const enterTime = typeof this.m_stateEnterTime === "number" ? this.m_stateEnterTime : curTime;
    return Math.max(0.0, curTime - enterTime);
  }

  // helper @ 0xc3d428 — Zombie::SetState(stateId, forceRestart)
  transitionZombieState(stateId, forceRestart = 0) {
    if (typeof this.setState === "function") {
      return this.setState(stateId, Boolean(forceRestart));
    }
    this.m_state = stateId | 0;
    this.m_timeInCurrentState = 0.0;
    return stateId | 0;
  }

  // helper @ 0xc3e204 — Zombie::IsDyingOrDead()
  isZombieDyingOrDead() {
    const st = this.m_state | 0;
    const idx = st - 3;
    if (idx >= 0 && idx < 12 && ((2111 >>> idx) & 1) !== 0) {
      return true;
    }
    if ((st | 1) === 11) {
      const hp = typeof this.hp === "number" ? this.hp : (typeof this.m_health === "number" ? this.m_health : 1.0);
      return Math.max(hp, 0.0) <= 0.0;
    }
    return Boolean(this.dying || this.dead || (typeof this.hp === "number" && this.hp <= 0));
  }

  // helper @ 0xc419d4 — Zombie::IsHypnotizedOrMindControlled() (+0x280/+0x1)
  isimmobilized() {
    return Boolean(this.hypnotized || this.m_isHypnotized);
  }

  // helper @ 0xc506b4 — Zombie::vfunc_124 base locomotion dispatch
  invokeBaseUpdateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
  }

  // vfunc_124 @ 0xae6aa8
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    const props = this.resolveZombieBullVeteranPropsZombieBullVeteranPropsXdae(zProps);
    const runAgainDelay = Number(props?.BullRunAgainDelay ?? 0.0);
    if (runAgainDelay > 0.0) {
      const stateElapsed = this.resolveElapsedTimeCurrent(board);
      if (stateElapsed > runAgainDelay) {
        return this.transitionZombieState(17, 0);
      }
    }
    return this.invokeBaseUpdateWalking(board, dt, spdFactor, zProps, walkCtx);
  }

  // vfunc_204 @ 0xae67bc
  vfunc_204(targetPlant, board = null) {
    if (targetPlant && !this.isimmobilized()) {
      const props = this.resolveZombieBullVeteranPropsZombieBullVeteranPropsXdae();
      const ramDamage = Number(props?.BullRammingDamage ?? 0.0);
      const damageInfo = {
        attacker: this,
        damage: ramDamage,
        flags: 0,
      };
      if (typeof targetPlant.takeDamage === "function") {
        targetPlant.takeDamage(damageInfo, board);
      } else if (typeof targetPlant.vfunc_35 === "function") {
        targetPlant.vfunc_35(damageInfo, board);
      } else if (board && typeof board._damagePlant === "function") {
        board._damagePlant(targetPlant, ramDamage, this);
      } else if (typeof targetPlant.hp === "number") {
        targetPlant.hp = Math.max(0, targetPlant.hp - ramDamage);
      }
    }
    if (!this.isZombieDyingOrDead()) {
      // Transition to state 20 (ZS_BULL_Rearing) via sub_c3d428
      return this.transitionZombieState(20, 0);
    }
    return 1;
  }
}

RtClassRegistry.registerOopClass("ZombieBullVeteran", ZombieBullVeteran, "ZombieBull", ZombieBullVeteran.binaryMetadata);
export default ZombieBullVeteran;
