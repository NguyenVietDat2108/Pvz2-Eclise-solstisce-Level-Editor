/**
 * ZombieFutureImp.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieFutureImp.
 * RTTI Inheritance: ZombieFutureImp -> ZombieImp -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23eee48 (230 virtual slots)
 * Bound Solstice Entities: future_imp, dark_imp_dragon, summer_imp, hero_impfinity, leprachaun_imp, spring_imp, spring_imp_af, future_imp_template, dark_imp_dragon_template
 */
import { ZombieImp } from "./ZombieImp.mjs";
import { ZOMBIE_STATE, stateTableForChain } from "../core/CppCores.mjs";

const ZS_FUTUREIMP_EMPEACH_STUN = 21; // sub_b40ee0 (0xb40ee0): ZS_FUTUREIMP_EMPeachStun -> slots 227/228/229
const ZCOND_STUN = 2; // slot 70 (0xb413f8): sub_c3e44c(this, 2)
const ZCOND_EMPEA = 29; // PlantEMPea::vfunc_86 -> sub_e4c5d4 (0xe4c5d4): EMP condition
const ZCOND_EMP_STUN = 56; // slot 70 (0xb413f8): sub_c3e44c(this, 56)
const FLT_MAX_F32 = 3.4028235e38; // slot 228 (0xb41658): 0x7f7fffff

const SKIP_HOOK_KEYS = new Set([
  "m_board",
  "m_animRig",
  "catalogRecord",
  "obb",
  "obbPropsData",
  "extraProps",
  "armors",
  "armorsSrc",
  "actionsSrc",
  "classChain",
  "propsClassChain",
  "hitRect",
  "attackRect",
  "artCenter",
  "shadowOffset",
]);

export class ZombieFutureImp extends ZombieImp {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23eee48",
    virtualSlotCount: 230,
    rttiChain: [
      "ZombieFutureImp",
      "ZombieImp",
      "ZombieBasic",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "future_imp",
      "dark_imp_dragon",
      "summer_imp",
      "hero_impfinity",
      "leprachaun_imp",
      "spring_imp",
      "spring_imp_af",
      "future_imp_template",
      "dark_imp_dragon_template",
    ],
    referencedClipsAndEvents: [
      "future_imp",
      "stun_start",
      "stun_idle",
      "stun_end",
      "drop",
      "impact",
      "transition",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieFutureImp" });
    this._getsUpFromLanding = false; // +0x44d (m_getsUpFromLanding)
    this._stunDuration = -1.0; // +0x458 (m_stunDuration)
    this._isFallingFromSky = false; // ZombieAnimRig_FutureImp::u8_2a8 (+0x2a8 m_isFallingFromSky)
    this._stunPhase = "";
    this._impThrowHandled = false;
    this._lastRawDt = 1 / 60;
  }

  // sub_b40ee0 (0xb40ee0): registers state 21 (ZS_FUTUREIMP_EMPeachStun -> slots 227/228/229) on the chain table
  cppEnsureFutureImpStates() {
    const table = stateTableForChain(this.cppChain());
    if (!table.has(ZS_FUTUREIMP_EMPEACH_STUN)) {
      table.set(ZS_FUTUREIMP_EMPEACH_STUN, {
        id: ZS_FUTUREIMP_EMPEACH_STUN,
        name: "ZS_FUTUREIMP_EMPeachStun",
        enter: 227,
        update: 228,
        exit: 229,
      });
    }
  }

  // Resolves ZombieType::TypeName (+0xa0 -> +0x8) for slots 191 (0xb419dc) & 192 (0xb41890)
  cppResolveTypeName() {
    return String(this.typeName || (this.catalogRecord && this.catalogRecord.typeName) || this.id || "").toLowerCase();
  }

  // ZombieAnimRig_FutureImp::vfunc_86 (0xb422cc): plays "impact" when m_isFallingFromSky != 0
  cppOnSkyDropTouchdown() {
    const api = window.SolsticeAnimRig;
    const pam = this.cppPam();
    if (api && pam && typeof api.hasClip === "function" && api.hasClip(pam, "impact")) {
      this.cppPlayAnim("impact", "once", this.cppOnSkyDropImpactDone);
    } else {
      this.cppOnSkyDropTransitionDone();
    }
  }

  // ZombieAnimRig_FutureImp::vfunc_89 (0xb427e8): clears m_isFallingFromSky = 0 and plays "TRANSITION"
  cppOnSkyDropImpactDone() {
    this._isFallingFromSky = false;
    if (this.m_animRig) {
      this.m_animRig.m_isFallingFromSky = false;
    }
    const api = window.SolsticeAnimRig;
    const pam = this.cppPam();
    if (api && pam && typeof api.hasClip === "function" && api.hasClip(pam, "transition")) {
      this.cppPlayAnim("transition", "once", this.cppOnSkyDropTransitionDone);
    } else {
      this.cppOnSkyDropTransitionDone();
    }
  }

  // Releases authoritative pod-unfold clip back to ZS_Walk
  cppOnSkyDropTransitionDone() {
    this._isFallingFromSky = false;
    this._getsUpFromLanding = false;
    if (this.m_animRig) {
      this.m_animRig.m_isFallingFromSky = false;
    }
    this.cppStopAnim();
  }

  // Installs instance-level EMP stun forwarding so _applyZombieCondition(z, "empea", dur) routes to slot 69 (0xb413e8)
  cppInstallEmpHooks() {
    if (this._cppEmpHooksInstalled) return;
    this._cppEmpHooksInstalled = true;
    const self = this;

    const candidateKeys = new Set([
      "empTimer",
      "empeaTimer",
      "empStunTimer",
      "empeachTimer",
      "stunTimer",
      "disableTimer",
      "empea",
      "emp",
      "empStun",
    ]);
    for (const k of Object.getOwnPropertyNames(this)) {
      if (k.startsWith("_") || SKIP_HOOK_KEYS.has(k)) continue;
      if (/(?:emp|stun|disable)/i.test(k) && (typeof this[k] === "number" || this[k] === undefined)) {
        candidateKeys.add(k);
      }
    }

    for (const key of candidateKeys) {
      const desc = Object.getOwnPropertyDescriptor(this, key);
      if (desc && desc.configurable === false) continue;
      let liveVal = typeof this[key] === "number" ? this[key] : 0;
      Object.defineProperty(this, key, {
        enumerable: desc ? desc.enumerable : true,
        configurable: true,
        get() {
          return liveVal;
        },
        set(nextVal) {
          const num = Number(nextVal) || 0;
          const prev = liveVal;
          if (
            num > prev + 1e-6 &&
            Number(self.butterTimer || 0) <= 0 &&
            typeof self.cppIsCoreClass === "function" &&
            self.cppIsCoreClass("ZombieFutureImp")
          ) {
            liveVal = 0;
            self._lastInterceptedEmpDur = num;
            self.smashTimer = 0;
            self._pendingWindupAction = null;
            self.onHitByEmp(num);
            return;
          }
          liveVal = num;
        },
      });
    }

    const smashDesc = Object.getOwnPropertyDescriptor(this, "smashClip");
    if (!smashDesc || smashDesc.configurable !== false) {
      let liveSmashClip = String(this.smashClip || "");
      Object.defineProperty(this, "smashClip", {
        enumerable: smashDesc ? smashDesc.enumerable : true,
        configurable: true,
        get() {
          return liveSmashClip;
        },
        set(nextClip) {
          const clipStr = String(nextClip || "");
          if (
            (clipStr === "stun_start" || clipStr === "stun_idle" || clipStr === "stun_end") &&
            typeof self.cppIsCoreClass === "function" &&
            self.cppIsCoreClass("ZombieFutureImp")
          ) {
            liveSmashClip = "";
            self.smashTimer = 0;
            self._pendingWindupAction = null;
            if (self.cppState() !== ZS_FUTUREIMP_EMPEACH_STUN) {
              const dur = Number(self._lastInterceptedEmpDur) > 0 ? Number(self._lastInterceptedEmpDur) : 5.0;
              self.onHitByEmp(dur);
            }
            return;
          }
          liveSmashClip = clipStr;
        },
      });
    }
  }

  // "onStunStartEnd" callback (sub_b4149c @ 0xb4149c -> ZombieAnimRig_FutureImp @ 0xb41d88): loops "stun_idle"
  cppOnStunStartEnd() {
    if (this.cppState() !== ZS_FUTUREIMP_EMPEACH_STUN) return;
    const api = window.SolsticeAnimRig;
    const pam = this.cppPam();
    if (api && pam && typeof api.hasClip === "function" && api.hasClip(pam, "stun_idle")) {
      this._stunPhase = "stun_idle";
      this.cppPlayAnim("stun_idle", "loop", null);
    }
  }

  // sub_9dc500 (0x9dc500): checks whether the authoritative EMP stun clip is still playing on m_animRig
  cppIsStunAnimPlaying() {
    const a = this._cppAnim;
    if (!a) return false;
    if (a.mode === "loop") return true;
    return !a.done;
  }

  cppStep(dt, spdFactor, board) {
    this._lastRawDt = dt > 0 ? dt : 1 / 60;
    if (!this.cppHasCore()) return false;
    this.cppEnsureFutureImpStates();
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    const firstCoreInit = !this._cppInited;
    this.cppInstallEmpHooks();

    // SpiderRainZombieSpawner Bot Swarm mid-lawn drop -> slot 225 (0xb41394) -> "drop" (0xb4207c) -> "impact" (0xb422cc) -> "transition" (0xb427e8)
    const lawnX = Number((board && board.LAWN_X) || 200);
    const cellW = Number((board && board.CELL_W) || 64);
    if (
      firstCoreInit &&
      !this._impThrowHandled &&
      !this.getSpawnedImpType() &&
      Number(this.x || 0) > 0 &&
      Number(this.x) < lawnX + 4.2 * cellW
    ) {
      this._impThrowHandled = true;
      this.onImpThrownStart();
      const api = window.SolsticeAnimRig;
      const pam = this.cppPam();
      if (api && pam && typeof api.hasClip === "function" && api.hasClip(pam, "drop")) {
        this.cppPlayAnim("drop", "once", this.cppOnSkyDropTouchdown);
      }
    }

    if (this.cppState() === ZS_FUTUREIMP_EMPEACH_STUN && Number(this.smashTimer || 0) > 0) {
      this.smashTimer = 0;
      this._pendingWindupAction = null;
    }

    // Sync visibility/shadow baseline (slot 16 @ 0xb41354), organic Imp flags (slots 191/192), and EMP immobilization (slot 70 @ 0xb413f8)
    this._groundBaselineVisible = this.getGroundBaselineOrVisible();
    this._isOrganicImpVariant = this.getSpawnedImpType() && this.isGroundedForShadow();
    this._isEmpImmobilized = this.onEMPStun();

    const stepSpd = this.cppState() === ZS_FUTUREIMP_EMPEACH_STUN && !(spdFactor > 0) ? 1.0 : spdFactor;
    return super.cppStep(dt, stepSpd, board);
  }

  // ZombieFutureImp::vfunc_16 @ 0xb41354
  getGroundBaselineOrVisible() {
    const baseVisible = (this.hp > 0 || this.bleedingOut || this.dyingHeadless) && !this.isDead;
    if (!baseVisible) return false;
    const rigFalling = Boolean(this._isFallingFromSky || (this.m_animRig && this.m_animRig.m_isFallingFromSky));
    return !rigFalling;
  }

  // ZombieFutureImp::vfunc_69 @ 0xb413e8
  onHitByEmp(stunDuration = 5.0) {
    this.cppEnsureFutureImpStates();
    const dur = Number(stunDuration);
    this._stunDuration = Number.isFinite(dur) && dur > 0 ? dur : 5.0;
    return this.cppSetState(ZS_FUTUREIMP_EMPEACH_STUN, false);
  }

  // ZombieFutureImp::vfunc_70 @ 0xb413f8
  onEMPStun() {
    if (this.cppState() === ZS_FUTUREIMP_EMPEACH_STUN) return true;
    if (this.cppHasCondition(ZCOND_STUN) || Number(this.stunTimer || 0) > 0) return true;
    return Boolean(
      this.cppHasCondition(ZCOND_EMP_STUN) ||
      this.cppHasCondition(ZCOND_EMPEA)
    );
  }

  // ZombieFutureImp::vfunc_191 @ 0xb419dc
  getSpawnedImpType() {
    return this.cppResolveTypeName() !== "future_imp";
  }

  // ZombieFutureImp::vfunc_192 @ 0xb41890
  isGroundedForShadow() {
    return this.cppResolveTypeName() !== "future_imp";
  }

  // ZombieFutureImp::vfunc_225 @ 0xb41394
  onImpThrownStart() {
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
    this._isFallingFromSky = true;
    this._getsUpFromLanding = true; // +0x44d (u8_44d = 1)
    if (rig) {
      rig.m_isFallingFromSky = true; // +0x2a8 (u8_2a8 = 1)
    }
    return rig || null;
  }

  // ZombieFutureImp::vfunc_227 @ 0xb41488
  enterStateFutureimpEMPeachStun() {
    this.eating = false;
    const api = window.SolsticeAnimRig;
    const pam = this.cppPam();
    if (api && pam && typeof api.hasClip === "function" && api.hasClip(pam, "stun_start")) {
      this._stunPhase = "stun_start";
      this.cppPlayAnim("stun_start", "once", this.cppOnStunStartEnd);
    } else {
      this._stunPhase = "";
      this.cppStopAnim();
    }
  }

  // ZombieFutureImp::vfunc_228 @ 0xb41658
  updateStateFutureimpEMPeachStun() {
    const dt = Number(this._lastRawDt || 1 / 60);
    this._stunDuration = Number(this._stunDuration) - dt;
    if (this._stunDuration < 0.0) {
      const api = window.SolsticeAnimRig;
      const pam = this.cppPam();
      if (api && pam && typeof api.hasClip === "function" && api.hasClip(pam, "stun_end")) {
        this._stunPhase = "stun_end";
        this.cppPlayAnim("stun_end", "once", null);
      } else {
        this.cppStopAnim();
      }
      this._stunDuration = FLT_MAX_F32; // 0x7f7fffff
    }
    if (!this.cppIsStunAnimPlaying()) {
      this._stunDuration = -1.0; // 0xbf800000
      this._stunPhase = "";
      this.cppStopAnim();
      return this.cppSetState(ZOMBIE_STATE.WALK);
    }
    return true;
  }

  // ZombieFutureImp::vfunc_229 @ 0xb4188c
  exitStateFutureimpEMPeachStun() {
    this._stunPhase = "";
  }
}
