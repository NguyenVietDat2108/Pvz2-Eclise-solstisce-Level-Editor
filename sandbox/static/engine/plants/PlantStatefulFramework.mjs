/**
 * PlantStatefulFramework.mjs
 * Pure ES6 implementation of libPVZ2.so PlantStatefulFramework.
 * RTTI Inheritance: PlantStatefulFramework -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2421450 (176 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantStatefulFramework extends PlantFramework {
  static STATE_NOTREADY = 0;
  static STATE_READY = 1;
  static STATE_DOINGSPECIAL = 2;
  static STATE_BEINGREMOVED = 3;
  static STATE_IDLE = 4;
  static STATE_PLANTFOOD = 5;
  static STATE_BEING_HELPED = 6;
  static STATE_EXHAUSTED = 7;
  static STATE_CHARGING = 8;
  static STATE_CYCLING = 9;
  static STATE_FRAMEWORK_BEGIN = 10;

  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2421450",
    virtualSlotCount: 176,
    rttiChain: ["PlantStatefulFramework", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(plant) {
    super(plant);
    this.m_plantState = PlantStatefulFramework.STATE_IDLE;
    this.m_stateAnimEventCallbacks = new Map(); // +0xe0 RB-tree keyed by stateId
    this.m_stateAnimRigSyncCallbacks = new Map(); // +0xc8 RB-tree keyed by stateId
    this.m_activeStateUpdateDelegate = null; // +0x50..+0x70
  }

  enterPlantState(nextStateId) {
    const prev = this.m_plantState;
    if (prev === nextStateId) return prev;
    this._invokeStateExit(prev, nextStateId);
    this.m_plantState = nextStateId;
    this._invokeStateEnter(nextStateId, prev);
    return nextStateId;
  }

  _invokeStateEnter(stateId, prevStateId) {
    switch (stateId) {
      case 0: return this.enterStateNotready(prevStateId);
      case 1: return this.enterStateReady(prevStateId);
      case 2: return this.enterStateDoingspecial(prevStateId);
      case 3: return this.enterStateBeingremoved(prevStateId);
      case 4: return this.enterStateIdle(prevStateId);
      case 5: return this.enterStatePlantfood(prevStateId);
      case 6: return this.enterStateBeingHelped(prevStateId);
      case 7: return this.enterStateExhausted(prevStateId);
      case 8: return this.enterStateCharging(prevStateId);
      case 9: return this.enterStateCycling(prevStateId);
      case 10: return this.enterStateFrameworkBegin(prevStateId);
      default: return undefined;
    }
  }

  _invokeStateUpdate(stateId, board, dt) {
    switch (stateId) {
      case 0: return this.updateStateNotready(board, dt);
      case 1: return this.updateStateReady(board, dt);
      case 2: return this.updateStateDoingspecial(board, dt);
      case 3: return this.updateStateBeingremoved(board, dt);
      case 4: return this.updateStateIdle(board, dt);
      case 5: return this.updateStatePlantfood(board, dt);
      case 6: return this.updateStateBeingHelped(board, dt);
      case 7: return this.updateStateExhausted(board, dt);
      case 8: return this.updateStateCharging(board, dt);
      case 9: return this.updateStateCycling(board, dt);
      case 10: return this.updateStateFrameworkBegin(board, dt);
      default: return undefined;
    }
  }

  _invokeStateExit(stateId, nextStateId) {
    switch (stateId) {
      case 0: return this.exitStateNotready(nextStateId);
      case 1: return this.exitStateReady(nextStateId);
      case 2: return this.exitStateDoingspecial(nextStateId);
      case 3: return this.exitStateBeingremoved(nextStateId);
      case 4: return this.exitStateIdle(nextStateId);
      case 5: return this.exitStatePlantfood(nextStateId);
      case 6: return this.exitStateBeingHelped(nextStateId);
      case 7: return this.exitStateExhausted(nextStateId);
      case 8: return this.exitStateCharging(nextStateId);
      case 9: return this.exitStateCycling(nextStateId);
      case 10: return this.exitStateFrameworkBegin(nextStateId);
      default: return undefined;
    }
  }

  // vfunc_36 @ 0xca6674 — PlantStatefulFramework::UpdatePlantAbility (loops while state i32_10 transitions)
  updatePlantAbility(board, dt = 1 / 60) {
    let result = false;
    let guard = 0;
    let prevState = this.m_plantState;
    do {
      if (typeof this.m_activeStateUpdateDelegate === "function") {
        result = this.m_activeStateUpdateDelegate.call(this, board, dt);
      } else {
        result = this._invokeStateUpdate(this.m_plantState, board, dt);
      }
      const changed = this.m_plantState !== prevState;
      prevState = this.m_plantState;
      guard += 1;
      if (!changed) break;
    } while (guard < 16);
    return result;
  }

  // vfunc_86 @ 0xca6a4c — PlantStatefulFramework::OnPlantAnimEvent (dispatches per-state callback map +0xe0)
  onPlantAnimEvent(board, eventName, animRig) {
    const curState = this.m_plant ? (this.m_plant.m_plantState ?? this.m_plantState) : this.m_plantState;
    if (this.m_stateAnimEventCallbacks && this.m_stateAnimEventCallbacks.has(curState)) {
      const fn = this.m_stateAnimEventCallbacks.get(curState);
      if (typeof fn === "function") {
        fn.call(this, board, eventName, animRig);
        return true;
      }
    }
    return false;
  }

  // vfunc_96 @ 0xca6acc — PlantStatefulFramework::SyncPlantAnimRigClips (dispatches per-state rig sync map +0xc8)
  syncPlantAnimRigClips(animRig) {
    const curState = this.m_plant ? (this.m_plant.m_plantState ?? this.m_plantState) : this.m_plantState;
    if (this.m_stateAnimRigSyncCallbacks && this.m_stateAnimRigSyncCallbacks.has(curState)) {
      const entry = this.m_stateAnimRigSyncCallbacks.get(curState);
      if (typeof entry === "function") {
        return entry.call(this, animRig);
      }
      if (entry && typeof entry.fn === "function") {
        return entry.fn.call(this, animRig, entry.clipArg);
      }
    }
    return this;
  }

  // vfunc_121 @ 0xca6bdc — STATE_NOTREADY enter
  enterStateNotready() {}

  // vfunc_122 @ 0xca6be0 — STATE_NOTREADY update
  updateStateNotready() {}

  // vfunc_123 @ 0xca6be4 — STATE_NOTREADY exit
  exitStateNotready() {}

  // vfunc_124 @ 0xca6be8 — STATE_NOTREADY auxiliary hook A
  vfunc_124() {}

  // vfunc_125 @ 0xca6bec — STATE_NOTREADY auxiliary hook B
  vfunc_125() {}

  // vfunc_126 @ 0xca6bf0 — STATE_READY enter
  enterStateReady() {}

  // vfunc_127 @ 0xca6bf4 — STATE_READY update
  updateStateReady() {}

  // vfunc_128 @ 0xca6bf8 — STATE_READY exit
  exitStateReady() {}

  // vfunc_129 @ 0xca6bfc — STATE_READY auxiliary hook A
  vfunc_129() {}

  // vfunc_130 @ 0xca6c00 — STATE_READY auxiliary hook B
  vfunc_130() {}

  // vfunc_131 @ 0xca6c04 — STATE_DOINGSPECIAL enter
  enterStateDoingspecial() {}

  // vfunc_132 @ 0xca6c08 — STATE_DOINGSPECIAL update
  updateStateDoingspecial() {}

  // vfunc_133 @ 0xca6c0c — STATE_DOINGSPECIAL exit
  exitStateDoingspecial() {}

  // vfunc_134 @ 0xca6c10 — STATE_DOINGSPECIAL auxiliary hook A
  vfunc_134() {}

  // vfunc_135 @ 0xca6c14 — STATE_DOINGSPECIAL auxiliary hook B
  vfunc_135() {}

  // vfunc_136 @ 0xca6c18 — STATE_BEINGREMOVED enter
  enterStateBeingremoved() {}

  // vfunc_137 @ 0xca6c1c — STATE_BEINGREMOVED update
  updateStateBeingremoved() {}

  // vfunc_138 @ 0xca6c20 — STATE_BEINGREMOVED exit
  exitStateBeingremoved() {}

  // vfunc_139 @ 0xca6c24 — STATE_BEINGREMOVED auxiliary hook A
  vfunc_139() {}

  // vfunc_140 @ 0xca6c28 — STATE_BEINGREMOVED auxiliary hook B
  vfunc_140() {}

  // vfunc_141 @ 0xca6c2c — STATE_IDLE enter
  enterStateIdle() {}

  // vfunc_142 @ 0xca6c30 — STATE_IDLE update
  updateStateIdle() {}

  // vfunc_143 @ 0xca6c34 — STATE_IDLE exit
  exitStateIdle() {}

  // vfunc_144 @ 0xca6c38 — STATE_IDLE auxiliary hook A
  vfunc_144() {}

  // vfunc_145 @ 0xca6c3c — STATE_IDLE auxiliary hook B
  vfunc_145() {}

  // vfunc_146 @ 0xca6c40 — STATE_PLANTFOOD enter
  enterStatePlantfood() {}

  // vfunc_147 @ 0xca6c44 — STATE_PLANTFOOD update
  updateStatePlantfood() {}

  // vfunc_148 @ 0xca6c48 — STATE_PLANTFOOD exit
  exitStatePlantfood() {}

  // vfunc_149 @ 0xca6c4c — STATE_PLANTFOOD auxiliary hook A
  vfunc_149() {}

  // vfunc_150 @ 0xca6c50 — STATE_PLANTFOOD auxiliary hook B
  vfunc_150() {}

  // vfunc_151 @ 0xca6c54 — STATE_BEING_HELPED enter
  enterStateBeingHelped() {}

  // vfunc_152 @ 0xca6c58 — STATE_BEING_HELPED update
  updateStateBeingHelped() {}

  // vfunc_153 @ 0xca6c5c — STATE_BEING_HELPED exit
  exitStateBeingHelped() {}

  // vfunc_154 @ 0xca6c60 — STATE_BEING_HELPED auxiliary hook A
  vfunc_154() {}

  // vfunc_155 @ 0xca6c64 — STATE_BEING_HELPED auxiliary hook B
  vfunc_155() {}

  // vfunc_156 @ 0xca6c68 — STATE_EXHAUSTED enter
  enterStateExhausted() {}

  // vfunc_157 @ 0xca6c6c — STATE_EXHAUSTED update
  updateStateExhausted() {}

  // vfunc_158 @ 0xca6c70 — STATE_EXHAUSTED exit
  exitStateExhausted() {}

  // vfunc_159 @ 0xca6c74 — STATE_EXHAUSTED auxiliary hook A
  vfunc_159() {}

  // vfunc_160 @ 0xca6c78 — STATE_EXHAUSTED auxiliary hook B
  vfunc_160() {}

  // vfunc_161 @ 0xca6c7c — STATE_CHARGING enter
  enterStateCharging() {}

  // vfunc_162 @ 0xca6c80 — STATE_CHARGING update
  updateStateCharging() {}

  // vfunc_163 @ 0xca6c84 — STATE_CHARGING exit
  exitStateCharging() {}

  // vfunc_164 @ 0xca6c88 — STATE_CHARGING auxiliary hook A
  vfunc_164() {}

  // vfunc_165 @ 0xca6c8c — STATE_CHARGING auxiliary hook B
  vfunc_165() {}

  // vfunc_166 @ 0xca6c90 — STATE_CYCLING enter
  enterStateCycling() {}

  // vfunc_167 @ 0xca6c94 — STATE_CYCLING update
  updateStateCycling() {}

  // vfunc_168 @ 0xca6c98 — STATE_CYCLING exit
  exitStateCycling() {}

  // vfunc_169 @ 0xca6c9c — STATE_CYCLING auxiliary hook A
  vfunc_169() {}

  // vfunc_170 @ 0xca6ca0 — STATE_CYCLING auxiliary hook B
  vfunc_170() {}

  // vfunc_171 @ 0xca6ca4 — STATE_FRAMEWORK_BEGIN enter
  enterStateFrameworkBegin() {}

  // vfunc_172 @ 0xca6ca8 — STATE_FRAMEWORK_BEGIN update
  updateStateFrameworkBegin() {}

  // vfunc_173 @ 0xca6cac — STATE_FRAMEWORK_BEGIN exit
  exitStateFrameworkBegin() {}

  // vfunc_174 @ 0xca6cb0 — STATE_FRAMEWORK_BEGIN auxiliary hook A
  vfunc_174() {}

  // vfunc_175 @ 0xca6cb4 — STATE_FRAMEWORK_BEGIN auxiliary hook B
  vfunc_175() {}
}

RtClassRegistry.registerOopClass("PlantStatefulFramework", PlantStatefulFramework, "PlantFramework", PlantStatefulFramework.binaryMetadata);
export { getApkShared };
export default PlantStatefulFramework;
