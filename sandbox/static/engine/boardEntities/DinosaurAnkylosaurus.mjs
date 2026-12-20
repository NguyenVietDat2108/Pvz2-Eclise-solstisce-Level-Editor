/**
 * DinosaurAnkylosaurus.mjs
 * libPVZ2.so DinosaurAnkylosaurus. Ported all 24 own C++ vtable slots (vfunc_16..vfunc_104).
 * RTTI Inheritance: DinosaurAnkylosaurus -> Dinosaur -> Creature -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x241e930 (105 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { Dinosaur } from "./Dinosaur.mjs";

function playDinoClip(entity, clipName, loop) {
  // helper sub_9dbdb8 -> libSnowie sub_9d268 @ 0x9d268 (inline hook)
  entity.currentClip = clipName;
  entity.currentClipLoop = Boolean(loop);
  if (entity.animRig && typeof entity.animRig.playClip === "function") {
    entity.animRig.playClip(clipName, Boolean(loop));
  }
}

function checkAnkyloTargetHook(zombie) {
  // helper sub_c4bc48 -> libSnowie sub_87458 @ 0x87458 (inline hook)
  if (!zombie || zombie.dead || zombie.charmed) return false;
  if (zombie.immovable || zombie.immuneToDinoKnockback) return false;
  return true;
}

export class DinosaurAnkylosaurus extends Dinosaur {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x241e930",
    virtualSlotCount: 105,
    rttiChain: ["DinosaurAnkylosaurus", "Dinosaur", "Creature", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  // DinosaurAnkylosaurus::vfunc_16 @ 0xc658c0
  getGroundBaselineOrVisible(zombie) {
    return 0;
  }

  // DinosaurAnkylosaurus::vfunc_49 @ 0xc658a8
  onSpawned(zombie) {
    super.onSpawned?.();
        this.dinoState = "enter";
        this.remainingActions = Number(this.remainingActions ?? 3);
  }

  // DinosaurAnkylosaurus::vfunc_55 @ 0xc658b4
  getRenderLayerBase(zombie) {
    return 409000;
  }

  // DinosaurAnkylosaurus::vfunc_58 @ 0xc6481c
  enterStateCrsIdle(zombie) {
    this.dinoState = "idle";
        this.idleOffsetX = -60.0;
        const nextX = Number(this.x ?? 0) - 60.0;
        if (typeof this.setPosition === "function") {
          this.setPosition(nextX, Number(this.y ?? 0), Number(this.z ?? 0));
        } else {
          this.x = nextX;
        }
        this.onClipCompleteEvent = "onIdleContinued";
        playDinoClip(this, "idle", true);
  }

  // DinosaurAnkylosaurus::vfunc_59 @ 0xc64bc4
  updateStateCrsIdle(zombie) {
    return this.remainingActions > 0;
  }

  // DinosaurAnkylosaurus::vfunc_60 @ 0xc64bc8
  exitStateCrsIdle(zombie) {
    this.onClipCompleteEvent = null;
  }

  // DinosaurAnkylosaurus::vfunc_61 @ 0xc64d7c
  enterStateCrsWalk(zombie) {
    this.dinoState = "walk";
        playDinoClip(this, "walk", true);
  }

  // DinosaurAnkylosaurus::vfunc_62 @ 0xc64df0
  updateStateCrsWalk(zombie) {
    const dt = Number(this.dt ?? 1 / 60);
        this.x = Number(this.x ?? 0) - Number(this.moveSpeed ?? 60) * dt;
        return true;
  }

  // DinosaurAnkylosaurus::vfunc_63 @ 0xc64dfc
  exitStateCrsWalk(zombie) {
    this.moveSpeed = Number(this.moveSpeed ?? 0);
  }

  // DinosaurAnkylosaurus::vfunc_68 @ 0xc66090
  onCreatureStateChanged(zombie) {
    if (String(this.dinoState) === "action") {
          this.lastEventName = "use_action";
          checkAnkyloTargetHook(this.targetZombie);
        }
  }

  // DinosaurAnkylosaurus::vfunc_90 @ 0xc66108
  canInteractWithZombies(zombie) {
    return !this.charmed && !this.withdrawing;
  }

  // DinosaurAnkylosaurus::vfunc_91 @ 0xc66144
  applyPerfumeCharm(zombie) {
    this.charmed = true;
        this.dinoState = "charmed";
        this.onClipCompleteEvent = "onStartCharmedComplete";
        playDinoClip(this, "charm", false);
  }

  // DinosaurAnkylosaurus::vfunc_92 @ 0xc65988
  hasReachedHomeColumn(zombie) {
    return Number(this.x ?? 0) <= Number(this.homeX ?? 880);
  }

  // DinosaurAnkylosaurus::vfunc_93 @ 0xc65b5c
  onDinoActionCompleted(zombie) {
    this.remainingActions = Math.max(0, Number(this.remainingActions ?? 1) - 1);
        if (this.remainingActions <= 0) {
          this.dinoState = "withdraw";
        }
  }

  // DinosaurAnkylosaurus::vfunc_95 @ 0xc658c8
  canAffectZombie(zombie) {
    return checkAnkyloTargetHook(zombie);
  }

  // DinosaurAnkylosaurus::vfunc_96 @ 0xc644ac
  enterStateCSAnkyloEnter(zombie) {
    this.dinoState = "enter";
        this.onClipCompleteEvent = "onEnterComplete";
        playDinoClip(this, "enter", false);
  }

  // DinosaurAnkylosaurus::vfunc_97 @ 0xc64808
  updateStateCSAnkyloEnter(zombie) {
    return this.dinoState === "enter";
  }

  // DinosaurAnkylosaurus::vfunc_98 @ 0xc6480c
  exitStateCSAnkyloEnter(zombie) {
    this.onClipCompleteEvent = null;
  }

  // DinosaurAnkylosaurus::vfunc_99 @ 0xc64e00
  enterStateCSAnkyloWithdraw(zombie) {
    this.dinoState = "withdraw";
        this.withdrawing = true;
        this.onClipCompleteEvent = "onExitComplete";
        playDinoClip(this, "exit", false);
  }

  // DinosaurAnkylosaurus::vfunc_100 @ 0xc65144
  updateStateCSAnkyloWithdraw(zombie) {
    return this.withdrawing;
  }

  // DinosaurAnkylosaurus::vfunc_101 @ 0xc65148
  exitStateCSAnkyloWithdraw(zombie) {
    this.withdrawing = false;
  }

  // DinosaurAnkylosaurus::vfunc_102 @ 0xc65150
  enterStateCSAnkyloTailFlingZombies(zombie) {
    this.dinoState = "action";
        this.lastEventName = "use_action";
        this.onClipCompleteEvent = "onAttackAnimComplete";
        playDinoClip(this, "attack", false);
  }

  // DinosaurAnkylosaurus::vfunc_103 @ 0xc654b0
  updateStateCSAnkyloTailFlingZombies(zombie) {
    return this.dinoState === "action";
  }

  // DinosaurAnkylosaurus::vfunc_104 @ 0xc654b4
  exitStateCSAnkyloTailFlingZombies(zombie) {
    this.onClipCompleteEvent = null;
        this.onDinoActionCompleted();
  }
}
