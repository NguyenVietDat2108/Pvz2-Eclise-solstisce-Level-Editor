/**
 * ZombossDinoWalkActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossDinoWalkActionHandler.
 * RTTI Inheritance: ZombossDinoWalkActionHandler -> ZombossWalkActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e6a58 (19 virtual slots)
 */
import { ZombossWalkActionHandler } from "./ZombossWalkActionHandler.mjs";
import { ZombossDinoWalkActionDefinition } from "./ZombossDinoWalkActionDefinition.mjs";
import { installCppCores } from "../core/CppCores.mjs";

function triggerBoardShakeWithHook(board, intensity, duration) {
  // libSnowie sub_8799c @ 0x8799c (inline hook): captures board+0x44 before calling orig_pvz2_0xabb580
  if (board && typeof board.shakeScreen === "function") {
    board.shakeScreen(intensity, duration);
  }
}

export class ZombossDinoWalkActionHandler extends ZombossWalkActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e6a58",
    virtualSlotCount: 19,
    rttiChain: ["ZombossDinoWalkActionHandler", "ZombossWalkActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["ZombieZombossMech"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossDinoWalkActionHandler");
    this.m_nextStepTime = 0; // +0x60
    this.m_walkVerticalChance = 1;
    this.m_walkPreferSquashChance = 1;
  }

  // ZombossDinoWalkActionHandler::vfunc_16 @ 0xb12b24
  startAction(board, zombie, actionState) {
    const z = zombie || this.m_zombie || null;
    if (typeof super.startAction === "function") {
      super.startAction(board, z, actionState);
    }
    const animTime = Number((z && z.time) || (board && board.time) || 0);
    // 0xb12b24: this->f32_60 = zombie->f32_508 + 0.45f
    this.m_nextStepTime = animTime + 0.45;
    return true;
  }

  // ZombossDinoWalkActionHandler::vfunc_17 @ 0xb12bd8
  updateAction(board, zombie, dt, actionState) {
    // libSnowie sub_8799c @ 0x8799c (inline hook): screen shake step via sub_abb580
    const z = zombie || this.m_zombie || null;
    let res = false;
    if (typeof super.updateAction === "function") {
      res = super.updateAction(board, z, dt, actionState);
    }
    const animTime = Number((z && z.time) || (board && board.time) || 0);
    // 0xb12bd8: if (this->f32_60 < zombie->f32_508) { this->f32_60 = s0 + 0.9f; sub_abb580(..., 0, -10, 0.15f, 0.9f); }
    if (this.m_nextStepTime < animTime) {
      this.m_nextStepTime = animTime + 0.9;
      triggerBoardShakeWithHook(board, 0.9, 0.15);
    }
    return res;
  }
}

if (typeof globalThis !== "undefined") {
  globalThis.__pvz2NewZombossDinoWalkActionHandler = function createZombossDinoWalkActionHandler(defObj) {
    return new ZombossDinoWalkActionHandler(defObj);
  };
  globalThis.__pvz2InstallZombossDinoWalkCore = function installZombossDinoWalkCore(reg) {
    if (!reg) return;
    reg.registerOopClass("ZombossDinoWalkActionDefinition", ZombossDinoWalkActionDefinition, "ZombossWalkActionDefinition", ZombossDinoWalkActionDefinition.binaryMetadata || null);
    reg.registerOopClass("ZombossDinoWalkActionHandler", ZombossDinoWalkActionHandler, "ZombossWalkActionHandler", ZombossDinoWalkActionHandler.binaryMetadata || null);
    installCppCores(reg, [{ classes: { ZombossDinoWalkActionDefinition, ZombossDinoWalkActionHandler } }]);
  };
}
