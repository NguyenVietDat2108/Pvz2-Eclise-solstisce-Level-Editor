/**
 * DinosaurStegosaurus.mjs
 * libPVZ2.so DinosaurStegosaurus. Ported from Solstice_64Bit.apk libPVZ2.so + libSnowie.so.
 * RTTI Inheritance: DinosaurStegosaurus -> Dinosaur -> Creature -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24c6bb0 (114 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { Dinosaur } from "./Dinosaur.mjs";

// OBB PropertySheet: DinoStego@PropertySheets
const DINO_STEGO_PROPS = Object.freeze({
  speed: 0.5,
  activationGridRangeStartX: 6.6,
  activationGridRangeWidth: 0.7,
  zombieTailStaggerX: 20,
  numTimesToToss: 3,
  tossReadyUpTime: 0,
  tossTime: 0.5,
  tossDistanceMin: 180,
  tossDistanceMax: 200,
  tailDamageRadius: 1,
  tailSmashDamage: 1200,
  tailAoeDamage: 200,
  timeout: 30,
  exitSpeedup: 4,
});

function getStegoProps(dino) {
  if (dino._stegoProps) return dino._stegoProps;
  const src = dino.props || {};
  dino._stegoProps = {
    speed: Number(src.Speed ?? DINO_STEGO_PROPS.speed),
    activationGridRangeStartX: Number(src.ActivationGridRangeStartX ?? DINO_STEGO_PROPS.activationGridRangeStartX),
    activationGridRangeWidth: Number(src.ActivationGridRangeWidth ?? DINO_STEGO_PROPS.activationGridRangeWidth),
    zombieTailStaggerX: Number(src.ZombieTailStaggerX ?? DINO_STEGO_PROPS.zombieTailStaggerX),
    numTimesToToss: Number(src.NumTimesToToss ?? DINO_STEGO_PROPS.numTimesToToss),
    tossReadyUpTime: Number(src.TossReadyUpTime ?? DINO_STEGO_PROPS.tossReadyUpTime),
    tossTime: Number(src.TossTime ?? DINO_STEGO_PROPS.tossTime),
    tossDistanceMin: Number(src.TossDistanceMin ?? DINO_STEGO_PROPS.tossDistanceMin),
    tossDistanceMax: Number(src.TossDistanceMax ?? DINO_STEGO_PROPS.tossDistanceMax),
    tailDamageRadius: Number(src.TailDamageRadius ?? DINO_STEGO_PROPS.tailDamageRadius),
    tailSmashDamage: Number(src.TailSmashDamage ?? DINO_STEGO_PROPS.tailSmashDamage),
    tailAoeDamage: Number(src.TailAOEDamage ?? DINO_STEGO_PROPS.tailAoeDamage),
    timeout: Number(src.Timeout ?? DINO_STEGO_PROPS.timeout),
    exitSpeedup: Number(src.ExitSpeedup ?? DINO_STEGO_PROPS.exitSpeedup),
  };
  return dino._stegoProps;
}

function setStegoState(dino, stateId, force = false) {
  if (typeof dino.setCreatureState === "function") {
    return dino.setCreatureState(stateId, force);
  }
  dino.creatureState = stateId;
  return stateId;
}

function bindStegoClipCallback(dino, name, fn) {
  dino._stegoCallback = name;
  if (dino.animRig && typeof dino.animRig.bindClipCallback === "function") {
    dino.animRig.bindClipCallback(name, fn);
  }
}

// Helper: libSnowie sub_9d268 (inline hook on sub_9dbdb8) - tail fling toss impulse override
function applyStegoSnowieTossHook(dino, zombie, dist, duration) {
  // libSnowie sub_9d268 @ 0x9d268 (hook on sub_9dbdb8)
  if (zombie && typeof zombie.applyDinoToss === "function") {
    zombie.applyDinoToss(dist, duration, dino);
    return true;
  }
  if (zombie) {
    zombie.x = (zombie.x || 0) - Math.abs(dist);
    zombie.tossedTimer = duration;
    zombie.tossedBy = "dinostego";
  }
  return true;
}

function stegoFlingCollectedZombies(dino) {
  const props = getStegoProps(dino);
  const collected = Array.isArray(dino._stegoCollectedZombies) ? dino._stegoCollectedZombies : [];
  for (let i = 0; i < collected.length; i++) {
    const z = collected[i];
    // sub_14a4318: uniform float RNG in [TossDistanceMin, TossDistanceMax]
    const dist = props.tossDistanceMin + Math.random() * (props.tossDistanceMax - props.tossDistanceMin);
    applyStegoSnowieTossHook(dino, z, dist - i * props.zombieTailStaggerX, props.tossTime);
  }
  dino._stegoCollectedZombies = [];
  dino._stegoTossesRemaining = Math.max(0, (dino._stegoTossesRemaining ?? props.numTimesToToss) - 1);
}

export class DinosaurStegosaurus extends Dinosaur {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24c6bb0",
    virtualSlotCount: 114,
    rttiChain: ["DinosaurStegosaurus", "Dinosaur", "Creature", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  // DinosaurStegosaurus::vfunc_16 @ 0x1356e44
  getGroundBaselineOrVisible() {
    return 0;
  }

  // DinosaurStegosaurus::vfunc_29 @ 0x1356df0
  updateEntity(dt) {
    return typeof super.updateObject === "function" ? super.updateObject(dt) : dt;
  }

  // DinosaurStegosaurus::vfunc_49 @ 0x1356df4
  onSpawned() {
    const props = getStegoProps(this);
    this._stegoTossesRemaining = props.numTimesToToss;
    this._stegoCollectedZombies = [];
    this._stegoAnnoyed = false;
    if (typeof super.onSpawned === "function") {
      return super.onSpawned();
    }
    return undefined;
  }

  // DinosaurStegosaurus::vfunc_55 @ 0x1356e28
  getRenderLayerBase() {
    return Number(this.renderLayer ?? 300000);
  }

  // DinosaurStegosaurus::vfunc_58 @ 0x1354d98
  enterStateCrsIdle() {
    // Shifts BoardEntity X by -100.0f via vfunc_13(x - 100.0f, y, z)
    const nextX = Number(this.x ?? 0) - 100.0;
    if (typeof this.setPosition === "function") {
      return this.setPosition(nextX, Number(this.y ?? 0), Number(this.z ?? 0));
    }
    this.x = nextX;
    return nextX;
  }

  // DinosaurStegosaurus::vfunc_59 @ 0x1354e04
  updateStateCrsIdle() {
    return undefined;
  }

  // DinosaurStegosaurus::vfunc_60 @ 0x1354e08
  exitStateCrsIdle() {
    return undefined;
  }

  // DinosaurStegosaurus::vfunc_61 @ 0x1354e0c
  enterStateCrsWalk() {
    // Positions Stegosaurus at (float)(this->i32_80 - 100) via BoardEntity::vfunc_13
    const anchorX = Math.trunc(Number(this.targetX ?? this.homeX ?? this.x ?? 0));
    const nextX = anchorX - 100;
    if (typeof this.setPosition === "function") {
      return this.setPosition(nextX, Number(this.y ?? 0), Number(this.z ?? 0));
    }
    this.x = nextX;
    return nextX;
  }

  // DinosaurStegosaurus::vfunc_62 @ 0x1354e74
  updateStateCrsWalk() {
    // Mirrors sub_d435fc(this, 8, 0)
    return setStegoState(this, 8, false);
  }

  // DinosaurStegosaurus::vfunc_63 @ 0x1354e80
  exitStateCrsWalk() {
    return undefined;
  }

  // DinosaurStegosaurus::vfunc_67 @ 0x1356d68
  checkPerfumeCharmInCell() {
    const props = getStegoProps(this);
    this._stegoTossesRemaining = props.numTimesToToss;
    this._stegoCollectedZombies = [];
    this._stegoAnnoyed = false;
    return props;
  }

  // DinosaurStegosaurus::vfunc_68 @ 0x1358130
  onCreatureStateChanged(eventId) {
    // Dispatches "use_action" to fling collected zombies via tail smash (libSnowie sub_9d268)
    if (eventId === "use_action") {
      stegoFlingCollectedZombies(this);
      if (typeof this.emitEvent === "function") {
        this.emitEvent("use_action", { dinoType: "dinostego" });
      }
      return 1;
    }
    return 0;
  }

  // DinosaurStegosaurus::vfunc_90 @ 0x1358948
  canInteractWithZombies() {
    const baseOk = typeof super.canInteractWithZombies === "function" ? Boolean(super.canInteractWithZombies()) : true;
    return baseOk && !this.exiting && (this._stegoTossesRemaining ?? DINO_STEGO_PROPS.numTimesToToss) > 0;
  }

  // DinosaurStegosaurus::vfunc_91 @ 0x13589a8
  applyPerfumeCharm() {
    this.charmed = true;
    return setStegoState(this, 5, false);
  }

  // DinosaurStegosaurus::vfunc_92 @ 0x13572e0
  hasReachedHomeColumn() {
    const props = getStegoProps(this);
    const col = Number(this.col ?? this.gridX ?? 0);
    return col >= props.activationGridRangeStartX;
  }

  // DinosaurStegosaurus::vfunc_93 @ 0x1357434
  onDinoActionCompleted() {
    // Mirrors sub_d435fc(this, 13, 0) -> transition to state 13 (CS_StegoWithdraw)
    return setStegoState(this, 13, false);
  }

  // DinosaurStegosaurus::vfunc_95 @ 0x135718c
  canAffectZombie(zombie) {
    if (!zombie || zombie.dead || zombie.removed) return false;
    if (zombie.row !== undefined && this.row !== undefined && zombie.row !== this.row) return false;
    const props = getStegoProps(this);
    const startX = props.activationGridRangeStartX;
    const endX = startX + props.activationGridRangeWidth;
    if (zombie.col !== undefined) {
      return zombie.col >= startX && zombie.col <= endX + props.tailDamageRadius;
    }
    return true;
  }

  // DinosaurStegosaurus::vfunc_96 @ 0x1354e84
  enterStateCSStegoEnter() {
    bindStegoClipCallback(this, "onEnterComplete", () => this.exitStateCSStegoEnter());
    return "onEnterComplete";
  }

  // DinosaurStegosaurus::vfunc_97 @ 0x1355390
  updateStateCSStegoEnter() {
    return undefined;
  }

  // DinosaurStegosaurus::vfunc_98 @ 0x1355394
  exitStateCSStegoEnter() {
    this._stegoCallback = null;
    return undefined;
  }

  // DinosaurStegosaurus::vfunc_99 @ 0x1355398
  enterStateCSStegoHeadWait() {
    bindStegoClipCallback(this, "onIdleContinued", () => this.updateStateCSStegoHeadWait());
    return "onIdleContinued";
  }

  // DinosaurStegosaurus::vfunc_100 @ 0x13558a4
  updateStateCSStegoHeadWait() {
    if (this._stegoAnnoyed) {
      return setStegoState(this, 10, false);
    }
    return undefined;
  }

  // DinosaurStegosaurus::vfunc_101 @ 0x1355a1c
  exitStateCSStegoHeadWait() {
    this._stegoCallback = null;
    return undefined;
  }

  // DinosaurStegosaurus::vfunc_102 @ 0x1355a20
  enterStateCSStegoHeadAnnoyed() {
    this._stegoAnnoyed = true;
    bindStegoClipCallback(this, "onAnnoyedComplete", () => this.exitStateCSStegoHeadAnnoyed());
    return "onAnnoyedComplete";
  }

  // DinosaurStegosaurus::vfunc_103 @ 0x1355d6c
  updateStateCSStegoHeadAnnoyed() {
    return undefined;
  }

  // DinosaurStegosaurus::vfunc_104 @ 0x1355d70
  exitStateCSStegoHeadAnnoyed() {
    this._stegoAnnoyed = false;
    this._stegoCallback = null;
    return undefined;
  }

  // DinosaurStegosaurus::vfunc_105 @ 0x1355d74
  enterStateCSStegoWithdraw() {
    bindStegoClipCallback(this, "onExitComplete", () => this.exitStateCSStegoWithdraw());
    return "onExitComplete";
  }

  // DinosaurStegosaurus::vfunc_106 @ 0x135611c
  updateStateCSStegoWithdraw() {
    return undefined;
  }

  // DinosaurStegosaurus::vfunc_107 @ 0x1356120
  exitStateCSStegoWithdraw() {
    this._stegoCallback = null;
    return undefined;
  }

  // DinosaurStegosaurus::vfunc_108 @ 0x1356124
  enterStateCSStegoTailCollectZombies() {
    this._stegoCollectedZombies = [];
    bindStegoClipCallback(this, "onIdleContinued", () => this.updateStateCSStegoTailCollectZombies());
    return "onIdleContinued";
  }

  // DinosaurStegosaurus::vfunc_109 @ 0x1356288
  updateStateCSStegoTailCollectZombies() {
    const zombies = Array.isArray(this.board?.zombies) ? this.board.zombies : [];
    for (const z of zombies) {
      if (this.canAffectZombie(z) && !this._stegoCollectedZombies.includes(z)) {
        this._stegoCollectedZombies.push(z);
      }
    }
    return this._stegoCollectedZombies.length;
  }

  // DinosaurStegosaurus::vfunc_110 @ 0x13568bc
  exitStateCSStegoTailCollectZombies() {
    this._stegoCallback = null;
    return undefined;
  }

  // DinosaurStegosaurus::vfunc_111 @ 0x13568c0
  enterStateCSStegoTailFlingZombies() {
    bindStegoClipCallback(this, "onAttackAnimComplete", () => this.exitStateCSStegoTailFlingZombies());
    return "onAttackAnimComplete";
  }

  // DinosaurStegosaurus::vfunc_112 @ 0x1356d60
  updateStateCSStegoTailFlingZombies() {
    return undefined;
  }

  // DinosaurStegosaurus::vfunc_113 @ 0x1356d64
  exitStateCSStegoTailFlingZombies() {
    this._stegoCallback = null;
    return undefined;
  }
}
