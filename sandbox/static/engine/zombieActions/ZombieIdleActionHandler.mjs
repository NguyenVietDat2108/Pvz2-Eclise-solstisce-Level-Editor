/**
 * ZombieIdleActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieIdleActionHandler.
 * RTTI Inheritance: ZombieIdleActionHandler -> ZombieTimedActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2489af8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieTimedActionHandler } from "./ZombieTimedActionHandler.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import "./ZombieIdleActionDefinition.mjs";

export class ZombieIdleActionHandler extends ZombieTimedActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2489af8",
    virtualSlotCount: 19,
    rttiChain: ["ZombieIdleActionHandler", "ZombieTimedActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombieIdleActionHandler");
    this.m_endTime = 0;
  }

  // ZombieIdleActionHandler::vfunc_16 @ 0x1059b94
  startAction(boardArg, zombieArg, actionStateArg) {
    // 0x1059b94: invokes timed base start (0x10591b4) to sample [MinDuration (+0x58), MaxDuration (+0x5c)] into deadline f32_24 (+0x24),
    // then resolves owner zombie (0x1485d4c) and ZombieAnimRig (0x6de754) to play idle loop
    const z = this.cppZombie() || zombieArg || null;
    const b = (z && z.m_board) || boardArg || null;
    const getDefField = (key) => {
      const ownVal = this.cppField(key);
      if (ownVal !== undefined) return ownVal;
      if (actionStateArg && actionStateArg.def && typeof actionStateArg.def.getField === "function") {
        return actionStateArg.def.getField(key);
      }
      return undefined;
    };
    const rawMin = Number(getDefField("MinDuration") ?? 0);
    const minDur = Number.isFinite(rawMin) && rawMin >= 0 ? rawMin : 0;
    const rawMax = Number(getDefField("MaxDuration") ?? minDur);
    const maxDur = Number.isFinite(rawMax) ? Math.max(minDur, rawMax) : minDur;
    const duration = maxDur > minDur ? (minDur + Math.random() * (maxDur - minDur)) : minDur;
    const curTime = z && typeof z.cppTime === "function" ? z.cppTime() : Number((b && b.time) || 0);
    this.m_endTime = curTime + duration;
    this.m_done = false;
    if (actionStateArg) {
      actionStateArg.started = true;
      actionStateArg.done = false;
    }
    if (z && typeof z.cppPlayAnim === "function" && typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
      const clipReq = String(getDefField("AnimationToPlay") || "idle");
      const pam = typeof z.cppPam === "function" ? z.cppPam() : null;
      const api = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
      const playClip = (pam && api && typeof api.hasClip === "function" && api.hasClip(pam, clipReq)) ? clipReq : "idle";
      if (!pam || !api || typeof api.hasClip !== "function" || api.hasClip(pam, playClip)) {
        z.cppPlayAnim(playClip, "loop");
      }
    }
    return this.m_endTime;
  }

  // ZombieIdleActionHandler::vfunc_17 @ 0x1059c74
  updateAction(boardArg, zombieArg, _dt, actionStateArg) {
    // 0x1059c74: compares TimeMgr::GetInstance()->m_curTime < this->f32_24 (+0x24 @ 0x1059cc8); when expired, finishes via sub_1485fec (0x1485fec)
    const z = this.cppZombie() || zombieArg || null;
    const b = (z && z.m_board) || boardArg || null;
    const curTime = z && typeof z.cppTime === "function" ? z.cppTime() : Number((b && b.time) || 0);
    if (curTime < Number(this.m_endTime ?? 0)) {
      return this;
    }
    this.cppFinish();
    if (actionStateArg) {
      actionStateArg.done = true;
    }
    return this;
  }

  // ZombieIdleActionHandler::vfunc_18 @ 0x1059cf4
  endAction(_boardArg, _zombieArg, actionStateArg) {
    // 0x1059cf4: 1-instruction ret
    if (actionStateArg) {
      actionStateArg.done = true;
    }
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    const Reg = window.PvZ2Apk.RtClassRegistry;
    if (typeof Reg.ensureRegisteredClass === "function") {
      Reg.ensureRegisteredClass("ZombieActionHandler", "GameObject");
      Reg.ensureRegisteredClass("ZombieTimedActionHandler", "ZombieActionHandler");
      Reg.ensureRegisteredClass("ZombieIdleActionHandler", "ZombieTimedActionHandler");
    }
    installCppCores(Reg, [{ classes: { ZombieActionHandler, ZombieTimedActionHandler, ZombieIdleActionHandler } }]);
    const ZahCtor = (Reg.getClass?.("ZombieActionHandler")?.ctor || Reg.getConstructor?.("ZombieActionHandler"));
    const TahCtor = (Reg.getClass?.("ZombieTimedActionHandler")?.ctor || Reg.getConstructor?.("ZombieTimedActionHandler"));
    const IdleCtor = (Reg.getClass?.("ZombieIdleActionHandler")?.ctor || Reg.getConstructor?.("ZombieIdleActionHandler"));
    if (TahCtor && ZahCtor && TahCtor.prototype && ZahCtor.prototype && Object.getPrototypeOf(TahCtor.prototype) !== ZahCtor.prototype) {
      Object.setPrototypeOf(TahCtor.prototype, ZahCtor.prototype);
      Object.setPrototypeOf(TahCtor, ZahCtor);
    }
    if (IdleCtor && TahCtor && IdleCtor.prototype && TahCtor.prototype && Object.getPrototypeOf(IdleCtor.prototype) !== TahCtor.prototype) {
      Object.setPrototypeOf(IdleCtor.prototype, TahCtor.prototype);
      Object.setPrototypeOf(IdleCtor, TahCtor);
    }
  } else if (typeof setTimeout === "function") {
    setTimeout(_installSelf, 0);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
else if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
