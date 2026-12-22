/**
 * DinosaurPterodactyl.mjs
 * libPVZ2.so DinosaurPterodactyl (vtable 0x242d100, 129 slots) -> Dinosaur -> Creature. OBB sheet DinoPtero@PropertySheets.
 *
 * It sits at the right edge of the lawn. Every NumSecondsToCooldownAfterCarryingZombie it flies off, comes back from the
 * right along its row, takes the first valid zombie on columns 5-7 under it, carries it to x 270, drops it there and
 * flies out on the left, three times at most. A charmed one flies in from the left instead, grabs a zombie anywhere on
 * the row and carries it up out of the screen.
 */
import { evalRestrictionSet } from "../core/RtidHelpers.mjs";
import { getZombieMeta } from "../core/UpdateCaches.mjs";
import { CREATURE_STATE, Dinosaur, ZCOND } from "./Dinosaur.mjs";

const STATE = Object.freeze({
  ENTERING: 8,
  PRE_GRAB: 9,
  GRABBING: 10,
  POST_GRAB: 11,
  DROPPING: 12,
  EXITING: 13,
  CHARMED_PRE_GRAB: 14,
  CHARMED_GRABBING: 15,
  CHARMED_WHILE_FLYING: 16,
  CHARMED_ENTER_FLY_UP: 17,
  CHARMED_FLY_UP_AND_OFF: 18,
});

const PERCH_X = 776; // vfunc_96: right edge of column 8
const PRE_GRAB_X = 1000; // vfunc_99
const CHARMED_PRE_GRAB_X = -24; // vfunc_114
const DROP_X = 270; // vfunc_106

export class DinosaurPterodactyl extends Dinosaur {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x242d100",
    virtualSlotCount: 129,
    rttiChain: ["DinosaurPterodactyl", "Dinosaur", "Creature", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  cppStepDinosaur(board, dt) {
    return this.cppDriveDinosaur(board, dt);
  }

  // DinosaurPterodactyl::vfunc_49
  cppSpawn() {
    this.cppInitCreature();
    this._carriedZombie = null;
    this._dnCarried = 0;
    this._dnNextActionAt = Number.POSITIVE_INFINITY;
    this.cppSetState(STATE.ENTERING);
  }

  // The rig has its own charmed clips (rig +0x274)
  cppClipName(base) {
    return this.charmed ? base + "_charmed" : base;
  }

  // ------------------------------------------------------------------------------------------------ the carried zombie

  cppHeldZombie() {
    const z = this._carriedZombie;
    if (z && z._pteroGrabbedBy === this && this.m_board.zombies.includes(z)) return z;
    this._carriedZombie = null;
    return null;
  }

  // DinosaurPterodactyl::vfunc_13: a held zombie moves by the same amount and keeps its offset
  cppSetPos(bx, bz = this._dnZ) {
    const z = this.cppHeldZombie();
    if (z) {
      const board = this.m_board;
      z.x = board._boardToScreenX(board._screenToBoardX(z.x) + bx - this.cppX());
      z.zHeightBoard = Number(z.zHeightBoard || 0) + bz - this._dnZ;
    }
    super.cppSetPos(bx, bz);
  }

  cppTakeZombie(z) {
    this._carriedZombie = z;
    z._pteroGrabbedBy = this;
    this._dnCarried++;
  }

  // Lets go of the zombie: it turns round where it is and walks back to the right (ZombieDinoBasic state 16)
  cppDropHeldZombie() {
    const z = this.cppHeldZombie();
    this._carriedZombie = null;
    if (!z) return;
    z._pteroGrabbedBy = null;
    z.cppOnPterodactylDrop();
  }

  // sub_d5719c: a zombie carried out of the screen is gone
  cppRemoveHeldZombie() {
    const z = this.cppHeldZombie();
    this._carriedZombie = null;
    if (!z) return;
    const board = this.m_board;
    z._pteroGrabbedBy = null;
    if (typeof board._dropZombieLootAndScoreOnce === "function") board._dropZombieLootAndScoreOnce(z);
    const i = board.zombies.indexOf(z);
    if (i >= 0) board.zombies.splice(i, 1);
  }

  // ------------------------------------------------------------------------------------------------ targets

  // DinosaurPterodactyl::vfunc_95 (0xd56cb0)
  canAffectZombie(z) {
    if (!z || this.cppIsUnaffected(z) || this.cppIsPlantSide(z) || this.cppIsDying(z) || this.cppIsHeld(z)) return false;
    const props = this.cppProps();
    const zm = getZombieMeta(this.m_board, z);
    if (props.ValidZombieTypes
      && !evalRestrictionSet(this.m_board, props.ValidZombieTypes, [z.id, z.typeName], (zm && zm.classChain) || z.classChain || [])) return false;
    if (!this.charmed && z.walkingRight) return false;
    if (z._untargetableByPlants || z.shrunken) return false; // sub_c4cdf4: flag 0x40000 and the boxed / iced / stoned ones
    return ![ZCOND.ICECUBED, ZCOND.PRESENT_BOXED, ZCOND.STONEBLOCKED, ZCOND.SHRUNKEN, ZCOND.SHRINKING].some((c) => this.cppZombieHas(z, c));
  }

  // DinosaurPterodactyl::vfunc_94: zombies of its row on columns MinimumX .. MaximumX - 1; the whole row when charmed
  collectTargetableZombiesInRect() {
    const props = this.cppProps();
    const from = this.charmed ? 0 : Math.trunc(Number(props.MinimumX ?? 5));
    const to = this.charmed ? 8 : Math.trunc(Number(props.MaximumX ?? 8)) - 1;
    const board = this.m_board;
    return board.zombies.filter((z) => {
      if (!z || Number(z.row) !== Number(this.row)) return false;
      const col = Math.floor((board._screenToBoardX(z.x) - 200) / 64);
      return col >= from && col <= to && this.canAffectZombie(z);
    });
  }

  cppInGrabRange(z) {
    return Math.abs(this.m_board._screenToBoardX(z.x) - this.cppX()) <= Number(this.cppProps().GrabbingRangeError ?? 5);
  }

  // DinosaurPterodactyl::vfunc_92: ready for the next flight
  hasReachedHomeColumn() {
    return !this.cppHeldZombie() && this.cppNow() >= this._dnNextActionAt
      && this._dnCarried < Number(this.cppProps().NumZombiesToCarry ?? 3);
  }

  // ------------------------------------------------------------------------------------------------ flight

  cppFly(dir) {
    this.cppSetPos(this.cppX() + dir * Number(this.cppProps().MovementSpeed ?? 145) * this._dnDt);
  }

  cppIsOffBoard() {
    const x = this.cppX();
    return x <= -152 || x >= 1128 || this.cppGroundY() - this._dnZ <= -82;
  }

  // After a flight: back to the perch while it may still carry zombies and its leave wave has not come
  cppComeBackOrLeave() {
    if (this._dnCarried < Number(this.cppProps().NumZombiesToCarry ?? 3) && !this._forceExit) this.cppSetState(STATE.ENTERING);
    else this.cppDestroy();
  }

  // ------------------------------------------------------------------------------------------------ states

  // 8: vfunc_96
  enterStateCSDinoPterodactylEntering() {
    this._carriedZombie = null;
    this.cppSetFacingRight(false);
    this.cppSetPos(PERCH_X, 0);
    this._dnNextActionAt = this.cppNow() + Number(this.cppProps().NumSecondsToCooldownAfterCarryingZombie ?? 10);
    this.cppPlayClip("enter_idle", { onEnd() { this.cppSetState(CREATURE_STATE.READY); } });
  }

  updateStateCSDinoPterodactylEntering() {}

  exitStateCSDinoPterodactylEntering() {}

  // 3: vfunc_75
  enterStateCSDinoActiveReady() {
    this.cppArmTimeout();
    this.cppPlayIdle();
  }

  updateStateCSDinoActiveReady() {}

  exitStateCSDinoActiveReady() {}

  cppPlayIdle() {
    this.cppPlayClip(this.charmed ? "idle_charmed_offscreen" : "idle_", { loop: true, random: true, onEnd: this.cppOnIdleContinued });
  }

  // sub_d57aa8 "onIdleContinued", after every pass of the idle clip
  cppOnIdleContinued() {
    if (this.cppMustLeave()) {
      this.cppSetState(CREATURE_STATE.ACTION);
    } else if (this.hasReachedHomeColumn() && this.collectTargetableZombiesInRect().length) {
      this.cppTimeoutOff();
      this.cppSetState(CREATURE_STATE.ACTION);
    }
  }

  // 4: vfunc_78, takes off; four times as fast when it leaves for good
  enterStateCSDinoActiveAction() {
    if (this.cppMustLeave()) {
      this._exiting = true;
      this.cppExitSpeedup();
    }
    this.cppPlayClip("exit_idle", {
      onEnd() {
        if (this.cppMustLeave()) this.cppDestroy();
        else this.cppSetState(this.charmed ? STATE.CHARMED_PRE_GRAB : STATE.PRE_GRAB);
      },
    });
  }

  updateStateCSDinoActiveAction() {}

  exitStateCSDinoActiveAction() {}

  // 9: vfunc_99 / vfunc_100
  enterStateCSDinoPterodactylPreGrabFlying() {
    this.cppSetPos(PRE_GRAB_X);
    this.cppPlayClip(this.cppClipName("fly"), { loop: true });
  }

  updateStateCSDinoPterodactylPreGrabFlying() {
    this.cppFly(-1);
    const z = this.collectTargetableZombiesInRect().find((t) => this.cppInGrabRange(t));
    if (z) {
      this.cppTakeZombie(z);
      this.cppSetState(STATE.GRABBING);
    } else if (this.cppIsOffBoard()) {
      this.cppSetState(STATE.ENTERING);
    }
  }

  exitStateCSDinoPterodactylPreGrabFlying() {}

  // 10: vfunc_102 / vfunc_103
  enterStateCSDinoPterodactylGrabbing() {
    const z = this.cppHeldZombie();
    if (z) z.cppOnPterodactylGrab();
    this.cppPlayClip(this.cppClipName("grab"), { onEnd() { this.cppSetState(STATE.POST_GRAB); } });
  }

  updateStateCSDinoPterodactylGrabbing() {
    this.cppFly(-1);
  }

  exitStateCSDinoPterodactylGrabbing() {}

  // 11: vfunc_105 / vfunc_106
  enterStateCSDinoPterodactylPostGrabFlying() {
    this.cppPlayClip(this.cppClipName("fly"), { loop: true });
  }

  updateStateCSDinoPterodactylPostGrabFlying() {
    this.cppFly(-1);
    if (this.cppX() <= DROP_X) this.cppSetState(STATE.DROPPING);
  }

  exitStateCSDinoPterodactylPostGrabFlying() {}

  // 12: vfunc_108 / vfunc_109
  enterStateCSDinoPterodactylDropping() {
    this.cppDropHeldZombie();
    this.cppPlayClip(this.cppClipName("drop"), { onEnd() { this.cppSetState(STATE.EXITING); } });
  }

  updateStateCSDinoPterodactylDropping() {
    this.cppFly(-1);
  }

  exitStateCSDinoPterodactylDropping() {}

  // 13: vfunc_111 / vfunc_112
  enterStateCSDinoPterodactylExiting() {
    this.cppPlayClip(this.cppClipName("fly"), { loop: true });
  }

  updateStateCSDinoPterodactylExiting() {
    this.cppFly(-1);
    if (this.cppIsOffBoard()) this.cppComeBackOrLeave();
  }

  exitStateCSDinoPterodactylExiting() {}

  // 14: vfunc_114 / vfunc_115
  enterStateCSDinoPterodactylCharmedPreGrabFlying() {
    this.cppSetPos(CHARMED_PRE_GRAB_X);
    this.cppSetFacingRight(true);
    this.cppPlayClip(this.cppClipName("fly"), { loop: true });
  }

  updateStateCSDinoPterodactylCharmedPreGrabFlying() {
    this.cppFly(1);
    const targets = this.collectTargetableZombiesInRect();
    // a zombie walking back to the right is left alone while one that still attacks stands further right
    const z = targets.find((t) => this.cppInGrabRange(t)
      && !(t.walkingRight && targets.some((o) => o !== t && !o.walkingRight && o.x >= t.x)));
    if (z) {
      this.cppTakeZombie(z);
      this.cppSetState(STATE.CHARMED_GRABBING);
    } else if (this.cppIsOffBoard()) {
      this.cppSetState(STATE.ENTERING);
    }
  }

  exitStateCSDinoPterodactylCharmedPreGrabFlying() {}

  // 15: vfunc_117 / vfunc_118
  enterStateCSDinoPterodactylCharmedGrabbing() {
    const z = this.cppHeldZombie();
    if (z) {
      z.walkingRight = true;
      z.cppOnPterodactylGrab();
    }
    this.cppPlayClip(this.cppClipName("grab"), { onEnd() { this.cppSetState(STATE.CHARMED_ENTER_FLY_UP); } });
  }

  updateStateCSDinoPterodactylCharmedGrabbing() {
    this.cppFly(1);
  }

  exitStateCSDinoPterodactylCharmedGrabbing() {}

  // 16: vfunc_120, charmed in the air
  enterStateCSDinoPterodactylCharmedWhileFlying() {
    this.cppPlayClip("charm_fly_up_activate", { onEnd() { this.cppSetState(STATE.CHARMED_FLY_UP_AND_OFF); } });
  }

  updateStateCSDinoPterodactylCharmedWhileFlying() {}

  exitStateCSDinoPterodactylCharmedWhileFlying() {}

  // 17: vfunc_123
  enterStateCSDinoPterodactylCharmedEnterFlyUp() {
    this.cppPlayClip("charm_fly_up_enter", { onEnd() { this.cppSetState(STATE.CHARMED_FLY_UP_AND_OFF); } });
  }

  updateStateCSDinoPterodactylCharmedEnterFlyUp() {}

  exitStateCSDinoPterodactylCharmedEnterFlyUp() {}

  // 18: vfunc_126 / vfunc_127
  enterStateCSDinoPterodactylCharmedFlyUpAndOff() {
    this.cppPlayClip("charm_fly_up", { loop: true });
  }

  updateStateCSDinoPterodactylCharmedFlyUpAndOff() {
    this.cppSetPos(this.cppX(), this._dnZ + Number(this.cppProps().MovementSpeed ?? 145) * this._dnDt);
    if (!this.cppIsOffBoard()) return;
    this.cppRemoveHeldZombie();
    this.cppComeBackOrLeave();
  }

  exitStateCSDinoPterodactylCharmedFlyUpAndOff() {}

  // ------------------------------------------------------------------------------------------------ charm

  // DinosaurPterodactyl::vfunc_90
  canInteractWithZombies() {
    const s = this._dnState;
    return !this.charmed && (s === CREATURE_STATE.READY || s === STATE.PRE_GRAB || s === STATE.POST_GRAB);
  }

  // DinosaurPterodactyl::vfunc_91
  applyPerfumeCharm() {
    const flying = this._dnState !== CREATURE_STATE.READY;
    this.charmed = true;
    if (flying) this.cppSetState(STATE.CHARMED_WHILE_FLYING);
    else this.cppPlayClip("charm_activate", { onEnd: this.cppPlayIdle });
  }
}
