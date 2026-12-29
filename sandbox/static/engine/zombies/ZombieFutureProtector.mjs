/**
 * ZombieFutureProtector.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieFutureProtector.
 * RTTI Inheritance: ZombieFutureProtector -> ZombieMech -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d2440 (214 virtual slots)
 * Bound Solstice Entities: future_protector, iz_shield, future_protector_veteran, future_protector_template
 */
import { ZombieMech } from "./ZombieMech.mjs";
import { ZOMBIE_STATE } from "../core/CppCores.mjs";
import {
  closeProtectorShield,
  createProtectorShield,
  moveProtectorShield,
  openProtectorShield,
} from "../gridItems/ProtectorShieldSystem.mjs";

const STATE_MECH_EMP_STUN = 16;          // sub_b4d0a4 (0xb4d0a4): ZS_MECH_EMPeachStun
const STATE_ACTIVATING_SHIELD = 17;      // sub_b45f50 (0xb45f50): ZS_Protector_ActivatingShield
const STATE_DEACTIVATING_SHIELD = 18;    // sub_b45f50 (0xb45f50): ZS_Protector_DeactivatingShield
// ZombieAnimRig_FutureProtector raises (vfunc_68 0xb484d8) and drops (vfunc_69 0xb486d4) the shield with the one-shot
// clip "idle"; the shield_start / shield_idle / shield_end clips of the PAM are not used by the engine or the mod
const SHIELD_CLIP = "idle";
const SHIELD_CLIP_SECONDS = 58.0 / 30.0;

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
    this._protectorDisabled = false;
    this._protectorLaneChanging = false;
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
    if (b && typeof b.time === "number") return b.time;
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

  cppGetBoardY600p() {
    const row = typeof this.visualRow === "number" ? this.visualRow : Number(this.row || 0);
    return 222.0 + row * 76.0;
  }

  // sub_c3e204 (0xc3e204)
  cppIsDead() {
    return Boolean(this.hp <= 0 || this.bleedingOut || this.dying);
  }

  // sub_b4700c (0xb4700c): creates the "protectorshield" grid item from ShieldSizeX / ShieldSizeY / ShieldHP
  cppCreateProtectorShield(board = null, zProps = null) {
    const b = board || this.m_board || null;
    const props = this.cppResolveProtectorProps(b, zProps);
    this.m_shieldPtr = createProtectorShield(b, {
      owner: this,
      x: this.cppGetBoardX600p(b),
      y: this.cppGetBoardY600p(),
      sizeX: Number(props.ShieldSizeX ?? 3.0),
      sizeY: Number(props.ShieldSizeY ?? 3.0),
      hp: Number(props.ShieldHP ?? 1000.0),
    });
    return this.m_shieldPtr;
  }

  // sub_b4722c (0xb4722c): opens the shield and enters state 17
  cppActivateShield(board = null, zProps = null) {
    if (this.m_shieldIsActive) return false;
    const b = board || this.m_board || null;
    this.m_shieldIsActive = true;
    if (!this.m_shieldPtr) this.cppCreateProtectorShield(b, zProps);
    openProtectorShield(b, this.m_shieldPtr);
    if (!this.cppIsDead()) this.enterStateProtectorActivatingShield(b, zProps);
    return true;
  }

  // sub_b46b80 (0xb46b80): closes the shield, enters state 18 unless the zombie is dead and restarts the reactivation
  // delay. ShieldCount drops later, when the shield has finished closing (cppOnShieldClosed).
  cppDeactivateShield(board = null) {
    if (!this.m_shieldIsActive) return this;
    const b = board || this.m_board || null;
    if (this.m_shieldPtr) closeProtectorShield(b, this.m_shieldPtr);
    if (!this.cppIsDead()) this.enterStateProtectorDeactivatingShield(b);
    this.cppStartShieldReactivationDelay(b);
    return this;
  }

  cppStartShieldReactivationDelay(board) {
    const props = this.cppResolveProtectorProps(board);
    this.m_shieldReactivationTime = this.cppGetBoardTime(board) + Number(props.ShieldReactivationDelay ?? 0.0);
  }

  // sub_b475f0 (0xb475f0): called by the shield once it has closed, also when its health ran out
  cppOnShieldClosed(board = null) {
    const b = board || this.m_board || null;
    if (this.m_shieldCount > 0) this.m_shieldCount -= 1;
    this.m_shieldIsActive = false;
    this.m_shieldPtr = null;
    this.cppStartShieldReactivationDelay(b);
  }

  // sub_b46fd0 (0xb46fd0): ZombieLaneChangingSubsystem (sub_da10fc) moves this zombie to another lane
  cppOnLaneChangeStarted(board = null) {
    if (!this.m_shieldIsActive) return;
    this.m_shieldReservedFlag = 1;
    this.cppDeactivateShield(board);
  }

  // sub_b46ff0 (0xb46ff0): the lane change is over, the shield comes back at once
  cppOnLaneChangeEnded(board = null) {
    if (!this.m_shieldReservedFlag) return;
    this.m_shieldReservedFlag = 0;
    this.cppActivateShield(board);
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
        this.m_shieldIsActive = false; // sub_b476b8 (0xb476b8)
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
    return this.cppDeactivateShield(board);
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
    const spd = Math.max(0, Number(spdFactor));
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

    if (this.hypnotized && (this.m_teamFlags & 1) === 0) {
      this.m_teamFlags = 1;
      this.onTeamFlagsChanged(b);
    }

    const disabled = (this.freezeTimer || 0) > 0 || (this.stunTimer || 0) > 0;
    if (disabled && !this._protectorDisabled && this._protectorState !== STATE_MECH_EMP_STUN) {
      this.onConditionApplied((this.freezeTimer || 0) > 0 ? 2 : 11, b);
    }
    this._protectorDisabled = disabled;

    const laneChanging = Boolean(this._laneShift);
    if (laneChanging !== this._protectorLaneChanging) {
      this._protectorLaneChanging = laneChanging;
      if (laneChanging) this.cppOnLaneChangeStarted(b);
      else this.cppOnLaneChangeEnded(b);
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

  // Slot 29 as Zombie.cppStep dispatches it (?engine=cpp). ZombieFutureProtector::vfunc_29 (0xb4733c) calls
  // ZombieMech::vfunc_29 (0xb47498), which calls Zombie::vfunc_29 (0xc3d7a0), once per frame. ZombiePipeline already
  // ran the first two this frame through updateObject(board, dt, ...), so only the Zombie part is left to run.
  updateEntity(dt) {
    return super.updateEntity(dt);
  }

  // ZombieFutureProtector::vfunc_69 @ 0xb47740
  onHitByEmp(stunDuration = 5.0, empVariant = 0, board = null) {
    // 0xb47740: calls sub_b46b80(this) (0xb46b80) to drop force-field shield, stores f32_448 = stunDuration
    // and i32_45c = empVariant, and transitions immediately to state 16 ZS_MECH_EMPeachStun (sub_c3d428 @ 0xc3d428).
    const b = board || this.m_board || null;
    this.cppDeactivateShield(b);
    this.exitStateProtectorDeactivatingShield(b);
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
      return this.cppDeactivateShield(board || this.m_board || null);
    }
    return this;
  }

  // ZombieFutureProtector::vfunc_123 @ 0xb4779c
  enterStateWalk(board = null) {
    board = this.cppBoardArg(board);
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
        const actCol = Number(props.ShieldActivationColumn ?? 0.0);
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
      moveProtectorShield(b, this.m_shieldPtr, this.cppGetBoardX600p(b), this.cppGetBoardY600p());
    }
    return this.m_shieldIsActive;
  }

  // ZombieFutureProtector::vfunc_132 @ 0xb47a14
  enterStateDie(board = null) {
    board = this.cppBoardArg(board);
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
    this.m_teamFlags = this.hypnotized ? 1 : 2;
    this.m_shieldIsActive = false;
    this.m_shieldReservedFlag = 0;
    this.m_playedWalkSound = false;
    this.m_stoppedWalkSound = false;
    this.m_shieldCount = Math.trunc(Number(props.ShieldCount ?? 0));
    this.m_shieldPtr = null;
    this.m_shieldReactivationTime = 0.0;
    this._protectorDisabled = false;
    this._protectorLaneChanging = false;
    this.m_protectorDamageState = 0;
    this.damageStage = 0;
    return this;
  }

  // ZombieFutureProtector::vfunc_171 @ 0xb476fc
  onElementalDamage(board = null) {
    // 0xb476fc: tail branch to sub_b46b80. The only caller is the head drop (sub_c47e24 0xc47e24, "Play_limbs_pop").
    return this.cppDeactivateShield(board || this.m_board || null);
  }

  // ZombieFutureProtector::vfunc_185 @ 0xb476f8
  onDeathCleanup(board = null) {
    board = this.cppBoardArg(board);
    // 0xb476f8: tail branch to sub_b46b80
    return this.cppDeactivateShield(board || this.m_board || null);
  }

  cppPlayShieldClip(state) {
    this._protectorState = state;
    this._protectorStateRem = SHIELD_CLIP_SECONDS;
    this.eating = false;
    this._gsActive = false;
    this.smashClip = SHIELD_CLIP;
    this.smashClipOffset = 0;
    this.smashTimer = SHIELD_CLIP_SECONDS;
    this.smashElapsed = 0;
  }

  cppStopShieldClip() {
    if (this.smashClip !== SHIELD_CLIP) return;
    this.smashClip = null;
    this.smashTimer = 0;
    this.smashElapsed = 0;
  }

  cppPlayShieldSound(board, event) {
    if (board && event && typeof board._playSfx === "function") board._playSfx(event, this.cppGetMechPanColumn(board));
  }

  // ZombieFutureProtector::vfunc_207 @ 0xb47cc8
  enterStateProtectorActivatingShield(board = null, zProps = null) {
    board = this.cppBoardArg(board);
    const b = board || this.m_board || null;
    this.cppPlayShieldClip(STATE_ACTIVATING_SHIELD);
    this.cppPlayShieldSound(b, this.cppResolveProtectorProps(b, zProps).SoundOnShieldActivate);
    return true;
  }

  // ZombieFutureProtector::vfunc_208 @ 0xb47ee8
  updateStateProtectorActivatingShield(_board = null, _dt = 1 / 60) {
    return;
  }

  // ZombieFutureProtector::vfunc_209 @ 0xb47eec
  exitStateProtectorActivatingShield(_board = null) {
    this.cppStopShieldClip();
    return;
  }

  // ZombieFutureProtector::vfunc_210 @ 0xb47ef0
  enterStateProtectorDeactivatingShield(board = null, zProps = null) {
    board = this.cppBoardArg(board);
    const b = board || this.m_board || null;
    if (!this.cppIsDead()) this.cppPlayShieldClip(STATE_DEACTIVATING_SHIELD);
    this.cppPlayShieldSound(b, this.cppResolveProtectorProps(b, zProps).SoundOnShieldDeactivate);
    return true;
  }

  // ZombieFutureProtector::vfunc_211 @ 0xb4811c
  updateStateProtectorDeactivatingShield(_board = null, _dt = 1 / 60) {
    return;
  }

  // ZombieFutureProtector::vfunc_212 @ 0xb48120
  exitStateProtectorDeactivatingShield(_board = null) {
    this.cppStopShieldClip();
    return;
  }

  // ZombieFutureProtector::vfunc_213 @ 0xb47704
  getForceFieldShieldOwner(ownerArg = null, board = null) {
    // 0xb47704: checks if (this != arg1) return this; else invokes sub_b46b80(this) (0xb46b80) on shield destruction.
    // Sent when the player flicks this zombie (message 0x13c3394, PowerupFlickZombie sub_13c3a48)
    if (ownerArg !== this) {
      return this;
    }
    return this.cppDeactivateShield(board || this.m_board || null);
  }
}
