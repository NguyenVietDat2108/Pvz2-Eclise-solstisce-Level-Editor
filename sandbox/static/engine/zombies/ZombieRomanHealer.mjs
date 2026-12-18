/**
 * ZombieRomanHealer.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieRomanHealer.
 * RTTI Inheritance: ZombieRomanHealer -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240f158 (215 virtual slots)
 * Bound Solstice Entities: roman_healer, amber, amber_blue, potionpool_spawner, ra_projectile_destroy, etc.
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieWithActions } from "./ZombieWithActions.mjs";

export class ZombieRomanHealer extends ZombieWithActions {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240f158",
    virtualSlotCount: 215,
    rttiChain: [
      "ZombieRomanHealer",
      "ZombieWithActions",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "ra_projectile_destroy",
      "boss_plasman_wallmaker",
      "boss_discodeity_phase3",
      "potionpool_spawner",
      "amber",
      "amber_blue",
      "amber_template1",
      "amber_template2",
      "amber_template3",
      "iz_grave",
      "iz_egyptgrave",
      "iz_sheep",
      "roman_healer",
      "minesetter_bombdrop",
      "tile_wipe",
      "ra_projectile_destroy_template",
      "potionpool_spawner_template",
      "amber_template",
      "amber_blue_template",
    ],
    referencedClipsAndEvents: [
      "ZombieZombossMech",
      "ZombieGeneralBase",
      "ZombieRomanHealerHealActionDefinition",
      "use_action",
    ],
  });

  constructor(...args) {
    super(...args);
    this.m_nextHealTime = 0.0;        // +0x484
    this.m_nextHypnoHealTime = 0.0;   // +0x488
    this.m_nextPoisonHealTime = 0.0;  // +0x48c
    this.m_currentHealingStatus = 3;  // +0x490: 0=HP heal, 1=hypno cure, 2=poison cure, 3=idle
    this.m_shouldDropStaff = false;   // +0x494
  }

  // sub_bd8578 @ 0xbd8578: locate ZombieRomanHealerHealActionDefinition in resolved action list
  resolveLocateZombieRomanHealerHealActionDefinitionResolved(board = null) {
    const b = board || this.m_board || null;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    if (zm && Array.isArray(zm.resolvedActions)) {
      const found = zm.resolvedActions.find((a) => a && a.objclass === "ZombieRomanHealerHealActionDefinition");
      if (found) return found;
    }
    return null;
  }

  // sub_bd8804 @ 0xbd8804: reschedule m_nextHealTime / m_nextHypnoHealTime / m_nextPoisonHealTime via MT19937 sub_14ceebc uniform {Min, Max}
  resolveRescheduleNextHealTimeNextHypnoHealTime(board, succeeded) {
    const curTime = (board && typeof board.animTime === "number") ? board.animTime : 0.0;
    const act = this.resolveLocateZombieRomanHealerHealActionDefinitionResolved(board);
    const f = (act && act.fields) || {};
    const sampleRange = (spec, defVal) => {
      if (spec && typeof spec === "object") {
        const lo = Number(spec.Min ?? defVal);
        const hi = Number(spec.Max ?? lo);
        // MT19937 sub_14ceebc uniform float roll over {Min, Max}
        return lo + Math.random() * Math.max(0, hi - lo);
      }
      return Number(spec ?? defVal);
    };
    if (this.m_currentHealingStatus === 0) {
      this.m_nextHealTime = curTime + sampleRange(succeeded ? f.CooldownHealSuccess : f.CooldownHealFail, succeeded ? 6.0 : 2.0);
    } else if (this.m_currentHealingStatus === 1) {
      this.m_nextHypnoHealTime = curTime + sampleRange(succeeded ? f.CooldownHypnoSuccess : f.CooldownHypnoFail, succeeded ? 8.0 : 2.5);
    } else if (this.m_currentHealingStatus === 2) {
      this.m_nextPoisonHealTime = curTime + sampleRange(succeeded ? f.CooldownPoisonSuccess : f.CooldownPoisonFail, succeeded ? 7.0 : 2.5);
    }
    return curTime;
  }

  // sub_bd9964 @ 0xbd9964: drop GridItemToDrop (roman_healer_staff) onto current grid cell on death "use_action"
  resolveDropGridItemToDropRoman(board) {
    const b = board || this.m_board || null;
    const col = Math.max(0, Math.min(8, Math.floor((this.posX - 200.0) / 64.0)));
    const row = Math.max(0, Math.min(4, Math.floor((this.posY - 160.0) / 76.0)));
    this.m_shouldDropStaff = false;
    if (b && typeof b._spawnRomanHealerStaffOnCell === "function") {
      return b._spawnRomanHealerStaffOnCell(this, col, row);
    }
    return { col, row };
  }

  // sub_c56a54 @ 0xc56a54: check zombie immunity/unhealable flag (e.g. shrunk)
  isdeadoruntargetablebyfilter(z, flagId) {
    if (!z) return false;
    if (Number(flagId) === 9) return Boolean(z.shrunk);
    return false;
  }

  // sub_c4d4cc @ 0xc4d4cc: check whether zombie is within lawn grid bounds (col < 9)
  updateWitchHazelInternal(z = this) {
    return Number((z && z.gridCol) ?? 0) < 9;
  }

  // sub_c420d0 @ 0xc420d0: clear condition timer (poison 45 / 47)
  removeZombieCondition(z = this) {
    if (z) z.poisonTimer = 0;
    return true;
  }

  // sub_107bd00 @ 0x107bd00: queue action definition onto zombie action runner
  queueNextZombieActionState(actionDef) {
    this._pendingActionDef = actionDef || null;
    return Boolean(actionDef);
  }

  // sub_107af44 @ 0x107af44: dispatch queued heal action definition
  resolveAfExecuteZombieProjectileActionDefinition(board, actionDef) {
    this._lastDispatchedAction = actionDef || null;
    if (board && Array.isArray(board._healerActionLog) && actionDef) {
      board._healerActionLog.push(actionDef);
    }
    return Boolean(actionDef);
  }

  // sub_c3d428 @ 0xc3d428: transition zombie state machine
  transitionZombieState(newState, _flags = 0) {
    this.m_state = Number(newState) | 0;
    return this.m_state;
  }

  // sub_c508f8 @ 0xc508f8: continue eating target plant ("Play_Chomp_Soft")
  resolveContinueEatingTarget(targetPlant) {
    this.eating = Boolean(targetPlant && targetPlant.hp > 0);
    return this.eating;
  }

  // sub_c419d4 @ 0xc419d4: check immobilized state (frozen / stunned)
  isimmobilized() {
    return Boolean(this.frozen || this.stunned);
  }

  // sub_107ac44 @ 0x107ac44: base ZombieWithActions::vfunc_169 SetupFromProps
  invokeBaseActionSetupFromProps(board = null) {
    if (typeof super.setupFromProps === "function") {
      return super.setupFromProps(board);
    }
    return true;
  }

  // sub_14ceebc @ 0x14ceebc: MT19937 uniform float roll over {Min, Max}
  getMt19937RngState(lo, hi) {
    const a = Number(lo ?? 0);
    const b = Number(hi ?? a);
    // MT19937 uniform float range {Min, Max}
    return a + Math.random() * Math.max(0, b - a);
  }

  // vfunc_52 @ 0xbda568 — CanAffectSpecialTargetZombie
  canAffectSpecialTargetZombie(targetZombie) {
    if (!targetZombie || targetZombie === this || targetZombie.hp <= 0) return false;
    if (this.isdeadoruntargetablebyfilter(targetZombie, 9)) return false;
    if (!this.updateWitchHazelInternal(targetZombie)) return false;
    const chain = Array.isArray(targetZombie.classChain) ? targetZombie.classChain : [];
    if (targetZombie.isZombossMech || chain.includes("ZombieZombossMech")) return false;
    if (targetZombie.isGeneralActor || chain.includes("ZombieGeneralBase")) return false;
    return Number(targetZombie.posX ?? 0) <= Number(this.posX ?? 0);
  }

  // vfunc_71 @ 0xbd873c — OnConditionApplied
  onConditionApplied(_board, condEnumVal) {
    if ((Number(condEnumVal) | 2) === 47) {
      const cfg = typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.LibPropertiesConfig;
      if (!(cfg && cfg.RemoveHealerImmunities)) {
        this.removeZombieCondition(this);
        return false;
      }
    }
    return true;
  }

  // vfunc_124 @ 0xbd9d78 — UpdateWalking
  // When on-lawn (sub_c4d4cc) and idle (m_currentHealingStatus == 3), evaluates hypno/poison/heal schedules,
  // queues ZombieRomanHealerHealActionDefinition (sub_bd8578, sub_107bd00, sub_107af44), updates timers (sub_bd8804),
  // checks eat target -> state 2 (sub_c3d428), and delegates lane walking to super.updateWalking.
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    const b = board || this.m_board;
    getApkShared();
    if (dt === undefined && !this.hypnotized && this.gridCol < 9 && this.m_currentHealingStatus === 3) {
      const curTime = (b && typeof b.animTime === "number") ? b.animTime : 0.0;
      const healDef = this.resolveLocateZombieRomanHealerHealActionDefinitionResolved(b);
      if (healDef) {
        let triggered = false;
        if (curTime > this.m_nextHypnoHealTime) {
          this.m_currentHealingStatus = 1;
          triggered = true;
        } else if (curTime > this.m_nextPoisonHealTime) {
          this.m_currentHealingStatus = 2;
          triggered = true;
        } else if (curTime > this.m_nextHealTime) {
          this.m_currentHealingStatus = 0;
          triggered = true;
        }
        if (triggered) {
          this.queueNextZombieActionState(healDef);
          this.resolveAfExecuteZombieProjectileActionDefinition(b, healDef);
          this.resolveRescheduleNextHealTimeNextHypnoHealTime(b, true);
          this.m_currentHealingStatus = 3;
        }
      }
      if (walkCtx && walkCtx.targetPlant) {
        this.transitionZombieState(2, 0);
        return true;
      }
    }
    return super.updateWalking(b, dt, spdFactor, zProps, walkCtx);
  }

  // vfunc_127 @ 0xbda004 — UpdateEating
  // Continues eating active target plant via sub_c508f8, or returns to walk state 1 (sub_c3d428) when not immobilized (sub_c419d4).
  updateEating(_board, targetPlant = null) {
    if (targetPlant && targetPlant.hp > 0) {
      return this.resolveContinueEatingTarget(targetPlant);
    }
    this.eating = false;
    if (!this.isimmobilized()) {
      this.transitionZombieState(1, 0);
    }
    return false;
  }

  // vfunc_169 @ 0xbd80e0 — SetupFromProps
  // Calls ZombieWithActions_vfunc_169_0x107ac44, resets m_currentHealingStatus = 3 and m_shouldDropStaff = false,
  // locates "ZombieRomanHealerHealActionDefinition" (sub_bd8578), and rolls initial heal timers via MT19937 sub_14ceebc uniform ranges.
  setupFromProps(board = null) {
    const b = board || this.m_board || null;
    this.invokeBaseActionSetupFromProps(b);
    const curTime = (b && typeof b.animTime === "number") ? b.animTime : 0.0;
    this.m_currentHealingStatus = 3;
    this.m_shouldDropStaff = false;
    const act = this.resolveLocateZombieRomanHealerHealActionDefinitionResolved(b);
    const f = (act && act.fields) || {};
    const rollInit = (spec, loDef, hiDef) => {
      const lo = Number((spec && spec.Min) ?? loDef);
      const hi = Number((spec && spec.Max) ?? hiDef);
      return curTime + this.getMt19937RngState(lo, hi);
    };
    this.m_nextHealTime = rollInit(f.InitialCooldownHeal, 2.0, 4.0);
    this.m_nextHypnoHealTime = rollInit(f.InitialCooldownHypno, 3.0, 5.0);
    this.m_nextPoisonHealTime = rollInit(f.InitialCooldownPoison, 3.0, 5.0);
    return true;
  }

  // vfunc_170 @ 0xbd98f4 — OnPopAnimEvent ("use_action")
  // When "use_action" fires during death and m_shouldDropStaff (+0x494) is set, spawns staff obstacle via sub_bd9964.
  onPopAnimEvent(board, eventName) {
    if (eventName === "use_action" && this.m_shouldDropStaff) {
      return this.resolveDropGridItemToDropRoman(board);
    }
    return false;
  }

  // vfunc_171 @ 0xbd8750 — OnStandardDeathStarted / ArmStaffDropFlag
  onElementalDamageApplied() {
    this.m_shouldDropStaff = true;
    return this.m_shouldDropStaff;
  }

  // vfunc_199 @ 0xc0f91c — IsCommandImmune (returns constant 1)
  isCommandImmune() {
    return true;
  }
}

RtClassRegistry.registerOopClass("ZombieRomanHealer", ZombieRomanHealer, "ZombieWithActions", ZombieRomanHealer.binaryMetadata);
export default ZombieRomanHealer;
