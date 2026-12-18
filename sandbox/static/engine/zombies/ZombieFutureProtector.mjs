/**
 * ZombieFutureProtector.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieFutureProtector.
 * RTTI Inheritance: ZombieFutureProtector -> ZombieMech -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d2440 (214 virtual slots)
 * Bound Solstice Entities: future_protector, iz_shield, future_protector_veteran, future_protector_template
 */
import { ZombieMech } from "./ZombieMech.mjs";
import { ZOMBIE_STATE } from "../core/CppCores.mjs";

const STATE_MECH_EMP_STUN = 16;          // sub_b4d0a4 (0xb4d0a4): ZS_MECH_EMPeachStun
const STATE_ACTIVATING_SHIELD = 17;      // sub_b45f50 (0xb45f50): ZS_Protector_ActivatingShield
const STATE_DEACTIVATING_SHIELD = 18;    // sub_b45f50 (0xb45f50): ZS_Protector_DeactivatingShield
const SHIELD_START_DEFAULT_DUR = 51.0 / 30.0; // POPANIM_ZOMBIE_ZOMBIE_FUTURE_PROTECTOR clip "shield_start" (51f @ 30fps)
const SHIELD_END_DEFAULT_DUR = 28.0 / 30.0;   // POPANIM_ZOMBIE_ZOMBIE_FUTURE_PROTECTOR clip "shield_end" (28f @ 30fps)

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

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieFutureProtector" });
    this.m_teamFlags = 2;                 // u8_24 (+0x24): bit 1 (2) = zombie team, bit 0 (1) = plant/hypnotized team
    this.m_protectorDamageState = 0;      // i32_460 (+0x460): 0..6 dome crack stage
    this.m_shieldIsActive = false;        // u8_464 (+0x464)
    this.m_shieldCount = 10;              // i32_468 (+0x468): -1 = infinite rebuilds
    this.m_shieldReactivationTime = 0.0;  // f32_46c (+0x46c): absolute board time when shield can reactivate
    this.m_shieldPtr = null;              // RtWeakPtr<GridItemProtectorShield> (+0x470 / this + 1136)
    this.m_playedWalkSound = false;       // u8_478 (+0x478)
    this.m_stoppedWalkSound = false;      // u8_479 (+0x479)
    this.m_shieldReservedFlag = 0;        // u8_47a (+0x47a)
    this._protectorState = ZOMBIE_STATE.IDLE;
    this._protectorStateRem = 0.0;
    this._protectorCoreReady = false;
    this._protectorDeathLatched = false;
    this._protectorDelegates = null;
    this._cppOrigActivationCol = null;
  }

  // Resolve live RtClassRegistry ZombieMech prototype so parent virtual calls dispatch through promoted RTTI hierarchy
  cppMechProto() {
    const Reg = typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
    const Ctor = Reg && typeof Reg.getConstructor === "function" ? Reg.getConstructor("ZombieMech") : null;
    return (Ctor && Ctor.prototype) || ZombieMech.prototype;
  }

  // sub_b46d88 (0xb46d88): resolves ZombieFutureProtectorProps from +0x440 (this + 1088)
  cppResolveProtectorProps(board = null, zProps = null) {
    return this.cppResolveMechProps(board, zProps);
  }

  cppGetBoardTime(board = null) {
    const b = board || this.m_board || null;
    if (b && typeof b.animTime === "number") return b.animTime;
    return Number(this._protectorLocalClock || 0);
  }

  cppGetBoardX600p(board = null) {
    const b = board || this.m_board || null;
    if (b && typeof b._screenToBoardX === "function") {
      return Number(b._screenToBoardX(this.x));
    }
    const L = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
    const lawnX = Number((b && b.LAWN_X) ?? L.LAWN_X ?? 457);
    const cellW = Math.max(1, Number((b && b.CELL_W) ?? L.CELL_W ?? 98.304));
    return 200.0 + ((Number(this.x || lawnX) - lawnX) / cellW) * 64.0;
  }

  cppInstallLethalHpTrap() {
    // Hooks lethal HP transition (m_health <= 0 -> ZS_Die / OnDeathCleanup / OnRemovedFromBoard)
    // so 0xb476f8, 0xb47a14, and 0xb47af4 run deterministically before splice.
    if (this._protectorHpTrapped) return;
    const desc = Object.getOwnPropertyDescriptor(this, "hp");
    if (desc && desc.configurable === false) return;
    this._protectorHpTrapped = true;
    let curHpVal = Number(this.hp ?? 600);
    const self = this;
    Object.defineProperty(this, "hp", {
      configurable: true,
      enumerable: true,
      get() {
        return curHpVal;
      },
      set(nextVal) {
        const prev = curHpVal;
        curHpVal = Number(nextVal);
        if (prev > 0 && curHpVal <= 0 && !self._protectorDeathLatched) {
          self._protectorDeathLatched = true;
          const b = self.m_board || null;
          self.onDeathCleanup(b);
          self.enterStateDie(b);
          self.onRemovedFromBoardForGameObject(b);
        }
      },
    });
  }

  // sub_b4700c (0xb4700c): spawns and configures virtual GridItemProtectorShield ("protectorshield")
  cppCreateProtectorShield(board = null, zProps = null) {
    const b = board || this.m_board || null;
    const props = this.cppResolveProtectorProps(b, zProps);
    const sizeX = Number(props.ShieldSizeX ?? this.protectorShieldSizeX ?? 3.0);
    const sizeY = Number(props.ShieldSizeY ?? this.protectorShieldSizeY ?? 3.0);
    const rawHp = Number(props.ShieldHP ?? this.protectorShieldMaxHp ?? 900);
    const shieldObj = {
      id: "protectorshield",
      owner: this,
      state: 0, // +0x13c: 0=inactive, 1=active, 3=deactivating (sub_10d27b4 / sub_10d2ca8)
      stateStartTime: 0.0, // +0x140
      sizeX, // +0x144 (sub_10d2798 @ 0x10d2798)
      sizeY, // +0x148
      maxHp: rawHp, // +0x138 (sub_10d27a4 @ 0x10d27a4)
      hp: rawHp < 0 ? 1e9 : Math.max(1, rawHp),
      infinite: rawHp < 0,
      x: Number(this.x || 0),
      row: Number(this.row || 0),
    };
    this.m_shieldPtr = shieldObj;
    this.protectorShieldSizeX = sizeX;
    this.protectorShieldSizeY = sizeY;
    this.protectorShieldMaxHp = rawHp;
    this.protectorShieldInfinite = rawHp < 0;
    return shieldObj;
  }

  // sub_b4722c (0xb4722c): activates GridItemProtectorShield (sub_10d27b4 @ 0x10d27b4) and enters state 17
  cppActivateShield(board = null, zProps = null) {
    if (this.m_shieldIsActive) {
      return false;
    }
    const b = board || this.m_board || null;
    const props = this.cppResolveProtectorProps(b, zProps);
    this.m_shieldIsActive = true;
    this.shieldActive = true;
    this._protectorActivatedOnce = true;

    if (!this.m_shieldPtr) {
      this.cppCreateProtectorShield(b, props);
    }
    const sh = this.m_shieldPtr;
    const rawHp = Number(props.ShieldHP ?? this.protectorShieldMaxHp ?? 900);
    this.protectorShieldMaxHp = rawHp;
    this.protectorShieldInfinite = rawHp < 0;
    this.protectorShieldHp = rawHp < 0 ? 1e9 : Math.max(1, rawHp);
    if (sh) {
      sh.state = 1; // sub_10d27b4 (0x10d27b4): *(int32_t*)(shield + 0x13c) = 1
      sh.stateStartTime = this.cppGetBoardTime(b);
      sh.hp = this.protectorShieldHp;
      sh.x = Number(this.x || 0);
      sh.row = Number(this.row || 0);
    }

    const deadOrIncap = Boolean(
      this.hp <= 0 ||
      this.bleedingOut ||
      this.dying ||
      this.onEMPStun()
    );
    if (!deadOrIncap) {
      this.enterStateProtectorActivatingShield(b, props);
    }
    return true;
  }

  // sub_b46b80 (0xb46b80): deactivates GridItemProtectorShield (sub_10d2ca8 @ 0x10d2ca8), enters state 18, and arms reactivation delay
  cppDeactivateShield(board = null, isLossOfControl = false, suppressAnim = false) {
    if (!this.m_shieldIsActive && !this.shieldActive) {
      return this;
    }
    const b = board || this.m_board || null;
    const props = this.cppResolveProtectorProps(b);
    this.m_shieldIsActive = false;
    this.shieldActive = false;

    if (this.m_shieldPtr) {
      // sub_10d2ca8 (0x10d2ca8): transitions GridItemProtectorShield state (+0x13c) to 3
      this.m_shieldPtr.state = 3;
      this.m_shieldPtr.stateStartTime = this.cppGetBoardTime(b);
    }

    // ShieldCount (+0x27c -> i32_468) & ShieldDiesUponLossOfControl (+0x284):
    // Shield destruction always consumes 1 count (when m_shieldCount > 0); loss-of-control consumes 1 count only if ShieldDiesUponLossOfControl is true.
    const diesOnLoc = props.ShieldDiesUponLossOfControl !== undefined
      ? Boolean(props.ShieldDiesUponLossOfControl)
      : (this.protectorDiesOnLossOfControl !== false);
    if (!isLossOfControl || diesOnLoc) {
      if (this.m_shieldCount > 0) {
        this.m_shieldCount -= 1;
      }
      if (typeof this.protectorShieldCountRem === "number" && this.protectorShieldCountRem < 900000) {
        this.protectorShieldCountRem = Math.max(0, this.m_shieldCount);
      }
    }

    const reactDelay = Math.max(0.0, Number(props.ShieldReactivationDelay ?? this.protectorShieldReactDelay ?? 5.0));
    this.m_shieldReactivationTime = this.cppGetBoardTime(b) + reactDelay;
    // Keep monolith protectorShieldCooldown at 0 so legacy BoardUpdate fallback never races with m_shieldReactivationTime
    this.protectorShieldCooldown = 0.0;
    this.protectorShieldActivationCol = -1e9;

    const deadOrIncap = Boolean(
      suppressAnim ||
      this.hp <= 0 ||
      this.bleedingOut ||
      this.dying ||
      (this.freezeTimer || 0) > 0 ||
      (this.stunTimer || 0) > 0
    );
    if (!deadOrIncap) {
      this.enterStateProtectorDeactivatingShield(b, props);
    } else if (suppressAnim) {
      this.enterStateProtectorDeactivatingShield(b, props);
      this.exitStateProtectorDeactivatingShield(b);
    }
    return this;
  }

  // ZombieFutureProtector::vfunc_7 @ 0xb46e9c
  initObject(board = null, _zProps = null) {
    // 0xb46e9c: calls Zombie::vfunc_7 (0xc3c6d8) and registers 3 reflected delegates via sub_96c4d8 (0x96c4d8):
    // 1) slot offset 1704 shield-broken owner callback,
    // 2) "onShieldActivateAnimationDone" (0xda0538),
    // 3) "onShieldDeactivateAnimationDone" (0xda053c).
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (typeof super.initObject === "function") {
      super.initObject(board);
    }
    this._protectorDelegates = {
      onShieldKilled: (owner) => this.getForceFieldShieldOwner(owner, this.m_board),
      onShieldActivateAnimationDone: () => {
        const b = this.m_board || null;
        this.exitStateProtectorActivatingShield(b);
        this.enterStateWalk(b);
      },
      onShieldDeactivateAnimationDone: () => {
        const b = this.m_board || null;
        this.exitStateProtectorDeactivatingShield(b);
        this.enterStateWalk(b);
      },
    };
    this.cppInstallLethalHpTrap();
    return true;
  }

  // ZombieFutureProtector::vfunc_12 @ 0xb47af4
  onRemovedFromBoardForGameObject(board = null) {
    // 0xb47af4: if m_stoppedWalkSound (u8_479) == 0, posts "Play_Zomb_Future_Protector_Walk_Stop" (sub_a38d18 @ 0xa38d18)
    // and latches u8_479 = 1, then calls ZombieMech::vfunc_12 (0xb47bcc).
    const b = board || this.m_board || null;
    if (!this.m_stoppedWalkSound) {
      if (b && typeof b._playSfx === "function") {
        b._playSfx(ZombieFutureProtector.binaryMetadata.referencedClipsAndEvents[0], this.cppGetMechPanColumn(b));
      }
      this.m_stoppedWalkSound = true;
    }
    this.m_shieldIsActive = false;
    this.shieldActive = false;
    this.m_shieldPtr = null;
    return this.cppMechProto().onRemovedFromBoardForGameObject.call(this, b);
  }

  // ZombieFutureProtector::vfunc_25 @ 0xb46b70
  onTeamFlagsChanged(board = null) {
    // 0xb46b70: checks team bit 0 ((u8_24 & 1) != 0, plant/hypnotized team); if set, calls sub_b46b80 (0xb46b80) to drop shield.
    if (this.hypnotized) {
      this.m_teamFlags = 1;
    }
    if ((this.m_teamFlags & 1) === 0) {
      return this;
    }
    return this.cppDeactivateShield(board, true);
  }

  // ZombieFutureProtector::vfunc_29 @ 0xb4733c
  updateObject(board = null, dt = 1 / 60, spdFactor = 1.0, zProps = null) {
    // 0xb4733c: calls ZombieMech::vfunc_29 (0xb47498), then computes 6-stage dome damage index
    // clamp(6 - int(curHp) / int(int(maxHp) / 7), 0, 6) and updates ZombieAnimRig_FutureProtector::vfunc_67 (0xb48e50).
    const b = board || this.m_board || null;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    const stepDt = Number(dt) > 0 ? Number(dt) : (1.0 / 60.0);
    const spd = Number(spdFactor) > 0 ? Number(spdFactor) : 1.0;
    this._protectorLocalClock = Number(this._protectorLocalClock || 0) + stepDt;
    const props = this.cppResolveProtectorProps(b, zProps);

    if (!this._protectorCoreReady) {
      this._protectorCoreReady = true;
      this.initObject(b, props);
      this.setupFromProps(props, b);
      this._mechSpawnSynced = true;
      this.onSpawned(b, props);
      this.enterStateWalk(b);
    }

    // Prevent legacy monolith fallback block (BoardUpdate.mjs lines 18780-18810) from racing with C++ state machine
    this.protectorShieldActivationCol = -1e9;
    this.protectorShieldCooldown = 0.0;

    if (this.hypnotized && (this.m_teamFlags & 1) === 0) {
      this.m_teamFlags = 1;
      this.onTeamFlagsChanged(b);
    }

    if (((this.knockbackTimer || 0) > 0 || this._springTossed || this._citronTossed) && this.m_shieldIsActive) {
      this.onElementalDamage(b);
    }

    this.cppMechProto().updateObject.call(this, b, stepDt, spd, props);

    // ZombieMech::vfunc_205 (0xb4db80) -> Zombie::vfunc_62 (0xc41d24): return to walk state once EMP stun completes
    if (this._protectorState === STATE_MECH_EMP_STUN && this._mechStateId !== STATE_MECH_EMP_STUN) {
      this.enterStateWalk(b);
    }

    if (this._protectorState === STATE_ACTIVATING_SHIELD) {
      this.updateStateProtectorActivatingShield(b, stepDt * spd);
      this._protectorStateRem -= stepDt * spd;
      if (this._protectorStateRem <= 0 && this._protectorDelegates) {
        this._protectorDelegates.onShieldActivateAnimationDone();
      }
    } else if (this._protectorState === STATE_DEACTIVATING_SHIELD) {
      this.updateStateProtectorDeactivatingShield(b, stepDt * spd);
      this._protectorStateRem -= stepDt * spd;
      if (this._protectorStateRem <= 0 && this._protectorDelegates) {
        this._protectorDelegates.onShieldDeactivateAnimationDone();
      }
    } else if (
      this._protectorState === ZOMBIE_STATE.WALK &&
      !this.bleedingOut &&
      !this.dying &&
      this.hp > 0 &&
      !this.eating &&
      (this.stunTimer || 0) <= 0 &&
      (this.freezeTimer || 0) <= 0 &&
      (this.butterTimer || 0) <= 0
    ) {
      this.updateStateWalk(b, stepDt * spd, props);
    }

    // 0xb4733c..0xb47498: 7-band signed division (magic 0x92492493 -> int(maxHp) / 7) -> stage 0..6
    const maxHpInt = Math.max(7, Math.trunc(Number(this.maxHp ?? props.Hitpoints ?? 600)));
    const seventhStep = Math.max(1, Math.trunc(maxHpInt / 7));
    const curHpInt = Math.max(0, Math.trunc(Number(this.hp ?? maxHpInt)));
    const rawDomeStage = Math.max(0, 6 - Math.trunc(curHpInt / seventhStep));
    const clampedDomeStage = Math.min(6, rawDomeStage);
    if (clampedDomeStage !== this.m_protectorDamageState) {
      this.m_protectorDamageState = clampedDomeStage;
      this.damageStage = clampedDomeStage;
    }

    if ((this.hp <= 0 || this.dying) && !this._protectorDeathLatched) {
      this._protectorDeathLatched = true;
      this.onDeathCleanup(b);
      this.enterStateDie(b);
      this.onRemovedFromBoardForGameObject(b);
    }

    return this.m_protectorDamageState;
  }

  // ZombieFutureProtector::vfunc_69 @ 0xb47740
  onHitByEmp(stunDuration = 5.0, empVariant = 0, board = null) {
    // 0xb47740: calls sub_b46b80(this) (0xb46b80) to drop force-field shield, stores f32_448 = stunDuration
    // and i32_45c = empVariant, and transitions immediately to state 16 ZS_MECH_EMPeachStun (sub_c3d428 @ 0xc3d428).
    const b = board || this.m_board || null;
    this.cppDeactivateShield(b, true, true);
    this._protectorState = STATE_MECH_EMP_STUN;
    this._protectorStateRem = 0.0;
    return this.cppMechProto().onHitByEmp.call(this, stunDuration, empVariant, b);
  }

  // ZombieFutureProtector::vfunc_71 @ 0xb47714
  onConditionApplied(condEnumVal = -1, board = null) {
    // 0xb47714: tests condEnumVal <= 56 against bitmask (1ULL << 2) | (1ULL << 11) | (1ULL << 56)
    // (conditions 2=freeze, 11=stun, 56=icetrap/iceblock); if matched, calls sub_b46b80(this) (0xb46b80).
    const c = Math.trunc(Number(condEnumVal));
    if (c >= 0 && c <= 56 && (c === 2 || c === 11 || c === 56)) {
      return this.cppDeactivateShield(board || this.m_board || null, true);
    }
    return this;
  }

  // ZombieFutureProtector::vfunc_123 @ 0xb4779c
  enterStateWalk(board = null) {
    // 0xb4779c: calls Zombie::vfunc_123 (0xc50324), then if m_playedWalkSound (u8_478) == 0,
    // plays "Play_Zomb_Future_Protector_Walk_Start" (sub_a38d18 @ 0xa38d18) and latches u8_478 = 1.
    const b = board || this.m_board || null;
    this._protectorState = ZOMBIE_STATE.WALK;
    this._protectorStateRem = 0.0;
    if (!this.m_playedWalkSound) {
      if (b && typeof b._playSfx === "function") {
        b._playSfx("Play_Zomb_Future_Protector_Walk_Start", this.cppGetMechPanColumn(b));
      }
      this.m_playedWalkSound = true;
    }
    return true;
  }

  // ZombieFutureProtector::vfunc_124 @ 0xb47874
  updateStateWalk(board = null, _dt = 1 / 60, zProps = null) {
    // 0xb47874: calls Zombie::vfunc_124 (0xc506b4); if !m_shieldIsActive (u8_464 == 0), curTime > f32_46c,
    // m_shieldCount (i32_468) != 0, and (u8_24 & 2) != 0 (zombie team), activates shield via sub_b4722c (0xb4722c)
    // once boardX <= int(frac(ShieldActivationColumn) * 64.0f + ((int(ShieldActivationColumn) << 6) + 232));
    // also syncs m_shieldPtr position (0x10d27a4).
    const b = board || this.m_board || null;
    if (this._protectorState === STATE_ACTIVATING_SHIELD || this._protectorState === STATE_DEACTIVATING_SHIELD || this.onEMPStun()) {
      return false;
    }
    const props = this.cppResolveProtectorProps(b, zProps);
    if (!this.m_shieldIsActive) {
      const curTime = this.cppGetBoardTime(b);
      if (curTime > this.m_shieldReactivationTime && this.m_shieldCount !== 0 && (this.m_teamFlags & 2) !== 0 && !this.hypnotized) {
        const actCol = Number(props.ShieldActivationColumn ?? this._cppOrigActivationCol ?? 8.5);
        const intCol = Math.trunc(actCol);
        const fracCol = actCol - intCol;
        const baseBoardX = (intCol << 6) + 232;
        const thresholdBoardX = Math.trunc(fracCol * 64.0 + baseBoardX);
        const curBoardX = this.cppGetBoardX600p(b);
        if (curBoardX <= thresholdBoardX) {
          this.cppActivateShield(b, props);
        }
      }
    }
    if (this.m_shieldPtr) {
      this.m_shieldPtr.x = Number(this.x || 0);
      this.m_shieldPtr.row = Number(this.row || 0);
    }
    return this.m_shieldIsActive;
  }

  // ZombieFutureProtector::vfunc_132 @ 0xb47a14
  enterStateDie(board = null) {
    // 0xb47a14: if m_stoppedWalkSound (u8_479) == 0, plays "Play_Zomb_Future_Protector_Walk_Stop" (sub_a38d18 @ 0xa38d18)
    // and latches u8_479 = 1, then calls Zombie::vfunc_132 (0xc51980).
    const b = board || this.m_board || null;
    if (!this.m_stoppedWalkSound) {
      if (b && typeof b._playSfx === "function") {
        b._playSfx(ZombieFutureProtector.binaryMetadata.referencedClipsAndEvents[0], this.cppGetMechPanColumn(b));
      }
      this.m_stoppedWalkSound = true;
    }
    return true;
  }

  // ZombieFutureProtector::vfunc_169 @ 0xb46cd0
  setupFromProps(zProps = null, board = null) {
    // 0xb46cd0: clears u8_464 = 0, u8_47a = 0, u16_478 = 0 (u8_478 & u8_479), reads ShieldCount (+0x27c) into i32_468,
    // resets m_shieldPtr (this + 1136), f32_46c = 0, and i32_460 = 0.
    const b = board || this.m_board || null;
    const props = this.cppResolveProtectorProps(b, zProps);
    if (this._cppOrigActivationCol === null) {
      const initCol = Number(props.ShieldActivationColumn ?? this.protectorShieldActivationCol ?? 8.5);
      this._cppOrigActivationCol = Number.isFinite(initCol) && initCol > -1000 ? initCol : 8.5;
    }
    this.m_teamFlags = this.hypnotized ? 1 : 2;
    this.m_shieldIsActive = false;
    this.shieldActive = false;
    this._protectorActivatedOnce = false;
    this.m_shieldReservedFlag = 0;
    this.m_playedWalkSound = false;
    this.m_stoppedWalkSound = false;
    const rawCount = Math.trunc(Number(props.ShieldCount ?? 10));
    this.m_shieldCount = rawCount;
    this.protectorShieldCountRem = rawCount < 0 ? 999999 : Math.max(0, rawCount);
    this.m_shieldPtr = null;
    this.m_shieldReactivationTime = 0.0;
    this.protectorShieldCooldown = 0.0;
    this.protectorShieldActivationCol = -1e9;
    this.m_protectorDamageState = 0;
    this.damageStage = 0;
    return this;
  }

  // ZombieFutureProtector::vfunc_171 @ 0xb476fc
  onElementalDamage(board = null) {
    // 0xb476fc: 1-instruction tail branch to sub_b46b80(this) (0xb46b80) on elemental ash/electrocute kill or movement hijack.
    return this.cppDeactivateShield(board || this.m_board || null, true, true);
  }

  // ZombieFutureProtector::vfunc_185 @ 0xb476f8
  onDeathCleanup(board = null) {
    // 0xb476f8: 1-instruction tail branch to sub_b46b80(this) (0xb46b80) on zombie death cleanup.
    return this.cppDeactivateShield(board || this.m_board || null, false, true);
  }

  // ZombieFutureProtector::vfunc_207 @ 0xb47cc8
  enterStateProtectorActivatingShield(board = null, zProps = null) {
    // 0xb47cc8: invokes ZombieAnimRig_FutureProtector::vfunc_68 (0xb484d8 -> "shield_start", 51f @ 30fps, PopAnimRig::Play @ 0x9dbedc -> libSnowie sub_9d540 @ 0x9d540)
    // with callback "onShieldActivateAnimationDone", and plays SoundOnShieldActivate (+648) via sub_a38b88 (0xa38b88).
    const b = board || this.m_board || null;
    const props = this.cppResolveProtectorProps(b, zProps);
    const zpam = b && typeof b._getPam === "function" ? b._getPam("zombie", this.assetId || this.id) : null;
    const rig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const dur = (rig && zpam && rig.hasClip && rig.hasClip(zpam, "shield_start"))
      ? rig.getClipDuration(zpam, "shield_start", SHIELD_START_DEFAULT_DUR)
      : SHIELD_START_DEFAULT_DUR;

    this._protectorState = STATE_ACTIVATING_SHIELD;
    this._protectorStateRem = dur;
    this.eating = false;
    this._gsActive = false;
    this.smashClip = "shield_start";
    this.smashClipOffset = 0;
    this.smashTimer = dur;
    this.smashElapsed = 0;

    const sfxShieldStart = String(props.SoundOnShieldActivate || "");
    if (b && sfxShieldStart && typeof b._playSfx === "function") {
      b._playSfx(sfxShieldStart, this.cppGetMechPanColumn(b));
    }
    return true;
  }

  // ZombieFutureProtector::vfunc_208 @ 0xb47ee8
  updateStateProtectorActivatingShield(_board = null, _dt = 1 / 60) {
    // 0xb47ee8: 1-instruction ret while one-shot "shield_start" advances toward "onShieldActivateAnimationDone".
    return;
  }

  // ZombieFutureProtector::vfunc_209 @ 0xb47eec
  exitStateProtectorActivatingShield(_board = null) {
    // 0xb47eec: 1-instruction ret on exiting ZS_Protector_ActivatingShield (ZombieAnimRig_FutureProtector::vfunc_22 @ 0xb48d30 -> state 8 "shield_idle").
    if (this.smashClip === "shield_start") {
      this.smashClip = null;
      this.smashTimer = 0;
      this.smashElapsed = 0;
    }
    return;
  }

  // ZombieFutureProtector::vfunc_210 @ 0xb47ef0
  enterStateProtectorDeactivatingShield(board = null, zProps = null) {
    // 0xb47ef0: if !sub_c3e204(this) (0xc3e204), invokes ZombieAnimRig_FutureProtector::vfunc_69 (0xb486d4 -> "shield_end",
    // 28f @ 30fps, rig state 9) with callback "onShieldDeactivateAnimationDone", and plays SoundOnShieldDeactivate (+672).
    const b = board || this.m_board || null;
    const props = this.cppResolveProtectorProps(b, zProps);
    const deadOrIncap = Boolean(this.hp <= 0 || this.bleedingOut || this.dying);
    if (!deadOrIncap) {
      const zpam = b && typeof b._getPam === "function" ? b._getPam("zombie", this.assetId || this.id) : null;
      const rig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
      const dur = (rig && zpam && rig.hasClip && rig.hasClip(zpam, "shield_end"))
        ? rig.getClipDuration(zpam, "shield_end", SHIELD_END_DEFAULT_DUR)
        : SHIELD_END_DEFAULT_DUR;
      this._protectorState = STATE_DEACTIVATING_SHIELD;
      this._protectorStateRem = dur;
      this.eating = false;
      this._gsActive = false;
      this.smashClip = "shield_end";
      this.smashClipOffset = 0;
      this.smashTimer = dur;
      this.smashElapsed = 0;
    }
    const sfxShieldStop = String(props.SoundOnShieldDeactivate || "");
    if (b && sfxShieldStop && typeof b._playSfx === "function") {
      b._playSfx(sfxShieldStop, this.cppGetMechPanColumn(b));
    }
    return true;
  }

  // ZombieFutureProtector::vfunc_211 @ 0xb4811c
  updateStateProtectorDeactivatingShield(_board = null, _dt = 1 / 60) {
    // 0xb4811c: 1-instruction ret while one-shot "shield_end" advances toward "onShieldDeactivateAnimationDone".
    return;
  }

  // ZombieFutureProtector::vfunc_212 @ 0xb48120
  exitStateProtectorDeactivatingShield(_board = null) {
    // 0xb48120: 1-instruction ret on exiting ZS_Protector_DeactivatingShield.
    if (this.smashClip === "shield_end") {
      this.smashClip = null;
      this.smashTimer = 0;
      this.smashElapsed = 0;
    }
    return;
  }

  // ZombieFutureProtector::vfunc_213 @ 0xb47704
  getForceFieldShieldOwner(ownerArg = null, board = null) {
    // 0xb47704: checks if (this != arg1) return this; else invokes sub_b46b80(this) (0xb46b80) on shield destruction.
    if (ownerArg !== this) {
      return this;
    }
    return this.cppDeactivateShield(board || this.m_board || null, false);
  }
}
