// ZombieRomanHealer.mjs
// Pure ES6 implementation of libPVZ2.so ZombieRomanHealer.
// RTTI Inheritance: ZombieRomanHealer -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Bound Solstice Entities: ra_projectile_destroy, boss_plasman_wallmaker, boss_discodeity_phase3, potionpool_spawner, amber, amber_blue, amber_template1, amber_template2, amber_template3, iz_grave, iz_egyptgrave, iz_sheep, roman_healer, minesetter_bombdrop, tile_wipe, ra_projectile_destroy_template, potionpool_spawner_template, amber_template, amber_blue_template

import { ZombieWithActions } from "./ZombieWithActions.mjs";
import { ZOMBIE_STATE } from "../core/CppCores.mjs";

const HS_HEALING = 0;
const HS_HYPNOHEALING = 1;
const HS_POISONHEALING = 2;
const HS_NOTHEALING = 3;

function libPropsFlag(name) {
  // OBB PROPERTYSHEETS.json LibProps (libSnowie LibProperties, read through libSnowie sub_7f28c)
  const cfg = typeof window !== "undefined" && window.PvZ2Apk ? window.PvZ2Apk.LibPropertiesConfig : null;
  return Boolean(cfg && cfg[name]);
}

export class ZombieRomanHealer extends ZombieWithActions {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240f158",
    virtualSlotCount: 215,
    rttiChain: ["ZombieRomanHealer", "ZombieWithActions", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["ra_projectile_destroy", "boss_plasman_wallmaker", "boss_discodeity_phase3", "potionpool_spawner", "amber", "amber_blue", "amber_template1", "amber_template2", "amber_template3", "iz_grave", "iz_egyptgrave", "iz_sheep", "roman_healer", "minesetter_bombdrop", "tile_wipe", "ra_projectile_destroy_template", "potionpool_spawner_template", "amber_template", "amber_blue_template"],
    referencedClipsAndEvents: ["ZombieZombossMech", "ZombieGeneralBase", "ZombieRomanHealerHealActionDefinition", "use_action"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieRomanHealer" });
  }

  // ZombieRomanHealer::vfunc_52 @ 0xbda568
  canAffectSpecialTargetZombie(targetZombie, board = null) {
    // 0xbda568: exclude null, self, dying/untargetable (sub_c56a54), off-lawn (sub_c4d4cc), ZombieZombossMech, ZombieGeneralBase, and targets behind healer (target.x > this.x)
    if (!targetZombie || targetZombie === this) return false;
    if (!(targetZombie.hp > 0) || targetZombie.isDead || targetZombie.isDying || targetZombie.bleedingOut || targetZombie.dyingHeadless || targetZombie.mowedDown) {
      return false;
    }
    if (targetZombie.isGumObstacle || targetZombie.isStatueObstacle) return false;
    const b = board || this.m_board || null;
    if (!this.cppIsEntityOnLawn(targetZombie, b)) return false;
    const chain = Array.isArray(targetZombie.classChain) ? targetZombie.classChain : [];
    if (
      targetZombie.isZombossMech ||
      targetZombie.isGeneralActor ||
      chain.includes("ZombieZombossMech") ||
      chain.includes("ZombieGeneralBase")
    ) {
      return false;
    }
    const targetX = typeof targetZombie.x === "number"
      ? (b && typeof b._screenToBoardX === "function" ? b._screenToBoardX(targetZombie.x) : targetZombie.x)
      : Number(targetZombie.boardX ?? 0);
    const selfX = typeof this.x === "number"
      ? (b && typeof b._screenToBoardX === "function" ? b._screenToBoardX(this.x) : this.x)
      : Number(this.boardX ?? 0);
    return targetX <= selfX;
  }

  // ZombieRomanHealer::vfunc_71 @ 0xbd873c
  onConditionApplied(condition, board = null) {
    // libSnowie hooks this slot with sub_7fef0: when LibProps RemoveHealerImmunities (LibProperties offset 26, OBB true)
    // is set it returns without running 0xbd873c, so the healer keeps poison
    if (libPropsFlag("RemoveHealerImmunities")) return true;
    // 0xbd873c: if ((cond | 2) == 47) (cond 45 poisoned or cond 47 contagiouspoison), strip via sub_c420d0 (0xc420d0)
    const b = board || this.m_board || null;
    let condId = -1;
    if (typeof condition === "number" && Number.isFinite(condition)) {
      condId = condition | 0;
    } else if (typeof condition === "string") {
      const low = condition.toLowerCase();
      if (b && typeof b._h2_condEnum === "function") {
        const mapped = b._h2_condEnum(low);
        if (typeof mapped === "number") condId = mapped | 0;
      }
      if (condId < 0) {
        if (low === "poisoned") condId = 45;
        else if (low === "decaypoison") condId = 46;
        else if (low === "contagiouspoison") condId = 47;
      }
    }
    if (((condId | 2) >>> 0) === 47) {
      // sub_c420d0 (0xc420d0): clear poison condition from ConditionTracker
      this.poisoned = false;
      if (typeof this.poisonTimer === "number") this.poisonTimer = 0;
      if (typeof this.contagiousPoisonTimer === "number") this.contagiousPoisonTimer = 0;
      if (this.conditions && typeof this.conditions.removeCondition === "function") {
        this.conditions.removeCondition("poison");
        this.conditions.removeCondition("poisoned");
        this.conditions.removeCondition("contagiouspoison");
      }
      return true;
    }
    return false;
  }

  // ZombieRomanHealer::vfunc_124 @ 0xbd9d78
  updateStateWalk(board = null, actionDefOverride = null) {
    // 0xbd9d78: check on-lawn (sub_c4d4cc), zombie team (u8_24 & 2), HS_NOTHEALING (i32_490 == 3), then test Hypno (f32_488) > Poison (f32_48c) > HP (f32_484)
    const b = board || this.m_board || null;
    if (!this._healerPropsInitialized) {
      this.setupFromProps(b, actionDefOverride);
    }
    if (this._healerTimers) {
      this.m_nextHealTime = Number(this._healerTimers.hp ?? this.m_nextHealTime ?? 0);
      this.m_nextHypnoHealTime = Number(this._healerTimers.hypno ?? this.m_nextHypnoHealTime ?? 0);
      this.m_nextPoisonHealTime = Number(this._healerTimers.poison ?? this.m_nextPoisonHealTime ?? 0);
    }
    const isCppMode = Boolean(!actionDefOverride && typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn);
    let readyToCast = false;

    if (this.cppIsEntityOnLawn(this, b) && !this.hypnotized && !this.isHypnotized) {
      if (this.m_currentHealingStatus === undefined || this.m_currentHealingStatus === null) {
        this.m_currentHealingStatus = HS_NOTHEALING;
      }
      if (this.m_currentHealingStatus === HS_NOTHEALING || !isCppMode) {
        const curTime = Number((b && b.time) ?? (typeof this.cppTime === "function" ? this.cppTime() : 0));
        let chosenStatus = HS_NOTHEALING;
        if (curTime >= this.m_nextHypnoHealTime && this.m_nextHypnoHealTime < 999999) {
          chosenStatus = HS_HYPNOHEALING;
        } else if (curTime >= this.m_nextPoisonHealTime && this.m_nextPoisonHealTime < 999999) {
          chosenStatus = HS_POISONHEALING;
        } else if (curTime >= this.m_nextHealTime && this.m_nextHealTime < 999999) {
          chosenStatus = HS_HEALING;
        }
        if (chosenStatus !== HS_NOTHEALING) {
          this.m_currentHealingStatus = chosenStatus;
          // sub_107bd00 (0x107bd00): m_pendingState = ZS_Walk (1)
          this.m_cppPendingState = ZOMBIE_STATE.WALK;
          const def = this.cppGetHealActionDefinition(b) || actionDefOverride;
          const target = this.cppSelectHealTarget(b, def, chosenStatus);
          let started = Boolean(target);
          if (isCppMode && started && typeof this.cppStartAction === "function") {
            started = Boolean(this.cppStartAction(def));
          }
          // sub_bd8804 (0xbd8804): reschedule Between (if started) or Recheck (if !started)
          this.cppRescheduleHealTimer(b, def, started, isCppMode);
          if (!started || !isCppMode) {
            this.m_currentHealingStatus = HS_NOTHEALING;
          }
          readyToCast = true;
        }
      }
    }

    // sub_c3d428 (0xc3d428): if an eat target is in AttackRect, enter ZS_Eat (state 2)
    const eatTarget = (typeof this.cppEatTarget === "function" && this.cppEatTarget()) || this._eatTarget || null;
    if (eatTarget && isCppMode && typeof this.cppSetState === "function") {
      this.cppSetState(ZOMBIE_STATE.EAT);
    }
    return readyToCast;
  }

  // ZombieRomanHealer::vfunc_127 @ 0xbda004
  updateStateEat(board = null) {
    // 0xbda004: bite active target via sub_c508f8 (0xc508f8), otherwise return to ZS_Walk via sub_c3d428 (0xc3d428)
    const eatTarget = (typeof this.cppEatTarget === "function" && this.cppEatTarget()) || this._eatTarget || (this.eating ? true : null);
    if (eatTarget) {
      return true;
    }
    const isCppMode = Boolean(!board && typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn);
    if (isCppMode && typeof this.cppSetState === "function") {
      this.cppSetState(ZOMBIE_STATE.WALK);
    }
    return false;
  }

  // ZombieRomanHealer::vfunc_169 @ 0xbd80e0
  setupFromProps(board = null, actionDefOverride = null) {
    // 0xbd80e0: initialize ZombieWithActions fields (0x107ac44), set i32_490 = 3 (HS_NOTHEALING), u8_494 = 0, and roll initial 3 heal timers via sub_14ceebc (0x14ceebc)
    this.m_cppActionCounter = 0;
    this.m_cppLastActionRigState = 0;
    this.m_cppPendingState = -1;
    this.m_cppActionRigState = -1;
    this.m_cppActionQueue = [];
    this.m_cppHandler = null;

    this.m_currentHealingStatus = HS_NOTHEALING;
    this.m_dyingStaffDropArmed = false;

    const b = board || this.m_board || null;
    const def = this.cppGetHealActionDefinition(b) || actionDefOverride;
    const curTime = Number((b && b.time) ?? (typeof this.cppTime === "function" ? this.cppTime() : 0));

    this.m_nextHealTime = curTime + this.cppRollActionRange(b, def, "TimeBeforeFirstHeal", 2.0);
    this.m_nextHypnoHealTime = curTime + this.cppRollActionRange(b, def, "TimeBeforeFirstHypnoHeal", 2.0);
    this.m_nextPoisonHealTime = curTime + this.cppRollActionRange(b, def, "TimeBeforeFirstPoisonHeal", 2.5);

    this._healerTimers = {
      hp: this.m_nextHealTime,
      hypno: this.m_nextHypnoHealTime,
      poison: this.m_nextPoisonHealTime,
    };
    this._healerPropsInitialized = true;
    return this._healerTimers;
  }

  // ZombieRomanHealer::vfunc_170 @ 0xbd98f4
  onPopAnimEvent(eventName, boardOrArg = null, dropGid = null, col = null, row = null) {
    // 0xbd98f4: on "use_action" frame event, only execute sub_bd9964 (0xbd9964) when u8_494 != 0 (armed on normal death by 0xbd8750)
    if (String(eventName || "") === "use_action") {
      if (this && this.m_dyingStaffDropArmed) {
        const b = (boardOrArg && Array.isArray(boardOrArg.plants)) ? boardOrArg : (this && this.m_board) || null;
        if (typeof this.cppDropStaffOnDeathEvent === "function") {
          return this.cppDropStaffOnDeathEvent(b, dropGid, col, row);
        }
        const RtClassRegistry = typeof window !== "undefined" ? window.PvZ2Apk?.RtClassRegistry : null;
        const HealerCtor = RtClassRegistry?.getClass?.("ZombieRomanHealer")?.ctor || RtClassRegistry?.getConstructor?.("ZombieRomanHealer");
        const dropFn = HealerCtor?.prototype?.cppDropStaffOnDeathEvent || ZombieRomanHealer.prototype.cppDropStaffOnDeathEvent;
        return dropFn.call(this, b, dropGid, col, row);
      }
      return null;
    }
    return null;
  }

  // ZombieRomanHealer::vfunc_171 @ 0xbd8750
  onElementalDamage() {
    // 0xbd8750: set this->u8_494 = 1 when entering normal death clip so "die" use_action drops GridItemToDrop
    this.m_dyingStaffDropArmed = true;
  }

  // ZombieRomanHealer::vfunc_199 @ 0xc0f91c
  isCommandImmune(board = null) {
    // 0xc0f91c: returns 1 in libPVZ2.so; libSnowie hooks it with sub_7fed4, which returns LibProps
    // RemoveHealerImmunities (LibProperties offset 26) == 0
    const winCfg = typeof window !== "undefined" && window.PvZ2Apk ? window.PvZ2Apk.LibPropertiesConfig : null;
    const b = board || (this && this.m_board) || null;
    const catProps = (b && b.catalog && b.catalog.solsticeRules && b.catalog.solsticeRules.libProps) || null;
    const removed = Boolean(
      (winCfg && (winCfg.RemoveHealerImmunities ?? winCfg.removeHealerImmunities)) ??
      (catProps && (catProps.RemoveHealerImmunities ?? catProps.removeHealerImmunities))
    );
    return !removed;
  }

  cppIsEntityOnLawn(entity, board = null) {
    // sub_c4d4cc (0xc4d4cc): RealObject::GetGridCoords (sub_10b035c) column unsigned < 9 (0 <= col < 9)
    if (!entity) return false;
    const b = board || this.m_board || null;
    let col = Number(entity.col);
    if (typeof entity.x === "number" && b && Number.isFinite(Number(b.LAWN_X)) && Number(b.CELL_W) > 0) {
      col = Math.floor((entity.x - Number(b.LAWN_X)) / Number(b.CELL_W));
    } else if (typeof entity.boardX === "number") {
      col = Math.floor((entity.boardX - 200.0) / 64.0);
    }
    return Number.isFinite(col) && col >= 0 && col < 9;
  }

  cppGetHealActionDefinition(board = null) {
    // sub_bd8578 (0xbd8578): scan ZombieWithActionsProps Actions (+0x238..+0x240) for ZombieRomanHealerHealActionDefinition
    if (typeof this.cppActionDefinitions === "function") {
      const defs = this.cppActionDefinitions();
      const hit = Array.isArray(defs) ? defs.find((d) => d && d.objclass === "ZombieRomanHealerHealActionDefinition") : null;
      if (hit) return hit;
    }
    const b = board || this.m_board || null;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    if (zm && Array.isArray(zm.resolvedActions)) {
      const hit = zm.resolvedActions.find((d) => d && d.objclass === "ZombieRomanHealerHealActionDefinition");
      if (hit) return hit;
    }
    return null;
  }

  cppRollActionRange(board, def, fieldName, fallback) {
    // sub_14ceebc (0x14ceebc): uniform ValueRange {Min, Max} draw
    const raw = def && typeof def.getField === "function"
      ? def.getField(fieldName)
      : (def && def.fields && def.fields[fieldName]) ?? (def && def.objdata && def.objdata[fieldName]);
    if (board && typeof board._h3_rollValueRange === "function") {
      return Number(board._h3_rollValueRange(raw, fallback));
    }
    if (typeof raw === "number" && Number.isFinite(raw)) return raw;
    if (raw && typeof raw === "object") {
      const lo = Number(raw.Min ?? fallback);
      const hi = Number(raw.Max ?? lo);
      return Number.isFinite(lo) ? (Number.isFinite(hi) ? 0.5 * (lo + hi) : lo) : fallback;
    }
    return fallback;
  }

  cppRescheduleHealTimer(board, def, succeeded, syncRuntimeTimers = false) {
    // sub_bd8804 (0xbd8804): update f32_484 / f32_488 / f32_48c based on i32_490 (0 = HP, 1 = Hypno, 2 = Poison) and succeeded bool
    const b = board || this.m_board || null;
    const curTime = Number((b && b.time) ?? (typeof this.cppTime === "function" ? this.cppTime() : 0));
    const status = this.m_currentHealingStatus;
    if (status === HS_HYPNOHEALING) {
      const field = succeeded ? "TimeBetweenHypnoHeal" : "TimeBeforeHypnoHealRecheck";
      this.m_nextHypnoHealTime = curTime + this.cppRollActionRange(b, def, field, succeeded ? 6.0 : 1.0);
      if (syncRuntimeTimers && this._healerTimers) this._healerTimers.hypno = this.m_nextHypnoHealTime;
    } else if (status === HS_POISONHEALING) {
      const field = succeeded ? "TimeBetweenPoisonHeal" : "TimeBeforePoisonHealRecheck";
      this.m_nextPoisonHealTime = curTime + this.cppRollActionRange(b, def, field, succeeded ? 6.0 : 1.0);
      if (syncRuntimeTimers && this._healerTimers) this._healerTimers.poison = this.m_nextPoisonHealTime;
    } else if (status === HS_HEALING) {
      const field = succeeded ? "TimeBetweenHeal" : "TimeBeforeHealRecheck";
      this.m_nextHealTime = curTime + this.cppRollActionRange(b, def, field, succeeded ? 5.0 : 1.0);
      if (syncRuntimeTimers && this._healerTimers) this._healerTimers.hp = this.m_nextHealTime;
    }
  }

  cppCompareHealTargets(candA, candB, board = null) {
    // sub_bda06c (0xbda06c): non-shrunk (cond 43/44 false) before shrunk, "roman_healer" priority among non-shrunk, then smaller X (+0x18), then smaller HP (+0x178)
    const isShrunk = (z) => Boolean(z && (z.shrunk || z.shrinking || (z.shrinkTimer || 0) > 0 || z.isShrunk));
    const sA = isShrunk(candA);
    const sB = isShrunk(candB);
    if (sA !== sB) return sA ? 1 : -1;
    if (!sA) {
      const hA = String((candA && (candA.typeName || candA.id)) || "").toLowerCase() === "roman_healer";
      const hB = String((candB && (candB.typeName || candB.id)) || "").toLowerCase() === "roman_healer";
      if (hA !== hB) return hA ? -1 : 1;
    }
    const b = board || this.m_board || null;
    const getX = (z) => (typeof z.x === "number"
      ? (b && typeof b._screenToBoardX === "function" ? b._screenToBoardX(z.x) : z.x)
      : Number(z.boardX ?? 0));
    const dx = getX(candA) - getX(candB);
    if (Math.abs(dx) > 1e-4) return dx < 0 ? -1 : 1;
    return Number(candA.hp ?? 0) - Number(candB.hp ?? 0);
  }

  cppSelectHealTarget(board, def, healingStatus) {
    // sub_bda06c (0xbda06c) & sub_bda3e0 (0xbda3e0): scan whole 9x5 board (sub_86ea20 {0,0,9,5}) for highest-priority valid target
    const b = board || this.m_board || null;
    if (!b || !Array.isArray(b.zombies)) return null;
    const unhealSpec = def && typeof def.getField === "function"
      ? def.getField("UnhealableZombies")
      : (def && def.fields && def.fields.UnhealableZombies) ?? (def && def.objdata && def.objdata.UnhealableZombies);
    const selfHypno = Boolean(this.hypnotized || this.isHypnotized);
    const matches = [];
    for (let i = 0; i < b.zombies.length; i++) {
      const cand = b.zombies[i];
      if (!this.canAffectSpecialTargetZombie(cand, b)) continue;
      if (unhealSpec && typeof b._h3_checkStringRestrictionSet === "function") {
        if (!b._h3_checkStringRestrictionSet(unhealSpec, cand.id, cand.classChain)) continue;
      }
      const candHypno = Boolean(cand.hypnotized || cand.isHypnotized);
      // sub_bda3e0 (0xbda3e0): team & status predicate per HealingStatus
      if (healingStatus === HS_HYPNOHEALING) {
        if (candHypno === selfHypno || !candHypno) continue;
      } else if (healingStatus === HS_POISONHEALING) {
        if (candHypno !== selfHypno) continue;
        const hasDebuff = Boolean(
          cand.poisoned || (cand.poisonTimer || 0) > 0 || (cand.contagiousPoisonTimer || 0) > 0 ||
          (cand.stunTimer || 0) > 0 || (cand.freezeTimer || 0) > 0 || (cand.chillTimer || 0) > 0 ||
          (cand.butterTimer || 0) > 0 || (cand.stallTimer || 0) > 0 || (cand.sapTimer || 0) > 0
        );
        if (!hasDebuff) continue;
      } else if (healingStatus === HS_HEALING) {
        if (candHypno !== selfHypno) continue;
        if (!(Number(cand.hp ?? 0) < Number(cand.maxHp ?? 0))) continue;
      } else {
        continue;
      }
      matches.push(cand);
    }
    if (!matches.length) return null;
    if (matches.length > 1) {
      matches.sort((a, c) => this.cppCompareHealTargets(a, c, b));
    }
    return matches[0];
  }

  cppDropStaffOnDeathEvent(board = null, dropGid = null, col = null, row = null) {
    // sub_bd9964 (0xbd9964) -> sub_bd8fa0 (0xbd8fa0) -> sub_bd9638 (0xbd9638) & sub_bd97e0 (0xbd97e0): drop GridItemToDrop at (col, row) or eatTarget cell
    const b = board || (this && this.m_board) || null;
    if (!b) return null;
    const props = (this && this.obb && this.obb.props && this.obb.props.objdata) || (this && this.rawProps) || {};
    let gid = dropGid;
    if (!gid) {
      const rawDrop = String(props.GridItemToDrop || (this && this.gridItemToDrop) || "");
      const m = /^RTID\(([^@)]+)@/.exec(rawDrop);
      gid = m ? m[1] : rawDrop;
    }
    const gridIdx = typeof b._h2_ensureGridIndex === "function" ? b._h2_ensureGridIndex() : null;
    if (!gid || !gridIdx || !gridIdx.byId.has(String(gid).toLowerCase())) return null;

    let gc = col != null ? Number(col) : Number((this && this.col) ?? 0);
    let gr = row != null ? Number(row) : Number((this && this.row) ?? 0);
    if (col == null && row == null) {
      const eatTgt = (this && this._eatTarget && this._eatTarget.hp > 0) ? this._eatTarget : null;
      if (eatTgt && Number.isInteger(eatTgt.col) && Number.isInteger(eatTgt.row)) {
        gc = eatTgt.col;
        gr = eatTgt.row;
      }
    }
    const maxCols = Number(b.COLS || 9);
    const maxRows = Number(b.ROWS || 5);
    gc = Math.max(0, Math.min(maxCols - 1, Math.round(gc)));
    gr = Math.max(0, Math.min(maxRows - 1, Math.round(gr)));

    const blocksSpec = props.BlocksStaff || null;
    const breaksSpec = (this && this.breaksStaffSpec) || props.BreaksStaff || null;
    const cellPlants = Array.isArray(b.plants)
      ? b.plants.filter((p) => p && p.hp > 0 && p.col === gc && p.row === gr && !p.isPad && !p.isMint)
      : [];

    // sub_bd9638 (0xbd9638): BlocksStaff prevents drop without damaging any plant
    if (blocksSpec && typeof b._h4_evalRestrictionSet === "function") {
      for (let pi = 0; pi < cellPlants.length; pi++) {
        const cp = cellPlants[pi];
        if (b._h4_evalRestrictionSet(blocksSpec, [cp.id, cp.typeName])) return null;
      }
    }

    // sub_bd8fa0 (0xbd8fa0): BreaksStaff destroys the single breaker plant and breaks the staff (no GridItem spawn)
    if (breaksSpec && typeof b._h4_evalRestrictionSet === "function") {
      for (let pi = 0; pi < cellPlants.length; pi++) {
        const cp = cellPlants[pi];
        if (b._h4_evalRestrictionSet(breaksSpec, [cp.id, cp.typeName])) {
          if (!cp.invulnerable && typeof b._damagePlantFromEat === "function") {
            b._damagePlantFromEat(this || null, cp, 99999);
          }
          return null;
        }
      }
    }

    // sub_bd8fa0 (0xbd8fa0): destroy unprotected plants at target cell
    for (let pi = cellPlants.length - 1; pi >= 0; pi--) {
      const cp = cellPlants[pi];
      if (!cp.invulnerable && typeof b._damagePlantFromEat === "function") {
        b._damagePlantFromEat(this || null, cp, 99999);
      }
    }

    // sub_bd8fa0 -> sub_80cf74 (0x80cf74): destroy any GridItemLilyPad at (gc, gr)
    if (Array.isArray(b.gridItems)) {
      for (let gi = b.gridItems.length - 1; gi >= 0; gi--) {
        const g = b.gridItems[gi];
        if (!g || g.col !== gc || g.row !== gr) continue;
        const gm = typeof b._h4_getGridMeta === "function" ? b._h4_getGridMeta(g) : null;
        if (String(g.id || "").toLowerCase() === "lilypad" || (gm && gm.gridClass === "GridItemLilyPad")) {
          b.gridItems.splice(gi, 1);
        }
      }
    }

    // sub_bd8fa0 -> sub_aa2550 (0xaa2550): spawn GridItemToDrop at (gc, gr)
    const stGi = typeof b.spawnGridItem === "function" ? b.spawnGridItem(gid, gc, gr) : null;
    if (stGi) {
      stGi._slammedIntro = true;
      stGi.spawnElapsed = 0;
    }
    return stGi;
  }
}
