/**
 * ZombieIdleActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieIdleActionHandler.
 * RTTI Inheritance: ZombieIdleActionHandler -> ZombieTimedActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2489af8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieTimedActionHandler } from "./ZombieTimedActionHandler.mjs";

export class ZombieIdleActionHandler extends ZombieTimedActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2489af8",
    virtualSlotCount: 19,
    rttiChain: [
      "ZombieIdleActionHandler",
      "ZombieTimedActionHandler",
      "ZombieActionHandler",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(definition = null) {
    super(definition);
    this.m_actionEndTime = 0.0;
    this.m_isFinished = false;
  }

  // sub_10591b4 @ 0x10591b4
  invokeBaseStartAction(board = null) {
    if (typeof super.startAction === "function") {
      return super.startAction(board);
    }
    const def = this.m_definition;
    const minD = Number(def?.MinDuration ?? def?.getField?.("MinDuration") ?? 1.0);
    const maxD = Math.max(minD, Number(def?.MaxDuration ?? def?.getField?.("MaxDuration") ?? minD));
    const curTime = Number(board?.m_curTime ?? 0);
    this.m_actionEndTime = curTime + 0.5 * (minD + maxD);
    return this.m_actionEndTime;
  }

  // sub_1485d4c @ 0x1485d4c
  getOwnerZombie() {
    return this.m_zombie || null;
  }

  // sub_14d90e4 @ 0x14d90e4
  createWeakPtrHandle() {
    return null;
  }

  // sub_1485fec @ 0x1485fec
  markActionCompleted() {
    this.m_isFinished = true;
    return 1;
  }

  // vfunc_16 @ 0x1059b94
  startAction(board = null) {
    this.m_isFinished = false;
    this.invokeBaseStartAction(board);
    const zombie = this.getOwnerZombie();
    const rig = zombie?.m_animRig || null;
    const nullCb = this.createWeakPtrHandle();
    if (rig) {
      rig.m_currentClip = "idle";
      rig.vfunc_32?.(nullCb);
    }
    return 1;
  }

  // vfunc_17 @ 0x1059c74
  updateAction(board = null, dt = 0) {
    const curTime = Number(board?.m_curTime ?? 0);
    if (curTime < Number(this.m_actionEndTime ?? 0)) {
      return this;
    }
    return this.markActionCompleted();
  }

  // vfunc_18 @ 0x1059cf4
  finishAction() {}

  executeAction(board, z, actState, ctx) {
    const { def, advancePhase } = ctx;
    const animName = def.getField("AnimationToPlay");
    // Without MinDuration a play-animation action lasts its clip (PharaohDOTEnd plays the 29-frame die)
    let animDur = 0;
    if (animName && def.getField("MinDuration") === undefined) {
      const rigA = window.SolsticeAnimRig;
      const zpamA = board._getPam("zombie", z.assetId || z.id);
      animDur = (rigA && zpamA && rigA.getClipDuration) ? Number(rigA.getClipDuration(zpamA, String(animName), 0)) || 0 : 0;
    }
    const minD = Number(def.getField("MinDuration") ?? (animDur > 0 ? animDur : 1.2));
    const maxD = Math.max(minD, Number(def.getField("MaxDuration") ?? minD));
    const dur = minD + Math.random() * (maxD - minD);
    if (animName) {
      z.eating = false;
      z._gsActive = false;
      z.smashClip = String(animName);
      z.smashTimer = Math.min(3.0, Math.max(0.4, dur));
      z.smashElapsed = 0;
    }
    if (z.isGeneralActor) {
      z._deferredPhaseAdvance = advancePhase;
      z._generalActionWait = dur;
    } else {
      advancePhase();
    }
    actState.cooldown = Math.max(2.0, dur + 1.5);
    return true;
  }
}

RtClassRegistry.registerOopClass(
  "ZombieIdleActionHandler",
  ZombieIdleActionHandler,
  "ZombieTimedActionHandler",
  ZombieIdleActionHandler.binaryMetadata
);
RtClassRegistry.defineVirtualMethods("ZombieIdleActionDefinition", "ZombieTimedActionDefinition", {
  createActionHandler() {
    return new ZombieIdleActionHandler(this);
  },
});
export default ZombieIdleActionHandler;
