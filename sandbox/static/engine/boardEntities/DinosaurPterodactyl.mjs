/**
 * DinosaurPterodactyl.mjs
 * libPVZ2.so DinosaurPterodactyl. Ported all 52 own C++ vtable slots (vfunc_13..vfunc_128).
 * RTTI Inheritance: DinosaurPterodactyl -> Dinosaur -> Creature -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x242d100 (129 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { Dinosaur } from "./Dinosaur.mjs";

const PTERO_MIN_X = -152.0;
const PTERO_EXIT_MIN_X = -82.0;
const PTERO_MAX_X = 1128.0;
const PTERO_DROP_X = 270.0;

function isPteroOutOfFlightBounds(x) {
  const px = Number(x ?? 0);
  return px < PTERO_MIN_X || px > PTERO_MAX_X || px < PTERO_EXIT_MIN_X;
}

function playPteroClip(entity, clipName, loop) {
  // helper sub_9dbdb8 -> libSnowie sub_9d268 @ 0x9d268 (inline hook)
  entity.currentClip = clipName;
  entity.currentClipLoop = Boolean(loop);
  entity.clip = clipName;
  entity.phaseElapsed = 0;
  entity.animClock = 0;
  entity.animOffset = -(Number(entity.animTime || 0));
  if (entity.animRig && typeof entity.animRig.playClip === "function") {
    entity.animRig.playClip(clipName, Boolean(loop));
  }
}

export class DinosaurPterodactyl extends Dinosaur {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x242d100",
    virtualSlotCount: 129,
    rttiChain: ["DinosaurPterodactyl", "Dinosaur", "Creature", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  // DinosaurPterodactyl::vfunc_13 @ 0xd560ac
  setPosition(x, y, z) {
    this.x = Number(x ?? 0);
        this.y = Number(y ?? 0);
        this.z = Number(z ?? 0);
  }

  // DinosaurPterodactyl::vfunc_49 @ 0xd56798
  onSpawned() {
    super.onSpawned?.();
        this.dinoState = "enter";
        this.grabbedZombie = null;
  }

  // DinosaurPterodactyl::vfunc_61 @ 0xd5749c
  enterStateCrsWalk() {
    this.dinoState = "walk";
        this.x = Number(this.homeX ?? this.targetX ?? this.x ?? 0);
        this.velZ = 0.0;
        playPteroClip(this, "walk", true);
  }

  // DinosaurPterodactyl::vfunc_62 @ 0xd57500
  updateStateCrsWalk() {
    // Mirrors sub_d435fc(this, 8, 0) -> transition to state 8 (CS_DinoPterodactylEntering)
    if (typeof this.setCreatureState === "function") {
      return this.setCreatureState(8, false);
    }
    this.creatureState = 8;
    return this.enterStateCSDinoPterodactylEntering();
  }

  // DinosaurPterodactyl::vfunc_63 @ 0xd5750c
  exitStateCrsWalk() {
    this.dinoState = "idle";
  }

  // DinosaurPterodactyl::vfunc_67 @ 0xd56768
  checkPerfumeCharmInCell() {
    this.lastCellCol = Number(this.col ?? 0);
  }

  // DinosaurPterodactyl::vfunc_74 @ 0xd57138
  isOutOfBoardBounds() {
    return 0;
  }

  // DinosaurPterodactyl::vfunc_75 @ 0xd57940
  enterStateCSDinoActiveReady() {
    this.dinoState = "ready";
        this.onClipCompleteEvent = "onIdleContinued";
        playPteroClip(this, "idle", true);
  }

  // DinosaurPterodactyl::vfunc_76 @ 0xd57aa0
  updateStateCSDinoActiveReady() {
    return this.dinoState === "ready";
  }

  // DinosaurPterodactyl::vfunc_77 @ 0xd57aa4
  exitStateCSDinoActiveReady() {
    this.onClipCompleteEvent = null;
  }

  // DinosaurPterodactyl::vfunc_78 @ 0xd57c74
  enterStateCSDinoActiveAction() {
    this.dinoState = "action";
        this.onClipCompleteEvent = "onExitIdleStopped";
        playPteroClip(this, "exit_idle", false);
  }

  // DinosaurPterodactyl::vfunc_79 @ 0xd57fc0
  updateStateCSDinoActiveAction() {
    return this.dinoState === "action";
  }

  // DinosaurPterodactyl::vfunc_80 @ 0xd57fc4
  exitStateCSDinoActiveAction() {
    this.onClipCompleteEvent = null;
  }

  // DinosaurPterodactyl::vfunc_90 @ 0xd56234
  canInteractWithZombies() {
    return !this.charmed && !this.grabbedZombie;
  }

  // DinosaurPterodactyl::vfunc_91 @ 0xd56288
  applyPerfumeCharm() {
    this.charmed = true;
        this.dinoState = "charmed_pre_grab";
        this.onClipCompleteEvent = "onPlayCharmedStopped";
        playPteroClip(this, "charm", false);
  }

  // DinosaurPterodactyl::vfunc_92 @ 0xd5682c
  hasReachedHomeColumn() {
    return Number(this.x ?? 0) <= PTERO_DROP_X;
  }

  // DinosaurPterodactyl::vfunc_93 @ 0xd56a10
  onDinoActionCompleted() {
    this.grabbedZombie = null;
        this.dinoState = "exiting";
  }

  // DinosaurPterodactyl::vfunc_94 @ 0xd56a14
  collectTargetableZombiesInRect() {
    return Array.isArray(this.board?.zombies) ? this.board.zombies.filter((z) => this.canAffectZombie(z)) : [];
  }

  // DinosaurPterodactyl::vfunc_95 @ 0xd56cb0
  canAffectZombie(zombie) {
    const z = zombie;
        return Boolean(z && !z.dead && !z.immovable && !z.charmed);
  }

  // DinosaurPterodactyl::vfunc_96 @ 0xd57510
  enterStateCSDinoPterodactylEntering() {
    this.dinoState = "entering";
        this.onClipCompleteEvent = "onEnterIdleStopped";
        playPteroClip(this, "enter", false);
  }

  // DinosaurPterodactyl::vfunc_97 @ 0xd57918
  updateStateCSDinoPterodactylEntering() {
    return this.dinoState === "entering";
  }

  // DinosaurPterodactyl::vfunc_98 @ 0xd5791c
  exitStateCSDinoPterodactylEntering() {
    this.onClipCompleteEvent = null;
  }

  // DinosaurPterodactyl::vfunc_99 @ 0xd58028
  enterStateCSDinoPterodactylPreGrabFlying() {
    this.dinoState = "pre_grab_flying";
        playPteroClip(this, "fly", true);
  }

  // DinosaurPterodactyl::vfunc_100 @ 0xd58324
  updateStateCSDinoPterodactylPreGrabFlying() {
    return !isPteroOutOfFlightBounds(this.x);
  }

  // DinosaurPterodactyl::vfunc_101 @ 0xd58628
  exitStateCSDinoPterodactylPreGrabFlying() {
    this.dinoState = "grabbing";
  }

  // DinosaurPterodactyl::vfunc_102 @ 0xd5862c
  enterStateCSDinoPterodactylGrabbing() {
    this.dinoState = "grabbing";
        this.onClipCompleteEvent = "onGrabStopped";
        const grabbedZombie = this.grabbedZombie || this._targetZombie || this.targetZombie;
        if (grabbedZombie && typeof grabbedZombie.cppOnPterodactylGrab === "function") {
          this.grabbedZombie = grabbedZombie;
          grabbedZombie.cppOnPterodactylGrab();
        }
        playPteroClip(this, "grab", false);
  }

  // DinosaurPterodactyl::vfunc_103 @ 0xd58a70
  updateStateCSDinoPterodactylGrabbing() {
    return this.dinoState === "grabbing";
  }

  // DinosaurPterodactyl::vfunc_104 @ 0xd58b48
  exitStateCSDinoPterodactylGrabbing() {
    this.onClipCompleteEvent = null;
  }

  // DinosaurPterodactyl::vfunc_105 @ 0xd58b58
  enterStateCSDinoPterodactylPostGrabFlying() {
    this.dinoState = "post_grab_flying";
        playPteroClip(this, "fly_carry", true);
  }

  // DinosaurPterodactyl::vfunc_106 @ 0xd58c18
  updateStateCSDinoPterodactylPostGrabFlying() {
    return Number(this.x ?? 0) > PTERO_DROP_X;
  }

  // DinosaurPterodactyl::vfunc_107 @ 0xd58d10
  exitStateCSDinoPterodactylPostGrabFlying() {
    this.dinoState = "dropping";
  }

  // DinosaurPterodactyl::vfunc_108 @ 0xd58d14
  enterStateCSDinoPterodactylDropping() {
    this.dinoState = "dropping";
        this.onClipCompleteEvent = "onDropStopped";
        if (this.grabbedZombie && typeof this.grabbedZombie.cppOnPterodactylDrop === "function") {
          this.grabbedZombie.walkingRight = true;
          this.grabbedZombie.facingRight = true;
          this.grabbedZombie.cppOnPterodactylDrop();
        }
        playPteroClip(this, "drop", false);
  }

  // DinosaurPterodactyl::vfunc_109 @ 0xd59170
  updateStateCSDinoPterodactylDropping() {
    return this.dinoState === "dropping";
  }

  // DinosaurPterodactyl::vfunc_110 @ 0xd59248
  exitStateCSDinoPterodactylDropping() {
    this.grabbedZombie = null;
  }

  // DinosaurPterodactyl::vfunc_111 @ 0xd59258
  enterStateCSDinoPterodactylExiting() {
    this.dinoState = "exiting";
        playPteroClip(this, "fly", true);
  }

  // DinosaurPterodactyl::vfunc_112 @ 0xd59318
  updateStateCSDinoPterodactylExiting() {
    return !isPteroOutOfFlightBounds(this.x);
  }

  // DinosaurPterodactyl::vfunc_113 @ 0xd5946c
  exitStateCSDinoPterodactylExiting() {
    this.removed = true;
  }

  // DinosaurPterodactyl::vfunc_114 @ 0xd59470
  enterStateCSDinoPterodactylCharmedPreGrabFlying() {
    this.dinoState = "charmed_pre_grab_flying";
        playPteroClip(this, "fly", true);
  }

  // DinosaurPterodactyl::vfunc_115 @ 0xd59578
  updateStateCSDinoPterodactylCharmedPreGrabFlying() {
    return !isPteroOutOfFlightBounds(this.x);
  }

  // DinosaurPterodactyl::vfunc_116 @ 0xd59b20
  exitStateCSDinoPterodactylCharmedPreGrabFlying() {
    this.dinoState = "charmed_grabbing";
  }

  // DinosaurPterodactyl::vfunc_117 @ 0xd59b24
  enterStateCSDinoPterodactylCharmedGrabbing() {
    this.dinoState = "charmed_grabbing";
        this.onClipCompleteEvent = "onCharmedGrabStopped";
        playPteroClip(this, "grab", false);
  }

  // DinosaurPterodactyl::vfunc_118 @ 0xd59dd0
  updateStateCSDinoPterodactylCharmedGrabbing() {
    return this.dinoState === "charmed_grabbing";
  }

  // DinosaurPterodactyl::vfunc_119 @ 0xd59ea8
  exitStateCSDinoPterodactylCharmedGrabbing() {
    this.onClipCompleteEvent = null;
  }

  // DinosaurPterodactyl::vfunc_120 @ 0xd59eb8
  enterStateCSDinoPterodactylCharmedWhileFlying() {
    this.dinoState = "charmed_while_flying";
        this.flyUpOffset = 100.0;
        this.onClipCompleteEvent = "onCharmedWhileFlyingStopped";
        this.achievementTriggered = "terror_redactyled";
        playPteroClip(this, "fly_carry", true);
  }

  // DinosaurPterodactyl::vfunc_121 @ 0xd5a2f4
  updateStateCSDinoPterodactylCharmedWhileFlying() {
    return this.dinoState === "charmed_while_flying";
  }

  // DinosaurPterodactyl::vfunc_122 @ 0xd5a2f8
  exitStateCSDinoPterodactylCharmedWhileFlying() {
    this.onClipCompleteEvent = null;
  }

  // DinosaurPterodactyl::vfunc_123 @ 0xd5a308
  enterStateCSDinoPterodactylCharmedEnterFlyUp() {
    this.dinoState = "charmed_enter_fly_up";
        this.onClipCompleteEvent = "onCharmedWhileFlyingStopped";
        playPteroClip(this, "fly_up", false);
  }

  // DinosaurPterodactyl::vfunc_124 @ 0xd5a654
  updateStateCSDinoPterodactylCharmedEnterFlyUp() {
    return this.dinoState === "charmed_enter_fly_up";
  }

  // DinosaurPterodactyl::vfunc_125 @ 0xd5a658
  exitStateCSDinoPterodactylCharmedEnterFlyUp() {
    this.onClipCompleteEvent = null;
  }

  // DinosaurPterodactyl::vfunc_126 @ 0xd5a65c
  enterStateCSDinoPterodactylCharmedFlyUpAndOff() {
    this.dinoState = "charmed_fly_up_and_off";
        playPteroClip(this, "fly_off", true);
  }

  // DinosaurPterodactyl::vfunc_127 @ 0xd5a900
  updateStateCSDinoPterodactylCharmedFlyUpAndOff() {
    return !isPteroOutOfFlightBounds(this.x);
  }

  // DinosaurPterodactyl::vfunc_128 @ 0xd5aa5c
  exitStateCSDinoPterodactylCharmedFlyUpAndOff() {
    this.removed = true;
  }
}
