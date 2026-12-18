/**
 * ZombieEightiesBreakDancer.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieEightiesBreakDancer.
 * RTTI Inheritance: ZombieEightiesBreakDancer -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d06d0 (210 virtual slots)
 * Bound Solstice Entities: eighties_breakdancer, eighties_breakdancer_8bit, eighties_breakdancer_template
 */
import { PropertySheetBase, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

const ZS_START_TOSS = 16;
const ZS_TOSSING = 17;

export class ZombieEightiesBreakDancer extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d06d0",
    virtualSlotCount: 210,
    rttiChain: [
      "ZombieEightiesBreakDancer",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "eighties_breakdancer",
      "eighties_breakdancer_8bit",
      "eighties_breakdancer_template",
    ],
    referencedClipsAndEvents: [
      "use_action",
      "jam_transition_start",
      "spinIntroComplete",
      "spinMainComplete",
      "spinOutroComplete",
    ],
  });

  constructor(...args) {
    super(...args);
    this.m_isJamming = false;
  }

  // sub_b2e028 (0xb2e028): resolve ZombieEightiesBreakDancerProps from m_props (+0x440 / 1088)
  resolveResolveZombieEightiesBreakDancerPropsProps(board = null, zProps = null) {
    if (zProps && typeof zProps === "object") return zProps;
    const b = board || this.m_board;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    if (zm && zm.props) return zm.props;
    if (this.m_props && typeof this.m_props === "object") return this.m_props;
    if (this.obb && this.obb.props && this.obb.props.objdata) return this.obb.props.objdata;
    return new ZombieEightiesBreakDancerProps();
  }

  // sub_8ddaa4 (0x8ddaa4): ZombieAnimRig::SetMoveSpeedScale
  invokeSetWalkSpeed(rig, scaledSpeed, mult = 1.0) {
    if (rig) {
      rig.m_walkSpeed = Number(scaledSpeed || 0);
      rig.m_speedMult = Number(mult || 1.0);
    }
    return rig;
  }

  // sub_c4fdc8 (0xc4fdc8): refresh current state machine entry after jam change
  resolveRefreshCurrentState() {
    this.m_groundTrackAccum = 0;
    return this;
  }

  // sub_c3e43c (0xc3e43c): Zombie::IsInState(stateId)
  resolveZombieIsInStateStateId(stateId) {
    return Number(this.m_state) === Number(stateId);
  }

  // sub_c4d4cc (0xc4d4cc): check zombie grid column < 9
  updateWitchHazelInternal(board = null) {
    const b = board || this.m_board;
    const { LAWN_X, CELL_W, COLS } = getApkShared();
    if (typeof this.x === "number" && CELL_W > 0) {
      const col = Math.floor((this.x - LAWN_X) / CELL_W);
      return col >= 0 && col < (COLS || 9);
    }
    if (b && typeof this.m_boardX === "number") {
      const col = Math.floor((this.m_boardX - 200.0) / 64.0);
      return col >= 0 && col < 9;
    }
    return false;
  }

  // sub_b2e6c0 (0xb2e6c0): filter candidate allied zombie for kick eligibility (ZombiesToNotKick, same team, not general/dying/frozen/stunned)
  resolveFilterCandidateAllied(board, candidate, props) {
    if (!candidate || candidate === this) return false;
    if (candidate.hp <= 0 || candidate.bleedingOut || candidate.mowedDown || candidate.launchArc) return false;
    if (Boolean(candidate.hypnotized) !== Boolean(this.hypnotized)) return false;
    if ((candidate.freezeTimer || 0) > 0 || (candidate.stunTimer || 0) > 0 || (candidate.butterTimer || 0) > 0) {
      return false;
    }
    if (candidate.isGeneralActor) return false;
    const chain = Array.isArray(candidate.classChain) ? candidate.classChain : [];
    if (chain.includes("ZombieGeneralBase")) return false;
    const restrict = props && props.ZombiesToNotKick;
    const b = board || this.m_board;
    if (restrict && b && typeof b._h4_evalRestrictionSet === "function") {
      if (b._h4_evalRestrictionSet(restrict, [candidate.id, candidate.typeName, ...chain])) {
        return false;
      }
    }
    return true;
  }

  // sub_b2e39c (0xb2e39c) -> sub_b2e4d0 (0xb2e4d0): query kickable allied zombies inside oriented rect on same row
  resolveQueryKickableAllied(board, rectSpec, props) {
    const b = board || this.m_board;
    if (!b || !Array.isArray(b.zombies) || !rectSpec) return [];
    const { LAWN_X, BOARD_TO_PX } = getApkShared();
    const dirSign = (this.hypnotized || this.walkingRight) ? 1.0 : -1.0;
    const rW = Number(rectSpec.mWidth ?? 0);
    const rX = Number(rectSpec.mX ?? 0);
    if (rW <= 0) return [];
    const selfBx = typeof b._screenToBoardX === "function"
      ? b._screenToBoardX(this.x)
      : (200.0 + (this.x - LAWN_X) / (BOARD_TO_PX || 1));
    const minBx = (selfBx - (rW >> 1)) + dirSign * rX;
    const maxBx = minBx + rW;
    const out = [];
    for (let i = 0; i < b.zombies.length; i++) {
      const cand = b.zombies[i];
      if (!cand || cand.row !== this.row) continue;
      const candBx = typeof b._screenToBoardX === "function"
        ? b._screenToBoardX(cand.x)
        : (200.0 + (cand.x - LAWN_X) / (BOARD_TO_PX || 1));
      if (candBx >= minBx && candBx <= maxBx && this.resolveFilterCandidateAllied(b, cand, props)) {
        out.push(cand);
      }
    }
    return out;
  }

  // sub_c3d428 (0xc3d428): Zombie::SetState
  transitionZombieState(board, stateId, forceRestart = false) {
    const nextState = Number(stateId);
    if (!forceRestart && Number(this.m_state) === nextState) return this;
    const prevState = Number(this.m_state);
    if (prevState === ZS_START_TOSS) this.exitStateStartToss(board);
    else if (prevState === ZS_TOSSING) this.exitStateTossing(board);
    this.m_state = nextState;
    this.m_stateElapsed = 0;
    if (nextState === ZS_START_TOSS) this.enterStateStartToss(board);
    else if (nextState === ZS_TOSSING) this.enterStateTossing(board);
    return this;
  }

  // sub_14d90fc @ 0x14d90fc: RtWeakPtr copy-init helper
  wrapWeakPtr(src = null) {
    return src ? { ptr: src } : { ptr: null };
  }

  // sub_6fdddc @ 0x6fdddc: Sexy::Delegate1<std::string const&> completion callback binding
  bindAnimCallbackDelegate(rig, ownerWeak, callbackName) {
    if (!rig) return null;
    const binding = { target: ownerWeak ? ownerWeak.ptr : this, callback: String(callbackName || "") };
    rig.m_completionCallback = binding.callback;
    rig.m_completionDelegate = binding;
    return binding;
  }

  // sub_c506b4 @ 0xc506b4: Zombie::updateWalking (vfunc_124)
  invokeBaseUpdateWalking(board, dt, spdFactor, zProps, walkCtx) {
    return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
  }

  // sub_c5082c @ 0xc5082c: Zombie::updateEating (vfunc_127)
  invokeBaseUpdateEating(board, targetPlant, dt, spdFactor, zProps, tpFw) {
    return super.updateEating(board, targetPlant, dt, spdFactor, zProps, tpFw);
  }

  // sub_b2e940 (0xb2e940): play "jam_transition_start" once on ZombieAnimRig with RMethod callback "spinIntroComplete"
  resolvePlayJamTransition(rig, callbackName) {
    if (rig) {
      if (typeof rig.playAnim === "function") {
        rig.playAnim("jam_transition_start", "once", 0, false);
      }
      rig.m_completionCallback = callbackName;
    }
    return rig;
  }

  // sub_b2f32c (0xb2f32c): launch kicked allied zombie along parabolic arc (TossDistance, TossHeight, TossTime)
  resolveLaunchKickedAllied(board, ally, props) {
    if (!ally) return false;
    const { BOARD_TO_PX } = getApkShared();
    const dirSign = (this.hypnotized || this.walkingRight) ? 1.0 : -1.0;
    const tossDistBu = Number(props.TossDistance ?? 192.0);
    const tossHeightBu = Number(props.TossHeight ?? 60.0);
    const tossTime = Math.max(0.1, Number(props.TossTime ?? 0.5));
    const pxScale = Number(BOARD_TO_PX || 1.0);
    ally.launchArc = {
      startX: ally.x,
      targetX: ally.x + dirSign * tossDistBu * pxScale,
      peakH: tossHeightBu * pxScale,
      dur: tossTime,
      elapsed: 0,
    };
    return true;
  }

  // sub_b2f25c (0xb2f25c): enter ZS_Tossing (17), find allies in TossTargetRect (+0x260), and toss each via sub_b2f32c
  resolveEnterTossingFind(board = null) {
    this.transitionZombieState(board, ZS_TOSSING, false);
    const props = this.resolveResolveZombieEightiesBreakDancerPropsProps(board);
    const targets = this.resolveQueryKickableAllied(board, props.TossTargetRect, props);
    for (let i = 0; i < targets.length; i++) {
      this.resolveLaunchKickedAllied(board, targets[i], props);
    }
    return targets.length;
  }

  // Reflected RMethods @ 0xb2eb40, 0xb2ee70, 0xb2f1a8
  spinIntroComplete(board = null) {
    const rig = this.ensureAnimRig();
    if (rig && typeof rig.playAnim === "function") {
      rig.playAnim("spin", "once", 0, false);
      rig.m_completionCallback = "spinMainComplete";
    }
    return this.resolveEnterTossingFind(board);
  }

  spinMainComplete(_board = null) {
    const rig = this.ensureAnimRig();
    if (rig && typeof rig.playAnim === "function") {
      rig.playAnim("jam_transition_end", "once", 0, false);
      rig.m_completionCallback = "spinOutroComplete";
    }
    return rig;
  }

  spinOutroComplete(board = null) {
    return this.transitionZombieState(board, 1, false);
  }

  // vfunc_64 @ 0xb2de6c
  isJamActive(board = null) {
    this.m_isJamming = true;
    this.jamActive = true;
    const rig = this.ensureAnimRig();
    rig.m_isJamming = true;
    const props = this.resolveResolveZombieEightiesBreakDancerPropsProps(board);
    const baseSpd = Number(props.Speed ?? this.speed ?? 0);
    const mult = Number(props.JamWalkSpeedMult ?? 1.0);
    this.invokeSetWalkSpeed(rig, baseSpd * mult, mult);
    this.resolveRefreshCurrentState();
    return true;
  }

  // vfunc_65 @ 0xb2df00
  getJamSpeedMultiplier(board = null) {
    this.m_isJamming = false;
    this.jamActive = false;
    const rig = this.ensureAnimRig();
    rig.m_isJamming = false;
    const props = this.resolveResolveZombieEightiesBreakDancerPropsProps(board);
    const baseSpd = Number(props.Speed ?? this.speed ?? 0);
    this.invokeSetWalkSpeed(rig, baseSpd, 1.0);
    this.resolveRefreshCurrentState();
    return 1.0;
  }

  // vfunc_66 @ 0xb2df74
  onJamChanged(board = null, _arg2 = null, _arg3 = null, sretOut = null) {
    const props = this.resolveResolveZombieEightiesBreakDancerPropsProps(board);
    const style = String(props.JamStyle ?? "");
    if (sretOut && typeof sretOut === "object") {
      sretOut.value = style;
    }
    return style;
  }

  // vfunc_124 @ 0xb2e184
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    const b = board || this.m_board;
    if ((this.m_isJamming || this.jamActive) && this.updateWitchHazelInternal(b)) {
      const props = this.resolveResolveZombieEightiesBreakDancerPropsProps(b, zProps);
      const queryRect = props.AttackRect || props.TossTargetRect;
      const targets = this.resolveQueryKickableAllied(b, queryRect, props);
      if (targets.length > 0 && !this.resolveZombieIsInStateStateId(ZS_START_TOSS) && !this.resolveZombieIsInStateStateId(ZS_TOSSING)) {
        this.transitionZombieState(b, ZS_START_TOSS, false);
      }
    }
    return this.invokeBaseUpdateWalking(b, dt, spdFactor, zProps, walkCtx);
  }

  // vfunc_127 @ 0xb2e2e4
  updateEating(board, targetPlant, dt, spdFactor, zProps, tpFw) {
    const b = board || this.m_board;
    if ((this.m_isJamming || this.jamActive) && this.updateWitchHazelInternal(b)) {
      const props = this.resolveResolveZombieEightiesBreakDancerPropsProps(b, zProps);
      const queryRect = props.AttackRect || props.TossTargetRect;
      const targets = this.resolveQueryKickableAllied(b, queryRect, props);
      if (targets.length > 0 && !this.resolveZombieIsInStateStateId(ZS_START_TOSS) && !this.resolveZombieIsInStateStateId(ZS_TOSSING)) {
        this.transitionZombieState(b, ZS_START_TOSS, false);
      }
    }
    return this.invokeBaseUpdateEating(board, targetPlant, dt, spdFactor, zProps, tpFw);
  }

  // vfunc_170 @ 0xb2f1e4
  onPopAnimEvent(boardOrRig, cmdName, _frameIdx = 0) {
    const ev = typeof cmdName === "string" ? cmdName : String(boardOrRig || "");
    const b = (boardOrRig && Array.isArray(boardOrRig.zombies)) ? boardOrRig : this.m_board;
    if (this.resolveZombieIsInStateStateId(ZS_START_TOSS) && ev === "use_action") {
      return this.resolveEnterTossingFind(b);
    }
    return 0;
  }

  // vfunc_204 @ 0xb2e7f0
  enterStateStartToss(_board = null) {
    const rig = this.ensureAnimRig();
    const ownerWeak = this.wrapWeakPtr(this);
    this.bindAnimCallbackDelegate(rig, ownerWeak, "spinIntroComplete");
    return this.resolvePlayJamTransition(rig, "spinIntroComplete");
  }

  // vfunc_205 @ 0xb2eb2c
  updateStateStartToss() {}

  // vfunc_206 @ 0xb2eb30
  exitStateStartToss() {}

  // vfunc_207 @ 0xb2eb34
  enterStateTossing() {}

  // vfunc_208 @ 0xb2eb38
  updateStateTossing() {}

  // vfunc_209 @ 0xb2eb3c
  exitStateTossing() {}
}

export class ZombieEightiesBreakDancerProps extends PropertySheetBase {
  constructor(...args) {
    super(...args);
    this.JamStyle = "";
    this.JamWalkSpeedMult = 0.0;
    this.TossTime = 0.0;
    this.TossHeight = 0.0;
    this.TossDistance = 0.0;
    this.TossTargetRect = { mX: 0, mY: 0, mWidth: 0, mHeight: 0 };
    this.ZombiesToNotKick = { ListType: "excludelist", List: [] };
  }
}

RtClassRegistry.registerOopClass("ZombieEightiesBreakDancerProps", ZombieEightiesBreakDancerProps, "PropertySheetBase", {
  sourceBinary: "libPVZ2.so",
  sizeof: 664,
});

RtClassRegistry.registerOopClass(
  "ZombieEightiesBreakDancer",
  ZombieEightiesBreakDancer,
  "Zombie",
  ZombieEightiesBreakDancer.binaryMetadata
);
export default ZombieEightiesBreakDancer;
