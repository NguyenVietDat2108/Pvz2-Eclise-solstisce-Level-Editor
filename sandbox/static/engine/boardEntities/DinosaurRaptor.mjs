/**
 * DinosaurRaptor.mjs
 * libPVZ2.so DinosaurRaptor (vtable 0x24b2350, 99 slots) -> Dinosaur -> Creature. OBB sheet DinoRaptor@PropertySheets.
 *
 * It walks in from the right, patrols between its activation column and column 8 and kicks one zombie at a time towards
 * the plants. Until it has reached the activation column once (+0x225) it ignores zombies; it only turns round at the
 * end of a walk cycle, or at once when a zombie stands right behind it. After MaxKicks kicks, Timeout or its leave wave it
 * runs off to the right. A charmed one stands still, faces right and kicks zombies off the lawn.
 */
import { keepClipWhileTossed, makeTosserLaunchArc } from "../core/Collision2D.mjs";
import { getZombieMeta } from "../core/UpdateCaches.mjs";
import { CREATURE_STATE, Dinosaur, ZCOND } from "./Dinosaur.mjs";

const STATE_FLIP = 8;
const LAST_COLUMN = 8; // sub_121fd34

// DinosaurRaptor::vfunc_95 (0x1221730): zombies with one of these conditions are never kicked
const NO_KICK_CONDITIONS = [ZCOND.HYPNOTIZED, ZCOND.STICKYBOMBED, ZCOND.ICECUBED, ZCOND.STONEBLOCKED, ZCOND.PETRIFIED, ZCOND.PRESENT_BOXED];

export class DinosaurRaptor extends Dinosaur {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24b2350",
    virtualSlotCount: 99,
    rttiChain: ["DinosaurRaptor", "Dinosaur", "Creature", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  cppStepDinosaur(board, dt) {
    return this.cppDriveDinosaur(board, dt);
  }

  // DinosaurRaptor::vfunc_49 (0x121fc6c)
  cppSpawn() {
    this.cppInitCreature();
    this._dnKicksLeft = Math.trunc(Number(this.cppProps().MaxKicks ?? 5));
    this._dnFlipPending = false;
    this._dnReachedColumn = false;
    this._dnTarget = null;
    this.cppArmTimeout();
    this.cppSetState(CREATURE_STATE.WALK);
  }

  // The rig only plays the *_LEFT clips and TURN_LFT_TO_RT; facing right mirrors them (sub_9e08ac). A charmed Raptor uses
  // the _CHARMED set (rig +0x274).
  cppClipName(base) {
    return this.charmed ? base + "_charmed" : base;
  }

  cppWalkClip() {
    return this.cppClipName("walk_left");
  }

  // sub_121fd34: standing at the end of the patrol it is walking towards; also notes that the activation column was reached
  cppAtPatrolEnd() {
    const col = this.cppColumn();
    const atEnd = this.facingRight ? col >= LAST_COLUMN : col <= Math.trunc(Number(this.cppProps().ActivationGridX ?? 5));
    if (atEnd) this._dnReachedColumn = true;
    return atEnd;
  }

  // sub_121ff34: a random zombie in the AttackRect starts a kick; a zombie in the FlipAttackRect behind a Raptor that walks
  // back to the right makes it turn round at once
  cppLookForZombies() {
    if (!this._dnReachedColumn) return;
    if (this.facingRight === Boolean(this.charmed)) {
      const inFront = this.cppZombiesIn(this.cppRect(this.cppProps().AttackRect));
      if (inFront.length) {
        this._dnTarget = inFront[Math.floor(Math.random() * inFront.length)];
        this.cppSetState(CREATURE_STATE.ACTION);
        return;
      }
    }
    if (this.facingRight && !this.charmed && !this.cppAtPatrolEnd()
      && this.cppZombiesIn(this.cppRect(this.cppProps().FlipAttackRect)).length) {
      this.cppSetState(STATE_FLIP);
    }
  }

  // DinosaurRaptor::vfunc_59 (0x1220594) over the base idle: the charmed Raptor waits here for the next zombie
  enterStateCrsIdle() {
    this.cppPlayClip(this.cppClipName("idle_left"), { loop: true, random: true });
  }

  updateStateCrsIdle() {
    if (this.cppMustLeave()) this.cppSetState(CREATURE_STATE.RUN_AWAY);
    else if (this.charmed) this.cppLookForZombies();
  }

  exitStateCrsIdle() {}

  // Creature::vfunc_61 (0xd46da8) / DinosaurRaptor::vfunc_62 (0x121fe98)
  enterStateCrsWalk() {
    this._dnRootMotion = true;
    this.cppPlayClip(this.cppWalkClip(), { loop: true, rate: "walk", onEnd: this.onWalkAnimationCycle });
  }

  updateStateCrsWalk() {
    if (!this.cppIsOnLawnColumn()) return;
    if (this.cppMustLeave()) {
      this.cppSetState(CREATURE_STATE.RUN_AWAY);
      return;
    }
    this.cppLookForZombies();
    if (this.cppAtPatrolEnd()) this._dnFlipPending = true;
  }

  exitStateCrsWalk() {
    this._dnRootMotion = false;
  }

  // DinosaurRaptor::vfunc_72 (0x1220604)
  onWalkAnimationCycle() {
    if (this._dnFlipPending) this.cppSetState(STATE_FLIP);
  }

  // DinosaurRaptor::vfunc_78 (0x1220a24): the kick
  enterStateCSDinoActiveAction() {
    this.cppTimeoutOff();
    this.cppPlayClip(this.cppClipName("kick_left"), { random: true, onEnd: this.cppOnDoneKick });
  }

  updateStateCSDinoActiveAction() {}

  // DinosaurRaptor::vfunc_80 (0x1220b88)
  exitStateCSDinoActiveAction() {
    this.cppArmTimeout();
  }

  // DinosaurRaptor::vfunc_68 (0x1220c0c): "use_action" of the kick clip. The zombie it aimed at may have moved, so the rectangle is
  // KickRectFudgeFactor longer for it; otherwise any zombie in the plain rectangle is kicked
  onCreatureStateChanged(command) {
    if (command !== "use_action" || this._dnState !== CREATURE_STATE.ACTION) return;
    const board = this.m_board;
    const attack = this.cppProps().AttackRect;
    let target = this._dnTarget;
    const stillThere = target && board.zombies.includes(target) && !this.cppIsDying(target) && this.canAffectZombie(target)
      && board._rectsOverlapStrictBoard(
        this.cppRect(attack, Number(this.cppProps().KickRectFudgeFactor ?? 0)), board._getZombieCollisionRectBoard(target));
    if (!stillThere) {
      const others = this.cppZombiesIn(this.cppRect(attack));
      target = others.length ? others[Math.floor(Math.random() * others.length)] : null;
    }
    if (!target) return;
    this.cppKick(target);
    this._dnKicksLeft--;
  }

  // sub_12210bc
  cppKick(z) {
    const board = this.m_board;
    const props = this.cppProps();
    if (this.charmed) {
      // Zombie::vfunc_96 (CanBeFlickedOff) or a Gargantuar: thrown off the lawn, 850 units right and 150 up at 400 units/s
      const zm = getZombieMeta(board, z);
      const zProps = (zm && zm.props) || {};
      if (zProps.CanBeFlickedOff !== false || (zm && zm.isGarg)) {
        z.cppFlickOff(board, board._screenToBoardX(z.x) + 850, Math.max(Number(z.zHeightBoard || 0), 150));
        return;
      }
    }
    const x = board._screenToBoardX(z.x);
    const toss = Number(props.TossDistance ?? -120);
    // LeftMostKickGridX: never thrown further left than the centre of that column
    const dist = this.charmed ? -toss : Math.max(toss, Math.trunc(Number(props.LeftMostKickGridX ?? 3)) * 64 + 232 - x);
    z._gsActive = false;
    z.eating = false;
    z.launchArc = keepClipWhileTossed(z, makeTosserLaunchArc(z.x, board._boardToScreenX(x + dist), 0, 0,
      Number(props.TossHeight ?? 70), Number(props.TossTime ?? 0.35), z.row, z.row));
  }

  // sub_1220b8c "onDoneKick"
  cppOnDoneKick() {
    if (this._dnKicksLeft < 1 || this._forceExit) this.cppSetState(CREATURE_STATE.RUN_AWAY);
    else if (this.cppAtPatrolEnd() && !this.charmed) this.cppSetState(STATE_FLIP);
    else this.cppSetState(this.charmed ? CREATURE_STATE.IDLE : CREATURE_STATE.WALK);
  }

  // DinosaurRaptor::vfunc_96 (0x1220644): the turn clip, always the left-to-right one (mirrored when it faces right); the
  // facing changes when it ends (sub_12209c8)
  enterStateCSRaptorFlip() {
    this._dnFlipPending = false;
    this.cppPlayClip(this.cppClipName("turn_lft_to_rt"), {
      onEnd() {
        this.cppSetFacingRight(!this.facingRight);
        this.cppSetState(this.charmed ? CREATURE_STATE.IDLE : CREATURE_STATE.WALK);
      },
    });
  }

  updateStateCSRaptorFlip() {}

  exitStateCSRaptorFlip() {}

  // DinosaurRaptor::vfunc_90 (0x121fc90): it can be charmed while walking, kicking or turning
  canInteractWithZombies() {
    const s = this._dnState;
    return !this.charmed && (s === CREATURE_STATE.WALK || s === CREATURE_STATE.ACTION || s === STATE_FLIP);
  }

  // Editor only: a Raptor placed as charmed walks in to the column it was dropped on before the charm takes hold
  cppReachedCharmSpot() {
    return this.cppColumn() <= Number(this.charmColumn ?? this.cppProps().ActivationGridX ?? 5);
  }

  // DinosaurRaptor::vfunc_91 (0x121fcdc)
  applyPerfumeCharm() {
    this.charmed = true;
    this._dnReachedColumn = true;
    this.cppSetState(this.facingRight ? CREATURE_STATE.IDLE : STATE_FLIP);
  }

  // DinosaurRaptor::vfunc_95 (0x1221730)
  canAffectZombie(z) {
    if (!z || this.cppIsUnaffected(z) || this.cppIsHeld(z) || this.cppIsPlantSide(z)) return false;
    if (z.isGeneralActor || z.isZombossMech) return false;
    return !NO_KICK_CONDITIONS.some((c) => this.cppZombieHas(z, c));
  }
}
