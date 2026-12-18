/**
 * ZombieModernBalloon.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieModernBalloon.
 * RTTI Inheritance: ZombieModernBalloon -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f39d8 (216 virtual slots)
 * Bound Solstice Entities: tutorial_balloon, sportzball_balloon
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombieModernBalloon extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f39d8",
    virtualSlotCount: 216,
    rttiChain: ["ZombieModernBalloon", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["tutorial_balloon", "sportzball_balloon"],
    referencedClipsAndEvents: [
      "POPANIM_EFFECTS_ZOMBIE_MODERN_BALLOON_SHOCK",
      "POPANIM_EFFECTS_ZOMBIE_SHOCK",
      "POPANIM_EFFECTS_ZOMBIE_MODERN_BALLOON_ASH",
      "POPANIM_EFFECTS_ZOMBIE_ASH",
      "onFlyUpCompleted",
      "onFlyOverCompleted",
      "onFlyDownCompleted",
      "onPopBalloonCompleted",
    ],
  });

  constructor(...args) {
    super(...args);
  }

  // sub_c3fd1c (0xc3fd1c): query current balloon armor HP
  resolveQueryCurrentBalloon() {
    if (this.balloonPopped) return 0;
    if (typeof this.balloonHp === "number") return this.balloonHp;
    if (typeof this.armorHp === "number") return this.armorHp;
    return this.flying ? 1 : 0;
  }

  // sub_c3d428 (0xc3d428): transition ZombieModernBalloon state machine (16=FlyingUp, 17=FlyingOver, 18=FlyingDown, 19=BalloonPop, 2=Eat, 1=Walk)
  transitionZombieState(nextState, flag = 0) {
    this.m_state = nextState;
    this._stateTransitionFlag = flag;
    if (nextState === 16) return this.enterStateBalloonFlyingUp();
    if (nextState === 17) return this.enterStateBalloonFlyingOver();
    if (nextState === 18) return this.enterStateBalloonFlyingDown();
    if (nextState === 19) return this.enterStateBalloonPop();
    return nextState;
  }

  // sub_c4c770 (0xc4c770): set flying / balloon altitude state flag
  invokeSetFlying(isFlying) {
    this.flying = Boolean(isFlying);
    this.balloonHasBalloon = Boolean(isFlying);
    if (!isFlying) {
      this.balloonPopped = true;
    }
    return this.flying;
  }

  // sub_c3e204 (0xc3e204): check if zombie is dying/bleedingOut
  isZombieDyingOrDead() {
    return Boolean(this.bleedingOut || this.mowedDown || (typeof this.hp === "number" && this.hp <= 0));
  }

  // sub_c3f2e4 (0xc3f2e4): check whether rig has balloon flight clip available
  resolveCheckWhetherRig() {
    return !this.balloonPopped;
  }

  // sub_14d90fc (0x14d90fc): RtWeakPtr copy/assign helper
  wrapWeakPtr(dst, src) {
    if (dst && typeof dst === "object") dst.value = src;
    return src;
  }

  // sub_6fdddc (0x6fdddc): bind PopAnimRig completion callback
  bindAnimCallbackDelegate(cbName) {
    this._balloonAnimCallback = cbName;
    return cbName;
  }

  // sub_bbbda0 (0xbbbda0): play fly_start clip on rig
  resolvePlayFlyStart(clip) {
    this._activeBalloonClip = clip;
    return clip;
  }

  // sub_c51f94 (0xc51f94): set pass-over-plants flag
  updateBullInternal(flag) {
    this._passOverPlants = Boolean(flag);
    return this._passOverPlants;
  }

  // sub_bbc128 (0xbbc128): play fly clip on rig
  resolvePlayFlyClip(clip) {
    this._activeBalloonClip = clip;
    return clip;
  }

  // sub_bbc530 (0xbbc530): play fly_end clip on rig
  resolvePlayFlyEnd(clip) {
    this._activeBalloonClip = clip;
    return clip;
  }

  // sub_bbc8b4 (0xbbc8b4): play die_balloon clip on rig
  resolvePlayDieBalloon(clip) {
    this._activeBalloonClip = clip;
    return clip;
  }

  // ZombieModernBalloon::vfunc_115 — if rig still has balloon active (+0x298), enter state 19 BalloonPop (0xc3d428)
  // vfunc_115 @ 0xbbbab0
  onArmorDropped(_board = null, _ar = null) {
    if (this.balloonHasBalloon && !this.balloonPopped) {
      return this.transitionZombieState(19, 0);
    }
    return 0;
  }

  // ZombieModernBalloon::vfunc_124 — checks !IsDying (0xc3e204), inspects blocking plant height: non-tall with intact balloon (0xc3fd1c, 0xc3f2e4) -> state 16, else state 2 (0xc3d428), and delegates locomotion
  // vfunc_124 @ 0xbbbb4c
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    // sub_c3e204: skip state transitions when dying/bleedingOut
    const isDying = this.isZombieDyingOrDead();
    if (!isDying && walkCtx && walkCtx.targetPlant && !this.flying) {
      const tp = walkCtx.targetPlant;
      const isTall = Boolean(tp.isTall || String(tp.height || "").toLowerCase() === "tall");
      if (!isTall && this.resolveQueryCurrentBalloon() > 0 && this.resolveCheckWhetherRig()) {
        this.transitionZombieState(16, 0);
      } else {
        this.m_state = 2;
      }
    }
    if (board && typeof dt === "number") {
      return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
    }
    return 0;
  }

  // ZombieModernBalloon::vfunc_169 — enables flying (0xc4c770) and marks rig balloon active (+0x298 = 1)
  // vfunc_169 @ 0xbbba70
  setupFromProps(_board = null, _zProps = null) {
    this.invokeSetFlying(true);
    this.balloonPopped = false;
    return true;
  }

  // ZombieModernBalloon::vfunc_184 — if balloon active (+0x298), balloon HP <= 0 (0xc3fd1c), and body HP > 0, pop balloon in state 19 (0xc3d428)
  // vfunc_184 @ 0xbbbaf0
  onDeath(_board = null) {
    if (this.balloonHasBalloon && !this.balloonPopped && this.resolveQueryCurrentBalloon() <= 0 && Number(this.hp ?? 0) > 0) {
      return this.transitionZombieState(19, 0);
    }
    return 0;
  }

  // vfunc_189 @ 0xbbcaf0
  getShockEffectPam() {
    const up = (this.flying || this.balloonHasBalloon || this.isBalloon) && !this.balloonPopped;
    return up ? "POPANIM_EFFECTS_ZOMBIE_MODERN_BALLOON_SHOCK" : "POPANIM_EFFECTS_ZOMBIE_SHOCK";
  }

  // vfunc_190 @ 0xbbcbe0
  getAshEffectPam() {
    const up = (this.flying || this.balloonHasBalloon || this.isBalloon) && !this.balloonPopped;
    return up ? "POPANIM_EFFECTS_ZOMBIE_MODERN_BALLOON_ASH" : "POPANIM_EFFECTS_ZOMBIE_ASH";
  }

  // ZombieModernBalloon::vfunc_204 — plays "fly_start" on rig (0xbbbda0) with RMethod callback "onFlyUpCompleted" (0x14d90fc, 0x6fdddc)
  // vfunc_204 @ 0xbbbc54
  enterStateBalloonFlyingUp() {
    this.m_state = 16;
    this.resolvePlayFlyStart("fly_start");
    this.wrapWeakPtr({}, this);
    return this.bindAnimCallbackDelegate("onFlyUpCompleted");
  }

  // vfunc_205 @ 0xbbbf84
  updateStateBalloonFlyingUp() {}

  // vfunc_206 @ 0xbbbf88
  exitStateBalloonFlyingUp() {}

  // ZombieModernBalloon::vfunc_207 — sets pass-over flag (0xc51f94) and plays "fly" (0xbbc128) with callback "onFlyOverCompleted" (0x14d90fc, 0x6fdddc)
  // vfunc_207 @ 0xbbbfc8
  enterStateBalloonFlyingOver() {
    this.m_state = 17;
    this.flying = true;
    this.updateBullInternal(true);
    this.resolvePlayFlyClip("fly");
    this.wrapWeakPtr({}, this);
    return this.bindAnimCallbackDelegate("onFlyOverCompleted");
  }

  // ZombieModernBalloon::vfunc_208 — while !IsDying (0xc3e204), descends to state 18 (0xc3d428) if no plant or tall plant blocks path
  // vfunc_208 @ 0xbbc300
  updateStateBalloonFlyingOver(targetPlant = null) {
    const isDying = this.isZombieDyingOrDead();
    if (isDying) return 0;
    if (!targetPlant || Boolean(targetPlant.isTall || String(targetPlant.height || "").toLowerCase() === "tall")) {
      return this.transitionZombieState(18, 1);
    }
    return 17;
  }

  // vfunc_209 @ 0xbbc364
  exitStateBalloonFlyingOver() {}

  // ZombieModernBalloon::vfunc_210 — plays "fly_end" (0xbbc530) with callback "onFlyDownCompleted" (0x14d90fc, 0x6fdddc)
  // vfunc_210 @ 0xbbc3dc
  enterStateBalloonFlyingDown() {
    this.m_state = 18;
    this.updateBullInternal(false);
    this.resolvePlayFlyEnd("fly_end");
    this.wrapWeakPtr({}, this);
    return this.bindAnimCallbackDelegate("onFlyDownCompleted");
  }

  // vfunc_211 @ 0xbbc710
  updateStateBalloonFlyingDown() {}

  // vfunc_212 @ 0xbbc714
  exitStateBalloonFlyingDown() {}

  // ZombieModernBalloon::vfunc_213 — clears flying flag (0xc4c770) and plays "die_balloon" (0xbbc8b4) with callback "onPopBalloonCompleted" (0x14d90fc, 0x6fdddc)
  // vfunc_213 @ 0xbbc754
  enterStateBalloonPop() {
    this.m_state = 19;
    this.invokeSetFlying(false);
    this.updateBullInternal(false);
    this.resolvePlayDieBalloon("die_balloon");
    this.wrapWeakPtr({}, this);
    return this.bindAnimCallbackDelegate("onPopBalloonCompleted");
  }

  // vfunc_214 @ 0xbbcaac
  updateStateBalloonPop() {}

  // vfunc_215 @ 0xbbcab0
  exitStateBalloonPop() {}
}

RtClassRegistry.registerOopClass("ZombieModernBalloon", ZombieModernBalloon, "Zombie", ZombieModernBalloon.binaryMetadata);
export default ZombieModernBalloon;
