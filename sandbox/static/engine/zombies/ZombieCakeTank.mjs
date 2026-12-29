/**
 * ZombieCakeTank.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieCakeTank.
 * RTTI Inheritance: ZombieCakeTank -> ZombieGeneralBase -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23fd838 (216 virtual slots)
 * Bound Solstice Entities: general_zmech_phase3, boss_discodeity_phase2, boss_discodeity_death, boss_discodeity_storm_container_spawner, boss_discodeity_storm_container, boss_discodeity_storm_container_phase2, boss_leafgal_toughness_buff_spawner, caketank
 */
import { ZombieGeneralBase } from "./ZombieGeneralBase.mjs";
import { ZombieProjectileLaunchActionDefinition } from "../zombieActions/ZombieProjectileLaunchActionDefinition.mjs";
import { ZombieTeleportActionDefinition } from "../zombieActions/ZombieTeleportActionDefinition.mjs";

const CAKE_PHASE_NAME_TO_ID = Object.freeze({
  entering: 1,
  attacking: 2,
  stunned: 3,
  leaving: 4,
  retreat: 4,
  retreattimeout: 4,
  retreatinjured: 5,
  dying: 6,
  destroy: 7,
});

const CAKE_PHASE_ID_TO_NAME = Object.freeze({
  1: "Entering",
  2: "Attacking",
  3: "Stunned",
  4: "Retreat",
  5: "RetreatInjured",
  6: "Dying",
  7: "Destroy",
});

export class ZombieCakeTank extends ZombieGeneralBase {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23fd838",
    virtualSlotCount: 216,
    rttiChain: ["ZombieCakeTank", "ZombieGeneralBase", "ZombieWithActions", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["general_zmech_phase3", "boss_discodeity_phase2", "boss_discodeity_death", "boss_discodeity_storm_container_spawner", "boss_discodeity_storm_container", "boss_discodeity_storm_container_phase2", "boss_leafgal_toughness_buff_spawner", "caketank"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK", "POPANIM_EFFECTS_ZOMBIE_BIG_ASH"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieCakeTank" });
    this.m_cakeDamageLayerStep = 0; // +0x48c
    this.m_cakeDamageStepIndex = 0; // +0x490
    this.m_pendingDamageStepCheck = false; // +0x494
  }

  // ZombieCakeTank::vfunc_29 (0xb7afc0) as Zombie.cppStep dispatches it, with the time step only. It runs Zombie::vfunc_29 (0xc3d7a0), then
  // the class part below.
  vfunc_29(dt) {
    super.updateEntity(dt);
    return this.updateObject(dt);
  }

  // ZombieCakeTank::vfunc_29 @ 0xb7afc0
  updateObject(dt, board) {
    // 0xb7afc0: when u8_494 (+0x494) != 0 and (i32_480 & ~1) != 6 (not Dying 6 or Destroy 7), scans CustomDamageSteps (+0x260)
    // backwards, advances at most 1 step (i32_490 + 1) via sub_b7b200 (0xb7b200), clears u8_494 = 0, then runs sub_b6f1e8 (0xb6f1e8)
    const b = board || this.m_board;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    if (Number(dt) > 0) {
      this._lastCakeStepDt = Number(dt);
    }
    if (!this._cakeSetupDone) {
      this.setupFromProps(b);
    }
    const cppOn = Boolean(typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn);
    if (cppOn && !this._cppCakeStarted) {
      this._cppCakeStarted = true;
      if (Array.isArray(this._h3Actions)) this._h3Actions = [];
      this.cppSetState(18, true);
    }
    const phaseNow = this.cppCakePhaseId();
    if (this.m_pendingDamageStepCheck && (phaseNow & ~1) !== 6) {
      const steps = this.cppResolveCakeDamageSteps();
      if (steps.length > 0) {
        const targetIdx = this._superFatalKill ? (steps.length - 1) : this.cppFindTargetDamageStep(steps);
        const curIdx = typeof this.m_cakeDamageStepIndex === "number" ? this.m_cakeDamageStepIndex : 0;
        if (targetIdx > curIdx && curIdx + 1 < steps.length) {
          const nextIdx = this._superFatalKill ? targetIdx : (curIdx + 1);
          this._superFatalKill = false;
          this.m_cakeDamageStepIndex = nextIdx;
          this.cppApplyCakeDamageStep(nextIdx, true);
        }
      }
      this._superFatalKill = false;
      this.m_pendingDamageStepCheck = false;
    }
    if (typeof super.updateObject === "function") {
      super.updateObject(dt, b);
    } else {
      this.cppHandleCakeGeneralCollisions(b);
    }
    if (cppOn) {
      this.cppDrainCakeInstantActions(b, true);
    }
  }

  // ZombieCakeTank::vfunc_81 @ 0xc08ec0
  canBeFlicked() {
    // 0xc08ec0: mov w0, #0; ret
    return false;
  }

  // ZombieCakeTank::vfunc_82 @ 0xc08ec8
  canBeShrunk() {
    // 0xc08ec8: mov w0, #0; ret
    return false;
  }

  // ZombieCakeTank::vfunc_83 @ 0xc08ed0
  ignoresGridItemObstacles() {
    // 0xc08ed0: mov w0, #0; ret
    return false;
  }

  // ZombieCakeTank::vfunc_107 @ 0xc08ed8
  getFlickAndKnockbackFlags() {
    // 0xc08ed8: mov w0, #1; ret
    return 1;
  }

  // ZombieCakeTank::vfunc_169 @ 0xb7ae88
  setupFromProps(board) {
    // 0xb7ae88: invokes general base setup (0xb6efa0) then sub_b7aeac (0xb7aeac) to set death-suppression bit 0x200 (0xc4c7d4)
    // and initialize CustomDamageSteps (+0x260 via 0xb7b30c), i32_490 (+0x490), i32_48c (+0x48c), and rig cake layers (0xb6f984)
    const b = board || this.m_board;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    this.cppEnsureWithActionsChain();
    if (typeof super.setupFromProps === "function") {
      super.setupFromProps(b);
    } else {
      this.m_cppActionCounter = 0;
      this.m_cppLastActionRigState = 0;
      this.m_cppPendingState = 18;
      this.m_cppActionRigState = -1;
      this.m_cppActionQueue = [];
      this.m_cppHandler = null;
      this.m_lastPickedActionAlias = "";
      this.m_cppActionRepeat = 0;
      this.m_cppRepeatAction = null;
      this.m_pendingPhaseAfter = "";
      this.cppSetCakePhaseId(1);
      this.onActiveActionInterrupted();
    }
    this._cppCakeStarted = false;
    this.m_cakeDamageFlag = 0x200; // sub_c4c7d4(this, 1) @ 0xc4c7d4
    this.m_canBeFlicked = Boolean(this.canBeFlicked());
    this.m_canBeShrunk = Boolean(this.canBeShrunk());
    this.m_ignoresGridObstacles = Boolean(this.ignoresGridItemObstacles());
    this.m_knockbackFlags = Number(this.getFlickAndKnockbackFlags());
    this.m_electrocuteEffectPam = String(this.getElectrocuteEffectPam() || "");
    this.m_ashEffectPam = String(this.getAshEffectPam() || "");
    const props = this.cppProps();
    const lifeSec = Number(props.LifetimeSeconds);
    this.m_lifetimeDeadline = Number.isFinite(lifeSec) && lifeSec > 0 ? this.cppTime() + lifeSec : 3.4028235e38;
    const steps = this.cppResolveCakeDamageSteps();
    const initIdx = steps.length > 0 ? this.cppFindTargetDamageStep(steps) : -1;
    this.m_cakeDamageStepIndex = initIdx;
    if (initIdx >= 0) {
      this.cppApplyCakeDamageStep(initIdx, false);
    }
    this.m_cakeDamageLayerStep = initIdx >= 0 ? initIdx : 0;
    this.m_pendingDamageStepCheck = false;
    this._cakeSetupDone = true;
    return this.cppSyncCakeDamageLayers();
  }

  // ZombieCakeTank::vfunc_184 @ 0xb7af94
  onFatalDeath(_board) {
    // 0xb7af94: if !sub_c3e204(this) (0xc3e204: not already dying/destroyed), sets this->u8_494 = 1 (+0x494)
    if (!this.cppIsCakeTankDeadOrDying()) {
      this.m_pendingDamageStepCheck = true;
    }
    return this.m_pendingDamageStepCheck;
  }

  // ZombieCakeTank::vfunc_189 @ 0xc08ee0
  getElectrocuteEffectPam() {
    // 0xc08ee0: returns "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK"
    return "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK";
  }

  // ZombieCakeTank::vfunc_190 @ 0xc08f30
  getAshEffectPam() {
    // 0xc08f30: returns "POPANIM_EFFECTS_ZOMBIE_BIG_ASH"
    return "POPANIM_EFFECTS_ZOMBIE_BIG_ASH";
  }

  // ZombieCakeTank::vfunc_214 @ 0xb7b420
  onActiveActionInterrupted() {
    // 0xb7b420: when i32_480 (+0x480) == 6 (Dying phase), calls sub_b6f81c (0xb6f81c) to set dying/invulnerable flags (529408) and strip conditions (0xc496b4)
    if (this.cppCakePhaseId() === 6) {
      this.m_generalDyingFlags = ((this.m_generalDyingFlags || 0) | 529408);
      this.m_cakeDamageFlag = 0;
      this.invincible = true;
      this.chillTimer = 0;
      this.freezeTimer = 0;
      this.stunTimer = 0;
      this.butterTimer = 0;
    }
    return this.m_generalDyingFlags || 0;
  }

  // ---- C++ non-virtual helpers (cpp* prefix copied by CppCores.mjs installCppCores) ----

  cppEnsureWithActionsChain() {
    if (Array.isArray(this.classChain) && !this.classChain.includes("ZombieWithActions")) {
      const genIdx = this.classChain.indexOf("ZombieGeneralBase");
      if (genIdx !== -1) this.classChain.splice(genIdx + 1, 0, "ZombieWithActions");
      else this.classChain.unshift("ZombieCakeTank", "ZombieGeneralBase", "ZombieWithActions");
    }
    const apk = typeof window !== "undefined" && window.PvZ2Apk;
    const Reg = apk && apk.RtClassRegistry;
    if (Reg) {
      const GenCtor = (Reg.getClass && Reg.getClass("ZombieGeneralBase") && Reg.getClass("ZombieGeneralBase").ctor) || Reg.getConstructor("ZombieGeneralBase");
      const WaCtor = (Reg.getClass && Reg.getClass("ZombieWithActions") && Reg.getClass("ZombieWithActions").ctor) || Reg.getConstructor("ZombieWithActions");
      if (GenCtor && WaCtor && GenCtor.prototype && WaCtor.prototype && Object.getPrototypeOf(GenCtor.prototype) !== WaCtor.prototype) {
        Object.setPrototypeOf(GenCtor.prototype, WaCtor.prototype);
        Object.setPrototypeOf(GenCtor, WaCtor);
      }
    }
  }

  cppCakePhaseId() {
    if (typeof this.m_generalPhaseState === "number" && this.m_generalPhaseState > 0) {
      return this.m_generalPhaseState;
    }
    return CAKE_PHASE_NAME_TO_ID[String(this.actionPhase || "Entering").toLowerCase()] || 1;
  }

  cppSetCakePhaseId(id) {
    this.m_generalPhaseState = id;
    if (CAKE_PHASE_ID_TO_NAME[id]) {
      this.actionPhase = CAKE_PHASE_ID_TO_NAME[id];
    }
  }

  // sub_c3e204 (0xc3e204): true once ZombieCakeTank has entered Dying (6) / Destroy (7) or headless bleed-out
  cppIsCakeTankDeadOrDying() {
    const p = this.cppCakePhaseId();
    if (p === 6 || p === 7) return true;
    return Boolean(this.bleedingOut || this.dyingHeadless || this._destroyedByActionPhase);
  }

  // sub_b7b30c (0xb7b30c): resolve CustomDamageSteps (+0x260) array from ZombieCakeTankProps
  cppResolveCakeDamageSteps() {
    if (Array.isArray(this.customDamageSteps) && this.customDamageSteps.length > 0) {
      return this.customDamageSteps;
    }
    const props = this.cppProps();
    return Array.isArray(props.CustomDamageSteps) ? props.CustomDamageSteps : [];
  }

  // 0xb7aeac & 0xb7afc0: backward scan over CustomDamageSteps picking highest index where step.MaxDamagePercent >= hp / maxHp
  cppFindTargetDamageStep(steps) {
    const maxHp = Math.max(1, Number(this.maxHp || 1));
    const rawHp = typeof this._rawPreClampHp === "number" ? this._rawPreClampHp : Number(this.hp ?? maxHp);
    const ratio = Math.max(0, rawHp) / maxHp;
    for (let idx = steps.length - 1; idx >= 0; idx--) {
      const pct = Number(steps[idx] && steps[idx].MaxDamagePercent);
      if (Number.isFinite(pct) && !(pct < ratio)) {
        return idx;
      }
    }
    return 0;
  }

  // sub_b6f984 (0xb6f984) -> ZombieAnimRig_CakeTank (0xb7ba10): sync 5-tier cake layer step index (+0x48c)
  cppSyncCakeDamageLayers() {
    const maxHp = Math.max(1, Number(this.maxHp || 1));
    const curHp = Math.max(0, Number(this.hp ?? maxHp));
    this.m_generalDamageFraction = Math.max(0, Math.min(1, 1.0 - curHp / maxHp));
    return this.m_cakeDamageLayerStep;
  }

  // sub_b7b200 (0xb7b200): clamp HP to maxHp * step.MaxDamagePercent (0xc42100), update cake layer step (+0x48c), interrupt active action (0x107ba00), and start ActionOnStart (0x107bba4)
  cppApplyCakeDamageStep(stepIdx, runAction = true) {
    const steps = this.cppResolveCakeDamageSteps();
    const step = steps[stepIdx];
    if (!step) return false;
    delete this._rawPreClampHp;
    const maxHp = Math.max(1, Number(this.maxHp || 1));
    const pct = Math.max(0, Number(step.MaxDamagePercent ?? 1));
    const clampedHp = maxHp * pct;
    const cppOnClamp = Boolean(typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn);
    this.hp = clampedHp > 0 ? clampedHp : (cppOnClamp ? 1 : 0);
    if (clampedHp <= 0 && !cppOnClamp) {
      this.m_cakeDamageFlag = 0;
    }
    this.m_cakeDamageLayerStep = stepIdx;
    this.cppSyncCakeDamageLayers();
    this.m_pendingDamageStepCheck = false;

    if (runAction && step.ActionOnStart) {
      const b = this.m_board;
      const cppOn = Boolean(typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn);
      const useCakeEngine = cppOn || this.cppUsesDedicatedCakeActions();
      if (useCakeEngine) {
        const normDef = this.cppResolveSingleCakeAction(step.ActionOnStart, b);
        if (normDef) {
          this.cppInterruptAndQueueCakeAction(normDef);
        }
      } else if (b && typeof b._h3_resolveActionDef === "function" && typeof b._r4_executeSingleActionState === "function") {
        const stepDef = b._h3_resolveActionDef(step.ActionOnStart);
        if (stepDef) {
          const Reg = typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
          let handler = null;
          const DefCtor = (Reg?.getClass?.(stepDef.objclass)?.ctor || Reg?.getConstructor?.(stepDef.objclass));
          if (typeof DefCtor === "function") {
            const defInst = new DefCtor();
            defInst.m_zombie = this;
            defInst.m_fields = stepDef.rawFields || {};
            if (typeof defInst.createActionHandler === "function") handler = defInst.createActionHandler(this);
          }
          const projF = stepDef.getField("Projectile") || stepDef.getField("ProjectileTypeToSpawn");
          b._r4_executeSingleActionState(this, {
            def: stepDef,
            handler,
            projDef: projF && typeof b._h3_resolveProjectileDef === "function" ? b._h3_resolveProjectileDef(projF) : null,
            cooldown: 0,
          });
        }
      }
    }
    return true;
  }

  // Damage hook from ZombieRuntime._damageZombie: flags u8_494 = 1 via onFatalDeath (0xb7af94) and enforces bit 0x200 death suppression (0xc4c7d4)
  cppNotifyCakeTankDamaged(board, superFatalKill = false) {
    const b = board || this.m_board;
    if (!this._cakeSetupDone) {
      this.setupFromProps(b);
    }
    if (superFatalKill) {
      this._superFatalKill = true;
    }
    this._rawPreClampHp = Number(this.hp || 0);
    this.onFatalDeath(b);
    const steps = this.cppResolveCakeDamageSteps();
    if (this.m_cakeDamageFlag && !this.cppIsCakeTankDeadOrDying() && steps.length > 0 && this.hp <= 0) {
      this.hp = 0.001;
    }
    return this.m_pendingDamageStepCheck;
  }

  cppUsesDedicatedCakeActions() {
    // ZombieWithActions states 16 / 17 (0x107b0e4) run the same handlers for every actor of this class
    return true;
  }

  // Resolve all phase Actions for this ZombieCakeTank via Board._h3_resolveActionDef (0xb6f0b0)
  cppListCakePhaseActions(board) {
    const b = board || this.m_board;
    const out = [];
    const seen = new Set();
    const pushResolved = (aliasOrRtid) => {
      const def = this.cppResolveSingleCakeAction(aliasOrRtid, b);
      if (def && !seen.has(def.alias.toLowerCase())) {
        seen.add(def.alias.toLowerCase());
        out.push(def);
      }
    };
    const props = this.cppProps();
    if (Array.isArray(props.Actions)) {
      for (let i = 0; i < props.Actions.length; i++) pushResolved(props.Actions[i]);
    }
    if (Array.isArray(this.actions)) {
      for (let i = 0; i < this.actions.length; i++) {
        const item = this.actions[i];
        pushResolved(typeof item === "string" ? item : (item && item.id));
      }
    }
    return out;
  }

  // Resolve and normalize an action definition from ZOMBIEACTIONS.json (preserving OBB field names + canonical handler aliases)
  cppNormalizeCakeActionFields(rawFields, objclass = "") {
    const f = { ...(rawFields || {}) };
    const pam = this.cppPam();
    const api = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    if (objclass !== "ZombieDropActionDefinition" && !f.AnimationToPlay && typeof f.Animation === "string" && f.Animation.length > 0) {
      const low = f.Animation.toLowerCase();
      f.AnimationToPlay = (pam && api && typeof api.hasClip === "function" && api.hasClip(pam, low)) ? low : f.Animation;
    }
    if (f.GridXToStopAt === undefined && f.StopAtColumn !== undefined) {
      f.GridXToStopAt = Number(f.StopAtColumn);
    }
    if (f.WalkOffBoard === undefined && f.WalkBackwards !== undefined) {
      f.WalkOffBoard = Boolean(f.WalkBackwards);
    }
    if (!f.EffectPopAnim && f.EffectPam) {
      f.EffectPopAnim = f.EffectPam;
    }
    if (!f.EffectAnimation && f.EffectAnim) {
      f.EffectAnimation = f.EffectAnim;
    }
    return f;
  }

  cppResolveSingleCakeAction(rtidOrAlias, board) {
    const b = board || this.m_board;
    const rawStr = String(rtidOrAlias || "");
    const m = /^RTID\(([^@)]+)@/i.exec(rawStr);
    const alias = m ? m[1] : rawStr;
    if (!alias) return null;
    if (b && typeof b._h3_resolveActionDef === "function") {
      const sd = b._h3_resolveActionDef(rtidOrAlias);
      if (sd) {
        const keys = [
          "Phase", "PhaseAfter", "Weight", "CanPickAgain", "RepeatMin", "RepeatMax", "Invulnerable", "SoundOnStart",
          "StopAtColumn", "GridXToStopAt", "WalkBackwards", "WalkOffBoard", "WalkAnimation", "StopWalkAnimation",
          "AnimationToPlay", "Animation", "MinDuration", "MaxDuration",
          "AwardDrop", "EffectPam", "EffectPopAnim", "EffectAnim", "EffectAnimation", "EffectOffsetX", "EffectOffsetY",
        ];
        const extracted = {};
        for (let ki = 0; ki < keys.length; ki++) {
          const val = sd.getField(keys[ki]);
          if (val !== undefined) extracted[keys[ki]] = val;
        }
        return { alias: sd.id || alias, objclass: sd.objclass, fields: this.cppNormalizeCakeActionFields(extracted, sd.objclass), def: sd };
      }
    }
    return null;
  }

  // sub_107ba00 (0x107ba00) + sub_107bba4 (0x107bba4): interrupt current action, clear queue, and immediately start step action
  cppInterruptAndQueueCakeAction(defObj) {
    if (this.m_cppHandler && typeof this.m_cppHandler.cppEnd === "function") {
      this.m_cppHandler.cppEnd();
    }
    this.m_cppHandler = null;
    this.cppStopAnim();
    if (this._cppActionInvuln) {
      this._cppActionInvuln = false;
      if (this.cppCakePhaseId() !== 6) this.invincible = false;
    }
    this.m_cppActionQueue = [];
    this.m_pendingPhaseAfter = "";
    this.m_cppPendingState = 18;
    this.m_cppActionRepeat = 0; // sub_107ba00 clears the repeat counter (+0x450)
    return this.cppQueueCakeActionDef(defObj);
  }

  // sub_107af44 (0x107af44): instantiate handler via ActionDefinition.createActionHandler and transition into state 16 -> 17
  cppQueueCakeActionDef(defObj) {
    if (!defObj || !defObj.objclass) return false;
    const f = this.cppNormalizeCakeActionFields(defObj.fields, defObj.objclass);
    const norm = { alias: defObj.alias || "", objclass: defObj.objclass, fields: f, def: defObj.def };
    this.m_pendingPhaseAfter = String(f.PhaseAfter || "");
    const isInvuln = f.Invulnerable === true || String(f.Invulnerable || "").toLowerCase() === "true";
    if (isInvuln) {
      this._cppActionInvuln = true;
      this.invincible = true;
    }
    const b = this.m_board;
    if (f.SoundOnStart && b && typeof b._playSfx === "function") {
      b._playSfx(String(f.SoundOnStart));
    }
    const Reg = typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
    let handler = null;
    const DefCtor = (Reg?.getClass?.(norm.objclass)?.ctor || Reg?.getConstructor?.(norm.objclass));
    if (typeof DefCtor === "function" && norm.objclass === "ZombieIdleActionDefinition") {
      const defInst = new DefCtor();
      defInst.m_zombie = this;
      defInst.m_rawDef = norm;
      defInst.m_fields = f;
      if (typeof defInst.createActionHandler === "function") {
        handler = defInst.createActionHandler(this);
      }
    }
    if (!handler && typeof this.cppCreateActionHandler === "function") {
      handler = this.cppCreateActionHandler(norm);
    }
    if (!handler && Reg) {
      const hName = String(norm.objclass).replace(/Definition$/, "Handler");
      const HCtor = (Reg?.getClass?.(hName)?.ctor || Reg?.getConstructor?.(hName));
      if (typeof HCtor === "function") handler = new HCtor(norm);
    }
    if (!handler) return false;

    handler.m_zombie = this;
    handler.m_definition = norm;
    handler.m_done = false;
    if (typeof handler.startAction !== "function" || norm.objclass !== "ZombieIdleActionDefinition") {
      this.cppBindStandaloneCakeHandler(handler, norm);
    }
    this.m_cppPendingState = 18;
    (this.m_cppActionQueue || (this.m_cppActionQueue = [])).push(handler);
    this.cppSetState(16, true);
    return true;
  }

  // Bind 1:1 C++ Walk (0x1057d44/0x10581f0/0x10585d8), Drop (0xa71ac8), and PlayAnimation (0x105a990) execution on handler instance
  cppBindStandaloneCakeHandler(h, norm) {
    const oc = norm.objclass;
    const f = norm.fields || {};
    if (oc === "ZombieWalkActionDefinition") {
      h.cppStart = () => {
        const z = h.cppZombie();
        if (!z) { h.cppFinish(); return; }
        const walkBack = Boolean(f.WalkBackwards || f.WalkOffBoard);
        h._cakeWalking = true;
        h._cakeWalkBack = walkBack;
        z.walkingRight = walkBack;
        const pam = z.cppPam();
        const api = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
        const reqClip = walkBack ? String(f.WalkAnimation || "walk") : "walk";
        const playClip = (pam && api && typeof api.hasClip === "function" && api.hasClip(pam, reqClip)) ? reqClip : "walk";
        z.cppPlayAnim(playClip, "loop");
      };
      h.cppUpdate = () => {
        const z = h.cppZombie();
        if (!z || h.cppIsDone()) return;
        const b = z.m_board;
        const lawnX = Number((b && b.LAWN_X) || 200);
        const cellW = Math.max(1, Number((b && b.CELL_W) || 64));
        const stopCol = Number(f.StopAtColumn ?? f.GridXToStopAt ?? -1);
        const dt = Number(z._lastCakeStepDt) > 0 ? Number(z._lastCakeStepDt) : (1 / 60);
        const pxPerSec = Math.max(8, Number(z.speed || 0.5) * cellW);
        if (h._cakeWalking) {
          z.x += (h._cakeWalkBack ? 1 : -1) * pxPerSec * dt;
          if (!h._cakeWalkBack && Number.isFinite(stopCol) && stopCol > -1) {
            const curCol = Math.floor((z.x - lawnX) / cellW);
            if (stopCol >= curCol) {
              h._cakeWalking = false;
              h.cppFinish();
            }
          }
        }
        const boardX = 200.0 + ((z.x - lawnX) / cellW) * 64.0;
        if (h._cakeWalkBack && boardX > 1000.0) {
          z.cppDestroyCakeEntity(b);
          h.cppFinish();
        }
      };
      h.cppEnd = () => {
        const z = h.cppZombie();
        h._cakeWalking = false;
        if (z) {
          z.walkingRight = false;
        }
      };
    } else if (oc === "ZombieDropZombiesOnBoardActionDefinition") {
      // ZombieDropZombiesOnBoardActionHandler::vfunc_16 (0x148a0c0): RampUpAnimation once (LoopingAnimation when it is empty)
      // with "onAnimationDone", drop at TimeBeforeSpawn; vfunc_17 (0x148a490) plays DropAudioEvent on the first update.
      // UNVERIFIED: whether the action may end before the drop is due; it waits for both here.
      const field = (key) => (norm.def && typeof norm.def.getField === "function") ? norm.def.getField(key) : f[key];
      h.cppStart = () => {
        const z = h.cppZombie();
        if (!z) { h.cppFinish(); return; }
        h._dropIn = Math.max(0, Number(field("TimeBeforeSpawn")) || 0);
        h._dropAnimDone = false;
        h._dropSoundDone = false;
        const anim = String(field("RampUpAnimation") || field("LoopingAnimation") || "");
        const pam = z.cppPam();
        const api = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
        if (anim && pam && api && typeof api.hasClip === "function" && api.hasClip(pam, anim)) {
          z.cppPlayAnim(anim, "once", () => { h._dropAnimDone = true; });
        } else {
          h._dropAnimDone = true;
        }
      };
      h.cppUpdate = () => {
        const z = h.cppZombie();
        if (!z || h.cppIsDone()) return;
        const b = z.m_board;
        if (!h._dropSoundDone) {
          h._dropSoundDone = true;
          const sfx = String(field("DropAudioEvent") || "");
          if (sfx && b && typeof b._playSfx === "function") b._playSfx(sfx);
        }
        if (h._dropIn !== null) {
          h._dropIn -= Number(z._lastCakeStepDt) > 0 ? Number(z._lastCakeStepDt) : 1 / 60;
          if (h._dropIn > 0) return;
          h._dropIn = null;
          if (b && norm.def && typeof b._r4_spawnDroppedZombies === "function") b._r4_spawnDroppedZombies(z, norm.def, oc);
        }
        if (h._dropAnimDone) h.cppFinish();
      };
      h.cppEnd = () => {};
    } else if (oc === "ZombieDropActionDefinition") {
      h.cppStart = () => {
        const z = h.cppZombie();
        if (!z) { h.cppFinish(); return; }
        const b = z.m_board;
        // ZombieDropActionHandler::vfunc_16 (0xa71ac8): AwardDrop, e.g. the next phase of the boss
        const award = norm.def && typeof norm.def.getField === "function" ? norm.def.getField("AwardDrop") : f.AwardDrop;
        if (award && b && typeof b._r4_executeDropProps === "function") {
          const dropDef = b._h3_resolveActionDef(award);
          if (dropDef) b._r4_executeDropProps(z, dropDef);
        }
        const fxPam = String(f.EffectPam || f.EffectPopAnim || "");
        if (fxPam && b && Array.isArray(b.splats)) {
          if (typeof b._getPam === "function") b._getPam("popanim", fxPam);
          const cellH = Number(b.CELL_H || 76);
          const lawnY = Number(b.LAWN_Y || 160);
          const b2px = Number((window.PvZ2ApkShared && window.PvZ2ApkShared.BOARD_TO_PX) || 1);
          b.splats.push({
            pam: fxPam,
            clip: String(f.EffectAnim || f.EffectAnimation || "animation"),
            x: z.x + Number(f.EffectOffsetX || 0) * b2px,
            y: lawnY + (Math.round(z.visualRow ?? z.row ?? 0) + 0.85) * cellH + Number(f.EffectOffsetY || 0) * b2px,
            scale: 1.0,
            elapsed: 0,
            dur: 0.9,
          });
        }
        const anim = String(f.Animation ?? f.AnimationToPlay ?? "");
        const pam = z.cppPam();
        const hasExactClip = Boolean(anim && pam && pam.clips && Object.prototype.hasOwnProperty.call(pam.clips, anim));
        if (hasExactClip) {
          z.cppPlayAnim(anim, "once", () => h.cppFinish());
        } else {
          h.cppFinish();
        }
      };
      h.cppUpdate = () => {};
      h.cppEnd = () => {};
    } else if (oc === "ZombiePlayAnimationActionDefinition") {
      h.cppStart = () => {
        const z = h.cppZombie();
        if (!z) { h.cppFinish(); return; }
        const anim = String(f.AnimationToPlay || "idle");
        const pam = z.cppPam();
        const api = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
        if (anim && (!pam || !api || typeof api.hasClip !== "function" || api.hasClip(pam, anim))) {
          z.cppPlayAnim(anim, "once", () => h.cppFinish());
        } else {
          h.cppFinish();
        }
      };
      h.cppUpdate = () => {};
      h.cppEnd = () => {};
    }
  }

  // ZombieActionDefinition::vfunc_14 (can this action run now): the base returns 1; only the launch (0x1487c0c),
  // spawn (0x1491834) and teleport (0x148c228) definitions override it (no Cake Tank list holds a spawn action)
  cppActionCanRun(d, board) {
    const oc = String((d && d.objclass) || "");
    const launch = oc === "ZombieProjectileLaunchActionDefinition" || oc === "ZombieInstantTargetAttackActionDefinition";
    const teleport = oc === "ZombieTeleportActionDefinition";
    if (!launch && !teleport) return true;
    const inst = launch ? new ZombieProjectileLaunchActionDefinition() : new ZombieTeleportActionDefinition();
    const src = d.def;
    inst.fields = d.fields || {};
    if (src && typeof src.getField === "function") inst.getField = (name) => src.getField(name);
    return launch ? inst.cppSelectLaunchTarget(this, board) !== null : Boolean(inst.registerActionSymbols(this));
  }

  // sub_107b8a8 @ 0x107b8a8: RepeatMin (+0x2c) plus a random 0..(RepeatMax - RepeatMin) when RepeatMax (+0x30) is larger
  cppRollActionRepeat(fields) {
    const lo = Math.trunc(Number(fields && fields.RepeatMin) || 0);
    const hi = Math.trunc(Number(fields && fields.RepeatMax) || 0);
    return hi > lo ? lo + Math.floor(Math.random() * (hi - lo + 1)) : lo;
  }

  // Standalone state-18 phase post-delay & weighted action selector (0xb6fc44 -> 0x107b0e4)
  cppStepCakePhasePicker(board) {
    const b = board || this.m_board;
    if (this.m_pendingPhaseAfter) {
      const nextName = this.m_pendingPhaseAfter;
      this.m_pendingPhaseAfter = "";
      const nextId = CAKE_PHASE_NAME_TO_ID[String(nextName).toLowerCase()];
      if (nextId && this.cppCakePhaseId() !== nextId) {
        this.cppSetCakePhaseId(nextId);
        this.onActiveActionInterrupted();
      }
    }
    if (this._cppActionInvuln) {
      this._cppActionInvuln = false;
      if (this.cppCakePhaseId() !== 6) {
        this.invincible = false;
      }
    }
    if (this.cppCakePhaseId() === 2 && this.cppTime() > (this.m_lifetimeDeadline ?? 3.4028235e38)) {
      this.cppSetCakePhaseId(4);
      this.onActiveActionInterrupted();
    }
    if (this.cppCakePhaseId() === 7) {
      this.cppDestroyCakeEntity(b);
      return true;
    }
    // sub_107b0e4 starts with sub_107ae48 @ 0x107ae48: a repeat still owed by the last action runs first, even if that
    // action's PhaseAfter already changed the phase
    if ((this.m_cppActionRepeat || 0) >= 1 && this.m_cppRepeatAction) {
      const again = this.cppQueueCakeActionDef(this.m_cppRepeatAction);
      this.m_cppActionRepeat = again ? this.m_cppActionRepeat - 1 : 0;
      if (again) return true;
    }
    const rawDefs = this.cppListCakePhaseActions(b);
    if (!rawDefs.length) return false;
    const phaseId = this.cppCakePhaseId();
    const weightOf = (d) => Math.trunc(Number((d.fields && d.fields.Weight) ?? 1));
    const matching = rawDefs.filter((d) => {
      if (!d || !d.objclass) return false;
      const df = d.fields || {};
      const dp = CAKE_PHASE_NAME_TO_ID[String(df.Phase || "Entering").toLowerCase()] || 0;
      return dp === phaseId && weightOf(d) >= 1;
    });
    if (!matching.length) {
      if (phaseId === 6) {
        this.cppDestroyCakeEntity(b);
        return true;
      }
      return false;
    }
    let pool = matching.filter((d) => this.cppActionCanRun(d, b));
    while (pool.length) {
      let roll = Math.random() * pool.reduce((sum, d) => sum + weightOf(d), 0);
      let chosen = pool[pool.length - 1];
      for (let i = 0; i < pool.length; i++) {
        roll -= weightOf(pool[i]);
        if (roll < 0) {
          chosen = pool[i];
          break;
        }
      }
      const df = chosen.fields || {};
      const canAgain = df.CanPickAgain === true || String(df.CanPickAgain ?? "false").toLowerCase() === "true";
      const sameAsLast = Boolean(this.m_lastPickedActionAlias) && chosen.alias === this.m_lastPickedActionAlias;
      if ((canAgain || !sameAsLast) && this.cppQueueCakeActionDef(chosen)) {
        this.m_lastPickedActionAlias = chosen.alias || "";
        this.m_cppRepeatAction = chosen;
        this.m_cppActionRepeat = this.cppRollActionRepeat(df);
        return true;
      }
      // the engine drops every entry of a definition that cannot be used and picks again
      pool = pool.filter((d) => d.alias !== chosen.alias);
    }
    return false;
  }

  // Default-runtime Dying handoff: transfer caketank into board.dyingZombies playing ZombieGeneralDying "die" (7.133s)
  cppEnterDefaultCakeDying(board, dieClip = "die") {
    const b = board || this.m_board;
    this._destroyedByActionPhase = true;
    this.m_cakeDamageFlag = 0;
    this.invincible = false;
    this.cppStopAnim();
    if (b && Array.isArray(b.dyingZombies)) {
      const pam = this.cppPam();
      const api = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
      const clipKey = (pam && pam.clips && pam.clips[dieClip]) ? dieClip : "die";
      const dieDur = (api && pam && typeof api.getClipDuration === "function") ? api.getClipDuration(pam, clipKey, 7.133) : 7.133;
      const dzEntry = {
        ...this,
        _isDyingZombie: true,
        _pamBlend: null,
        animClock: typeof this.animClock === "number" ? this.animClock : Number((b && b.animTime) || 0),
        row: Math.max(0, Math.round(typeof this.visualRow === "number" ? this.visualRow : (this.row || 0))),
        dieKey: clipKey,
        hp: 0,
        armorHp: 0,
        butterTimer: 0,
        stunTimer: 0,
        freezeTimer: 0,
        iceBlockTimer: 0,
        iceBlockCondId: 0,
        bleedingOut: true,
        armDropped: Boolean(this.armDropped),
        headDropped: true,
        m_cakeDamageLayerStep: this.m_cakeDamageLayerStep,
        elapsed: 0,
        dur: dieDur,
        dieClipDur: dieDur,
        fadeDur: 0.50,
        totalDur: dieDur + 0.50,
        alpha: 1.0,
      };
      if (api && typeof api.transferEntityRigState === "function") {
        api.transferEntityRigState(this, dzEntry);
      }
      b.dyingZombies.push(dzEntry);
    }
    if (b && Array.isArray(b.zombies)) {
      const idx = b.zombies.indexOf(this);
      if (idx !== -1) b.zombies.splice(idx, 1);
    }
    this.hp = 0;
    return true;
  }

  // Drain 0-duration instantaneous state transitions (16 -> 17 [already done] -> 16 -> 18 -> next action) in the same tick
  cppDrainCakeInstantActions(board, isCppMode = false) {
    const b = board || this.m_board;
    for (let guard = 0; guard < 6 && !this._destroyedByActionPhase; guard++) {
      const st = this.cppState();
      if (st === 16) {
        const q = this.m_cppActionQueue || (this.m_cppActionQueue = []);
        if (q.length) {
          this.m_cppHandler = q.shift();
          this.cppSetState(17, true);
          const hNow = this.m_cppHandler;
          if (!hNow || (typeof hNow.cppIsDone === "function" && hNow.cppIsDone())) {
            this.cppSetState(16, true);
            continue;
          }
          break;
        }
        if (typeof this.m_cppPendingState === "number" && this.m_cppPendingState !== -1) {
          const nextSt = this.m_cppPendingState;
          this.m_cppPendingState = -1;
          this.cppSetState(nextSt, true);
          if (nextSt === 18) continue;
        }
        break;
      }
      if (st === 17) {
        const h = this.m_cppHandler;
        if (!isCppMode && h && typeof h.cppUpdate === "function") h.cppUpdate();
        if (!h || (typeof h.cppIsDone === "function" && h.cppIsDone())) {
          this.cppSetState(16, true);
          continue;
        }
        break;
      }
      if (st === 18) {
        if (!isCppMode && String(this.id || "").toLowerCase() === "caketank" && this.cppCakePhaseId() === 6) {
          return this.cppEnterDefaultCakeDying(b, "die");
        }
        let queued = false;
        if (isCppMode && typeof super.updateActionPostDelay === "function") {
          super.updateActionPostDelay();
          queued = this.cppState() === 16;
        } else {
          queued = Boolean(this.cppStepCakePhasePicker(b));
        }
        if (!isCppMode && String(this.id || "").toLowerCase() === "caketank" && this.cppCakePhaseId() === 6) {
          return this.cppEnterDefaultCakeDying(b, "die");
        }
        if (queued && this.cppState() === 16) continue;
        break;
      }
      break;
    }
    return true;
  }

  // sub_8aeb28 (0x8aeb28): remove general / CakeTank entity on PhaseAfter == "Destroy"
  cppDestroyCakeEntity(board) {
    const b = board || this.m_board;
    this._destroyedByActionPhase = true;
    this.m_cakeDamageFlag = 0;
    this.invincible = false;
    this.cppStopAnim();
    if (b && Array.isArray(b.zombies)) {
      const idx = b.zombies.indexOf(this);
      if (idx !== -1) b.zombies.splice(idx, 1);
    }
    this.hp = 0;
  }

  // sub_b6f1e8 (0xb6f1e8): CollidePlants (+0x258) & CollideHypnotizedZombies (+0x25c) contact crush / burn
  cppHandleCakeGeneralCollisions(board) {
    const b = board || this.m_board;
    const p = this.cppCakePhaseId();
    if (!b || !(this.hp > 0) || !(p === 1 || p === 2 || p === 4)) return;
    const props = this.cppProps();
    const plantMode = String(props.CollidePlants || "ignore").toLowerCase();
    const hypnoMode = String(props.CollideHypnotizedZombies || "ignore").toLowerCase();
    if (plantMode === "ignore" && hypnoMode === "ignore") return;
    if (typeof b._getZombieAttackRectBoard !== "function" || typeof b._rectsOverlapStrictBoard !== "function") return;
    const atkRect = b._getZombieAttackRectBoard(this);
    if (!atkRect) return;
    if (plantMode !== "ignore" && Array.isArray(b.plants) && typeof b._getPlantCollisionRectBoard === "function") {
      for (let i = b.plants.length - 1; i >= 0; i--) {
        const pl = b.plants[i];
        if (!pl || !(pl.hp > 0) || pl.row !== this.row) continue;
        if (b._rectsOverlapStrictBoard(atkRect, b._getPlantCollisionRectBoard(pl))) {
          pl.hp = 0;
          b.plants.splice(i, 1);
        }
      }
    }
    if (hypnoMode !== "ignore" && Array.isArray(b.zombies) && typeof b._baseGetZombieCollisionRectBoard === "function") {
      for (let i = b.zombies.length - 1; i >= 0; i--) {
        const oz = b.zombies[i];
        if (!oz || oz === this || !oz.hypnotized || !(oz.hp > 0) || oz.row !== this.row) continue;
        if (b._rectsOverlapStrictBoard(atkRect, b._baseGetZombieCollisionRectBoard(oz))) {
          if (typeof b._damageZombie === "function") {
            b._damageZombie(oz, oz.hp + (oz.helmHp || 0) + (oz.shieldHp || 0) + 5000, hypnoMode === "burn", []);
          } else {
            oz.hp = 0;
          }
        }
      }
    }
  }

  // Runtime step bridge from ZombieActionRuntime._updateZombieSpecialActions
  cppStepCakeTankRuntime(board, dt, spdFactor = 1.0) {
    const b = board || this.m_board;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    const sdt = Number(dt || 0) * Number(spdFactor ?? 1.0);
    this._lastCakeStepDt = sdt;
    const cppOn = Boolean(typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn);
    if (cppOn) {
      this._cppMoveSpeedMult = 0;
      return true;
    }
    if (!this.cppUsesDedicatedCakeActions()) {
      this.updateObject(sdt, b);
      return false;
    }
    this._cppMoveSpeedMult = 0;
    this.eating = false;
    this.smashTimer = 0;
    if (!this._cakeDefaultStarted) {
      this._cakeDefaultStarted = true;
      this.setupFromProps(b);
      this.cppSetState(18, true);
    }
    this.updateObject(sdt, b);
    if (this._destroyedByActionPhase) return true;
    this.cppAdvanceAnim(sdt);
    this.cppDrainCakeInstantActions(b, false);
    return true;
  }
}

// Restore binary RTTI parent chain ZombieCakeTank -> ZombieGeneralBase -> ZombieWithActions on RtClassRegistry
const _fixCakeTankParentChain = () => {
  const apk = typeof window !== "undefined" && window.PvZ2Apk;
  if (!apk || !apk.RtClassRegistry) {
    if (typeof setTimeout === "function") setTimeout(_fixCakeTankParentChain, 0);
    return;
  }
  const Reg = apk.RtClassRegistry;
  const GenCtor = (Reg.getClass && Reg.getClass("ZombieGeneralBase") && Reg.getClass("ZombieGeneralBase").ctor) || Reg.getConstructor("ZombieGeneralBase");
  const WithActCtor = (Reg.getClass && Reg.getClass("ZombieWithActions") && Reg.getClass("ZombieWithActions").ctor) || Reg.getConstructor("ZombieWithActions");
  if (GenCtor && WithActCtor && GenCtor.prototype && WithActCtor.prototype) {
    if (Object.getPrototypeOf(GenCtor.prototype) !== WithActCtor.prototype) {
      Object.setPrototypeOf(GenCtor.prototype, WithActCtor.prototype);
      Object.setPrototypeOf(GenCtor, WithActCtor);
    }
    const genRt = Reg.getClass("ZombieGeneralBase");
    const waRt = Reg.getClass("ZombieWithActions");
    if (genRt && waRt && genRt.parent !== waRt) {
      genRt.parent = waRt;
    }
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _fixCakeTankParentChain();
else if (typeof queueMicrotask === "function") queueMicrotask(_fixCakeTankParentChain);
