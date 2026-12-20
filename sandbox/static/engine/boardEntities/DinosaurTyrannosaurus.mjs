/**
 * DinosaurTyrannosaurus.mjs
 * libPVZ2.so DinosaurTyrannosaurus. Ported from Solstice_64Bit.apk libPVZ2.so + libSnowie.so.
 * RTTI Inheritance: DinosaurTyrannosaurus -> Dinosaur -> Creature -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2493e80 (114 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { Dinosaur } from "./Dinosaur.mjs";

function setTyrannoState(dino, stateId, force = false) {
  if (typeof dino.setCreatureState === "function") {
    return dino.setCreatureState(stateId, force);
  }
  dino.creatureState = stateId;
  return stateId;
}

function bindTyrannoClipCallback(dino, name, fn) {
  dino._tyrannoCallback = name;
  if (dino.animRig && typeof dino.animRig.bindClipCallback === "function") {
    dino.animRig.bindClipCallback(name, fn);
  }
}

// Helper: libSnowie sub_9d540 (inline hook on sub_9dbedc) - roar speed/condition override
function applyTyrannoSnowieRoarHook(dino, zombie) {
  // libSnowie sub_9d540 @ 0x9d540 (hook on sub_9dbedc)
  if (!zombie) return false;
  if (typeof zombie.applyDinoRoar === "function") {
    zombie.applyDinoRoar(dino);
    return true;
  }
  zombie.roarBoosted = true;
  return true;
}

// Helper: libSnowie sub_9d268 (inline hook on sub_9dbdb8) - eat/knockback override
function applyTyrannoSnowieEatHook(dino, zombie) {
  // libSnowie sub_9d268 @ 0x9d268 (hook on sub_9dbdb8)
  if (!zombie) return false;
  if (typeof zombie.applyDinoEat === "function") {
    zombie.applyDinoEat(dino);
    return true;
  }
  zombie.dead = true;
  return true;
}

export class DinosaurTyrannosaurus extends Dinosaur {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2493e80",
    virtualSlotCount: 114,
    rttiChain: ["DinosaurTyrannosaurus", "Dinosaur", "Creature", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  // DinosaurTyrannosaurus::vfunc_16 @ 0x10e4eb4
  getGroundBaselineOrVisible() {
    return 0;
  }

  // DinosaurTyrannosaurus::vfunc_54 @ 0x10e16a8
  getActionTriggerRect() {
    const x = Number(this.x ?? 0);
    const y = Number(this.y ?? 0);
    return { x: x - 200, y: y - 40, w: 200, h: 80 };
  }

  // DinosaurTyrannosaurus::vfunc_58 @ 0x10e1e64
  enterStateCrsIdle() {
    const nextX = Number(this.x ?? 0) - 100.0;
    if (typeof this.setPosition === "function") {
      this.setPosition(nextX, Number(this.y ?? 0), Number(this.z ?? 0));
    } else {
      this.x = nextX;
    }
    bindTyrannoClipCallback(this, "onIdleContinued", () => this.updateStateCrsIdle());
    return "onIdleContinued";
  }

  // DinosaurTyrannosaurus::vfunc_59 @ 0x10e20fc
  updateStateCrsIdle() {
    return undefined;
  }

  // DinosaurTyrannosaurus::vfunc_60 @ 0x10e2100
  exitStateCrsIdle() {
    this._tyrannoCallback = null;
    return undefined;
  }

  // DinosaurTyrannosaurus::vfunc_61 @ 0x10e2104
  enterStateCrsWalk() {
    // Positions Tyrannosaurus at (float)(this->i32_80 - 100) via BoardEntity::vfunc_13
    const anchorX = Math.trunc(Number(this.targetX ?? this.homeX ?? this.x ?? 0));
    const nextX = anchorX - 100;
    if (typeof this.setPosition === "function") {
      return this.setPosition(nextX, Number(this.y ?? 0), Number(this.z ?? 0));
    }
    this.x = nextX;
    return nextX;
  }

  // DinosaurTyrannosaurus::vfunc_62 @ 0x10e216c
  updateStateCrsWalk() {
    // Mirrors sub_d435fc(this, 8, 0)
    return setTyrannoState(this, 8, false);
  }

  // DinosaurTyrannosaurus::vfunc_63 @ 0x10e2178
  exitStateCrsWalk() {
    return undefined;
  }

  // DinosaurTyrannosaurus::vfunc_68 @ 0x10e3e5c
  onCreatureStateChanged(eventId) {
    // Handles both roar and eat "use_action" triggers (libSnowie sub_9d540, sub_9d268)
    if (eventId !== "use_action") return 0;
    const targets = this.collectTargetableZombiesInRect(this.getActionTriggerRect());
    for (const z of targets) {
      if (this.charmed) {
        applyTyrannoSnowieEatHook(this, z);
      } else {
        applyTyrannoSnowieRoarHook(this, z);
      }
    }
    if (typeof this.emitEvent === "function") {
      this.emitEvent("use_action", { dinoType: "dinotyranno", count: targets.length });
    }
    return targets.length;
  }

  // DinosaurTyrannosaurus::vfunc_91 @ 0x10e17d0
  applyPerfumeCharm() {
    this.charmed = true;
    return setTyrannoState(this, 5, false);
  }

  // DinosaurTyrannosaurus::vfunc_94 @ 0x10e3b48
  collectTargetableZombiesInRect(rect) {
    const r = rect || this.getActionTriggerRect();
    const zombies = Array.isArray(this.board?.zombies) ? this.board.zombies : [];
    const out = [];
    for (const z of zombies) {
      if (!this.canAffectZombie(z)) continue;
      const zx = Number(z.x ?? 0);
      const zy = Number(z.y ?? 0);
      if (zx >= r.x && zx <= r.x + r.w && zy >= r.y && zy <= r.y + r.h) {
        out.push(z);
      }
    }
    return out;
  }

  // DinosaurTyrannosaurus::vfunc_95 @ 0x10e3ac4
  canAffectZombie(zombie) {
    if (!zombie || zombie.dead || zombie.removed) return false;
    if (zombie.row !== undefined && this.row !== undefined && zombie.row !== this.row) return false;
    return true;
  }

  // DinosaurTyrannosaurus::vfunc_96 @ 0x10e217c
  enterStateCSTyrannoEnter() {
    bindTyrannoClipCallback(this, "onEnterComplete", () => this.exitStateCSTyrannoEnter());
    return "onEnterComplete";
  }

  // DinosaurTyrannosaurus::vfunc_97 @ 0x10e24ec
  updateStateCSTyrannoEnter() {
    return undefined;
  }

  // DinosaurTyrannosaurus::vfunc_98 @ 0x10e24f0
  exitStateCSTyrannoEnter() {
    this._tyrannoCallback = null;
    return undefined;
  }

  // DinosaurTyrannosaurus::vfunc_99 @ 0x10e24f4
  enterStateCSTyrannoWait() {
    bindTyrannoClipCallback(this, "onIdleContinued", () => this.updateStateCSTyrannoWait());
    return "onIdleContinued";
  }

  // DinosaurTyrannosaurus::vfunc_100 @ 0x10e26d8
  updateStateCSTyrannoWait() {
    // Mirrors 0x10e26d8: checks timeout/action limits (sub_d45224 / sub_111ca2c -> state 13 withdraw),
    // scans targetable zombies via vfunc_94, enters eat state 11 immediately when charmed (sub_111c72c),
    // or schedules/fires roar state 10 after RoarDelay (+0x138, default 5.0s in DinoTyrannosaurus@PropertySheets).
    const FLT_MAX = 3.4028235e38;
    const maxRoars = Number(this.props?.MaxTimesToRoar ?? 2);
    const maxEats = Number(this.props?.MaxZombiesToEat ?? 5);
    if (this.exiting || (Number(this._roarsUsed || 0) >= maxRoars) || (Number(this._eatsUsed || 0) >= maxEats)) {
      return setTyrannoState(this, 13, false);
    }
    const targets = this.collectTargetableZombiesInRect(this.getActionTriggerRect());
    if (targets.length === 0) {
      this._roarTriggerTime = FLT_MAX;
      return FLT_MAX;
    }
    if (this.charmed) {
      return setTyrannoState(this, 11, false);
    }
    const curTime = Number(this.board?.time ?? this.board?.elapsed ?? 0);
    const triggerAt = typeof this._roarTriggerTime === "number" ? this._roarTriggerTime : FLT_MAX;
    if (curTime >= triggerAt) {
      this._roarTriggerTime = FLT_MAX;
      this._roarsUsed = Number(this._roarsUsed || 0) + 1;
      return setTyrannoState(this, 10, false);
    }
    if (triggerAt >= FLT_MAX) {
      const roarDelay = Number(this.props?.RoarDelay ?? 5.0);
      this._roarTriggerTime = curTime + roarDelay;
    }
    return this._roarTriggerTime;
  }

  // DinosaurTyrannosaurus::vfunc_101 @ 0x10e2998
  exitStateCSTyrannoWait() {
    this._tyrannoCallback = null;
    return undefined;
  }

  // DinosaurTyrannosaurus::vfunc_102 @ 0x10e3048
  enterStateCSTyrannoRoar() {
    bindTyrannoClipCallback(this, "onRoarAnimComplete", () => this.exitStateCSTyrannoRoar());
    return "onRoarAnimComplete";
  }

  // DinosaurTyrannosaurus::vfunc_103 @ 0x10e3378
  updateStateCSTyrannoRoar() {
    return undefined;
  }

  // DinosaurTyrannosaurus::vfunc_104 @ 0x10e337c
  exitStateCSTyrannoRoar() {
    this._tyrannoCallback = null;
    return undefined;
  }

  // DinosaurTyrannosaurus::vfunc_105 @ 0x10e2d08
  enterStateCSTyrannoEat() {
    bindTyrannoClipCallback(this, "onEatAnimComplete", () => this.exitStateCSTyrannoEat());
    return "onEatAnimComplete";
  }

  // DinosaurTyrannosaurus::vfunc_106 @ 0x10e3040
  updateStateCSTyrannoEat() {
    return undefined;
  }

  // DinosaurTyrannosaurus::vfunc_107 @ 0x10e3044
  exitStateCSTyrannoEat() {
    this._tyrannoCallback = null;
    return undefined;
  }

  // DinosaurTyrannosaurus::vfunc_108 @ 0x10e384c
  enterStateCSTyrannoCooldown() {
    this._tyrannoCooldown = 0;
    return undefined;
  }

  // DinosaurTyrannosaurus::vfunc_109 @ 0x10e39dc
  updateStateCSTyrannoCooldown(dt) {
    this._tyrannoCooldown = (this._tyrannoCooldown || 0) + Number(dt ?? 0);
    return this._tyrannoCooldown;
  }

  // DinosaurTyrannosaurus::vfunc_110 @ 0x10e3ac0
  exitStateCSTyrannoCooldown() {
    return undefined;
  }

  // DinosaurTyrannosaurus::vfunc_111 @ 0x10e299c
  enterStateCSTyrannoWithdraw() {
    bindTyrannoClipCallback(this, "onExitComplete", () => this.exitStateCSTyrannoWithdraw());
    return "onExitComplete";
  }

  // DinosaurTyrannosaurus::vfunc_112 @ 0x10e2d00
  updateStateCSTyrannoWithdraw() {
    return undefined;
  }

  // DinosaurTyrannosaurus::vfunc_113 @ 0x10e2d04
  exitStateCSTyrannoWithdraw() {
    this._tyrannoCallback = null;
    return undefined;
  }
}
