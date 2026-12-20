/**
 * ZombieDinoBasic.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieDinoBasic.
 * RTTI Inheritance: ZombieDinoBasic -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e38a8 (212 virtual slots)
 * Bound Solstice Entities: dino, dino_armor1, dino_armor2, dino_armor3, dino_armor4, dino_flag, dino_flag_veteran, dino_template, dino_armor1_template, dino_armor2_template, dino_armor3_template, dino_armor4_template, dino_flag_template
 */
import { ZombieBasic } from "./ZombieBasic.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";
import { ZOMBIE_STATE } from "../core/CppCores.mjs";

const ZDBS_STATE = Object.freeze({
  GRABBED: 15,
  DROPPING: 16,
  GRABBED_IDLE: 17,
});

// sub_b07f9c (0xb07f9c): StateMachineTableBuilder registration for ZombieDinoBasic states 16..17 + overridden base state 15
const ZDBS_STATE_DISPATCH = Object.freeze({
  15: {
    enter: "enterStateGrabbed",
    update: null,
    exit: null,
  },
  16: {
    enter: "enterStateZdbsDropping",
    update: "updateStateZdbsDropping",
    exit: "exitStateZdbsDropping",
  },
  17: {
    enter: "enterStateZdbsGrabbedIdle",
    update: "updateStateZdbsGrabbedIdle",
    exit: "exitStateZdbsGrabbedIdle",
  },
});

export class ZombieDinoBasic extends ZombieBasic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e38a8",
    virtualSlotCount: 212,
    rttiChain: [
      "ZombieDinoBasic",
      "ZombieBasic",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "dino",
      "dino_armor1",
      "dino_armor2",
      "dino_armor3",
      "dino_armor4",
      "dino_flag",
      "dino_flag_veteran",
      "dino_template",
      "dino_armor1_template",
      "dino_armor2_template",
      "dino_armor3_template",
      "dino_armor4_template",
      "dino_flag_template",
    ],
    referencedClipsAndEvents: [
      "grab",
      "grab_idle",
      "drop",
      "onGrabbedAnimationStopped",
      "onDroppingAnimationStopped",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieDinoBasic" });
  }

  // BoardEntity::m_teamFlags (+0x7c): 2 = zombie team, 1 = plant/hypnotized team (condition 23)
  cppResolveTeamFlags() {
    if (typeof this.m_teamFlags === "number") {
      return this.m_teamFlags | 0;
    }
    const isPlantTeam = Boolean(
      this.hypnotized ||
      this.isAlliedZomboid ||
      (this.activeConditions && Number(this.activeConditions.hypnotized || 0) > 0) ||
      (this.conditions && typeof this.conditions.hasCondition === "function" && this.conditions.hasCondition(ZombieCondition.HYPNOTIZED)) ||
      this.cppHasCondition(23)
    );
    return isPlantTeam ? 1 : 2;
  }

  // Plays a PopAnim clip on ZombieAnimRig_DinoBasic and syncs default runtime visual clip fields
  cppPlayDinoClip(clip, mode, fallbackDur, onDone = null) {
    this.cppPlayAnim(clip, mode, onDone);
    const api = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const pam = this.cppPam();
    const resolvedDur = api && pam && typeof api.getClipDuration === "function"
      ? Number(api.getClipDuration(pam, clip, 0))
      : 0;
    const dur = resolvedDur > 0 ? resolvedDur : fallbackDur;
    this._dinoActiveClipDur = dur;
    if (mode === "loop") {
      this.smashTimer = 0;
      this.smashElapsed = 0;
      this.smashClip = "";
      this.stationaryIdleClip = clip;
    } else {
      this.stationaryIdleClip = "";
      this.smashClip = clip;
      this.smashClipOffset = 0;
      this.smashElapsed = 0;
      this.smashTimer = Math.max(1.0 / 30.0, dur);
    }
  }

  // Delegate m_onPterodactylGrab (+0x450, registered in 0xb082d0): transitions into state 15 (ZS_Grabbed)
  cppOnPterodactylGrab() {
    if (!this.canInteractWithDino()) return false;
    return this.cppSetState(ZDBS_STATE.GRABBED, false);
  }

  // Delegate m_onPterodactylDrop (+0x4a8, registered in 0xb082d0): transitions into state 16 (ZDBS_Dropping)
  cppOnPterodactylDrop() {
    return this.cppSetState(ZDBS_STATE.DROPPING, false);
  }

  // Completion delegate "onGrabbedAnimationStopped" (bound in vfunc_153 @ 0xb08c9c -> 0xb08e18)
  cppOnGrabbedAnimationStopped() {
    if (this.cppState() === ZDBS_STATE.GRABBED) {
      this.cppSetState(ZDBS_STATE.GRABBED_IDLE);
    }
  }

  // Completion delegate "onDroppingAnimationStopped" (bound in vfunc_206 @ 0xb0889c -> 0xb08a08)
  cppOnDroppingAnimationStopped() {
    this.stationaryIdleClip = "";
    this.smashClip = "";
    this.smashTimer = 0;
    this.cppStopAnim();
    if (this.cppState() === ZDBS_STATE.DROPPING) {
      this.cppSetState(ZOMBIE_STATE.WALK);
    }
  }

  // Dispatches ZombieDinoBasic state transitions across state 15 (ZS_Grabbed), 16 (ZDBS_Dropping), and 17 (ZDBS_GrabbedIdle)
  cppSetState(id, force = false) {
    const cur = this.cppState();
    const usesDinoEntry = Boolean(ZDBS_STATE_DISPATCH[cur] || ZDBS_STATE_DISPATCH[id]);
    if (!usesDinoEntry) {
      return super.cppSetState(id, force);
    }
    if (cur === id) {
      if (!force) return false;
      const e = ZDBS_STATE_DISPATCH[cur];
      if (e && e.exit && typeof this[e.exit] === "function") this[e.exit](cur);
      this.m_cppStateTime = 0;
      if (e && e.enter && typeof this[e.enter] === "function") this[e.enter](cur);
      return true;
    }
    const oldE = ZDBS_STATE_DISPATCH[cur];
    if (oldE && oldE.exit && typeof this[oldE.exit] === "function") this[oldE.exit](id);
    this.m_cppState = id;
    this.m_cppStateTime = 0;
    const newE = ZDBS_STATE_DISPATCH[id];
    if (newE && newE.enter && typeof this[newE.enter] === "function") this[newE.enter](cur);
    return true;
  }

  // Updates cached dinosaur interaction eligibility (vfunc_85 @ 0xb09300) and steps Pterodactyl carry states under ?engine=cpp
  cppStep(dt, spdFactor, board) {
    this.m_dinoInteractable = Boolean(this.canInteractWithDino());
    const st = this.cppState();
    if (st === ZDBS_STATE.GRABBED || st === ZDBS_STATE.DROPPING || st === ZDBS_STATE.GRABBED_IDLE) {
      if (!(this.hp > 0) || this.bleedingOut || this.dyingHeadless) {
        this._isGrabbedByDino = false;
        this.stationaryIdleClip = "";
        this.cppStopAnim();
        this.m_cppState = ZOMBIE_STATE.WALK;
        return false;
      }
      const sdt = dt * spdFactor;
      this.m_cppStateTime = (this.m_cppStateTime || 0) + sdt;
      this.cppAdvanceAnim(sdt);
      const e = ZDBS_STATE_DISPATCH[this.cppState()];
      if (e && e.update && typeof this[e.update] === "function") this[e.update]();
      return true;
    }
    return super.cppStep(dt, spdFactor, board);
  }

  // ZombieDinoBasic::vfunc_85 @ 0xb09300
  canInteractWithDino() {
    const teamFlags = this.cppResolveTeamFlags();
    return ((teamFlags | 4) === 6);
  }

  // ZombieDinoBasic::vfunc_153 @ 0xb08c9c
  enterStateGrabbed(prevState = ZOMBIE_STATE.WALK) {
    this._prevGrabbedState = prevState;
    this._isGrabbedByDino = true;
    this.eating = false;
    this.isEating = false;
    this.cppPlayDinoClip("grab", "once", 61.0 / 30.0, () => this.cppOnGrabbedAnimationStopped());
    return 1;
  }

  // ZombieDinoBasic::vfunc_206 @ 0xb0889c
  enterStateZdbsDropping(prevState = ZDBS_STATE.GRABBED_IDLE) {
    this._prevDroppingState = prevState;
    this._isGrabbedByDino = false;
    this.cppPlayDinoClip("drop", "once", 1.0 / 30.0, () => this.cppOnDroppingAnimationStopped());
    return 1;
  }

  // ZombieDinoBasic::vfunc_207 @ 0xb08be4
  updateStateZdbsDropping() {}

  // ZombieDinoBasic::vfunc_208 @ 0xb08be8
  exitStateZdbsDropping(_nextState = ZOMBIE_STATE.WALK) {}

  // ZombieDinoBasic::vfunc_209 @ 0xb0905c
  enterStateZdbsGrabbedIdle(prevState = ZDBS_STATE.GRABBED) {
    this._prevGrabbedIdleState = prevState;
    this._isGrabbedByDino = true;
    this.eating = false;
    this.isEating = false;
    this.cppPlayDinoClip("grab_idle", "loop", 40.0 / 30.0, null);
    return 1;
  }

  // ZombieDinoBasic::vfunc_210 @ 0xb092f8
  updateStateZdbsGrabbedIdle() {}

  // ZombieDinoBasic::vfunc_211 @ 0xb092fc
  exitStateZdbsGrabbedIdle(_nextState = ZDBS_STATE.DROPPING) {}
}

export { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY };
