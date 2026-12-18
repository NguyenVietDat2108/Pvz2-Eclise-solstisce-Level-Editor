/**
 * ZombieTimedActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieTimedActionHandler.
 * RTTI Inheritance: ZombieTimedActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2489988 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";

export class ZombieTimedActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2489988",
    virtualSlotCount: 19,
    rttiChain: ["ZombieTimedActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(definition = null) {
    super(definition);
    this.f32_24 = 0.0; // +0x24: action expiration time
    this.u8_20 = 0; // +0x20: finished flag
    this.m_remainingSec = 0.0;
    this.m_done = false;
  }

  // sub_1485d04 @ 0x1485d04: resolve ZombieTimedActionDefinition (+0x18)
  getActionDefinition(defOverride = null) {
    return defOverride || this.m_definition || null;
  }

  // sub_14a4210 @ 0x14a4210: sample uniform float in {Min, Max} via MT19937
  resolveSamplesDurationIn(minVal, maxVal) {
    const lo = Math.min(Number(minVal) || 0.0, Number(maxVal) || 0.0);
    const hi = Math.max(Number(minVal) || 0.0, Number(maxVal) || 0.0);
    if (hi <= lo) return lo;
    // MT19937 uniform float range {Min, Max}
    return lo + Math.random() * (hi - lo);
  }

  // sub_1485fec @ 0x1485fec: mark ZombieActionHandler finished (+0x20 = 1)
  markActionCompleted(actionState = null) {
    this.u8_20 = 1;
    this.m_done = true;
    if (actionState && typeof actionState === "object") {
      actionState.done = true;
    }
    return 1;
  }

  // vfunc_16 @ 0x10591b4
  // Resolves ZombieTimedActionDefinition via sub_1485d04, reads Time {Min, Max} (+0x58, +0x5c),
  // samples duration via sub_14a4210 (MT19937 uniform {Min, Max}), and stores end timestamp at +0x24.
  startAction(board = null, _zombie = null, defProps = null, actionState = null) {
    const def = this.getActionDefinition(defProps);
    const timeCfg = (def && (def.Time || def.Duration)) || null;
    let minT = 0.0;
    let maxT = 0.0;
    if (timeCfg && typeof timeCfg === "object") {
      minT = Number(timeCfg.Min ?? timeCfg.min ?? 0.0);
      maxT = Number(timeCfg.Max ?? timeCfg.max ?? minT);
    } else if (typeof timeCfg === "number") {
      minT = timeCfg;
      maxT = timeCfg;
    }
    const dur = Math.max(0.0, this.resolveSamplesDurationIn(minT, maxT));
    const curTime = Number((board && board.elapsedTime) || 0.0);
    this.u8_20 = 0;
    this.m_done = false;
    this.m_remainingSec = dur;
    this.f32_24 = curTime + dur;
    if (actionState && typeof actionState === "object") {
      actionState.started = true;
      actionState.done = false;
      actionState.duration = dur;
      actionState.endTime = this.f32_24;
    }
    return this.f32_24;
  }

  // vfunc_17 @ 0x10592f4
  // Compares TimeMgr::m_curTime against f32_24 (+0x24); once expired, invokes sub_1485fec to finish action.
  updateAction(board = null, _zombie = null, dt = 0.0, _defProps = null, actionState = null) {
    if (this.u8_20 || this.m_done) {
      return false;
    }
    if (typeof dt === "number" && dt > 0) {
      this.m_remainingSec = Math.max(0.0, this.m_remainingSec - dt);
      if (this.m_remainingSec <= 0.0) {
        this.markActionCompleted(actionState);
        return false;
      }
      return true;
    }
    const curTime = Number((board && board.elapsedTime) || 0.0);
    if (curTime >= this.f32_24) {
      this.markActionCompleted(actionState);
      return false;
    }
    return true;
  }

  // vfunc_18 @ 0x1059374
  finishAction() {}
}

RtClassRegistry.registerOopClass("ZombieTimedActionHandler", ZombieTimedActionHandler, "ZombieActionHandler", ZombieTimedActionHandler.binaryMetadata);
RtClassRegistry.defineVirtualMethods("ZombieTimedActionDefinition", "ZombieActionDefinition", {
  createActionHandler() {
    return new ZombieTimedActionHandler(this);
  },
});
export default ZombieTimedActionHandler;
