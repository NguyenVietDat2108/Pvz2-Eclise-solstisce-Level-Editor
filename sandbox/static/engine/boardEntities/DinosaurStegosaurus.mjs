/**
 * DinosaurStegosaurus.mjs
 * libPVZ2.so DinosaurStegosaurus (vtable 0x24c6bb0, 114 slots) -> Dinosaur -> Creature. OBB sheet DinoStego@PropertySheets.
 *
 * The head pops up in column ActivationGridX and waits; a zombie that walks up to it (two columns from
 * ZombieAnnoyingGridX) makes it pull back, and the tail comes up in its place. The tail takes the zombies that walk into
 * ActivationGridRangeStartX and throws them back into a lane up to two away; a charmed tail crushes them instead. After
 * NumTimesToToss throws, at Timeout or on its leave wave it goes back down.
 */
import { keepClipWhileTossed, makeTosserLaunchArc } from "../core/Collision2D.mjs";
import { syncSharedViewport } from "../core/ViewportState.mjs";
import { Dinosaur, ZCOND } from "./Dinosaur.mjs";

const STATE_ENTER = 8;
const STATE_HEAD_WAIT = 9;
const STATE_HEAD_ANNOYED = 10;
const STATE_WITHDRAW = 11;
const STATE_TAIL_COLLECT = 12;
const STATE_TAIL_FLING = 13;

const FLING_ROW_SPREAD = 2; // sub_1357ba4: the lane moves by -2..2 (rodata {0, 4} - 2) and stays in lanes 0-4
const GRAB_HOP_HEIGHT = 10; // sub_1356504 -> sub_69f468: a zombie grabbed on top of another hops aside
const GRAB_HOP_TIME = 0.2;
const STUN_UNTIL_RELEASED = 1e9; // sub_c40cc0 with FLT_MAX

export class DinosaurStegosaurus extends Dinosaur {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24c6bb0",
    virtualSlotCount: 114,
    rttiChain: ["DinosaurStegosaurus", "Dinosaur", "Creature", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  cppStepDinosaur(board, dt) {
    return this.cppDriveDinosaur(board, dt);
  }

  // DinosaurStegosaurus::vfunc_49 (0x1356df4)
  cppSpawn() {
    this.cppInitCreature();
    this.m_isHead = true;
    this._dnTailList = [];
    this._dnAoeList = [];
    this._dnTosses = 0; // +0x254
    this._dnCharmIdle = false; // +0x25a
    this.cppSetState(STATE_ENTER);
  }

  // DinosaurStegosaurus::vfunc_55 (0x1356e28)
  getRenderLayerBase() {
    return this.m_isHead ? 409000 : 406000;
  }

  // sub_135567c: the looping idle of the end that is up
  cppPlayIdle() {
    const clip = this.m_isHead
      ? (this.charmed ? "head_idle_charmed" : "idle_head")
      : (this.charmed ? "tail_idle_charmed" : "tail_idle");
    this.cppPlayClip(clip, { loop: true, random: true, onEnd: this.cppOnIdleContinued });
  }

  // "onIdleContinued" (0x13581f4): a tail charmed while it waits takes the charmed idle after the current pass
  cppOnIdleContinued() {
    if (!this._dnCharmIdle && this.charmed && this._dnState === STATE_TAIL_COLLECT) {
      this._dnCharmIdle = true;
      this.cppPlayIdle();
    }
  }

  // ------------------------------------------------------------------------------------------------ states

  // DinosaurStegosaurus::vfunc_96 (0x1354e84): only the head moves to its column, the tail comes up where the head was
  enterStateCSStegoEnter() {
    this.cppTimeoutOff();
    if (this.m_isHead) this.cppSetPos(Math.trunc(Number(this.cppProps().ActivationGridX ?? 7)) * 64 + 232);
    const clip = this.m_isHead ? "head_enter" : (this.charmed ? "tail_charmed_enter" : "tail_enter");
    this.cppPlayClip(clip, { onEnd: this.cppOnEnterComplete });
  }

  updateStateCSStegoEnter() {}

  exitStateCSStegoEnter() {}

  // "onEnterComplete" (0x13581d4)
  cppOnEnterComplete() {
    this.cppSetState(this.m_isHead ? STATE_HEAD_WAIT : STATE_TAIL_COLLECT);
  }

  // DinosaurStegosaurus::vfunc_99 (0x1355398)
  enterStateCSStegoHeadWait() {
    this.cppArmTimeout();
    if (this.charmed) this.cppCharmRoutine();
    else this.cppPlayIdle();
  }

  // DinosaurStegosaurus::vfunc_100 (0x13558a4)
  updateStateCSStegoHeadWait() {
    if (this.cppMustLeave()) {
      this.cppSetState(STATE_WITHDRAW);
      return;
    }
    const col = Math.trunc(Number(this.cppProps().ZombieAnnoyingGridX ?? 8));
    if (this.cppZombiesInGrid(col, Number(this.row || 0), 2, 1).some((z) => this.canAffectZombie(z))) {
      this.cppSetState(STATE_HEAD_ANNOYED);
    }
  }

  exitStateCSStegoHeadWait() {}

  // DinosaurStegosaurus::vfunc_102 (0x1355a20)
  enterStateCSStegoHeadAnnoyed() {
    this.cppTimeoutOff();
    this.cppPlayClip(this.charmed ? "annoyed_charmed" : "annoyed", { onEnd: this.cppOnAnnoyedComplete });
  }

  updateStateCSStegoHeadAnnoyed() {}

  exitStateCSStegoHeadAnnoyed() {}

  // "onAnnoyedComplete" (0x13584d4)
  cppOnAnnoyedComplete() {
    this.cppSetState(STATE_WITHDRAW);
  }

  // DinosaurStegosaurus::vfunc_105 (0x1355d74): the tail always goes down at ExitSpeedup, the head only at Timeout or on
  // the leave wave
  enterStateCSStegoWithdraw() {
    this._exiting = !this.m_isHead || this.cppMustLeave();
    const clip = this.m_isHead
      ? (this.charmed ? "exit_charmed" : "head_exit")
      : (this.charmed ? "tail_exit_charmed" : "tail_exit");
    if (!this.m_isHead || this.cppMustLeave()) this.cppExitSpeedup();
    this.cppPlayClip(clip, { onEnd: this.cppOnExitComplete });
  }

  updateStateCSStegoWithdraw() {}

  exitStateCSStegoWithdraw() {}

  // "onExitComplete" (0x13584e0): after the head comes the tail
  cppOnExitComplete() {
    if (!this.m_isHead || this.cppMustLeave()) {
      this.cppDestroy();
      return;
    }
    this.m_isHead = false;
    this.cppSetState(STATE_ENTER);
  }

  // DinosaurStegosaurus::vfunc_108 (0x1356124)
  enterStateCSStegoTailCollectZombies() {
    this._dnFlingDone = false; // +0x259
    this._dnFlingAt = Number.POSITIVE_INFINITY; // +0x250, FLT_MAX until something is on the tail
    this.cppPlayIdle();
    this.cppArmTimeout();
  }

  // DinosaurStegosaurus::vfunc_92 (0x13572e0): throw now - the wait is over, it has to leave, or the tail is full
  cppReadyToFling() {
    if (this.cppMustLeave() || this.cppNow() >= this._dnFlingAt) return true;
    return this._dnTailList.length >= Math.trunc(Number(this.cppProps().NumZombiesToFling ?? 3))
      && this._dnState === STATE_TAIL_COLLECT;
  }

  // DinosaurStegosaurus::vfunc_109 (0x1356288)
  updateStateCSStegoTailCollectZombies() {
    if (this.cppReadyToFling()) {
      if (!this.cppMustLeave() || this._dnTailList.length) this.onDinoActionCompleted();
      else this.cppSetState(STATE_WITHDRAW);
      return;
    }
    for (const z of this.cppZombiesAt(this.cppTailRect())) {
      if (!this.canAffectZombie(z)) continue;
      this.cppGrab(z);
      this.cppArmTimeout();
      if (this._dnFlingAt === Number.POSITIVE_INFINITY) {
        this._dnFlingAt = this.cppNow() + Number(this.cppProps().TossReadyUpTime ?? 0);
      }
    }
  }

  exitStateCSStegoTailCollectZombies() {}

  // DinosaurStegosaurus::vfunc_93 (0x1357434)
  onDinoActionCompleted() {
    this.cppSetState(STATE_TAIL_FLING);
  }

  // DinosaurStegosaurus::vfunc_111 (0x13568c0)
  enterStateCSStegoTailFlingZombies() {
    this.cppTimeoutOff();
    this.cppPlayClip(this.charmed ? "tail_smash_charmed" : "tail_flip", { onEnd: this.cppOnAttackAnimComplete });
  }

  updateStateCSStegoTailFlingZombies() {}

  exitStateCSStegoTailFlingZombies() {}

  // DinosaurStegosaurus::vfunc_68 (0x1358130): "use_action" of the attack clip
  onCreatureStateChanged(command) {
    if (command !== "use_action" || this._dnState !== STATE_TAIL_FLING || this._dnFlingDone) return;
    this._dnFlingDone = true;
    if (this.charmed) this.cppSmashTail();
    else this.cppFlingTail();
  }

  // "onAttackAnimComplete" (0x1358554): the splash of the charmed smash lands now
  cppOnAttackAnimComplete() {
    const props = this.cppProps();
    if (this.charmed) {
      for (const z of this._dnAoeList) {
        if (this.cppCanCrush(z)) this.m_board._damageZombie(z, Number(props.TailAOEDamage ?? 200), false, [], false);
      }
      this._dnAoeList = [];
    }
    this._dnTosses++;
    this.cppSetState(this._dnTosses >= Math.trunc(Number(props.NumTimesToToss ?? 3)) ? STATE_WITHDRAW : STATE_TAIL_COLLECT);
  }

  // ------------------------------------------------------------------------------------------------ the tail

  // vfunc_109: the position test of the tail, ActivationGridRangeStartX - 0.5 in cells, ActivationGridRangeWidth wide,
  // 22 units tall from the ground line of its lane
  cppTailRect() {
    const props = this.cppProps();
    const start = Math.fround(Number(props.ActivationGridRangeStartX ?? 6.6) - 0.5);
    const cell = Math.trunc(start);
    return {
      mX: Math.trunc(Math.fround((start - cell) * 64) + cell * 64 + 232),
      mY: Math.trunc(this.cppGroundY()),
      mWidth: Math.trunc(Number(props.ActivationGridRangeWidth ?? 0.7) * 64),
      mHeight: 22,
    };
  }

  // sub_1356504: held on the tail, unseen by plants, out of reach of every hit and stunned until it is let go
  cppGrab(z) {
    if (this._dnTailList.includes(z)) return;
    z._stegoGrabbedBy = this;
    z._untargetableByPlants = true;
    z.eating = false;
    z._gsActive = false;
    this.m_board._applyZombieCondition(z, "stun", STUN_UNTIL_RELEASED);
    this._dnTailList.push(z);
    this.cppHopAside(z);
  }

  // sub_1356504, its end: a zombie that joins another one within ZombieTailStaggerX hops that far towards the middle of
  // the tail (not the last one of a full tail)
  cppHopAside(z) {
    const props = this.cppProps();
    const count = this._dnTailList.length;
    if (count < 2 || count >= Math.trunc(Number(props.NumZombiesToFling ?? 3))) return;
    const board = this.m_board;
    const stagger = Number(props.ZombieTailStaggerX ?? 20);
    const x = board._screenToBoardX(z.x);
    if (!this._dnTailList.some((o) => o !== z && Math.abs(board._screenToBoardX(o.x) - x) < stagger)) return;
    const start = Number(props.ActivationGridRangeStartX ?? 6.6) - 0.5;
    const middle = start * 64 + 232 + Number(props.ActivationGridRangeWidth ?? 0.7) * 32;
    const { CELL_H } = syncSharedViewport();
    // vfunc_61 (called by the grab) has put it in its idle state
    z.launchArc = keepClipWhileTossed(z, {
      startX: z.x,
      endX: board._boardToScreenX(x + (x < middle ? stagger : -stagger)),
      dur: GRAB_HOP_TIME,
      elapsed: 0,
      apexPx: GRAB_HOP_HEIGHT * (CELL_H / 76),
      parabolic: true,
      noTallBlock: true,
    }, "idle");
  }

  // the release of sub_13579f0 / sub_1357440: seen, hittable and no longer stunned
  cppRelease(z) {
    if (!z || z._stegoGrabbedBy !== this) return;
    z._stegoGrabbedBy = null;
    z._untargetableByPlants = false;
    z.launchArc = null;
    z.launchLiftY = 0;
    z.stunTimer = 0;
    this.m_board._h3_writeActiveCondValue(z.activeConditions, "stun", 0);
  }

  // the dinosaur is taken off the lawn while it holds zombies (another one replaces it)
  cppReleaseTail() {
    for (const z of this._dnTailList || []) this.cppRelease(z);
    this._dnTailList = [];
  }

  // sub_13579f0 -> sub_1357ba4: every zombie on the tail flies TossDistance back into a lane up to two away
  cppFlingTail() {
    const props = this.cppProps();
    const board = this.m_board;
    const min = Number(props.TossDistanceMin ?? 180);
    const max = Number(props.TossDistanceMax ?? 200);
    const held = this._dnTailList;
    this._dnTailList = [];
    for (const z of held) {
      this.cppRelease(z);
      if (!board.zombies.includes(z) || this.cppIsDying(z)) continue;
      const x = board._screenToBoardX(z.x);
      const dist = min + Math.random() * (max - min);
      const spread = Math.floor(Math.random() * (FLING_ROW_SPREAD * 2 + 1)) - FLING_ROW_SPREAD;
      const row = Math.max(0, Math.min(4, Math.round(Number(z.row || 0)) + spread));
      z.eating = false;
      z._gsActive = false;
      z.launchArc = keepClipWhileTossed(z, makeTosserLaunchArc(z.x, board._boardToScreenX(x - dist), 0, 0,
        Number(props.TossHeight ?? 130), Number(props.TossTime ?? 0.5), z.row, row));
    }
  }

  // sub_1357440: the charmed tail crushes what it holds, and notes the zombies within TailDamageRadius cells of the
  // dinosaur, which take TailAOEDamage when the attack animation ends
  cppSmashTail() {
    const props = this.cppProps();
    const board = this.m_board;
    const radius = Math.trunc(Number(props.TailDamageRadius ?? 1));
    const held = this._dnTailList;
    this._dnAoeList = this.cppZombiesAt({
      mX: Math.trunc(this.cppX() - (radius + 0.5) * 64),
      mY: Math.trunc(this.cppGroundY() - (radius + 0.5) * 76),
      mWidth: (2 * radius + 1) * 64,
      mHeight: (2 * radius + 1) * 76,
    }).filter((z) => !held.includes(z));
    this._dnTailList = [];
    for (const z of held) {
      this.cppRelease(z);
      if (this.cppCanCrush(z)) board._damageZombie(z, Number(props.TailSmashDamage ?? 1200), false, [], false);
    }
  }

  // the filter of the smash and of its splash
  cppCanCrush(z) {
    return this.m_board.zombies.includes(z) && !this.cppIsPlantSide(z) && !this.cppIsDying(z)
      && !z._pteroGrabbedBy && !z._stegoGrabbedBy;
  }

  // ------------------------------------------------------------------------------------------------ charm and filter

  // DinosaurStegosaurus::vfunc_90 (0x1358948)
  canInteractWithZombies() {
    const s = this._dnState;
    return !this.charmed && s !== STATE_TAIL_FLING && (s !== STATE_WITHDRAW || this.m_isHead);
  }

  // DinosaurStegosaurus::vfunc_91 (0x13589a8)
  applyPerfumeCharm() {
    this.charmed = true;
    this.cppCharmRoutine();
  }

  // sub_1355508: a waiting head puts the charm on at once, everything else takes the charmed clips from its next one
  cppCharmRoutine() {
    if (this._dnState !== STATE_HEAD_WAIT) return;
    this._dnCharmIdle = true;
    this.cppPlayClip("head_charmed_activate", { onEnd: this.cppOnStartCharmedComplete });
  }

  // "onStartCharmedComplete" (0x1358374)
  cppOnStartCharmedComplete() {
    if (this._dnState === STATE_HEAD_WAIT) this.cppPlayIdle();
  }

  // DinosaurStegosaurus::vfunc_95 (0x135718c)
  canAffectZombie(z) {
    if (!z || this.cppIsUnaffected(z) || (this._dnTailList && this._dnTailList.includes(z))) return false;
    if (this.cppIsPlantSide(z) || this.cppIsDying(z) || this.cppIsHeld(z)) return false;
    if (z.isGeneralActor || z.isZombossMech) return false;
    return this.cppIsMovable(z);
  }
}
