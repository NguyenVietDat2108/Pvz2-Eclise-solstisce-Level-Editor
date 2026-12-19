/**
 * ZombossJumpActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossJumpActionHandler.
 * RTTI Inheritance: ZombossJumpActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2390ba8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import { ZombossJumpActionDefinition } from "./ZombossJumpActionDefinition.mjs";

export class ZombossJumpActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2390ba8",
    virtualSlotCount: 19,
    rttiChain: ["ZombossJumpActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onJumpStartAnimDone"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossJumpActionHandler");
    this.m_definition = actionSpec || null;
    this.m_elapsed = 0;
    this.m_hangTime = 1.2;
    this.m_lastAnimEvent = "";
  }

  // ZombossJumpActionHandler::vfunc_16 @ 0x6fd990
  startAction(board, zombie, actionState) {
    // ZombossJumpActionHandler::vfunc_16 (0x6fd990): binds "onJumpStartAnimDone", initializes JumpHeight/JumpHangTime
    const def = this.m_definition || actionState?.def || null;
    this.m_zombie = zombie || this.m_zombie || null;
    this.m_elapsed = 0;
    this.m_hangTime = Number(def?.m_jumpHangTime ?? def?.getField?.("JumpHangTime") ?? 1.2);
    this.m_lastAnimEvent = "onJumpStartAnimDone";
    if (actionState) {
      actionState.phase = "jump_start";
      actionState.jumpHeight = Number(def?.m_jumpHeight ?? def?.getField?.("JumpHeight") ?? 150);
      actionState.jumpHangTime = this.m_hangTime;
      actionState.endCallback = "onJumpStartAnimDone";
    }
    return true;
  }

  // ZombossJumpActionHandler::vfunc_17 @ 0x6fe2b4
  updateAction(board, zombie, dt, actionState) {
    // ZombossJumpActionHandler::vfunc_17 (0x6fe2b4): advances jump arc up to JumpHangTime
    const step = Number.isFinite(dt) ? Math.max(0, dt) : 0;
    this.m_elapsed += step;
    if (this.m_elapsed >= this.m_hangTime) {
      this.endAction(board, zombie || this.m_zombie, actionState);
      if (actionState) actionState.done = true;
      return false;
    }
    return true;
  }

  // ZombossJumpActionHandler::vfunc_18 @ 0x6fe4dc
  endAction(board, zombie, actionState) {
    // ZombossJumpActionHandler::vfunc_18 (0x6fe4dc): resolves owner and clears jump state
    if (actionState) actionState.phase = "jump_end";
    return true;
  }
}

if (typeof globalThis !== "undefined") {
  globalThis.__pvz2InstallZombossJumpCore = function installZombossJumpCore(reg) {
    if (!reg) return;
    reg.registerOopClass("ZombossJumpActionDefinition", ZombossJumpActionDefinition, "ZombieActionDefinition", ZombossJumpActionDefinition.binaryMetadata || null);
    reg.registerOopClass("ZombossJumpActionHandler", ZombossJumpActionHandler, "ZombieActionHandler", ZombossJumpActionHandler.binaryMetadata || null);
    installCppCores(reg, [{ classes: { ZombossJumpActionDefinition, ZombossJumpActionHandler } }]);
  };
}
