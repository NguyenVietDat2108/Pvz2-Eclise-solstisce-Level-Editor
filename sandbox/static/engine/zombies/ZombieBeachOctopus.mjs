/**
 * ZombieBeachOctopus.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBeachOctopus.
 * RTTI Inheritance: ZombieBeachOctopus -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d9848 (215 virtual slots)
 * Bound Solstice Entities: beach_octopus, beach_octopus_template
 */
import { ZombieWithActions } from "./ZombieWithActions.mjs";
import { ZOMBIE_STATE } from "../core/CppCores.mjs";
import { ZombieProjectileLaunchActionDefinition } from "../zombieActions/ZombieProjectileLaunchActionDefinition.mjs";

const FLT_MAX_SENTINEL = 3.4028235e+38; // 0x7f7fffff initialized in setupFromProps (0xacbddc)

export class ZombieBeachOctopus extends ZombieWithActions {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d9848",
    virtualSlotCount: 215,
    rttiChain: [
      "ZombieBeachOctopus",
      "ZombieWithActions",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["beach_octopus", "beach_octopus_template"],
    referencedClipsAndEvents: [
      "walk",
      "toss",
      "eat",
      "die",
      "use_action",
      "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK",
      "POPANIM_EFFECTS_ZOMBIE_BIG_ASH",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieBeachOctopus" });
  }

  // sub_c3e44c(this, 23): condition 23 (hypnotized / switched to plant team)
  cppIsHypnotized(board = null) {
    if (this.hypnotized || this.walkingRight) return true;
    if (this.activeConditions && Number(this.activeConditions.hypnotized || 0) > 0) return true;
    const b = board || this.m_board;
    if (b && typeof b._r4_hasZombieConditionEnum === "function" && b._r4_hasZombieConditionEnum(this, 23)) {
      return true;
    }
    return false;
  }

  // TimeMgr::GetInstance()->m_curTime (+0x24): unscaled board simulation clock (not slowed by chill)
  cppGetSimTime(board = null) {
    const b = board || this.m_board;
    const boardClock = Number((b && b.time) || 0);
    const localClock = Number(this._cppUnscaledTime || 0);
    return boardClock > localClock ? boardClock : localClock;
  }

  // Uniform float sample over ZOMBIEACTIONS range { Min, Max } (Mersenne Twister sub_14ceebc in 0xacbff4)
  cppSampleRange(rangeSpec, fallbackMin, fallbackMax = fallbackMin) {
    if (typeof rangeSpec === "number" && Number.isFinite(rangeSpec)) return rangeSpec;
    if (rangeSpec && typeof rangeSpec === "object") {
      const lo = Number(rangeSpec.Min ?? fallbackMin);
      const hi = Math.max(lo, Number(rangeSpec.Max ?? fallbackMax));
      return lo + Math.random() * (hi - lo);
    }
    return fallbackMin + Math.random() * Math.max(0, fallbackMax - fallbackMin);
  }

  // sub_acbe84 (0xacbe84): resolves the first ZombieProjectileActionDefinition in ZombieWithActionsProps.Actions (+0x238)
  cppGetProjectileActionDef(board = null) {
    const b = board || this.m_board;
    let rawDef = null;
    if (Array.isArray(this._h3Actions)) {
      for (const st of this._h3Actions) {
        if (st && st.def && /Projectile.*ActionDefinition$/.test(String(st.def.objclass || ""))) {
          rawDef = st.def;
          break;
        }
      }
    }
    if (!rawDef) {
      const zm =
        b && typeof b._h4_getZombieMeta === "function"
          ? b._h4_getZombieMeta(this)
          : typeof this.cppZombieMeta === "function"
            ? this.cppZombieMeta()
            : null;
      if (zm && Array.isArray(zm.resolvedActions)) {
        rawDef =
          zm.resolvedActions.find((a) => a && /Projectile.*ActionDefinition$/.test(String(a.objclass || ""))) ||
          null;
      }
    }
    if (!rawDef) return null;

    const Reg = typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
    const DefCtor =
      (Reg && typeof Reg.getConstructor === "function" && Reg.getConstructor("ZombieProjectileLaunchActionDefinition")) ||
      ZombieProjectileLaunchActionDefinition;
    if (DefCtor && DefCtor.prototype && !(rawDef instanceof DefCtor)) {
      Object.setPrototypeOf(rawDef, DefCtor.prototype);
    }
    return rawDef;
  }

  // sub_133566c (0x133566c): true when an AttackRect target is a Plant / PlantGroup (vs holoshield/iceblock GridItem or enemy Zombie)
  cppIsPlantTarget(target) {
    if (!target || !(target.hp > 0)) return false;
    if (typeof target.zombieClass === "string" || target.isZombie) return false;
    const gId = String(target.type || target.id || "");
    if (target.isGridItem || target.gridItemType || /shield|iceblock|glacier|grave|surfboard/i.test(gId)) {
      return false;
    }
    return typeof target.col === "number" && typeof target.row === "number";
  }

  // True when an octopus projectile launched by this zombie is still mid-flight toward plant p
  cppIsTargetAwaitingInFlightSquid(plant, board = null) {
    if (!plant || !this._cppInFlightPlant || this._cppInFlightPlant !== plant) return false;
    return this.cppGetSimTime(board) < Number(this._cppInFlightUntil || 0);
  }

  // Bridge for Zombie::vfunc_108() AttackRect target query on current lane
  cppFindAttackRectTarget(board = null) {
    if (this._cppLiveEatTarget && this._cppLiveEatTarget.hp > 0) {
      const liveTarget = this._cppLiveEatTarget;
      this._cppLiveEatTarget = null;
      if (!this.cppIsTargetAwaitingInFlightSquid(liveTarget, board)) {
        return liveTarget;
      }
    }
    // Under ?engine=cpp, let BoardUpdate's eat phase invoke cppOnEatTarget -> updateStateEat on contact
    if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
      return null;
    }

    const b = board || this.m_board;
    if (!b) return null;
    const atk = typeof b._getZombieAttackRectBoard === "function" ? b._getZombieAttackRectBoard(this) : null;
    if (!atk) return null;
    const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
    const lawnX = Number(b.LAWN_X ?? shared.LAWN_X ?? 457.0);
    const cellW = Number(b.CELL_W ?? shared.CELL_W ?? 98.304);
    const zRow = Number(this.row);

    // Check active zombie-chewable GridItem obstacles (holo-shield, planttarget_iceblock) blocking on this lane
    if (Array.isArray(b.gridItems)) {
      for (const g of b.gridItems) {
        if (!g || Number(g.row) !== zRow) continue;
        if (typeof g.hp === "number" && !(g.hp > 0)) continue;
        const gType = String(g.type || g.id || "");
        if (!/shield|planttarget_iceblock/i.test(gType)) continue;
        const gx =
          typeof g.worldX === "number"
            ? g.worldX
            : typeof g.x === "number"
              ? g.x
              : lawnX + (Number(g.col || 0) + 0.5) * cellW;
        const gRect = { x: gx - cellW * 0.42, y: atk.y, w: cellW * 0.84, h: atk.h };
        if (typeof b._rectsOverlapStrictBoard === "function" && b._rectsOverlapStrictBoard(atk, gRect)) {
          return Object.assign(g, { isGridItem: true, hp: typeof g.hp === "number" ? g.hp : 1 });
        }
      }
    }

    // Check frontmost targetable plant overlapping AttackRect on this lane
    if (
      Array.isArray(b.plants) &&
      typeof b._getPlantCollisionRectBoard === "function" &&
      typeof b._rectsOverlapStrictBoard === "function"
    ) {
      let bestPlant = null;
      let bestCol = -999;
      for (const p of b.plants) {
        if (!p || !(p.hp > 0) || Number(p.row) !== zRow) continue;
        if (this.cppIsTargetAwaitingInFlightSquid(p, b)) continue;
        if (typeof b._isPlantTargetable === "function" && !b._isPlantTargetable(p)) continue;
        if (b._rectsOverlapStrictBoard(atk, b._getPlantCollisionRectBoard(p))) {
          if (Number(p.col) >= bestCol) {
            bestCol = Number(p.col);
            bestPlant = p;
          }
        }
      }
      if (bestPlant) return bestPlant;
    }

    return null;
  }

  // Eat decision bridge (Zombie.mjs line 819): routes AttackRect plant/obstacle contact through updateStateEat (0xacc4ec)
  cppOnEatTarget(target, board) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (target && this.cppIsTargetAwaitingInFlightSquid(target, board)) {
      return true;
    }
    this._cppLiveEatTarget = target || null;
    return Boolean(this.updateStateEat(board));
  }

  // Overrides ZombieWithActions.cppCreateActionHandler so ?engine=cpp dispatches through ZombieProjectileLaunchActionDefinition
  cppCreateActionHandler(definition) {
    const b = this.m_board || null;
    const def = definition || this.cppGetProjectileActionDef(b);
    if (!def) return null;
    if (!this._cppForcedActionTarget && typeof def.registerActionSymbols === "function" && !def.registerActionSymbols(this, b)) {
      return null;
    }
    const handler = typeof def.createActionHandler === "function"
      ? def.createActionHandler(this, b, this._cppForcedActionTarget || null)
      : super.cppCreateActionHandler(def);
    if (handler && handler.m_target) {
      this._cppInFlightPlant = handler.m_target;
      this._cppInFlightUntil = this.cppGetSimTime(b) + 3.4;
    }
    return handler;
  }

  // sub_107af44 (0x107af44): validates target via def.registerActionSymbols, creates handler via def.createActionHandler, and enters action state
  cppTriggerProjectileAction(def, board = null, forcedTarget = null) {
    if (!def) return false;
    const b = board || this.m_board || null;
    this._cppForcedActionTarget = forcedTarget || null;
    const canExec = forcedTarget
      ? Boolean(typeof def.usesLobbedProjectileTrajectory === "function" ? def.usesLobbedProjectileTrajectory(forcedTarget) : true)
      : Boolean(typeof def.registerActionSymbols === "function" ? def.registerActionSymbols(this, b) : true);
    if (!canExec) {
      this._cppForcedActionTarget = null;
      return false;
    }

    this._cppOctoEating = false;
    const useCppEngine = Boolean(typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn);
    if (useCppEngine) {
      let ok = false;
      if (typeof this.cppStartAction === "function") {
        ok = Boolean(this.cppStartAction(def));
      }
      if (!ok) {
        const h = this.cppCreateActionHandler(def);
        if (h) {
          (this.m_cppActionQueue || (this.m_cppActionQueue = [])).push(h);
          this.cppSetState(16);
          ok = true;
        }
      }
      this._cppForcedActionTarget = null;
      if (ok) this.eating = false;
      return ok;
    }

    const handler = typeof def.createActionHandler === "function" ? def.createActionHandler(this, b, forcedTarget) : null;
    this._cppForcedActionTarget = null;
    if (!handler) return false;

    if (handler.m_target) {
      this._cppInFlightPlant = handler.m_target;
      this._cppInFlightUntil = this.cppGetSimTime(b) + 3.4;
    }
    this.m_cppHandler = handler;
    this.eating = false;
    if (typeof handler.cppStart === "function") {
      handler.cppStart();
    }
    return true;
  }

  // Advances unscaled TimeMgr simulation clock and steps the state machine under ?engine=cpp
  cppStep(dt, spdFactor, board) {
    if (typeof dt === "number" && dt > 0) {
      this._cppUnscaledTime = (this._cppUnscaledTime || 0) + dt;
    }
    return super.cppStep(dt, spdFactor, board);
  }

  // Allows the single frame-42 projectile spawn tick in _h4_stepZombies to run under ?engine=cpp while keeping movement halted
  cppOwnsFrame() {
    if (this.m_cppHandler && this.m_cppHandler._awaitingLegacyProjSpawn) {
      return false;
    }
    return super.cppOwnsFrame();
  }

  // Syncs virtual slot properties (knockback flags, shock/ash PAMs) on first live tick if not yet cached
  cppEnsureSlotPropsSynced(board = null) {
    if (this._octoSlotPropsSynced) return;
    this._octoSlotPropsSynced = true;
    this.flickAndKnockbackFlags = this.getFlickAndKnockbackFlags();
    this.shockEffectPamId = this.getElectrocuteEffectPam();
    this.ashEffectPamId = this.getAshEffectPam();
    const b = board || this.m_board;
    if (b && typeof b._getPam === "function") {
      b._getPam("popanim", this.shockEffectPamId);
      b._getPam("popanim", this.ashEffectPamId);
    }
  }

  // Default-build per-frame driver called from BoardUpdate.mjs: steps active toss handler or dispatches updateStateWalk / updateStateEat
  cppDriveDefaultOctopus(dt, spdFactor, board) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (typeof dt === "number" && dt > 0) {
      this._cppUnscaledTime = (this._cppUnscaledTime || 0) + dt;
    }
    this.cppEnsureSlotPropsSynced(board);
    if (typeof this.m_nextLaunchTime !== "number") {
      this.setupFromProps();
    }
    if (!(this.hp > 0) || this.bleedingOut || this.dyingHeadless) {
      if (this.m_cppHandler) {
        if (typeof this.m_cppHandler.cppEnd === "function") this.m_cppHandler.cppEnd();
        this.m_cppHandler = null;
      }
      if (this._cppAnim) this.cppStopAnim();
      return false;
    }

    // If an active ZombieProjectileLaunchActionHandler is running (ZombieWithActions state 17 PerformAction), advance toss clip
    if (this.m_cppHandler) {
      const sdt = dt * spdFactor;
      this.eating = false;
      this.cppAdvanceAnim(sdt);
      if (typeof this.m_cppHandler.cppUpdate === "function") {
        this.m_cppHandler.cppUpdate(sdt, board);
      }
      const awaitingProj = Boolean(this.m_cppHandler && this.m_cppHandler._awaitingLegacyProjSpawn);
      if (typeof this.m_cppHandler.cppIsDone === "function" && this.m_cppHandler.cppIsDone()) {
        if (typeof this.m_cppHandler.cppEnd === "function") this.m_cppHandler.cppEnd();
        this.m_cppHandler = null;
        this.cppStopAnim();
        this.m_cppPendingState = -1;
      }
      return !awaitingProj;
    }

    if (this.eating || this._cppOctoEating) {
      return Boolean(this.updateStateEat(board));
    }
    return Boolean(this.updateStateWalk(board));
  }

  // ZombieBeachOctopus::vfunc_107 @ 0xbfeb50
  getFlickAndKnockbackFlags() {
    return 1;
  }

  // ZombieBeachOctopus::vfunc_124 @ 0xacbff4
  updateStateWalk(board = null) {
    const b = board || this.m_board || null;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    this.cppEnsureSlotPropsSynced(b);
    if (typeof this.m_nextLaunchTime !== "number") {
      this.setupFromProps();
    }

    // 1. Timed ranged octopus throw (0xacbff4..0xacc358): uses TimeMgr::m_curTime (unscaled by chill) when not hypnotized
    if (!this.cppIsHypnotized(b)) {
      const def = this.cppGetProjectileActionDef(b);
      if (def) {
        const curTime = this.cppGetSimTime(b);
        if (!(this.m_nextLaunchTime < 3.4028234e+38)) {
          const tFirst = def.cppGetActionField("TimeBeforeFirst", { Min: 7.5, Max: 8.5 });
          this.m_nextLaunchTime = curTime + this.cppSampleRange(tFirst, 7.5, 8.5);
        }
        if (curTime > this.m_nextLaunchTime) {
          const tBetween = def.cppGetActionField("TimeBetween", { Min: 12.0, Max: 13.0 });
          this.m_nextLaunchTime = curTime + this.cppSampleRange(tBetween, 12.0, 13.0);
          this.m_cppPendingState = ZOMBIE_STATE.WALK;
          if (this.cppTriggerProjectileAction(def, b, null)) {
            return true;
          }
        }
      }
    }

    // 2. Melee AttackRect check (0xacc35c..0xacc4e8): throws octopus immediately onto a PlantGroup instead of chewing!
    const target = this.cppFindAttackRectTarget(b);
    if (target) {
      if (this.cppIsPlantTarget(target)) {
        const def = this.cppGetProjectileActionDef(b);
        if (def) {
          this.m_cppPendingState = ZOMBIE_STATE.WALK;
          if (this.cppTriggerProjectileAction(def, b, target)) {
            return true;
          }
        }
      } else {
        this._cppOctoEating = true;
        if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
          this.cppSetState(ZOMBIE_STATE.EAT);
        }
        this.eating = true;
        return false;
      }
    }

    return false;
  }

  // ZombieBeachOctopus::vfunc_127 @ 0xacc4ec
  updateStateEat(board = null) {
    const b = board || this.m_board || null;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    const target = this.cppFindAttackRectTarget(b);
    if (target) {
      // 0xacc518..0xacc55c: if target is a PlantGroup, immediately throw an octopus onto it instead of biting
      if (this.cppIsPlantTarget(target)) {
        const def = this.cppGetProjectileActionDef(b);
        if (def) {
          this.m_cppPendingState = ZOMBIE_STATE.WALK;
          if (this.cppTriggerProjectileAction(def, b, target)) {
            return true;
          }
        }
      }
      // 0xacc590: non-plant target (holoshield, iceblock, or enemy zombie when hypnotized) -> chew normally (sub_c508f8)
      return false;
    }

    // No target in AttackRect -> transition back to State 1 (WALK)
    this._cppOctoEating = false;
    this.eating = false;
    if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
      this.cppSetState(ZOMBIE_STATE.WALK);
    }
    return false;
  }

  // ZombieBeachOctopus::vfunc_169 @ 0xacbddc
  setupFromProps() {
    if (typeof super.setupFromProps === "function") {
      super.setupFromProps();
    }
    this.m_cppActionCounter = 0;
    this.m_cppLastActionRigState = 0;
    this.m_cppPendingState = -1;
    this.m_cppActionRigState = -1;
    this.m_cppActionQueue = [];
    this.m_cppHandler = null;
    this.m_trackedTargets = [];
    this.m_nextLaunchTime = FLT_MAX_SENTINEL;
    this._cppOctoEating = false;
    this._cppInFlightPlant = null;
    this._cppInFlightUntil = 0;
  }

  // ZombieBeachOctopus::vfunc_189 @ 0xbfeb58
  getElectrocuteEffectPam() {
    return "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK";
  }

  // ZombieBeachOctopus::vfunc_190 @ 0xbfeba8
  getAshEffectPam() {
    return "POPANIM_EFFECTS_ZOMBIE_BIG_ASH";
  }
}
