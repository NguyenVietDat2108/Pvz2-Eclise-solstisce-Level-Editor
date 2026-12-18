/**
 * ZombieDarkWizard.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieDarkWizard.
 * RTTI Inheritance: ZombieDarkWizard -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e2698 (215 virtual slots)
 * Bound Solstice Entities: dark_wizard, iz_wizard, dark_wizard_veteran, spring_wizard, sportzball_wizard, dark_wizard_template
 */
import { ZombieWithActions } from "./ZombieWithActions.mjs";
import { ZOMBIE_STATE } from "../core/CppCores.mjs";
import {
  ZombieDarkWizardZapActionDefinition,
  registerDarkWizardZapActionDefinition,
} from "../zombieActions/ZombieDarkWizardZapActionDefinition.mjs";
import { registerDarkWizardZapActionHandler } from "../zombieActions/ZombieDarkWizardZapActionHandler.mjs";

const ZCOND_HYPNOTIZED = 23; // slot 71 (0xafd1a8): condition 23 reverts sheep (LibProps.RemoveMagicianImmunities = true @ offset 25)
const ZCOND_ICEBLOCK = 57; // slot 71 (0xafd1a8): condition 57 reverts sheep

// Uniform range draw reproducing MT19937 sub_14ceebc * 2^-32 in ZombieDarkWizard::vfunc_124 (0xafca50)
function sampleRange(r) {
  const lo = Number(r && r.Min);
  const hi = Number(r && r.Max);
  if (!Number.isFinite(lo)) return Number.isFinite(hi) ? hi : 0;
  return lo + (Number.isFinite(hi) ? (hi - lo) * Math.random() : 0);
}

export class ZombieDarkWizard extends ZombieWithActions {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e2698",
    virtualSlotCount: 215,
    rttiChain: [
      "ZombieDarkWizard",
      "ZombieWithActions",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "dark_wizard",
      "iz_wizard",
      "dark_wizard_veteran",
      "spring_wizard",
      "sportzball_wizard",
      "dark_wizard_template",
    ],
    referencedClipsAndEvents: [
      "ZombieDarkWizardZapActionDefinition",
      "sheep",
      "use_action",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieDarkWizard" });
  }

  // sub_afc88c (0xafc88c): resolves the first ZombieDarkWizardZapActionDefinition in ZombieDarkWizardProps::Actions (+0x238)
  cppZapDefinition() {
    return this.cppActionDefinitions().find((d) => d && d.objclass === "ZombieDarkWizardZapActionDefinition") || null;
  }

  // sub_c41478 (0xc41478): closest targetable plant ahead or in attack rect, weighted by new rows (0x871234) using PvZ2ApkShared LAWN_X/CELL_W
  cppFindWizardPlantTarget(exclude = []) {
    const eat = this.cppEatTarget();
    if (eat && !exclude.includes(eat)) return eat;
    const b = this.m_board;
    if (!b || !Array.isArray(b.plants)) return null;
    const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || null;
    const lawnX = Number((shared && shared.LAWN_X) ?? b.LAWN_X ?? 200);
    const cellW = Number((shared && shared.CELL_W) ?? b.CELL_W ?? 64);
    const ex = new Set(exclude);
    const exRows = new Set(exclude.filter(Boolean).map((p) => p.row));
    const zCol = Math.floor((Number(this.x || 0) - lawnX) / cellW);
    const zRow = Number(this.row || 0);
    const atk = typeof b._getZombieAttackRectBoard === "function" ? b._getZombieAttackRectBoard(this) : null;
    const plantX = (p) => (typeof p.worldX === "number" ? p.worldX : lawnX + (Number(p.col || 0) + 0.5) * cellW);
    const cands = b.plants.filter((p) => {
      if (!p || !(p.hp > 0) || p.sheepedBy || ex.has(p)) return false;
      if (typeof b._isPlantTargetable === "function" && !b._isPlantTargetable(p)) return false;
      if (plantX(p) <= Number(this.x || 0)) return true;
      return Boolean(
        atk &&
        typeof b._getPlantCollisionRectBoard === "function" &&
        typeof b._rectsOverlapStrictBoard === "function" &&
        b._rectsOverlapStrictBoard(atk, b._getPlantCollisionRectBoard(p))
      );
    });
    cands.sort((a, c) => {
      const aNew = !exRows.has(a.row);
      const cNew = !exRows.has(c.row);
      if (aNew !== cNew) return aNew ? -1 : 1;
      const dr = Math.abs(a.row - zRow) - Math.abs(c.row - zRow);
      if (dr !== 0) return dr;
      return Math.abs(a.col - zCol) - Math.abs(c.col - zCol);
    });
    return cands[0] || null;
  }

  // sub_107af44 (0x107af44) -> ZombieDarkWizardZapActionDefinition::createActionHandler (slot 15 @ 0xaff1a8)
  cppCreateActionHandler(definition) {
    if (!definition) return null;
    if (definition.objclass === "ZombieDarkWizardZapActionDefinition") {
      const Reg = typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
      if (Reg) {
        registerDarkWizardZapActionDefinition(Reg);
        registerDarkWizardZapActionHandler(Reg);
      }
      const DefCtor = (Reg && typeof Reg.getConstructor === "function" && Reg.getConstructor("ZombieDarkWizardZapActionDefinition"))
        || ZombieDarkWizardZapActionDefinition;
      const defObj = new DefCtor(definition);
      defObj.objclass = definition.objclass;
      defObj.fields = definition.fields || {};
      return defObj.createActionHandler(definition, this);
    }
    return super.cppCreateActionHandler(definition);
  }

  // sub_133566c (0x133566c): PlantGroup class check against live board.plants
  cppIsPlant(t) {
    const b = this.m_board;
    return Boolean(t && b && Array.isArray(b.plants) && b.plants.includes(t));
  }

  // Eat decision bridge (BoardUpdate.mjs): melee contact with a plant delegates through updateStateEat (0xafcfb4) to cast Zap instead of biting
  cppOnEatTarget(target) {
    if (this.hypnotized || !this.cppIsPlant(target)) {
      return false;
    }
    if (this.cppState() >= ZOMBIE_STATE.FIRST_CLASS_STATE) {
      return true;
    }
    this._cppLiveEatTarget = target;
    return Boolean(this.updateStateEat());
  }

  // sub_afc3ec (0xafc3ec): plays 33-frame "animation2" on every sheeped plant owned by this wizard and clears plant conditions 2 & 22
  cppRevertSheep() {
    const b = this.m_board;
    if (!b || !Array.isArray(b.plants)) return;
    for (const p of b.plants) {
      if (p && p.sheepedBy === this && typeof b._revertWizardSheepPlant === "function") {
        b._revertWizardSheepPlant(p);
      }
    }
    this.m_cppSheep = [];
  }

  // Instance-level HP & condition observers so slots 71 (0xafd1a8), 176 (0xafc7c4), and 185 (0xafc3e8) fire synchronously
  cppInstallWizardHooks() {
    if (this._cppWizardHooksInstalled) return;
    this._cppWizardHooksInstalled = true;
    const self = this;

    let liveHp = Number(this.hp || 0);
    Object.defineProperty(this, "hp", {
      enumerable: true,
      configurable: true,
      get() {
        return liveHp;
      },
      set(nextVal) {
        const prevHp = liveHp;
        const numVal = Number(nextVal);
        liveHp = numVal;
        if (
          numVal <= 0 &&
          prevHp > 0 &&
          !self._wizardDeathCleaned &&
          typeof self.cppIsCoreClass === "function" &&
          self.cppIsCoreClass("ZombieDarkWizard")
        ) {
          self._wizardDeathCleaned = true;
          self.onDeathCleanup();
        }
      },
    });

    let liveHypno = Boolean(this.hypnotized);
    Object.defineProperty(this, "hypnotized", {
      enumerable: true,
      configurable: true,
      get() {
        return liveHypno;
      },
      set(nextVal) {
        const nextBool = Boolean(nextVal);
        const prevBool = liveHypno;
        liveHypno = nextBool;
        if (
          nextBool &&
          !prevBool &&
          typeof self.cppIsCoreClass === "function" &&
          self.cppIsCoreClass("ZombieDarkWizard")
        ) {
          self.onConditionApplied(ZCOND_HYPNOTIZED);
          self.onHypnotized();
        }
      },
    });
  }

  cppStep(dt, spdFactor, board) {
    if (!this.cppHasCore()) return false;
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    this.cppInstallWizardHooks();

    const hasIceBlock = this.cppHasCondition(ZCOND_ICEBLOCK);
    if (hasIceBlock && !this._prevIceBlock) {
      this.onConditionApplied(ZCOND_ICEBLOCK);
    }
    this._prevIceBlock = hasIceBlock;

    return super.cppStep(dt, spdFactor, board);
  }

  // ZombieDarkWizard::vfunc_12 @ 0xafc7e8
  onRemovedFromBoardForGameObject() {
    // Delegates after Zombie::vfunc_12 removal (0xc40854) to sub_afc3ec
    this.cppRevertSheep();
  }

  // ZombieDarkWizard::vfunc_71 @ 0xafd1a8
  onConditionApplied(condOrBoard = null, maybeCondEnum = null) {
    const cond = typeof condOrBoard === "number" ? condOrBoard : Number(maybeCondEnum);
    if (cond === ZCOND_ICEBLOCK || cond === ZCOND_HYPNOTIZED) {
      this.cppRevertSheep();
    }
    return this;
  }

  // ZombieDarkWizard::vfunc_124 @ 0xafca50
  updateStateWalk() {
    // Schedules TimeBeforeFirst / TimeBetween, sets phase 1 (sub_107bd00), starts zap (sub_107af44), or enters eat (sub_c3d428)
    const def = this.cppZapDefinition();
    if (def && !this.hypnotized) {
      const f = def.fields || {};
      const now = this.cppTime();
      if (this.m_cppNextZapTime === Infinity) {
        this.m_cppNextZapTime = now + sampleRange(f.TimeBeforeFirst);
      }
      if (now > this.m_cppNextZapTime) {
        this.m_cppNextZapTime = now + sampleRange(f.TimeBetween);
        this.m_cppActionPhase = 1;
        if (this.cppStartAction(def)) {
          return;
        }
      }
    }
    const t = this.cppEatTarget();
    if (t) {
      if (def && !this.hypnotized && this.cppIsPlant(t)) {
        this.m_cppActionPhase = 1;
        this.cppStartAction(def);
      } else {
        this.cppSetState(ZOMBIE_STATE.EAT);
      }
    }
  }

  // ZombieDarkWizard::vfunc_127 @ 0xafcfb4
  updateStateEat() {
    // Zaps PlantGroup (sub_107bd00 + sub_107af44), eats non-plant (sub_c508f8), or returns to walk (sub_c3d428)
    const def = this.cppZapDefinition();
    const t = this.cppEatTarget();
    if (t) {
      if (def && !this.hypnotized && this.cppIsPlant(t)) {
        this.m_cppActionPhase = 1;
        return this.cppStartAction(def);
      }
      return false;
    }
    if (!this.eating) {
      return this.cppSetState(ZOMBIE_STATE.WALK);
    }
    return false;
  }

  // ZombieDarkWizard::vfunc_169 @ 0xafc3b4
  setupFromProps() {
    // Runs ZombieWithActions::vfunc_169 (0x107ac44), then sets next cast time f32_484 = FLT_MAX (0x7f7fffff)
    this.m_cppActionCounter = 0;
    this.m_cppLastActionRigState = 0;
    this.m_cppPendingState = -1;
    this.m_cppActionRigState = -1;
    this.m_cppActionQueue = [];
    this.m_cppHandler = null;
    this.m_cppNextZapTime = Infinity;
    this.m_cppSheep = [];
  }

  // ZombieDarkWizard::vfunc_176 @ 0xafc7c4
  onHypnotized() {
    // Zombie::vfunc_176 (0xc52b68) then sub_afc3ec
    this.cppRevertSheep();
  }

  // ZombieDarkWizard::vfunc_185 @ 0xafc3e8
  onDeathCleanup() {
    this.cppRevertSheep();
  }
}
