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

  // m_onPterodactylGrab (+0x450, bound in 0xb082d0): state 15
  cppOnPterodactylGrab() {
    if (!this.canInteractWithDino()) return false;
    return this.cppSetState(ZDBS_STATE.GRABBED);
  }

  // m_onPterodactylDrop (+0x4a8, bound in 0xb082d0): state 16
  cppOnPterodactylDrop() {
    return this.cppSetState(ZDBS_STATE.DROPPING);
  }

  // "onGrabbedAnimationStopped" (0xb08e18)
  cppOnGrabbedAnimationStopped() {
    if (this.cppState() === ZDBS_STATE.GRABBED) this.cppSetState(ZDBS_STATE.GRABBED_IDLE);
  }

  // "onDroppingAnimationStopped" (0xb08a08) -> sub_b08bec: it faces right from now on, can be aimed at and hit again, and
  // walks back over the lawn
  cppOnDroppingAnimationStopped() {
    this.cppStopAnim();
    this.walkingRight = true;
    this._dinoDropped = true;
    this._untargetableByPlants = false;
    this._gsActive = false;
    this.walkAnimTime = 0;
    if (this.cppState() === ZDBS_STATE.DROPPING) this.cppSetState(ZOMBIE_STATE.WALK);
  }

  cppIsCarriedByDino() {
    return Boolean(ZDBS_STATE_DISPATCH[this.cppState()]);
  }

  // One frame of the states 15-17, which own the zombie while a Pterodactyl carries or drops it
  cppStepDinoCarry(dt, board) {
    // its Pterodactyl is gone without dropping it (only the editor removes dinosaurs like that)
    if (this.cppState() !== ZDBS_STATE.DROPPING && !(this._pteroGrabbedBy && board.activeDinos.includes(this._pteroGrabbedBy))) {
      this._pteroGrabbedBy = null;
      this.cppOnPterodactylDrop();
    }
    this.m_cppStateTime = (this.m_cppStateTime || 0) + dt;
    this.cppAdvanceAnim(dt);
  }

  // Runs the enter / exit methods of the states this class registers; the other states are the base class's
  cppSetState(id, force = false) {
    const cur = this.cppState();
    const oldE = ZDBS_STATE_DISPATCH[cur];
    const newE = ZDBS_STATE_DISPATCH[id];
    if (!oldE && !newE) return super.cppSetState(id, force);
    if (cur === id && !force) return false;
    if (oldE && oldE.exit) this[oldE.exit](id);
    this.m_cppState = id;
    this.m_cppStateTime = 0;
    if (newE && newE.enter) this[newE.enter](cur);
    return true;
  }

  // ZombieDinoBasic::vfunc_85 @ 0xb09300
  canInteractWithDino() {
    const teamFlags = this.cppResolveTeamFlags();
    return ((teamFlags | 4) === 6);
  }

  // ZombieDinoBasic::vfunc_153 @ 0xb08c9c (Zombie::vfunc_153 0xc53c84: neither aimed at nor hit while it is held)
  enterStateGrabbed() {
    this.eating = false;
    this._untargetableByPlants = true;
    this.cppPlayAnim("grab", "once", () => this.cppOnGrabbedAnimationStopped());
    return 1;
  }

  // ZombieDinoBasic::vfunc_206 @ 0xb0889c
  enterStateZdbsDropping() {
    this.cppPlayAnim("drop", "once", () => this.cppOnDroppingAnimationStopped());
    return 1;
  }

  // ZombieDinoBasic::vfunc_207 @ 0xb08be4
  updateStateZdbsDropping() {}

  // ZombieDinoBasic::vfunc_208 @ 0xb08be8
  exitStateZdbsDropping() {}

  // ZombieDinoBasic::vfunc_209 @ 0xb0905c
  enterStateZdbsGrabbedIdle() {
    this.cppPlayAnim("grab_idle", "loop");
    return 1;
  }

  // ZombieDinoBasic::vfunc_210 @ 0xb092f8
  updateStateZdbsGrabbedIdle() {}

  // ZombieDinoBasic::vfunc_211 @ 0xb092fc
  exitStateZdbsGrabbedIdle() {}
}

export { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY };
