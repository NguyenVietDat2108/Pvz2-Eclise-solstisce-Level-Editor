/**
 * DinosaurTyrannosaurus.mjs
 * libPVZ2.so DinosaurTyrannosaurus (vtable 0x2493e80, 114 slots) -> Dinosaur -> Creature.
 * OBB sheet DinoTyrannosaurus@PropertySheets.
 *
 * Stomps in to column ActivationGridX and waits. A zombie anywhere in its lane makes it roar RoarDelay later: every zombie
 * in the lane turns forward and is terrified. Charmed, it eats one zombie at random from column EatGridX instead. It rests
 * Cooldown after each of them and leaves after MaxTimesToRoar roars (charmed: MaxZombiesToEat zombies), at Timeout or on
 * its leave wave.
 */
import { Dinosaur } from "./Dinosaur.mjs";

const STATE_ENTER = 8;
const STATE_WAIT = 9;
const STATE_ROAR = 10;
const STATE_EAT = 11;
const STATE_COOLDOWN = 12;
const STATE_WITHDRAW = 13;

const TERRIFIED_UNTIL_CLEARED = 1e9; // sub_c40cc0 with FLT_MAX

export class DinosaurTyrannosaurus extends Dinosaur {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2493e80",
    virtualSlotCount: 114,
    rttiChain: ["DinosaurTyrannosaurus", "Dinosaur", "Creature", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  cppStepDinosaur(board, dt) {
    return this.cppDriveDinosaur(board, dt);
  }

  // Creature::vfunc_49; the constructor (0x10e1654) starts both timers at FLT_MAX and both counts at 0
  cppSpawn() {
    this.cppInitCreature();
    this._dnRestUntil = Number.POSITIVE_INFINITY; // +0x220
    this._dnEaten = 0; // +0x224
    this._dnRoars = 0; // +0x22c
    this._dnRoarAt = Number.POSITIVE_INFINITY; // +0x230
    this.cppSetState(STATE_ENTER);
  }

  // DinosaurTyrannosaurus::vfunc_16 (0x10e4eb4)
  getGroundBaselineOrVisible() {
    return 0;
  }

  // the looping idle: DinosaurAnimRig_Tyrannosaurus::vfunc_35 (0x10e4f08) names it, a random variant each pass
  cppPlayIdle() {
    this.cppPlayClip(this.charmed ? "idle_charmed" : "idle", { loop: true, random: true });
  }

  // ------------------------------------------------------------------------------------------------ states

  // DinosaurTyrannosaurus::vfunc_96 (0x10e217c)
  enterStateCSTyrannoEnter() {
    this.cppTimeoutOff();
    this.cppSetPos(Math.trunc(Number(this.cppProps().ActivationGridX ?? 7)) * 64 + 232);
    this.cppPlayClip("enter", { onEnd: this.cppOnEnterComplete });
  }

  updateStateCSTyrannoEnter() {}

  exitStateCSTyrannoEnter() {}

  // "onEnterComplete" (0x10e4080)
  cppOnEnterComplete() {
    this.cppSetState(STATE_WAIT);
  }

  // DinosaurTyrannosaurus::vfunc_99 (0x10e24f4)
  enterStateCSTyrannoWait() {
    this.cppArmTimeout();
    if (this.charmed) this.cppCharmRoutine();
    else this.cppPlayIdle();
  }

  // DinosaurTyrannosaurus::vfunc_100 (0x10e26d8): an empty lane forgets the pending roar
  updateStateCSTyrannoWait() {
    if (this.cppMustLeave()) {
      this.cppSetState(STATE_WITHDRAW);
      return;
    }
    if (!this.collectTargetableZombiesInRect().length) {
      this._dnRoarAt = Number.POSITIVE_INFINITY;
      return;
    }
    if (this.charmed) {
      this.cppSetState(STATE_EAT);
      return;
    }
    if (this.cppNow() >= this._dnRoarAt) {
      this._dnRoarAt = Number.POSITIVE_INFINITY;
      this.cppSetState(STATE_ROAR);
    } else if (this._dnRoarAt === Number.POSITIVE_INFINITY) {
      this._dnRoarAt = this.cppNow() + Number(this.cppProps().RoarDelay ?? 5);
    }
  }

  exitStateCSTyrannoWait() {}

  // DinosaurTyrannosaurus::vfunc_102 (0x10e3048)
  enterStateCSTyrannoRoar() {
    this.cppTimeoutOff();
    this.cppPlayClip("roar", { onEnd: this.cppOnAttackComplete });
  }

  updateStateCSTyrannoRoar() {}

  exitStateCSTyrannoRoar() {}

  // DinosaurTyrannosaurus::vfunc_105 (0x10e2d08)
  enterStateCSTyrannoEat() {
    this.cppTimeoutOff();
    this.cppPlayClip("eat_charmed", { onEnd: this.cppOnAttackComplete });
  }

  updateStateCSTyrannoEat() {}

  exitStateCSTyrannoEat() {}

  // "onRoarAnimComplete" (0x10e4410) / "onEatAnimComplete" (0x10e3840)
  cppOnAttackComplete() {
    this.cppSetState(STATE_COOLDOWN);
  }

  // DinosaurTyrannosaurus::vfunc_68 (0x10e3e5c): "use_action" of the roar and of the bite
  onCreatureStateChanged(command) {
    if (command !== "use_action") return;
    if (this._dnState === STATE_ROAR) this.cppRoar();
    else if (this._dnState === STATE_EAT) this.cppEat();
  }

  // DinosaurTyrannosaurus::vfunc_108 (0x10e384c): Cooldown after a roar and after a bite alike (the EatCooldown the bite
  // writes into the same timer is overwritten here)
  enterStateCSTyrannoCooldown() {
    this._dnRestUntil = this.cppNow() + Number(this.cppProps().Cooldown ?? 10);
    this.cppPlayIdle();
  }

  // DinosaurTyrannosaurus::vfunc_109 (0x10e39dc)
  updateStateCSTyrannoCooldown() {
    if (this.cppNow() < this._dnRestUntil) return;
    const props = this.cppProps();
    const done = this.charmed
      ? this._dnEaten >= Math.trunc(Number(props.MaxZombiesToEat ?? 5))
      : this._dnRoars >= Math.trunc(Number(props.MaxTimesToRoar ?? 2));
    this.cppSetState(done ? STATE_WITHDRAW : STATE_WAIT);
  }

  exitStateCSTyrannoCooldown() {}

  // DinosaurTyrannosaurus::vfunc_111 (0x10e299c): at Timeout or on its leave wave it goes at ExitSpeedup
  enterStateCSTyrannoWithdraw() {
    this._exiting = true;
    if (this.cppMustLeave()) this.cppExitSpeedup();
    this.cppPlayClip(this.charmed ? "exit_charmed" : "exit", { onEnd: this.cppDestroy }); // "onExitComplete" (0x10e440c)
  }

  updateStateCSTyrannoWithdraw() {}

  exitStateCSTyrannoWithdraw() {}

  // ------------------------------------------------------------------------------------------------ roar and bite

  // sub_10e1d14
  cppRoar() {
    const board = this.m_board;
    const targets = this.collectTargetableZombiesInRect();
    this._dnRoars++;
    for (const z of targets) {
      z.walkingRight = false; // sub_c41290(z, 0): faces forward
      board._applyZombieCondition(z, "terrified", TERRIFIED_UNTIL_CLEARED);
    }
  }

  // sub_10e3380: one zombie of the eat rect, picked uniformly, takes a fatal hit with damage flag bit 41: its head pops off
  // (sub_c47e24) and it is gone without a die clip
  cppEat() {
    const board = this.m_board;
    const targets = this.collectTargetableZombiesInRect();
    if (!targets.length) return;
    const z = targets[Math.floor(Math.random() * targets.length)];
    this._dnEaten++;
    if (!z.headDropped && !z.skipHeadDropState && !(z.rawProps && z.rawProps.SkipHeadDropState) && !z.keepHeadOnDie && !z.isGarg) {
      z.headDropped = true;
      board._spawnZombiePartDrop(z, "head");
    }
    board._dropZombieLootAndScoreOnce(z);
    const i = board.zombies.indexOf(z);
    if (i !== -1) board.zombies.splice(i, 1);
  }

  // ------------------------------------------------------------------------------------------------ charm and filter

  // Dinosaur::vfunc_90 (0x10e4ebc), inherited
  canInteractWithZombies() {
    return !this.charmed;
  }

  // DinosaurTyrannosaurus::vfunc_91 (0x10e17d0)
  applyPerfumeCharm() {
    this.charmed = true;
    this.cppCharmRoutine();
  }

  // sub_10e17f4: a waiting T. Rex shows the charm at once, also each time it comes back to waiting
  cppCharmRoutine() {
    if (this._dnState !== STATE_WAIT) return;
    this.cppPlayClip("charmed_activate", { onEnd: this.cppOnStartCharmedComplete });
  }

  // "onStartCharmedComplete" (0x10e4244)
  cppOnStartCharmedComplete() {
    if (this._dnState === STATE_WAIT) this.cppPlayIdle();
  }

  // DinosaurTyrannosaurus::vfunc_54 (0x10e16a8): AttackRect from the left edge of the board (mX is not added to the T. Rex)
  getActionTriggerRect() {
    return this.cppLaneRect(this.cppProps().AttackRect, 0);
  }

  // the rect of vfunc_94 while charmed: EatRect from column EatGridX
  cppEatRect() {
    return this.cppLaneRect(this.cppProps().EatRect, Math.trunc(Number(this.cppProps().EatGridX ?? 6)) * 64 + 200);
  }

  cppLaneRect(rect, left) {
    const h = Math.trunc(Number(rect && rect.mHeight) || 0);
    return {
      mX: left + Math.trunc(Number(rect && rect.mX) || 0),
      mY: Math.trunc(this.cppGroundY() - this._dnZ - h + (Number(rect && rect.mY) || 0)),
      mWidth: Math.trunc(Number(rect && rect.mWidth) || 0),
      mHeight: h,
    };
  }

  // DinosaurTyrannosaurus::vfunc_94 (0x10e3b48): the zombies of its own lane in that rect
  collectTargetableZombiesInRect() {
    const lane = Number(this.row || 0);
    return this.cppZombiesIn(this.charmed ? this.cppEatRect() : this.getActionTriggerRect(), lane, lane);
  }

  // DinosaurTyrannosaurus::vfunc_95 (0x10e3ac4): frozen or otherwise stuck zombies count, and there is no
  // UnaffectedZombies test (the override does not call Dinosaur's)
  canAffectZombie(z) {
    return Boolean(z) && !this.cppIsPlantSide(z) && !this.cppIsHeld(z) && !this.cppIsDying(z)
      && !z.isGeneralActor && !z.isZombossMech;
  }
}
