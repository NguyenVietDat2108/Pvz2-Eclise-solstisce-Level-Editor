/**
 * ZombossWalkActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossWalkActionHandler.
 * RTTI Inheritance: ZombossWalkActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2390a38 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";

export class ZombossWalkActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2390a38",
    virtualSlotCount: 19,
    rttiChain: ["ZombossWalkActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(definition = null) {
    super(definition);
    this.m_walkTarget = { mX: 7, mY: 2 };
    this.m_walkDirection = 0;
    this.m_movementCurves = { m_sequenceNames: [], m_sequences: [] };
    this._ownerZomboss = null;
    this._walkElapsed = 0;
    this._walkDuration = 1.0;
    this._actionDone = false;
  }

  // sub_1485d4c @ 0x1485d4c & sub_adcdfc @ 0xadcdfc: resolve owning ZombieZombossMech
  _resolveZombossMech(ownerHint = null) {
    const z = ownerHint || this._ownerZomboss || this.m_zombie || null;
    this._ownerZomboss = z;
    return z;
  }

  // sub_6fc460 @ 0x6fc460: build "x", "y", "z" linear movement curves across clip duration
  resolveFcBuildLinear(startPos, targetPos, duration) {
    const dur = Math.max(0.05, Number(duration || 1.0));
    this._walkDuration = dur;
    this._walkElapsed = 0;
    this.m_movementCurves = {
      m_sequenceNames: ["x", "y", "z"],
      m_sequences: [
        { start: Number(startPos.x || 0), end: Number(targetPos.x || 0), duration: dur },
        { start: Number(startPos.y || 0), end: Number(targetPos.y || 0), duration: dur },
        { start: Number(startPos.z || 0), end: Number(targetPos.z || 0), duration: dur },
      ],
    };
    return this.m_movementCurves;
  }

  // sub_66eb28 @ 0x66eb28 & sub_66dab0 @ 0x66dab0: evaluate CurveCollection_Float sequence and check completion
  _sampleCurve(axisName, t) {
    const idx = this.m_movementCurves.m_sequenceNames.indexOf(axisName);
    if (idx < 0) return 0;
    const seq = this.m_movementCurves.m_sequences[idx];
    if (!seq) return 0;
    const alpha = Math.min(1.0, Math.max(0.0, Number(t || 0) / Math.max(0.05, seq.duration)));
    return seq.start + (seq.end - seq.start) * alpha;
  }

  // sub_b5c228 @ 0xb5c228 & sub_ad96e8 @ 0xad96e8: check if Zomboss was stunned by a plant during walk
  _checkPlantStunInterrupt(zomboss) {
    if (!zomboss) return false;
    return Boolean(zomboss.stunned || Number(zomboss.stunTimer || 0) > 0);
  }

  // sub_b5c3f0 @ 0xb5c3f0: crush overlapping plants and grid items along Zomboss walk path
  resolveCrushOverlappingPlants(board, zomboss) {
    if (!board || !zomboss || !Array.isArray(board.plants)) return 0;
    const { LAWN_X, CELL_W } = getApkShared();
    let crushed = 0;
    for (const p of board.plants) {
      if (!p || p.hp <= 0 || p.row !== zomboss.row) continue;
      const px = Number(p.x ?? (LAWN_X + (Number(p.col || 0) + 0.5) * CELL_W));
      if (Math.abs(px - Number(zomboss.x || 0)) <= CELL_W * 0.65) {
        p.hp = 0;
        crushed++;
      }
    }
    return crushed;
  }

  // sub_1485d4c @ 0x1485d4c: resolve owning entity from action handler weak pointer
  getOwnerZombie(ownerHint = null) {
    return ownerHint || this._ownerZomboss || this.m_zombie || null;
  }

  // sub_adcdfc @ 0xadcdfc: lazy singleton RTTI descriptor accessor for ZombieZombossMech
  resolveLazySingletonRTTI() {
    if (typeof RtClassRegistry !== "undefined" && RtClassRegistry && typeof RtClassRegistry.getClass === "function") {
      return RtClassRegistry.getClass("ZombieZombossMech") || "ZombieZombossMech";
    }
    return "ZombieZombossMech";
  }

  // sub_14d90e4 @ 0x14d90e4: RtWeakPtr default-init / reset helper
  createWeakPtrHandle() {
    return null;
  }

  // sub_b3f150 @ 0xb3f150: trigger directional Zomboss walk animation
  resolveTriggerDirectionalZomboss(zomboss, direction) {
    if (!zomboss) return "";
    const clip = direction === 1 ? "walk_up" : direction === 2 ? "walk_down" : "walk";
    zomboss._walkClip = clip;
    return clip;
  }

  // sub_9de1bc @ 0x9de1bc: query rig animation frame rate (default 30 FPS)
  resolveDeBcQuery(zomboss) {
    return Number((zomboss && zomboss.animFps) || 30.0);
  }

  // sub_9dde68 @ 0x9dde68: query rig animation frame count / duration for clip
  resolveDdeQueryClip(zomboss, clipName, fallbackDur = 1.2) {
    if (zomboss && typeof zomboss.getClipDuration === "function") {
      return Number(zomboss.getClipDuration(clipName, fallbackDur) || fallbackDur);
    }
    return Number(fallbackDur || 1.2);
  }

  // sub_adaf28 @ 0xadaf28: resolve active Zomboss rig instance
  resolveResolveActiveZomboss(zomboss) {
    return (zomboss && zomboss.m_animRig) || zomboss || null;
  }

  // sub_ad7750 @ 0xad7750: resolve Zomboss mech timer / walk curve duration
  resolveResolveZombossMech(zomboss, fallbackDur = 1.2) {
    return Number((zomboss && zomboss._walkDurationOverride) || fallbackDur || 1.2);
  }

  // sub_66eb28 @ 0x66eb28: sample CurveCollection_Float axis at elapsed time
  updateZombossDarkFireBreathActionHandlerInternal(axisName, t) {
    const idx = this.m_movementCurves.m_sequenceNames.indexOf(axisName);
    if (idx < 0) return 0;
    const seq = this.m_movementCurves.m_sequences[idx];
    if (!seq) return 0;
    const alpha = Math.min(1.0, Math.max(0.0, Number(t || 0) / Math.max(0.05, seq.duration)));
    return seq.start + (seq.end - seq.start) * alpha;
  }

  // sub_66dab0 @ 0x66dab0: check whether CurveCollection_Float sequence finished
  updateZombossDarkFireBreathActionHandlerInternalSecondary(elapsed, duration) {
    return Number(elapsed || 0) >= Math.max(0.05, Number(duration || 1.0));
  }

  // sub_b5c228 @ 0xb5c228: check if Zomboss received a plant stun interrupt
  resolveCheckZombossReceived(zomboss) {
    return Boolean(zomboss && (zomboss.stunned || Number(zomboss.stunTimer || 0) > 0));
  }

  // sub_ad96e8 @ 0xad96e8: handle Zomboss walk stun interruption state change
  resolveHandleZombossWalk(zomboss) {
    if (zomboss) zomboss._walkInterrupted = true;
    this._actionDone = true;
    return true;
  }

  // sub_1485fec @ 0x1485fec: mark ZombieActionHandler finished/completed
  markActionCompleted() {
    this._actionDone = true;
    return true;
  }

  // vfunc_16 @ 0x6fc278
  // Computes 600p target (col*64 + 232, row*76 + 222), resolves ZombieZombossMech (0x1485d4c / sub_adcdfc),
  // triggers directional walk animation (0x14d90e4 / sub_b3f150), queries clip duration (0x9de1bc / 0x9dde68 /
  // sub_adaf28 / sub_ad7750), and builds "x"/"y"/"z" interpolation curves (sub_6fc460).
  startAction(board = null, ownerHint = null, clipDuration = 1.2) {
    const mechRtti = this.resolveLazySingletonRTTI();
    const zomboss = this.getOwnerZombie(ownerHint) || this._resolveZombossMech(ownerHint);
    this._ownerZomboss = zomboss;
    if (!zomboss || !mechRtti) return false;
    this._actionDone = false;
    this.createWeakPtrHandle();
    const rig = this.resolveResolveActiveZomboss(zomboss);
    const clipName = this.resolveTriggerDirectionalZomboss(zomboss, this.m_walkDirection);
    const fps = this.resolveDeBcQuery(rig);
    const baseDur = this.resolveResolveZombossMech(zomboss, clipDuration);
    const resolvedDur = Math.max(0.05, fps > 0 ? this.resolveDdeQueryClip(rig, clipName, baseDur) : baseDur);
    const col = Number(this.m_walkTarget.mX ?? 7);
    const row = Number(this.m_walkTarget.mY ?? zomboss.row ?? 2);
    const targetBoardX = col * 64 + 232;
    const targetBoardY = row * 76 + 222;
    const startPos = {
      x: Number(zomboss.boardX ?? targetBoardX),
      y: Number(zomboss.boardY ?? (Number(zomboss.row || 0) * 76 + 222)),
      z: Number(zomboss.boardZ ?? 0),
    };
    this.resolveFcBuildLinear(startPos, { x: targetBoardX, y: targetBoardY, z: startPos.z }, resolvedDur);
    return true;
  }

  // vfunc_17 @ 0x6fc814
  // Samples "x", "y", "z" movement curves (sub_66eb28 / sub_66dab0 / sub_ad7750) onto ZombieZombossMech
  // (0x1485d4c / sub_adcdfc), checks stun interruption (sub_b5c228 -> sub_ad96e8), crushes trampled entities
  // (sub_b5c3f0), and completes the action (0x1485fec) when the curve finishes.
  updateAction(board = null, dt = 1 / 60) {
    const mechRtti = this.resolveLazySingletonRTTI();
    const zomboss = this.getOwnerZombie() || this._resolveZombossMech();
    if (!zomboss || !mechRtti || this._actionDone) return false;
    if (this.resolveCheckZombossReceived(zomboss)) {
      this.resolveHandleZombossWalk(zomboss);
      return false;
    }
    this._walkElapsed += Math.max(0, Number(dt || 0));
    const bx = this.updateZombossDarkFireBreathActionHandlerInternal("x", this._walkElapsed);
    const by = this.updateZombossDarkFireBreathActionHandlerInternal("y", this._walkElapsed);
    const bz = this.updateZombossDarkFireBreathActionHandlerInternal("z", this._walkElapsed);
    zomboss.boardX = bx;
    zomboss.boardY = by;
    zomboss.boardZ = bz;
    const { LAWN_X, CELL_W, ROWS, clamp } = getApkShared();
    if (CELL_W && LAWN_X !== undefined) {
      const colFloat = (bx - 232) / 64.0;
      const rowIdx = clamp(Math.round((by - 222) / 76.0), 0, ROWS - 1);
      zomboss.x = LAWN_X + (colFloat + 0.5) * CELL_W;
      zomboss.row = rowIdx;
      zomboss.visualRow = rowIdx;
    }
    this.resolveCrushOverlappingPlants(board, zomboss);
    const maxDur = this.resolveResolveZombossMech(zomboss, this._walkDuration);
    if (this.updateZombossDarkFireBreathActionHandlerInternalSecondary(this._walkElapsed, maxDur)) {
      this.markActionCompleted();
    }
    return !this._actionDone;
  }

  // vfunc_18 @ 0x6fca60
  finishAction() {}

  executeAction(board, z, actState, ctx) {
    const { LAWN_X, CELL_W, COLS, ROWS, clamp } = getApkShared();
    const { def, oc, advancePhase } = ctx;
    const stopCol = def.getField("StopAtColumn");
    if (typeof stopCol === "number" && Number.isFinite(stopCol)) {
      const stopX = LAWN_X + (clamp(stopCol, 0, COLS - 1) + 0.5) * CELL_W;
      if (z.x > stopX) z.x = stopX;
    } else if (def.getField("WalkBackwards")) {
      z.x = Math.min(LAWN_X + (COLS - 0.5) * CELL_W, z.x + CELL_W);
    }
    if ((oc === "ZombossWalkActionDefinition" || oc === "ZombossDarkWalkActionDefinition" || oc === "ZombossDinoWalkActionDefinition") && Math.random() < Number(def.getField("WalkVerticalChance") ?? 0.65)) {
      z.row = clamp(z.row + (Math.random() < 0.5 ? -1 : 1), 0, ROWS - 1);
      z.visualRow = z.row;
    }
    advancePhase();
    actState.cooldown = 4.5;
    return true;
  }
}

RtClassRegistry.registerOopClass("ZombossWalkActionHandler", ZombossWalkActionHandler, "ZombieActionHandler", ZombossWalkActionHandler.binaryMetadata);
RtClassRegistry.defineVirtualMethods("ZombossWalkActionDefinition", "ZombieActionDefinition", {
  createActionHandler() {
    return new ZombossWalkActionHandler(this);
  },
});
export default ZombossWalkActionHandler;
