/**
 * ZombossHelmLostActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossHelmLostActionHandler.
 * RTTI Inheritance: ZombossHelmLostActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24039b8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import { ZombossHelmLostActionDefinition } from "./ZombossHelmLostActionDefinition.mjs";

export class ZombossHelmLostActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24039b8",
    virtualSlotCount: 19,
    rttiChain: ["ZombossHelmLostActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["ZombieZombossMech", "onRevealAnimationEnd"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossHelmLostActionHandler");
    this.m_definition = actionSpec || null;
    this.m_revealElapsed = 0;
    this.m_revealMinTime = 6;
    this.m_lastAnimEvent = "";
  }

  // ZombossHelmLostActionHandler::vfunc_16 @ 0xb959e4
  startAction(board, zombie, actionState) {
    // ZombossHelmLostActionHandler::vfunc_16 (0xb959e4): binds "onRevealAnimationEnd" and records IceCrustRevealMinTime
    const def = this.m_definition || actionState?.def || null;
    this.m_zombie = zombie || this.m_zombie || null;
    this.m_revealElapsed = 0;
    this.m_revealMinTime = Number(def?.m_iceCrustRevealMinTime ?? def?.getField?.("IceCrustRevealMinTime") ?? 6);
    this.m_lastAnimEvent = "onRevealAnimationEnd";
    if (actionState) {
      actionState.phase = "helm_lost_reveal";
      actionState.revealMinTime = this.m_revealMinTime;
      actionState.endCallback = "onRevealAnimationEnd";
    }
    return true;
  }

  // ZombossHelmLostActionHandler::vfunc_17 @ 0xb95cac
  updateAction(board, zombie, dt, actionState) {
    // ZombossHelmLostActionHandler::vfunc_17 (0xb95cac): compares elapsed time vs IceCrustRevealMinTime (+0x24)
    const step = Number.isFinite(dt) ? Math.max(0, dt) : 0;
    this.m_revealElapsed += step;
    if (this.m_revealElapsed > this.m_revealMinTime) {
      this.endAction(board, zombie || this.m_zombie, actionState);
      if (actionState) actionState.done = true;
      return false;
    }
    return true;
  }

  // ZombossHelmLostActionHandler::vfunc_18 @ 0xb95dc4
  endAction(board, zombie, actionState) {
    // ZombossHelmLostActionHandler::vfunc_18 (0xb95dc4): no-op return in C++
    if (actionState) actionState.phase = "helm_lost_end";
    return undefined;
  }
}

if (typeof globalThis !== "undefined") {
  globalThis.__pvz2InstallZombossHelmLostCore = function installZombossHelmLostCore(reg) {
    if (!reg) return;
    reg.registerOopClass("ZombossHelmLostActionDefinition", ZombossHelmLostActionDefinition, "ZombieActionDefinition", ZombossHelmLostActionDefinition.binaryMetadata || null);
    reg.registerOopClass("ZombossHelmLostActionHandler", ZombossHelmLostActionHandler, "ZombieActionHandler", ZombossHelmLostActionHandler.binaryMetadata || null);
    installCppCores(reg, [{ classes: { ZombossHelmLostActionDefinition, ZombossHelmLostActionHandler } }]);
  };
}
