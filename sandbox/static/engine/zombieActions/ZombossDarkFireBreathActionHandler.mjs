/**
 * ZombossDarkFireBreathActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossDarkFireBreathActionHandler.
 * RTTI Inheritance: ZombossDarkFireBreathActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e30d8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";

export class ZombossDarkFireBreathActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e30d8",
    virtualSlotCount: 19,
    rttiChain: [
      "ZombossDarkFireBreathActionHandler",
      "ZombieActionHandler",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: [
      "ZombieZombossMech",
      "onFireBreathStartEnded",
      "firedistance",
      "onFireBreathEndEnded",
    ],
  });

  constructor(definition = null) {
    super(definition);
    this.m_fireRushCurves = { m_sequenceNames: [], m_sequences: [] };
    this.m_fireLastFilledColumn = 10;
    this.m_startedFire = false;
    this.m_startedOutro = false;
  }

  // sub_1485d4c @ 0x1485d4c
  getOwnerZombie() {
    return this.m_zombie || null;
  }

  // sub_14d90fc @ 0x14d90fc
  wrapWeakPtr(ref = null) {
    return ref;
  }

  // sub_6fdddc @ 0x6fdddc
  bindAnimCallbackDelegate(ref = null, callbackName = "") {
    return { target: ref, callbackName };
  }

  // sub_b00ce0 @ 0xb00ce0
  playObjectClip(rig = null, callback = null) {
    if (rig && typeof rig === "object") {
      rig.m_currentClip = "fire_attack";
      rig.m_onStopped = callback;
    }
    return 1;
  }

  // sub_b01760 @ 0xb01760
  playObjectClipSecondary(rig = null, callback = null) {
    if (rig && typeof rig === "object") {
      rig.m_currentClip = "fire_attack_end";
      rig.m_onStopped = callback;
    }
    return 1;
  }

  // sub_b01210 @ 0xb01210
  updateZombossDarkFireBreathActionHandlerInternal() {
    const def = this.m_definition;
    return {
      FlameDuration: Number(def?.FlameDuration ?? def?.getField?.("FlameDuration") ?? 3.5),
      StunDamageThreshold: Number(def?.StunDamageThreshold ?? def?.getField?.("StunDamageThreshold") ?? 2500.0),
    };
  }

  // sub_c3d428 @ 0xc3d428
  transitionZombieState(mech = null, nextState = 22, flag = 0) {
    if (mech) {
      mech.m_state = nextState;
    }
    return flag;
  }

  // sub_66eb28 @ 0x66eb28
  updateZombossDarkFireBreathActionHandlerInternalSecondary(curves = null, seqName = "firedistance") {
    if (!curves || !Array.isArray(curves.m_sequenceNames)) return [];
    const idx = curves.m_sequenceNames.indexOf(seqName);
    return idx >= 0 && Array.isArray(curves.m_sequences?.[idx]) ? curves.m_sequences[idx] : [];
  }

  // sub_66dab0 @ 0x66dab0
  updateZombossDarkFireBreathActionHandlerInternalTertiary(seq = null, t = 0) {
    if (!Array.isArray(seq) || seq.length === 0) return t * 320.0;
    const firstT = Number(seq[0]?.time ?? 0);
    const lastT = Number(seq[seq.length - 1]?.time ?? 1);
    if (t < firstT || t >= lastT) return -1.0;
    const frac = (t - firstT) / Math.max(0.001, lastT - firstT);
    const v0 = Number(seq[0]?.value ?? 0);
    const v1 = Number(seq[seq.length - 1]?.value ?? 512);
    return v0 + frac * (v1 - v0);
  }

  // sub_628308 @ 0x628308
  updateZombossDarkFireBreathActionHandlerInternalQuaternary(mech = null) {
    return {
      col: Number(mech?.m_col ?? mech?.col ?? 7),
      row: Number(mech?.m_row ?? mech?.row ?? 1),
    };
  }

  // sub_11d7814 @ 0x11d7814
  updateZombossDarkFireBreathActionHandlerInternalPhaseFive() {
    return "GridSquareCoveringFlame";
  }

  // sub_8ae4cc @ 0x8ae4cc
  resolveAeCcRegister(typeName = "GridSquareCoveringFlame", tableId = 66, active = 1) {
    return { typeName, tableId, active };
  }

  // sub_11d8488 @ 0x11d8488
  updateZombossDarkFireBreathActionHandlerInternalPhaseSix(flameObj = null, cell = null, instigator = null, duration = 3.5) {
    if (flameObj) {
      flameObj.col = Number(cell?.col ?? 0);
      flameObj.row = Number(cell?.row ?? 0);
      flameObj.instigator = instigator;
      flameObj.duration = Number(duration);
    }
    return flameObj;
  }

  onFireBreathStartEnded() {
    this.m_startedFire = true;
    this.m_fireLastFilledColumn = 10;
  }

  onFireBreathEndEnded() {
    this.m_isFinished = true;
  }

  // vfunc_16 @ 0xb00b14
  startAction(board = null) {
    const mech = this.getOwnerZombie() || { mechClass: "ZombieZombossMech" };
    mech.mechClass = "ZombieZombossMech";
    mech.m_fireBreathDamageTaken = 0.0;
    mech.m_fireBreathElapsed = 0.0;
    this.m_startedFire = false;
    this.m_startedOutro = false;
    this.m_fireLastFilledColumn = 10;
    const rig = mech.m_animRig || {};
    const cb = this.bindAnimCallbackDelegate(this.wrapWeakPtr(this), "onFireBreathStartEnded");
    return this.playObjectClip(rig, cb);
  }

  // vfunc_17 @ 0xb013b0
  updateAction(board = null, dt = 0) {
    const mech = this.getOwnerZombie() || { mechClass: "ZombieZombossMech" };
    if (mech.vfunc_221?.()) {
      return 0;
    }
    const def = this.updateZombossDarkFireBreathActionHandlerInternal();
    if (Number(mech.m_fireBreathDamageTaken ?? 0) > def.StunDamageThreshold) {
      mech.m_currentAction = null;
      return this.transitionZombieState(mech, 22, 0);
    }
    if (!this.m_startedFire || this.m_startedOutro) {
      return 0;
    }
    mech.m_fireBreathElapsed = Number(mech.m_fireBreathElapsed ?? 0) + Number(dt || 0);
    const seq = this.updateZombossDarkFireBreathActionHandlerInternalSecondary(this.m_fireRushCurves, "firedistance");
    const dist = this.updateZombossDarkFireBreathActionHandlerInternalTertiary(seq, mech.m_fireBreathElapsed);
    if (dist > 0) {
      const footprint = this.updateZombossDarkFireBreathActionHandlerInternalQuaternary(mech);
      const targetCol = Math.trunc(footprint.col + dist * -0.015625);
      if (targetCol < this.m_fireLastFilledColumn) {
        this.m_fireLastFilledColumn = targetCol;
        if (targetCol >= 0) {
          const flameType = this.updateZombossDarkFireBreathActionHandlerInternalPhaseFive();
          const f0 = this.resolveAeCcRegister(flameType, 66, 1);
          this.updateZombossDarkFireBreathActionHandlerInternalPhaseSix(f0, { col: targetCol, row: footprint.row }, mech, def.FlameDuration);
          const f1 = this.resolveAeCcRegister(flameType, 66, 1);
          this.updateZombossDarkFireBreathActionHandlerInternalPhaseSix(f1, { col: targetCol, row: footprint.row + 1 }, mech, def.FlameDuration);
        }
      }
      return 1;
    }
    this.m_startedOutro = true;
    const rig = mech.m_animRig || {};
    const cb = this.bindAnimCallbackDelegate(this.wrapWeakPtr(this), "onFireBreathEndEnded");
    return this.playObjectClipSecondary(rig, cb);
  }

  // vfunc_18 @ 0xb01a88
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

RtClassRegistry.registerOopClass(
  "ZombossDarkFireBreathActionHandler",
  ZombossDarkFireBreathActionHandler,
  "ZombieActionHandler",
  ZombossDarkFireBreathActionHandler.binaryMetadata
);
RtClassRegistry.defineVirtualMethods("ZombossDarkFireBreathActionDefinition", "ZombieActionDefinition", {
  createActionHandler() {
    return new ZombossDarkFireBreathActionHandler(this);
  },
});
export default ZombossDarkFireBreathActionHandler;
