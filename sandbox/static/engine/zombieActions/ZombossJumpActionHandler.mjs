/**
 * ZombossJumpActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossJumpActionHandler.
 * RTTI Inheritance: ZombossJumpActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2390ba8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";

const FLT_MAX = 3.4028235e38;

export class ZombossJumpActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2390ba8",
    virtualSlotCount: 19,
    rttiChain: ["ZombossJumpActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onJumpStartAnimDone"],
  });

  constructor(definition = null) {
    super(definition);
    this.m_movementCurves = { m_sequenceNames: [], m_sequences: [] }; // +0x28
    this.m_jumpTarget = { mX: -1, mY: -1 }; // +0x58
    this.m_jumpMidAir = false; // +0x60
    this.m_jumpLandStartTime = FLT_MAX; // +0x64
    this.m_isFinished = false; // +0x20
  }

  // Helper sub_1485d4c @ 0x1485d4c: resolve owner zombie from RtWeakPtr at +0x18
  getOwnerZombie() {
    return this.m_zombie || this.ownerZombie || null;
  }

  // Helper sub_adcdfc @ 0xadcdfc: RTTI check / descriptor for ZombieZombossMech
  resolveRTTICheckDescriptor(z) {
    if (!z) return null;
    if (typeof z.isType === "function" && !z.isType("ZombieZombossMech") && !z.isZomboss) {
      return z;
    }
    return z;
  }

  // Helper sub_1485d04 @ 0x1485d04: resolve ZombossJumpActionDefinition at +0x10
  getActionDefinition() {
    return this.m_definition || this.definition || null;
  }

  // Helper sub_14d90fc @ 0x14d90fc: copy-construct RtWeakPtr
  wrapWeakPtr(target) {
    return target || this;
  }

  // Helper sub_14d90e4 @ 0x14d90e4: initialize empty RtWeakPtr callback
  createWeakPtrHandle() {
    return null;
  }

  // Helper sub_6fdddc @ 0x6fdddc: create RMethod delegate callback
  bindAnimCallbackDelegate(weakSelf, methodName) {
    const selfRef = weakSelf || this;
    return {
      target: selfRef,
      methodName: String(methodName || ""),
      invoke: (...args) => {
        if (selfRef && typeof selfRef[methodName] === "function") {
          return selfRef[methodName](...args);
        }
        return undefined;
      },
    };
  }

  // Helper sub_14484a4 @ 0x14484a4: play Zomboss jump start animation (rig->vfunc_79) with callback
  playZombossJumpStart(rig, callback) {
    if (!rig) return null;
    const clip = typeof rig.getJumpStartAnimName === "function" ? rig.getJumpStartAnimName() : "";
    if (typeof rig.playAnimWithCallback === "function") {
      return rig.playAnimWithCallback(clip, 0, callback);
    }
    rig._jumpStartCallback = callback;
    return clip;
  }

  // Helper sub_1448924 @ 0x1448924: play Zomboss jump land animation (rig->vfunc_81)
  playZombossJumpLand(rig, callback) {
    if (!rig) return null;
    const clip = typeof rig.getJumpLandAnimName === "function" ? rig.getJumpLandAnimName() : "";
    if (typeof rig.playAnimWithCallback === "function") {
      return rig.playAnimWithCallback(clip, 0, callback);
    }
    rig._jumpLandCallback = callback;
    return clip;
  }

  // Helper sub_b5ba50 @ 0xb5ba50: scale Zomboss animation speed during jump
  resolveScaleZombossAnimation(zomboss, speedScale) {
    if (!zomboss) return 1.0;
    const scale = Number.isFinite(speedScale) && speedScale > 0 ? speedScale : 1.0;
    zomboss._jumpAnimSpeedScale = scale;
    return scale;
  }

  // Helper sub_9dde68 @ 0x9dde68: query PopAnim label duration in seconds
  resolveDdeQueryClip(rig, animName) {
    if (rig && typeof rig.getAnimDuration === "function") {
      const dur = Number(rig.getAnimDuration(animName));
      if (Number.isFinite(dur) && dur >= 0) return dur;
    }
    return 0.5;
  }

  // Helper sub_ad7750 @ 0xad7750: read Zomboss internal timeline clock (+0x508)
  resolveReadZombossInternal(zomboss) {
    if (zomboss && typeof zomboss.m_actionClock === "number") return zomboss.m_actionClock;
    if (zomboss && typeof zomboss.stateElapsed === "number") return zomboss.stateElapsed;
    return 0.0;
  }

  // Helper sub_66eb28 @ 0x66eb28: lookup or create named sequence in CurveCollection_Float
  updateZombossDarkFireBreathActionHandlerInternal(curves, seqName) {
    const key = String(seqName || "x");
    if (!curves.m_sequenceNames) curves.m_sequenceNames = [];
    if (!curves.m_sequences) curves.m_sequences = [];
    let idx = curves.m_sequenceNames.indexOf(key);
    if (idx < 0) {
      idx = curves.m_sequenceNames.length;
      curves.m_sequenceNames.push(key);
      curves.m_sequences.push([]);
    }
    return curves.m_sequences[idx];
  }

  // Helper sub_6fdea0 @ 0x6fdea0 (calls sub_6fe520): build 3D x/y/z jump curve keyframes
  resolveFeBuildJump(startPos, targetPos, curves, apexHeight, startTime, startAnimDur, flightDur) {
    curves.m_sequenceNames = [];
    curves.m_sequences = [];
    const t0 = Number(startTime) || 0;
    const tTakeoff = t0 + Math.max(0, Number(startAnimDur) || 0);
    const tLand = tTakeoff + Math.max(0.05, Number(flightDur) || 0.6);
    const tMid = tTakeoff + 0.5 * (tLand - tTakeoff);

    const seqX = this.updateZombossDarkFireBreathActionHandlerInternal(curves, "x");
    seqX.push(
      { v0: startPos.x, v1: startPos.x, t0, t1: tTakeoff, interp: 0 },
      { v0: startPos.x, v1: targetPos.x, t0: tTakeoff, t1: tLand, interp: 1 }
    );
    const seqY = this.updateZombossDarkFireBreathActionHandlerInternal(curves, "y");
    seqY.push(
      { v0: startPos.y, v1: startPos.y, t0, t1: tTakeoff, interp: 0 },
      { v0: startPos.y, v1: targetPos.y, t0: tTakeoff, t1: tLand, interp: 1 }
    );
    const seqZ = this.updateZombossDarkFireBreathActionHandlerInternal(curves, "z");
    const apex = Number.isFinite(apexHeight) ? apexHeight : 120.0;
    seqZ.push(
      { v0: startPos.z, v1: startPos.z, t0, t1: tTakeoff, interp: 0 },
      { v0: startPos.z, v1: apex, t0: tTakeoff, t1: tMid, interp: 3 },
      { v0: apex, v1: 0.0, t0: tMid, t1: tLand, interp: 2 }
    );
    return curves;
  }

  // Helper sub_adff50 @ 0xadff50: sample x/y/z jump curves at Zomboss timeline clock and update position
  resolveSampleJumpCurves(zomboss, curves) {
    if (!zomboss || !curves || !Array.isArray(curves.m_sequences) || curves.m_sequences.length === 0) {
      return zomboss;
    }
    const t = this.resolveReadZombossInternal(zomboss);
    const sampleSeq = (seq) => {
      if (!Array.isArray(seq) || seq.length === 0) return null;
      for (let i = 0; i < seq.length; i++) {
        const seg = seq[i];
        if (t <= seg.t1 || i === seq.length - 1) {
          const span = seg.t1 - seg.t0;
          const u = span > 1e-6 ? Math.max(0, Math.min(1, (t - seg.t0) / span)) : 1;
          return seg.v0 + (seg.v1 - seg.v0) * u;
        }
      }
      return seq[seq.length - 1].v1;
    };
    const nx = sampleSeq(this.updateZombossDarkFireBreathActionHandlerInternal(curves, "x"));
    const ny = sampleSeq(this.updateZombossDarkFireBreathActionHandlerInternal(curves, "y"));
    const nz = sampleSeq(this.updateZombossDarkFireBreathActionHandlerInternal(curves, "z"));
    if (nx !== null) zomboss.m_posX = nx;
    if (ny !== null) zomboss.m_posY = ny;
    if (nz !== null) zomboss.m_posZ = nz;
    return zomboss;
  }

  // Helper sub_b3f150 @ 0xb3f150: restore Zomboss phase-appropriate grounded animation rate
  resolveRestoreZombossPhase(zomboss) {
    if (!zomboss) return null;
    zomboss._jumpAnimSpeedScale = 1.0;
    zomboss.m_posZ = 0.0;
    return zomboss;
  }

  // Helper sub_ad7b24 @ 0xad7b24: crush plants and zombies under Zomboss landing footprint
  resolveCrushPlantsZombies(zomboss, board = null) {
    if (!zomboss) return 0;
    const activeBoard = board || this.m_board || zomboss.board || null;
    if (!activeBoard || !Array.isArray(activeBoard.plants)) return 0;
    const targetCol = this.m_jumpTarget.mX;
    const targetRow = this.m_jumpTarget.mY;
    let crushed = 0;
    if (targetCol >= 0 && targetRow >= 0) {
      for (const p of activeBoard.plants) {
        if (p && !p.dead && p.col === targetCol && p.row === targetRow) {
          if (typeof activeBoard._damagePlantFromEat === "function") {
            activeBoard._damagePlantFromEat(zomboss, p, 99999);
            crushed++;
          }
        }
      }
    }
    return crushed;
  }

  // Helper sub_b5c228 @ 0xb5c228: check if stun/plant-food block interrupts Zomboss landing
  resolveCheckStunPlant(zomboss) {
    return !!(zomboss && zomboss._stunInterruptOnLand);
  }

  // Helper sub_ad96e8 @ 0xad96e8: transition Zomboss into stunned state (22)
  resolveTransitionZombossInto(zomboss) {
    if (zomboss) {
      zomboss.m_stunReason = 0;
      zomboss.m_state = 22;
    }
    return zomboss;
  }

  // Helper sub_1485fec @ 0x1485fec: mark ZombieActionHandler finished (+0x20 = 1)
  markActionCompleted() {
    this.m_isFinished = true;
    return true;
  }

  // Reflected RMethod callback @ 0x6fe1a8
  onJumpStartAnimDone() {
    this.m_jumpMidAir = true;
  }

  // vfunc_16 @ 0x6fd990
  startAction(board = null) {
    if (board) this.m_board = board;
    const rawOwner = this.getOwnerZombie();
    const zomboss = this.resolveRTTICheckDescriptor(rawOwner);
    const def = this.getActionDefinition();
    const getField = (k, fb) => {
      if (!def) return fb;
      if (typeof def.getField === "function") {
        const v = def.getField(k);
        return v !== undefined ? v : fb;
      }
      return def[k] !== undefined ? def[k] : fb;
    };

    const rig = zomboss && (zomboss.m_animRig || (typeof zomboss.getAnimRig === "function" ? zomboss.getAnimRig() : null));
    const weakSelf = this.wrapWeakPtr(this);
    const cb = this.bindAnimCallbackDelegate(weakSelf, "onJumpStartAnimDone");
    this.playZombossJumpStart(rig, cb);

    const animScale = Number(getField("JumpAnimSpeedScale", 1.0));
    this.resolveScaleZombossAnimation(zomboss, animScale);

    const targetX = ((this.m_jumpTarget.mX | 0) << 6) + 232;
    const targetY = ((this.m_jumpTarget.mY | 0) * 76) + 222;
    const startClip = rig && typeof rig.getJumpStartAnimName === "function" ? rig.getJumpStartAnimName() : "";
    const landClip = rig && typeof rig.getJumpLandAnimName === "function" ? rig.getJumpLandAnimName() : "";
    const startDur = this.resolveDdeQueryClip(rig, startClip);
    this.resolveDdeQueryClip(rig, landClip);

    const startPos = {
      x: Number(zomboss?.m_posX ?? zomboss?.x ?? targetX),
      y: Number(zomboss?.m_posY ?? zomboss?.y ?? targetY),
      z: Number(zomboss?.m_posZ ?? 0.0),
    };
    const now = this.resolveReadZombossInternal(zomboss);
    const apexHeight = Number(getField("JumpApex", 120.0));
    const flightTime = Number(getField("JumpTime", 0.75));
    this.resolveFeBuildJump(startPos, { x: targetX, y: targetY }, this.m_movementCurves, apexHeight, now, startDur, flightTime);

    const clockAfter = this.resolveReadZombossInternal(zomboss);
    this.m_jumpMidAir = false;
    this.m_isFinished = false;
    this.m_jumpLandStartTime = startDur + clockAfter + flightTime;
    return clockAfter;
  }

  // vfunc_17 @ 0x6fe2b4
  updateAction(board = null) {
    const rawOwner = this.getOwnerZombie();
    const zomboss = this.resolveRTTICheckDescriptor(rawOwner);
    this.resolveSampleJumpCurves(zomboss, this.m_movementCurves);

    if (this.m_jumpMidAir) {
      const curClock = this.resolveReadZombossInternal(zomboss);
      if (curClock > this.m_jumpLandStartTime) {
        const rig = zomboss && (zomboss.m_animRig || (typeof zomboss.getAnimRig === "function" ? zomboss.getAnimRig() : null));
        const nullCb = this.createWeakPtrHandle();
        this.playZombossJumpLand(rig, nullCb);
        this.resolveRestoreZombossPhase(zomboss);
        this.resolveCrushPlantsZombies(zomboss, board);
        this.m_jumpMidAir = false;
      }
    }

    const checkClock = this.resolveReadZombossInternal(zomboss);
    if (checkClock > this.m_jumpLandStartTime && this.resolveCheckStunPlant(zomboss)) {
      return this.resolveTransitionZombossInto(zomboss);
    }

    const seqX = this.updateZombossDarkFireBreathActionHandlerInternal(this.m_movementCurves, "x");
    const evalClock = this.resolveReadZombossInternal(zomboss);
    let curveActive = false;
    if (seqX.length > 0) {
      const firstT = seqX[0].t0;
      const lastT = seqX[seqX.length - 1].t1;
      if (firstT <= evalClock && lastT > evalClock) {
        curveActive = true;
      }
    }
    if (!curveActive) {
      this.markActionCompleted();
    }
    return evalClock;
  }

  // vfunc_18 @ 0x6fe4dc
  finishAction() {
    const rawOwner = this.getOwnerZombie();
    const zomboss = this.resolveRTTICheckDescriptor(rawOwner);
    return this.resolveRestoreZombossPhase(zomboss);
  }

  executeAction(board, z, actState, _ctx) {
    const { ROWS } = getApkShared();
    // MT19937 uniform row selection {Min: 0, Max: ROWS - 1}
    z.row = Math.floor(Math.random() * ROWS);
    z.visualRow = z.row;
    actState.cooldown = 8.0;
    return true;
  }
}

RtClassRegistry.registerOopClass("ZombossJumpActionHandler", ZombossJumpActionHandler, "ZombieActionHandler", ZombossJumpActionHandler.binaryMetadata);
RtClassRegistry.defineVirtualMethods("ZombossJumpActionDefinition", "ZombieActionDefinition", {
  createActionHandler() {
    return new ZombossJumpActionHandler(this);
  },
});
export default ZombossJumpActionHandler;
