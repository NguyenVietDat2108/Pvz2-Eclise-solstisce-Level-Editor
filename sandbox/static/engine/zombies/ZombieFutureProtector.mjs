/**
 * ZombieFutureProtector.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieFutureProtector.
 * RTTI Inheritance: ZombieFutureProtector -> ZombieMech -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d2440 (214 virtual slots)
 * Bound Solstice Entities: future_protector, iz_shield, future_protector_veteran, future_protector_template
 */
import { PropertySheetBase, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieMech } from "./ZombieMech.mjs";

const ZS_MECH_EMPEACH_STUN = 16;
const ZS_PROTECTOR_ACTIVATING_SHIELD = 17;
const ZS_PROTECTOR_DEACTIVATING_SHIELD = 18;

export class ZombieFutureProtector extends ZombieMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d2440",
    virtualSlotCount: 214,
    rttiChain: [
      "ZombieFutureProtector",
      "ZombieMech",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "future_protector",
      "iz_shield",
      "future_protector_veteran",
      "future_protector_template",
    ],
    referencedClipsAndEvents: [
      "Play_Zomb_Future_Protector_Walk_Stop",
      "Play_Zomb_Future_Protector_Walk_Start",
      "onShieldActivateAnimationDone",
      "onShieldDeactivateAnimationDone",
    ],
  });

  constructor(...args) {
    super(...args);
    this.m_damageState = 0;
    this.m_shieldIsActive = false;
    this.m_shieldCount = 1;
    this.m_shieldReactivationDelay = 0.0;
    this.m_shieldPtr = null;
    this.m_playedWalkSound = false;
    this.m_stoppedWalkSound = false;
    this.m_shieldWasActive = false;
    this.m_registeredMessageListeners = [];
  }

  // sub_b46d88 (0xb46d88): resolve ZombieFutureProtectorProps from m_props (+0x440 / 1088)
  resolveResolveZombieFutureProtectorPropsProps(board = null, zProps = null) {
    if (zProps && typeof zProps === "object") return zProps;
    const b = board || this.m_board;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    if (zm && zm.props) return zm.props;
    if (this.m_props && typeof this.m_props === "object") return this.m_props;
    if (this.obb && this.obb.props && this.obb.props.objdata) return this.obb.props.objdata;
    return new ZombieFutureProtectorProps();
  }

  // sub_c3e204 (0xc3e204): Zombie::IsDeadOrDying
  isZombieDyingOrDead() {
    if (this.hp <= 0 || this.bleedingOut || this.mowedDown) return true;
    const st = Number(this.m_state);
    return st >= 3 && st <= 14 && st !== 10;
  }

  // sub_5d8abc (0x5d8abc): RtWeakPtr::IsValid
  resolveWeakPtr(ptrObj) {
    return Boolean(ptrObj && typeof ptrObj === "object" && !ptrObj.dead && !ptrObj.m_dead);
  }

  // sub_a38d18 (0xa38d18): AudioMgr::PlayEventByName
  invokePostEvent(eventName, board = null) {
    const b = board || this.m_board;
    if (b && typeof b._playSfx === "function" && eventName) {
      b._playSfx(eventName);
      return true;
    }
    return false;
  }

  // sub_a38b88 (0xa38b88): AudioMgr::PlayEventFromStdString
  resolveAudioMgrPlayEventFromStdString(soundField, board = null) {
    if (typeof soundField === "string" && soundField.length > 0) {
      return this.invokePostEvent(soundField, board);
    }
    return false;
  }

  // sub_c3c6d8 @ 0xc3c6d8: Zombie::initEntity (vfunc_7)
  invokeBaseInitEntity(board = null) {
    return typeof super.initEntity === "function" ? super.initEntity(board) : this;
  }

  // sub_96c4d8 @ 0x96c4d8: register message listener delegates on the Zombie
  invokeSubscribe(listenerIds) {
    this.m_registeredMessageListeners = Array.isArray(listenerIds) ? listenerIds.slice() : [];
    return this.m_registeredMessageListeners.length;
  }

  // sub_b47498 @ 0xb47498: ZombieMech::updateEntity (vfunc_29)
  invokeMechBaseUpdateEntity(board, dt, spdFactor, zProps) {
    return super.updateEntity(board, dt, spdFactor, zProps);
  }

  // sub_c50324 @ 0xc50324: Zombie::onWalkAnimCycle (vfunc_123)
  invokeBaseOnWalkAnimCycle(board = null) {
    return typeof super.onWalkAnimCycle === "function" ? super.onWalkAnimCycle(board) : undefined;
  }

  // sub_c506b4 @ 0xc506b4: Zombie::updateWalking (vfunc_124)
  invokeBaseUpdateWalking(board, dt, spdFactor, zProps, walkCtx) {
    return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
  }

  // sub_c51980 @ 0xc51980: Zombie::onEnterDieCleanup (vfunc_132)
  invokeBaseOnEnterDieCleanup(board = null, dieReason = 0) {
    return typeof super.onEnterDieCleanup === "function" ? super.onEnterDieCleanup(board, dieReason) : true;
  }

  // sub_14d90fc @ 0x14d90fc: RtWeakPtr copy-init helper
  wrapWeakPtr(src = null) {
    return src ? { ptr: src } : { ptr: null };
  }

  // sub_14d91c8 @ 0x14d91c8: RtWeakPtr move-assign helper
  assignWeakPtr(dstRef, srcRef) {
    const val = srcRef ? srcRef.ptr : null;
    if (srcRef) srcRef.ptr = null;
    if (dstRef) dstRef.ptr = val;
    return val;
  }

  // sub_6fdddc @ 0x6fdddc: Sexy::Delegate1<std::string const&> completion callback binding
  bindAnimCallbackDelegate(rig, ownerWeak, callbackName) {
    if (!rig) return null;
    const binding = { target: ownerWeak ? ownerWeak.ptr : this, callback: String(callbackName || "") };
    rig.m_completionCallback = binding.callback;
    rig.m_completionDelegate = binding;
    return binding;
  }

  // sub_c3d428 (0xc3d428): Zombie::SetState
  transitionZombieState(board, stateId, forceRestart = false) {
    const nextState = Number(stateId);
    if (!forceRestart && Number(this.m_state) === nextState) return this;
    const prevState = Number(this.m_state);
    if (prevState === ZS_PROTECTOR_ACTIVATING_SHIELD) {
      this.exitStateProtectorActivatingShield(board);
    } else if (prevState === ZS_PROTECTOR_DEACTIVATING_SHIELD) {
      this.exitStateProtectorDeactivatingShield(board);
    }
    this.m_state = nextState;
    this.m_stateElapsed = 0;
    if (nextState === ZS_PROTECTOR_ACTIVATING_SHIELD) {
      this.enterStateProtectorActivatingShield(board);
    } else if (nextState === ZS_PROTECTOR_DEACTIVATING_SHIELD) {
      this.enterStateProtectorDeactivatingShield(board);
    }
    return this;
  }

  // sub_b4700c (0xb4700c): spawn & initialize GridItemProtectorShield ("protectorshield") with ShieldSizeX/Y and ShieldHP
  resolveSpawnInitializeGridItemProtectorShield(board = null, zProps = null) {
    const props = this.resolveResolveZombieFutureProtectorPropsProps(board, zProps);
    const shieldObj = {
      typeName: "protectorshield",
      m_sizeX: Number(props.ShieldSizeX ?? 3.0),
      m_sizeY: Number(props.ShieldSizeY ?? 3.0),
      hp: Number(props.ShieldHP ?? 1200.0),
      maxHp: Number(props.ShieldHP ?? 1200.0),
      m_state: 0,
      m_owner: this,
      x: this.x,
      row: this.row,
      dead: false,
    };
    this.m_shieldPtr = shieldObj;
    return shieldObj;
  }

  // sub_b4722c (0xb4722c): activate protector force-field dome and enter ZS_Protector_ActivatingShield (17)
  resolveActivateProtectorForce(board = null, zProps = null) {
    if (!this.m_shieldIsActive) {
      this.m_shieldIsActive = true;
      if (!this.resolveWeakPtr(this.m_shieldPtr)) {
        this.resolveSpawnInitializeGridItemProtectorShield(board, zProps);
      }
      if (this.resolveWeakPtr(this.m_shieldPtr)) {
        // sub_10d27b4 (0x10d27b4): transition GridItemProtectorShield to active state 1
        this.m_shieldPtr.m_state = 1;
      }
      if (!this.isZombieDyingOrDead()) {
        this.transitionZombieState(board, ZS_PROTECTOR_ACTIVATING_SHIELD, false);
      }
    }
    return this.m_shieldIsActive;
  }

  // sub_b46b80 (0xb46b80): deactivate active shield, schedule ShieldReactivationDelay (+0x280), and enter ZS_Protector_DeactivatingShield (18)
  resolveDeactivateActiveShield(board = null) {
    if (this.m_shieldIsActive) {
      this.m_shieldIsActive = false;
      if (this.resolveWeakPtr(this.m_shieldPtr)) {
        // sub_10d2ca8 (0x10d2ca8): transition GridItemProtectorShield to deactivating state 3
        this.m_shieldPtr.m_state = 3;
      }
      if (!this.isZombieDyingOrDead()) {
        this.transitionZombieState(board, ZS_PROTECTOR_DEACTIVATING_SHIELD, false);
      }
      const b = board || this.m_board;
      const props = this.resolveResolveZombieFutureProtectorPropsProps(b);
      const curT = Number((b && b.time) || 0);
      this.m_shieldReactivationDelay = curT + Number(props.ShieldReactivationDelay ?? -1.0);
    }
    return this;
  }

  // sub_b47bcc (0xb47bcc): ZombieMech::vfunc_12 cleanup of m_shieldPtr and base Zombie::vfunc_12 (0xc40854)
  invokeMechBaseOnRemovedFromBoard(board = null) {
    if (this.resolveWeakPtr(this.m_shieldPtr)) {
      this.m_shieldPtr.dead = true;
      this.m_shieldPtr.m_dead = true;
    }
    this.m_shieldPtr = null;
    if (typeof super.onRemovedFromBoard === "function") {
      return super.onRemovedFromBoard(board);
    }
    return this;
  }

  // Reflected RMethods @ 0xb4767c & 0xb476b8
  onShieldActivateAnimationDone(board = null) {
    return this.transitionZombieState(board, 1, false);
  }

  onShieldDeactivateAnimationDone(board = null) {
    return this.transitionZombieState(board, 1, false);
  }

  // vfunc_7 @ 0xb46e9c
  initEntity(board = null) {
    this.invokeBaseInitEntity(board);
    this.invokeSubscribe([0x13c3394, 0xda0538, 0xda053c]);
    return this;
  }

  // vfunc_12 @ 0xb47af4
  onRemovedFromBoard(board = null) {
    if (!this.m_stoppedWalkSound) {
      this.invokePostEvent("Play_Zomb_Future_Protector_Walk_Stop", board);
      this.m_stoppedWalkSound = true;
    }
    return this.invokeMechBaseOnRemovedFromBoard(board);
  }

  // vfunc_25 @ 0xb46b70
  onTeamFlagsChanged(board = null) {
    if (this.hypnotized || (Number(this.m_teamFlags || 0) & 1) !== 0) {
      if (this.shieldActive && !this.protectorShieldInfinite) {
        this.shieldActive = false;
      }
      return this.resolveDeactivateActiveShield(board);
    }
    return this;
  }

  // vfunc_29 @ 0xb4733c
  updateEntity(board, dt, spdFactor, zProps) {
    const res = this.invokeMechBaseUpdateEntity(board, dt, spdFactor, zProps);
    const props = this.resolveResolveZombieFutureProtectorPropsProps(board, zProps);
    const maxHp = Math.max(1, Math.trunc(Number(this.maxHp || props.Hitpoints || 1)));
    const stepHp = Math.max(1, Math.trunc(maxHp / 7));
    const curHp = Math.max(0, Math.trunc(Number(this.hp ?? maxHp)));
    const rawState = Math.max(0, 6 - Math.trunc(curHp / stepHp));
    const nextDamageState = rawState < 6 ? rawState : 6;
    if (nextDamageState !== this.m_damageState) {
      this.m_damageState = nextDamageState;
      const rig = this.ensureAnimRig();
      rig.m_damageState = nextDamageState;
    }
    return res;
  }

  // vfunc_69 @ 0xb47740
  onHitByEMP(boardOrDuration, affSetOrFlags) {
    // Live 60FPS PlantEMPea / BoardUpdate query passes (board, affSet: Set) to check EMP eligibility
    if (affSetOrFlags instanceof Set) {
      const zTypeLow = String(this.typeName || "").toLowerCase();
      const zIdLow = String(this.id || "").toLowerCase();
      return affSetOrFlags.has(zTypeLow) || affSetOrFlags.has(zIdLow) || true;
    }
    // C++ ZombieFutureProtector::vfunc_69 @ 0xb47740: deactivate shield and enter ZS_MECH_EMPeachStun (16)
    this.resolveDeactivateActiveShield(null);
    this.m_empStunDuration = Number(boardOrDuration || 0.0);
    this.m_empStunFlags = Number(affSetOrFlags || 0);
    return this.transitionZombieState(null, ZS_MECH_EMPEACH_STUN, false);
  }

  // vfunc_71 @ 0xb47714
  onConditionApplied(board, condEnumVal, _dur, _cLow, _opts) {
    const cond = typeof board === "number" ? board : Number(condEnumVal);
    const b = typeof board === "object" ? board : null;
    if ((cond === 1 || cond === 23 || cond === 31 || cond === 57) && this.shieldActive && !this.protectorShieldInfinite) {
      this.shieldActive = false;
    }
    // C++ bitmask 0x100000000000804 (cond 2, 11, 56) + loss-of-control shield deactivation
    if (cond === 2 || cond === 11 || cond === 56 || cond === 1 || cond === 23 || cond === 31 || cond === 57) {
      this.resolveDeactivateActiveShield(b);
    }
    return true;
  }

  // vfunc_123 @ 0xb4779c
  onWalkAnimCycle(board = null) {
    this.invokeBaseOnWalkAnimCycle(board);
    if (!this.m_playedWalkSound) {
      this.invokePostEvent("Play_Zomb_Future_Protector_Walk_Start", board);
      this.m_playedWalkSound = true;
    }
    return this.m_playedWalkSound;
  }

  // vfunc_124 @ 0xb47874
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    const b = board || this.m_board;
    const walkRes = this.invokeBaseUpdateWalking(b, dt, spdFactor, zProps, walkCtx);

    if (!this.m_shieldIsActive) {
      const nowT = Number((b && b.time) || 0);
      if (nowT > this.m_shieldReactivationDelay && this.m_shieldCount !== 0 && !this.hypnotized) {
        const props = this.resolveResolveZombieFutureProtectorPropsProps(b, zProps);
        const actCol = Number(props.ShieldActivationColumn ?? 15.0);
        const intCol = Math.trunc(actCol);
        const fracCol = actCol - intCol;
        const threshBx = Math.trunc(fracCol * 64.0 + ((intCol << 6) + 232));
        const { LAWN_X, CELL_W } = getApkShared();
        const curBx = b && typeof b._screenToBoardX === "function"
          ? b._screenToBoardX(this.x)
          : (typeof this.x === "number" && CELL_W > 0 ? (200.0 + ((this.x - LAWN_X) / CELL_W) * 64.0) : Infinity);
        if (curBx <= threshBx) {
          this.resolveActivateProtectorForce(b, props);
        }
      }
    }

    if (this.resolveWeakPtr(this.m_shieldPtr)) {
      this.m_shieldPtr.x = this.x;
      this.m_shieldPtr.row = this.row;
    }
    return walkRes;
  }

  // vfunc_132 @ 0xb47a14
  onEnterDieCleanup(board = null, dieReason = 0) {
    if (!this.m_stoppedWalkSound) {
      this.invokePostEvent("Play_Zomb_Future_Protector_Walk_Stop", board);
      this.m_stoppedWalkSound = true;
    }
    return this.invokeBaseOnEnterDieCleanup(board, dieReason);
  }

  // vfunc_169 @ 0xb46cd0
  setupFromProps(board = null, zProps = null) {
    this.m_shieldIsActive = false;
    this.m_shieldWasActive = false;
    this.m_playedWalkSound = false;
    this.m_stoppedWalkSound = false;
    const props = this.resolveResolveZombieFutureProtectorPropsProps(board, zProps);
    this.m_shieldCount = Math.trunc(Number(props.ShieldCount ?? 1));
    const emptyWeak = this.wrapWeakPtr(null);
    const shieldRef = { ptr: this.m_shieldPtr };
    this.m_shieldPtr = this.assignWeakPtr(shieldRef, emptyWeak);
    this.m_shieldReactivationDelay = 0.0;
    this.m_damageState = 0;
    return props;
  }

  // vfunc_171 @ 0xb476fc
  onElementalDamageApplied(board = null) {
    return this.resolveDeactivateActiveShield(board);
  }

  // vfunc_185 @ 0xb476f8
  onDeathCleanup(board = null) {
    return this.resolveDeactivateActiveShield(board);
  }

  // vfunc_207 @ 0xb47cc8
  enterStateProtectorActivatingShield(board = null) {
    const rig = this.ensureAnimRig();
    const ownerWeak = this.wrapWeakPtr(this);
    this.bindAnimCallbackDelegate(rig, ownerWeak, "onShieldActivateAnimationDone");
    const props = this.resolveResolveZombieFutureProtectorPropsProps(board);
    return this.resolveAudioMgrPlayEventFromStdString(props.ActivateShieldSound, board);
  }

  // vfunc_208 @ 0xb47ee8
  updateStateProtectorActivatingShield() {}

  // vfunc_209 @ 0xb47eec
  exitStateProtectorActivatingShield() {}

  // vfunc_210 @ 0xb47ef0
  enterStateProtectorDeactivatingShield(board = null) {
    if (!this.isZombieDyingOrDead()) {
      const rig = this.ensureAnimRig();
      const ownerWeak = this.wrapWeakPtr(this);
      this.bindAnimCallbackDelegate(rig, ownerWeak, "onShieldDeactivateAnimationDone");
    }
    const props = this.resolveResolveZombieFutureProtectorPropsProps(board);
    return this.resolveAudioMgrPlayEventFromStdString(props.DeactivateShieldSound, board);
  }

  // vfunc_211 @ 0xb4811c
  updateStateProtectorDeactivatingShield() {}

  // vfunc_212 @ 0xb48120
  exitStateProtectorDeactivatingShield() {}

  // vfunc_213 @ 0xb47704
  vfunc_213(targetZombie = null) {
    if (targetZombie !== this) {
      return this;
    }
    return this.resolveDeactivateActiveShield(null);
  }
}

export class ZombieFutureProtectorProps extends PropertySheetBase {
  constructor(...args) {
    super(...args);
    this.ShieldActivationColumn = 15.0;
    this.ShieldSizeX = 3.0;
    this.ShieldSizeY = 3.0;
    this.ShieldHP = 1200.0;
    this.ShieldCount = 1;
    this.ShieldReactivationDelay = -1.0;
    this.ShieldDiesUponLossOfControl = true;
  }
}

RtClassRegistry.registerOopClass("ZombieFutureProtectorProps", ZombieFutureProtectorProps, "PropertySheetBase", {
  sourceBinary: "libPVZ2.so",
  sizeof: 696,
});

RtClassRegistry.registerOopClass(
  "ZombieFutureProtector",
  ZombieFutureProtector,
  "ZombieMech",
  ZombieFutureProtector.binaryMetadata
);
export default ZombieFutureProtector;
