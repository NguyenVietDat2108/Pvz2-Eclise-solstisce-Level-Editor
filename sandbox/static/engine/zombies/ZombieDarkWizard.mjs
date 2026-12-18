/**
 * ZombieDarkWizard.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieDarkWizard.
 * RTTI Inheritance: ZombieDarkWizard -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e2698 (215 virtual slots)
 * Bound Solstice Entities: dark_wizard, dark_wizard_veteran, dark_wizard_template
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";
import { ZombieWithActions } from "./ZombieWithActions.mjs";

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
    boundEntityIds: ["dark_wizard", "dark_wizard_veteran", "dark_wizard_template"],
    referencedClipsAndEvents: [
      "ZombieDarkWizardZapActionDefinition",
      "POPANIM_EFFECTS_DARK_WIZARD_LIGHTNINGBOLT",
      "POPANIM_EFFECTS_DARK_WIZARD_SHEEPENING",
      "Play_RaZombie_WandActivate",
    ],
  });

  constructor(...args) {
    super(...args);
    this.f32_484 = 3.4028235e38; // +0x484: next scheduled zap timestamp
  }

  // sub_ce4d8c @ 0xce4d8c: Board::GetInstance accessor (*(Board**)(g_app + 0x9a8))
  getActiveBoard(board = null) {
    return board || this.m_board || null;
  }

  // sub_107ac44 @ 0x107ac44: ZombieWithActions::vfunc_169 base action-queue reset
  invokeBaseActionSetupFromProps(board = null, props = null) {
    if (typeof super.setupFromProps === "function") {
      super.setupFromProps(board, props);
    } else {
      this.i32_450 = 0;
      this.i32_480 = 0;
      this.i32_448 = -1;
      this.i32_44c = -1;
    }
  }

  // sub_c40854 @ 0xc40854: Zombie::vfunc_12 base OnRemovedFromBoard cleanup
  invokeBaseOnRemovedFromBoard(board) {
    this.u8_43c = 1;
    if (typeof super.onRemovedFromBoard === "function") {
      super.onRemovedFromBoard(board);
    }
    return 1;
  }

  // sub_c52b68 @ 0xc52b68: Zombie::vfunc_176 base OnHypnotized hook
  invokeBaseOnHypnotized(board) {
    this.hypnotized = true;
    if (typeof super.onHypnotized === "function") {
      super.onHypnotized(board);
    }
    return 1;
  }

  // sub_5d8abc @ 0x5d8abc: check whether RtWeakPtr / action definition handle is valid
  resolveWeakPtr(handleOrObj) {
    return Boolean(handleOrObj && !handleOrObj.m_disposed && !handleOrObj._destroyed);
  }

  // sub_14ceebc @ 0x14ceebc: MT19937 uniform float draw over {Min, Max} range
  getMt19937RngState(rangeOrMin, fallbackVal = 7.5) {
    if (rangeOrMin && typeof rangeOrMin === "object") {
      const lo = Number(rangeOrMin.Min ?? rangeOrMin.mMin ?? fallbackVal);
      const hi = Math.max(lo, Number(rangeOrMin.Max ?? rangeOrMin.mMax ?? lo));
      // MT19937 uniform {Min, Max} roll
      return lo + Math.random() * (hi - lo);
    }
    const base = typeof rangeOrMin === "number" ? rangeOrMin : fallbackVal;
    return base;
  }

  // sub_107bd00 @ 0x107bd00: set ZombieWithActions post-queue return state (+0x448)
  queueNextZombieActionState(returnStateId) {
    const st = returnStateId | 0;
    this.i32_448 = st;
    this.m_returnStateAfterQueue = st;
  }

  // sub_107af44 @ 0x107af44: enqueue/trigger ZombieDarkWizardZapActionDefinition & transition to state 16
  resolveAfExecuteZombieProjectileActionDefinition(actionDefOrHandler) {
    if (!actionDefOrHandler) return 0;
    if (actionDefOrHandler.handler || typeof actionDefOrHandler.resetActionHandler === "function") {
      return super.resolveAfExecuteZombieProjectileActionDefinition(actionDefOrHandler);
    }
    this._activeZapDefinition = actionDefOrHandler;
    this.transitionZombieState(16, 0);
    return 1;
  }

  // sub_c3d428 @ 0xc3d428: Zombie::EnterState state transition
  transitionZombieState(targetStateId, forceReenter = 0) {
    const nextState = targetStateId | 0;
    this.m_stateId = nextState;
    this.i32_b0 = nextState;
    if (nextState === 2) this.eating = true;
    else if (nextState === 1) this.eating = false;
    if (typeof super.transitionZombieState === "function" && nextState >= 16) {
      return super.transitionZombieState(nextState, forceReenter);
    }
    return nextState;
  }

  // sub_133566c @ 0x133566c: PlantGroup::GetRTClass check on contact eat target
  resolvePlantGroupRTTICheck(entity) {
    if (!entity) return false;
    if (typeof entity.isKindOf === "function" && (entity.isKindOf("PlantGroup") || entity.isKindOf("Plant"))) {
      return true;
    }
    return Boolean(entity.isPlant || entity.isPlantGroup || (entity.col != null && entity.row != null && !entity.isZombie));
  }

  // sub_c419d4 @ 0xc419d4: check active chew/immobilize lock (+0x280) before returning to walk state
  isimmobilized() {
    return Boolean((this.smashTimer && this.smashTimer > 0) || this._eatLocked);
  }

  // sub_c508f8 @ 0xc508f8: delegate standard Zombie melee eat tick when target is not sheeped
  resolveDelegateStandardZombie(_board, targetPlant) {
    if (!targetPlant) return false;
    this.eating = true;
    return false;
  }

  // sub_afc3ec @ 0xafc3ec: revert every plant sheeped by this wizard on death, removal, hypnosis, or condition 23/57
  resolveRevertEveryPlant(board) {
    const b = this.getActiveBoard(board);
    if (!b || !Array.isArray(b.plants)) return false;
    let reverted = 0;
    for (let i = 0; i < b.plants.length; i++) {
      const sp = b.plants[i];
      if (sp && sp.sheepedBy === this) {
        if (typeof b._revertWizardSheepPlant === "function") {
          b._revertWizardSheepPlant(sp);
        } else {
          sp.isSheep = false;
          sp.sheepedBy = null;
          sp._sheepPam = null;
          sp._sheepElapsed = 0;
        }
        reverted++;
      }
    }
    return reverted > 0;
  }

  // sub_afc88c @ 0xafc88c: locate ZombieDarkWizardZapActionDefinition in ZombieWithActionsProps::Actions (+0x238..+0x240)
  invokeActions(board, defClassName = "ZombieDarkWizardZapActionDefinition") {
    const b = this.getActiveBoard(board);
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    if (zm && Array.isArray(zm.resolvedActions)) {
      const found = zm.resolvedActions.find((a) => a && a.objclass === defClassName);
      if (found) return found;
    }
    return { objclass: defClassName, fields: {} };
  }

  // vfunc_12 @ 0xafc7e8 — ZombieDarkWizard::OnRemovedFromBoard
  onRemovedFromBoard(board) {
    this.invokeBaseOnRemovedFromBoard(board);
    return this.resolveRevertEveryPlant(board);
  }

  // vfunc_71 @ 0xafd1a8 — ZombieDarkWizard::OnConditionApplied
  onConditionApplied(board, condEnumVal) {
    if (condEnumVal === 23 || condEnumVal === 57) {
      this.resolveRevertEveryPlant(board);
    }
    return true;
  }

  // vfunc_124 @ 0xafca50 — ZombieDarkWizard::UpdateWalking
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    const b = this.getActiveBoard(board);
    if (!b) return false;
    const { LAWN_X, CELL_W } = getApkShared();
    const curTime = Number(b.animTime || 0);

    if (!this.hypnotized && (this.smashTimer || 0) <= 0 && this.x < LAWN_X + 8.6 * CELL_W) {
      const wizAct = this.invokeActions(b, "ZombieDarkWizardZapActionDefinition");
      if (this.resolveWeakPtr(wizAct)) {
        const wizF = (wizAct && wizAct.fields) || {};
        if (!this._wizInitDone || this.f32_484 >= 3.4028235e38) {
          this._wizInitDone = true;
          const initDelay = typeof b._h4_sampleRangeVal === "function"
            ? b._h4_sampleRangeVal(wizF.TimeBeforeFirst, 7.5)
            : this.getMt19937RngState(wizF.TimeBeforeFirst, 7.5);
          this.castTimer = initDelay;
          this.f32_484 = curTime + initDelay;
        }
        this.castTimer = (typeof this.castTimer === "number" ? this.castTimer : 7.5) - dt * spdFactor;
        if (this.castTimer <= 0) {
          const nextDelay = typeof b._h4_sampleRangeVal === "function"
            ? b._h4_sampleRangeVal(wizF.TimeBetween, 12.0)
            : this.getMt19937RngState(wizF.TimeBetween, 12.0);
          this.castTimer = nextDelay;
          this.f32_484 = curTime + nextDelay;
          this.queueNextZombieActionState(1);
          this.resolveAfExecuteZombieProjectileActionDefinition(this.invokeActions(b, "ZombieDarkWizardZapActionDefinition"));

          const validPlants = b.plants.filter((p) => b._isPlantTargetable(p));
          if (validPlants.length > 0) {
            // MT19937 sub_14ceebc uniform target pick across eligible board plants
            const cand = validPlants[Math.floor(Math.random() * validPlants.length)];
            const pam = b._getPam("zombie", this.id);
            const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
            const smClip = (rigApi && pam && rigApi.firstExistingClip && rigApi.firstExistingClip(pam, ["sheep", "cast", "power", "throw", "smash"])) || "sheep";
            const fullDur = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, smClip, 69.0 / 30.0) : (69.0 / 30.0);
            const rawEvt = (rigApi && pam && rigApi.getClipEventTime) ? rigApi.getClipEventTime(pam, smClip, ["use_action"], 37.0 / 30.0) : (37.0 / 30.0);
            const fireSec = rawEvt > 0.05 ? rawEvt : (37.0 / 30.0);
            this.eating = false;
            this._gsActive = false;
            this.smashClip = smClip;
            this.smashTimer = Math.max(fireSec + 0.35, fullDur);
            this.smashElapsed = 0;
            this._pendingWindupAction = {
              kind: "wizard_sheep",
              fireSec,
              fired: false,
              cand,
              boltPam: wizF.ProjectilePopAnim || "POPANIM_EFFECTS_DARK_WIZARD_LIGHTNINGBOLT",
              sheepPam: wizF.SheepPopAnim || "POPANIM_EFFECTS_DARK_WIZARD_SHEEPENING",
              sheepOffset: wizF.SheepOffset || { mX: 0, mY: 20 },
              soundOnActivate: wizF.SoundOnActivate || "Play_RaZombie_WandActivate",
            };
            return "casting";
          }
        }
      }
    }

    const contactPlant = (walkCtx && walkCtx.targetPlant) || null;
    if (contactPlant) {
      if (this.resolvePlantGroupRTTICheck(contactPlant) && (contactPlant.sheepedBy || contactPlant.isSheep)) {
        this.queueNextZombieActionState(1);
        this.resolveAfExecuteZombieProjectileActionDefinition(this.invokeActions(b, "ZombieDarkWizardZapActionDefinition"));
      } else {
        this.transitionZombieState(2, 0);
      }
    }

    return typeof Zombie.prototype.vfunc_124_BaseWalk === "function"
      ? Zombie.prototype.vfunc_124_BaseWalk.call(this, b, dt, spdFactor, zProps, walkCtx)
      : ((!(walkCtx && walkCtx.targetPlant) && !this.isStationaryActor && (this.speed || 0) > 0 && b)
          ? (this.x += ((this.walkingRight || this.hypnotized) ? 1 : -1) * Number(this.speed || 18) * Number(spdFactor || 1) * dt, true)
          : false);
  }

  // vfunc_127 @ 0xafcfb4 — ZombieDarkWizard::UpdateEating
  updateEating(board, targetPlant) {
    if (targetPlant) {
      if (this.resolvePlantGroupRTTICheck(targetPlant) && (targetPlant.sheepedBy || targetPlant.isSheep)) {
        this.eating = false;
        this.queueNextZombieActionState(1);
        const zapDef = this.invokeActions(board);
        this.resolveAfExecuteZombieProjectileActionDefinition(zapDef);
        return true;
      }
      return this.resolveDelegateStandardZombie(board, targetPlant);
    }
    if (!this.isimmobilized()) {
      this.transitionZombieState(1, 0);
    }
    return false;
  }

  // vfunc_169 @ 0xafc3b4 — ZombieDarkWizard::SetupFromProps
  setupFromProps(board, props = null) {
    this.invokeBaseActionSetupFromProps(board, props);
    this.f32_484 = 3.4028235e38;
    const b = this.getActiveBoard(board);
    if (b) b._hasActiveDarkWizard = true;
    return true;
  }

  // vfunc_176 @ 0xafc7c4 — ZombieDarkWizard::OnHypnotized
  onHypnotized(board) {
    this.invokeBaseOnHypnotized(board);
    return this.resolveRevertEveryPlant(board);
  }

  // vfunc_185 @ 0xafc3e8 — ZombieDarkWizard::OnDeathCleanup
  onDeathCleanup(board) {
    return this.resolveRevertEveryPlant(board);
  }
}

RtClassRegistry.registerOopClass(
  "ZombieDarkWizard",
  ZombieDarkWizard,
  "ZombieWithActions",
  ZombieDarkWizard.binaryMetadata,
);
export default ZombieDarkWizard;
