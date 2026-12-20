/**
 * DinosaurRaptor.mjs
 * libPVZ2.so DinosaurRaptor. Ported from Solstice_64Bit.apk libPVZ2.so + libSnowie.so.
 * RTTI Inheritance: DinosaurRaptor -> Dinosaur -> Creature -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24b2350 (99 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { Dinosaur } from "./Dinosaur.mjs";

// OBB PropertySheet: DinoRaptor@PropertySheets
const DINO_RAPTOR_PROPS = Object.freeze({
  speed: 0.4,
  maxKicks: 5,
  leftMostKickGridX: 3,
  tossTime: 0.35,
  tossDistance: -120,
  kickRectFudgeFactor: 40,
  timeout: 30,
  exitSpeedup: 4,
});

// Excluded zombie condition/type flags from DinosaurRaptor::canAffectZombie (0x1221730)
const RAPTOR_EXCLUDED_CONDITIONS = Object.freeze([23, 61, 31, 60, 62, 34]);

// Helper: libSnowie sub_87458 (inline hook on sub_c4bc48) - extra eligibility check after base call
function checkRaptorSnowieZombieHook(dino, zombie) {
  // libSnowie sub_87458 @ 0x87458 (hook on sub_c4bc48)
  if (!zombie || zombie.dead || zombie.removed) return false;
  if (typeof zombie.canBeKickedByRaptor === "function" && !zombie.canBeKickedByRaptor(dino)) return false;
  return true;
}

// Helper: libSnowie sub_9d268 (inline hook on sub_9dbdb8) - toss/kick impulse override for Solstice
function applyRaptorSnowieTossHook(dino, zombie, dist, duration) {
  // libSnowie sub_9d268 @ 0x9d268 (hook on sub_9dbdb8)
  const props = dino._raptorProps || DINO_RAPTOR_PROPS;
  const targetDist = Number.isFinite(dist) ? dist : props.tossDistance;
  const targetDur = Number.isFinite(duration) ? duration : props.tossTime;
  if (zombie && typeof zombie.applyDinoToss === "function") {
    zombie.applyDinoToss(targetDist, targetDur, dino);
    return true;
  }
  if (zombie) {
    zombie.x = (zombie.x || 0) + targetDist;
    zombie.tossedTimer = targetDur;
    zombie.tossedBy = "dinoraptor";
  }
  return true;
}

function getRaptorProps(dino) {
  if (dino._raptorProps) return dino._raptorProps;
  const src = dino.props || {};
  dino._raptorProps = {
    speed: Number(src.Speed ?? DINO_RAPTOR_PROPS.speed),
    maxKicks: Number(src.MaxKicks ?? DINO_RAPTOR_PROPS.maxKicks),
    leftMostKickGridX: Number(src.LeftMostKickGridX ?? DINO_RAPTOR_PROPS.leftMostKickGridX),
    tossTime: Number(src.TossTime ?? DINO_RAPTOR_PROPS.tossTime),
    tossDistance: Number(src.TossDistance ?? DINO_RAPTOR_PROPS.tossDistance),
    kickRectFudgeFactor: Number(src.KickRectFudgeFactor ?? DINO_RAPTOR_PROPS.kickRectFudgeFactor),
    timeout: Number(src.Timeout ?? DINO_RAPTOR_PROPS.timeout),
    exitSpeedup: Number(src.ExitSpeedup ?? DINO_RAPTOR_PROPS.exitSpeedup),
  };
  return dino._raptorProps;
}

function setRaptorState(dino, stateId, force = false) {
  if (typeof dino.setCreatureState === "function") {
    return dino.setCreatureState(stateId, force);
  }
  dino.creatureState = stateId;
  return stateId;
}

function raptorKickZombie(dino, zombie) {
  // sub_12210bc: kick zombie with TossDistance / TossTime, subject to libSnowie sub_9d268
  const props = getRaptorProps(dino);
  const dirSign = dino.charmed ? 1 : -1;
  const dist = Math.abs(props.tossDistance) * dirSign;
  applyRaptorSnowieTossHook(dino, zombie, dist, props.tossTime);
  if (typeof dino.emitEvent === "function") {
    dino.emitEvent("use_action", { dinoType: "dinoraptor", target: zombie });
  }
  return true;
}

function checkRaptorNeedsFlip(dino) {
  // sub_121fd34: checks whether raptor passed its kick patrol boundary and needs to flip
  const props = getRaptorProps(dino);
  const col = Number(dino.col ?? dino.gridX ?? 0);
  if (dino.charmed) return false;
  return col <= props.leftMostKickGridX;
}

function raptorTriggerWalkFlipOrTurn(dino) {
  // sub_121ff34: advance patrol step / flip facing at boundary
  dino._raptorPendingFlip = checkRaptorNeedsFlip(dino);
  return dino._raptorPendingFlip;
}

export class DinosaurRaptor extends Dinosaur {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24b2350",
    virtualSlotCount: 99,
    rttiChain: ["DinosaurRaptor", "Dinosaur", "Creature", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  // DinosaurRaptor::vfunc_49 @ 0x121fc6c
  onSpawned() {
    // Calls sub_111caec (Dinosaur base spawn setup)
    const props = getRaptorProps(this);
    this._raptorKicksRemaining = props.maxKicks;
    this._raptorPendingFlip = false;
    this._raptorCharmed = Boolean(this.charmed);
    if (typeof super.onSpawned === "function") {
      return super.onSpawned();
    }
    return undefined;
  }

  // DinosaurRaptor::vfunc_52 @ 0x1221414
  setFacingDirection(dir) {
    this.facingDirection = dir;
    if (this.animRig && typeof this.animRig.setFlipX === "function") {
      this.animRig.setFlipX(dir < 0);
    }
    return this.animRig ?? this;
  }

  // DinosaurRaptor::vfunc_53 @ 0x1221444
  drawDebugCollisionBox(ctx) {
    const props = getRaptorProps(this);
    const fudge = props.kickRectFudgeFactor;
    const x = Number(this.x ?? 0) - fudge * 0.5;
    const y = Number(this.y ?? 0) - Number(this.z ?? 0);
    const rect = { x, y, w: fudge, h: fudge, color: "rgba(255,255,0,1)" };
    if (ctx && typeof ctx.strokeRect === "function") {
      ctx.strokeStyle = rect.color;
      ctx.strokeRect(rect.x, rect.y, rect.w, rect.h);
    }
    return rect;
  }

  // DinosaurRaptor::vfunc_59 @ 0x1220594
  updateStateCrsIdle(dt) {
    if (this.exiting || (typeof this.hasTimedOut === "function" && this.hasTimedOut())) {
      return setRaptorState(this, 5, false);
    }
    if (typeof this.isActiveOnBoard === "function" && this.isActiveOnBoard()) {
      return raptorTriggerWalkFlipOrTurn(this);
    }
    return dt;
  }

  // DinosaurRaptor::vfunc_62 @ 0x121fe98
  updateStateCrsWalk(dt) {
    const x = Number(this.x ?? 0);
    const targetX = Number(this.targetX ?? this.stopX ?? 0);
    if (this.hasTargetX && x <= targetX) {
      if (this.exiting || (typeof this.hasTimedOut === "function" && this.hasTimedOut())) {
        return setRaptorState(this, 5, false);
      }
      return undefined;
    }
    raptorTriggerWalkFlipOrTurn(this);
    if (checkRaptorNeedsFlip(this)) {
      this._raptorPendingFlip = true;
    }
    return dt;
  }

  // DinosaurRaptor::vfunc_67 @ 0x12216fc
  checkPerfumeCharmInCell() {
    // Resets flip/charm flags (u16_224 = 0) and reloads MaxKicks (+0x118) into i32_220
    const props = getRaptorProps(this);
    this._raptorPendingFlip = false;
    this._raptorCharmed = false;
    this._raptorKicksRemaining = props.maxKicks;
    return props;
  }

  // DinosaurRaptor::vfunc_68 @ 0x1220c0c
  onCreatureStateChanged(eventId) {
    // Handles state-triggered kick action ("use_action"), checking libSnowie sub_87458 & sub_9d268
    if (eventId !== "use_action" && eventId !== 4) return 0;
    const candidates = Array.isArray(this.board?.zombies) ? this.board.zombies : [];
    const eligible = [];
    for (const z of candidates) {
      if (!this.canAffectZombie(z)) continue;
      if (!checkRaptorSnowieZombieHook(this, z)) continue;
      eligible.push(z);
    }
    if (eligible.length === 0) return 0;
    // sub_14a4318: uniform RNG index in [0, eligible.length - 1]
    const idx = Math.floor(Math.random() * eligible.length);
    const target = eligible[idx];
    if ((this._raptorKicksRemaining ?? DINO_RAPTOR_PROPS.maxKicks) > 0) {
      raptorKickZombie(this, target);
      this._raptorKicksRemaining = (this._raptorKicksRemaining ?? DINO_RAPTOR_PROPS.maxKicks) - 1;
      return 1;
    }
    return 0;
  }

  // DinosaurRaptor::vfunc_72 @ 0x1220604
  onWalkAnimationCycle() {
    // Transitions to flip state (8) when pending flip flag (u8_224) is set
    if (this._raptorPendingFlip) {
      return setRaptorState(this, 8, false);
    }
    return undefined;
  }

  // DinosaurRaptor::vfunc_78 @ 0x1220a24
  enterStateCSDinoActiveAction() {
    // Binds "onDoneKick" callback on animRig and calls base enter (sub_111cb64)
    this._raptorActiveCallback = "onDoneKick";
    if (this.animRig && typeof this.animRig.bindClipCallback === "function") {
      this.animRig.bindClipCallback("onDoneKick", () => this.exitStateCSDinoActiveAction());
    }
    if (typeof super.enterStateCSDinoActiveAction === "function") {
      return super.enterStateCSDinoActiveAction();
    }
    return this._raptorActiveCallback;
  }

  // DinosaurRaptor::vfunc_80 @ 0x1220b88
  exitStateCSDinoActiveAction() {
    this._raptorActiveCallback = null;
    if (typeof super.exitStateCSDinoActiveAction === "function") {
      return super.exitStateCSDinoActiveAction();
    }
    return undefined;
  }

  // DinosaurRaptor::vfunc_90 @ 0x121fc90
  canInteractWithZombies() {
    const baseOk = typeof super.canInteractWithZombies === "function" ? Boolean(super.canInteractWithZombies()) : true;
    const isExiting = Boolean(this.exiting);
    return baseOk && !isExiting;
  }

  // DinosaurRaptor::vfunc_91 @ 0x121fcdc
  applyPerfumeCharm() {
    this._raptorCharmed = true;
    this.charmed = true;
    return setRaptorState(this, 5, false);
  }

  // DinosaurRaptor::vfunc_95 @ 0x1221730
  canAffectZombie(zombie) {
    if (!zombie || zombie.dead || zombie.removed) return false;
    if (zombie.row !== undefined && this.row !== undefined && zombie.row !== this.row) return false;
    if (Array.isArray(zombie.conditions)) {
      for (const c of RAPTOR_EXCLUDED_CONDITIONS) {
        if (zombie.conditions.includes(c)) return false;
      }
    }
    return checkRaptorSnowieZombieHook(this, zombie);
  }

  // DinosaurRaptor::vfunc_96 @ 0x1220644
  enterStateCSRaptorFlip() {
    // Binds "onPlayFlipStopped" callback and clears pending flip flag (u8_224 = 0)
    this._raptorPendingFlip = false;
    this._raptorFlipCallback = "onPlayFlipStopped";
    if (this.animRig && typeof this.animRig.bindClipCallback === "function") {
      this.animRig.bindClipCallback("onPlayFlipStopped", () => this.exitStateCSRaptorFlip());
    }
    return this._raptorFlipCallback;
  }

  // DinosaurRaptor::vfunc_97 @ 0x12209c0
  updateStateCSRaptorFlip() {
    return undefined;
  }

  // DinosaurRaptor::vfunc_98 @ 0x12209c4
  exitStateCSRaptorFlip() {
    this._raptorFlipCallback = null;
    return undefined;
  }
}
