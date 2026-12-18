/**
 * ZombossDinoLaserActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossDinoLaserActionHandler.
 * RTTI Inheritance: ZombossDinoLaserActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e6358 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";

export class ZombossDinoLaserActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e6358",
    virtualSlotCount: 19,
    rttiChain: ["ZombossDinoLaserActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["ZombieZombossMech", "onLaserStartEnded", "onLaserEndEnded"],
    rodataTokens: ["L1\\"],
  });

  constructor(definition = null) {
    super(definition);
    this.m_fireRushCurves = { m_sequenceNames: [], m_sequences: [] };
    this.m_fireLastFilledColumn = 10;
    this.m_startedFire = false;
    this.m_laserState = { phase: 0, elapsed: 0.0, beamX: 720.0, beamY: 220.0, stopped: false };
    this.m_scorchRig = null;
    this.m_beamRig = null;
  }

  // Helper sub_1485d4c (0x1485d4c): resolves owning ZombieZombossMech
  getOwnerZombie(zombieArg = null) {
    return zombieArg || this.m_zombie || this.owner || null;
  }

  // Helper sub_b11050 (0xb11050): resolves ZombossDinoLaserActionDefinition (FireDuration +0x58, InterruptDamageThreshold +0x60)
  resolveResolvesZombossDinoLaserActionDefinitionFireDuration() {
    const def = this.m_definition || this.definition || {};
    const getF = (k, fb) => (typeof def.getField === "function" ? (def.getField(k) ?? fb) : (def[k] ?? fb));
    return {
      FireDuration: Number(getF("FireDuration", 4.0)),
      InterruptDamageThreshold: Number(getF("InterruptDamageThreshold", 2500.0)),
    };
  }

  // Helper sub_b0fe28 (0xb0fe28): starts Zomboss dino eye-laser charge animation with RMethod callback
  resolveStartsZombossDino(animRig, callbackName) {
    if (animRig) {
      animRig._laserStartCallback = callbackName;
    }
    this.m_laserState.phase = 1;
    this.m_laserState.elapsed = 0.0;
    this.m_fireLastFilledColumn = 10;
    return callbackName;
  }

  // Helper sub_b11150 (0xb11150): aborts active eye-laser sweep and cleans up beam/scorch rigs
  resolveAbortsActiveEye() {
    this.m_laserState.phase = 0;
    this.m_laserState.stopped = true;
    this.m_startedFire = false;
    return 0;
  }

  // Helper sub_b11294 (0xb11294): advances EyeLaserTracker timeline by dt
  resolveAdvancesEyeLaserTrackerTimeline(dt = 0.016) {
    this.m_laserState.elapsed += Number(dt || 0.016);
    if (this.m_laserState.phase === 1 && this.m_laserState.elapsed >= 0.45) {
      this.m_laserState.phase = 2;
      this.m_startedFire = true;
    } else if (this.m_laserState.phase === 2) {
      this.m_laserState.beamX = Math.max(200.0, 776.0 - this.m_laserState.elapsed * 320.0);
      if (this.m_laserState.elapsed >= 2.2) {
        this.m_laserState.phase = 0;
      }
    }
    return this.m_laserState.phase;
  }

  // Helper sub_b11514 (0xb11514): returns current world laser impact point
  resolveReturnsCurrentWorld() {
    return { x: this.m_laserState.beamX, y: this.m_laserState.beamY, z: 0.0 };
  }

  // Helper sub_b1169c (0xb1169c): plays laser-end recovery clip on ZombieAnimRig and binds "onLaserEndEnded"
  resolvePlaysLaserEnd(animRig, callbackName) {
    if (animRig) {
      animRig._laserEndCallback = callbackName;
    }
    return callbackName;
  }

  // Helper sub_135a5cc (0x135a5cc): enqueues render callback into RenderQueue
  resolveCcRegisterCustom(renderQueue, renderLayer) {
    if (renderQueue && typeof renderQueue.enqueue === "function") {
      renderQueue.enqueue(renderLayer, this);
    }
    return renderLayer;
  }

  // Helper sub_14d90fc (0x14d90fc) & sub_6fdddc (0x6fdddc): wraps RtWeakPtr and binds reflected RMethod callback
  wrapWeakPtr(target) {
    return { target: target || this };
  }

  // sub_6fdddc @ 0x6fdddc
  bindAnimCallbackDelegate(weakPtr, callbackName) {
    return { target: weakPtr ? weakPtr.target : this, method: String(callbackName) };
  }

  // Helper sub_c3d428 (0xc3d428) & sub_c419d4 (0xc419d4): transitions Zomboss to stun state 22 when interrupted
  isimmobilized(z, threshold) {
    return Boolean(z && (z.m_isStunned || Number(z.m_actionAccumulatedDamage || 0) > threshold));
  }

  // sub_c3d428 @ 0xc3d428
  transitionZombieState(z, stateId) {
    if (z) z.m_state = stateId;
    return stateId;
  }

  // Helper sub_9b16a4 (0x9b16a4): converts board X coordinate to grid column index
  resolveConvertsBoardCoordinate(worldX) {
    return Math.floor((Number(worldX) - 200.0) / 64.0);
  }

  // Helper sub_81b470 / sub_8ae4cc / sub_81b7f8 / sub_81b854: spawns column laser fire hazard via GameObjectFactory
  resolveAeCcSpawns(col) {
    return { type: "dino_laser_fire", col };
  }

  // sub_8ae4cc @ 0x8ae4cc
  resolveAeCcRegister(fireSpec, mechClass) {
    fireSpec.mechClass = mechClass;
    return fireSpec;
  }

  // sub_81b7f8 @ 0x81b7f8
  updateZombossDinoLaserActionHandlerInternal(fireSpec, z) {
    if (z) {
      z._lastLaserScorchCol = fireSpec.col;
      z._lastLaserMechClass = fireSpec.mechClass;
    }
    return fireSpec;
  }

  // sub_81b854 @ 0x81b854
  appendZombossDinoLaserActionHandlerEntry(board, fireSpec) {
    if (board && Array.isArray(board._laserScorchCols)) {
      board._laserScorchCols.push(fireSpec.col);
    }
    return fireSpec;
  }

  // Helper sub_ac46dc (0xac46dc) & sub_ac4638 (0xac4638): updates scorchRig coordinates and advances PopAnim tick
  resolveUpdatesScorchRigCoordinates(rig, x, y) {
    if (rig) {
      rig.x = x;
      rig.y = y;
    }
    return rig;
  }

  // sub_ac4638 @ 0xac4638
  resolveInternalStateHelper(rig, dt) {
    if (rig && typeof rig.update === "function") {
      rig.update(dt);
    }
    return this.m_laserState.phase;
  }

  // vfunc_14 @ 0xb10a7c
  // Registers render callback at layer 500000 via RenderQueue sub_135a5cc (rodata token: L1\ )
  serializeActionState(renderQueue = null) {
    return this.resolveCcRegisterCustom(renderQueue, 500000);
  }

  // vfunc_16 @ 0xb0fc58
  startAction(board = null, zombie = null) {
    const z = this.getOwnerZombie(zombie);
    // Casts owner to "ZombieZombossMech", zeroes action damage accumulator (+0x524),
    // and binds RMethod "onLaserStartEnded" via sub_14d90fc / sub_6fdddc / _sub_b0fe28
    const mechClass = "ZombieZombossMech";
    if (z) {
      z._activeMechActionOwner = mechClass;
      z.m_actionAccumulatedDamage = 0.0;
    }
    this.m_startedFire = false;
    const cb = this.bindAnimCallbackDelegate(this.wrapWeakPtr(this), "onLaserStartEnded");
    return this.resolveStartsZombossDino(z && z.animRig, cb.method);
  }

  // vfunc_17 @ 0xb10c64
  updateAction(board = null, zombie = null, dt = 0.016) {
    const z = this.getOwnerZombie(zombie);
    const mechClass = "ZombieZombossMech";
    const def = this.resolveResolvesZombossDinoLaserActionDefinitionFireDuration();
    // Checks stun/interrupt threshold against m_actionAccumulatedDamage (+0x524), transitioning to stun state 22 via sub_c3d428 or sub_c419d4
    if (this.isimmobilized(z, def.InterruptDamageThreshold)) {
      this.transitionZombieState(z, 22);
      if (this.m_laserState.phase !== 0) {
        this.m_laserState.stopped = true;
      }
      return this.resolveAbortsActiveEye();
    }
    this.resolveAdvancesEyeLaserTrackerTimeline(dt);
    if (this.m_laserState.phase === 2) {
      const pt = this.resolveReturnsCurrentWorld();
      const col = this.resolveConvertsBoardCoordinate(pt.x);
      if (col < this.m_fireLastFilledColumn) {
        this.m_fireLastFilledColumn = col;
        if (col >= 0) {
          const fireSpec = this.resolveAeCcRegister(this.resolveAeCcSpawns(col), mechClass);
          this.updateZombossDinoLaserActionHandlerInternal(fireSpec, z);
          this.appendZombossDinoLaserActionHandlerEntry(board, fireSpec);
        }
      }
      this.resolveUpdatesScorchRigCoordinates(this.m_scorchRig, pt.x, pt.y);
    } else if (this.m_laserState.phase === 0 && this.m_startedFire) {
      this.m_startedFire = false;
      const endCb = this.bindAnimCallbackDelegate(this.wrapWeakPtr(this), "onLaserEndEnded");
      return this.resolvePlaysLaserEnd(z && z.animRig, endCb.method);
    }
    return this.resolveInternalStateHelper(this.m_scorchRig, dt);
  }

  // vfunc_18 @ 0xb12014
  finishAction() {}

  executeAction(board, z, actState, ctx) {
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, clamp } = getApkShared();
    const lane = clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1);
    for (let c = 0; c < COLS - 1; c++) {
      board.explosions.push({ x: LAWN_X + (c + 0.5) * CELL_W, y: LAWN_Y + (lane + 0.5) * CELL_H, t: 0.45, scale: 0.8 });
    }
    for (let pi = board.plants.length - 1; pi >= 0; pi--) {
      const p = board.plants[pi];
      if (p && p.row === lane && !p.isPad) board._damagePlantFromEat(z, p, 4500);
    }
    for (let zi = board.zombies.length - 1; zi >= 0; zi--) {
      const oz = board.zombies[zi];
      if (oz && oz !== z && oz.row === lane && oz.hp > 0 && !oz.isGarg) {
        board._damageZombie(oz, 4500, true, [], true, { damageFlags: ["fire", "ash_death"] });
      }
    }
    actState.cooldown = 11.5;
    return true;
  }
}

RtClassRegistry.registerOopClass("ZombossDinoLaserActionHandler", ZombossDinoLaserActionHandler, "ZombieActionHandler", ZombossDinoLaserActionHandler.binaryMetadata);
RtClassRegistry.defineVirtualMethods("ZombossDinoLaserActionDefinition", "ZombieActionDefinition", {
  createActionHandler() {
    return new ZombossDinoLaserActionHandler(this);
  },
});
export default ZombossDinoLaserActionHandler;
