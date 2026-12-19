/**
 * ZombossDarkWalkActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossDarkWalkActionHandler.
 * RTTI Inheritance: ZombossDarkWalkActionHandler -> ZombossWalkActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e37c8 (19 virtual slots)
 */
import { ZombossWalkActionHandler } from "./ZombossWalkActionHandler.mjs";
import { ZombossDarkWalkActionDefinition } from "./ZombossDarkWalkActionDefinition.mjs";
import { installCppCores } from "../core/CppCores.mjs";

function triggerDarkWalkStepEffects(board, zombie) {
  // libSnowie sub_8799c @ 0x8799c (inline hook): captures board+0x44 before calling orig_pvz2_0xabb580
  if (board && typeof board.shakeScreen === "function") {
    board.shakeScreen(0.9, 0.15);
  }
  if (board && typeof board._playSfx === "function") {
    board._playSfx("Play_Zomb_DarkAges_Zomboss_FS", zombie && Number.isFinite(Number(zombie.col)) ? Number(zombie.col) : 7);
  }
}

export class ZombossDarkWalkActionHandler extends ZombossWalkActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e37c8",
    virtualSlotCount: 19,
    rttiChain: ["ZombossDarkWalkActionHandler", "ZombossWalkActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["ZombieZombossMech", "Play_Zomb_DarkAges_Zomboss_FS"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossDarkWalkActionHandler");
    this.m_nextStepTime = 0; // +0x60
    this.m_walkVerticalChance = 1;
    this.m_walkPreferSquashChance = 1;
  }

  // ZombossDarkWalkActionHandler::vfunc_16 @ 0xb04fb8
  startAction(board, zombie, actionState) {
    const z = zombie || this.m_zombie || null;
    if (typeof super.startAction === "function") {
      super.startAction(board, z, actionState);
    }
    const animTime = Number((z && z.time) || (board && board.time) || 0);
    // 0xb04fb8: this->f32_60 = zombie->f32_508 + 0.45f
    this.m_nextStepTime = animTime + 0.45;
    return true;
  }

  // ZombossDarkWalkActionHandler::vfunc_17 @ 0xb0506c
  updateAction(board, zombie, dt, actionState) {
    // libSnowie sub_8799c @ 0x8799c (inline hook): screen shake step + Play_Zomb_DarkAges_Zomboss_FS
    const z = zombie || this.m_zombie || null;
    let res = false;
    if (typeof super.updateAction === "function") {
      res = super.updateAction(board, z, dt, actionState);
    }
    const animTime = Number((z && z.time) || (board && board.time) || 0);
    // 0xb0506c: if (this->f32_60 < zombie->f32_508) { this->f32_60 = s0 + 0.9f; sub_abb580(..., 0, -10, 0.15f, 0.9f); AudioMgr("Play_Zomb_DarkAges_Zomboss_FS"); }
    if (this.m_nextStepTime < animTime) {
      this.m_nextStepTime = animTime + 0.9;
      triggerDarkWalkStepEffects(board, z);
    }
    return res;
  }
}

if (typeof globalThis !== "undefined") {
  globalThis.__pvz2NewZombossDarkWalkActionHandler = function createZombossDarkWalkActionHandler(defObj) {
    return new ZombossDarkWalkActionHandler(defObj);
  };
  globalThis.__pvz2InstallZombossDarkWalkCore = function installZombossDarkWalkCore(reg) {
    if (!reg) return;
    reg.registerOopClass("ZombossDarkWalkActionDefinition", ZombossDarkWalkActionDefinition, "ZombossWalkActionDefinition", ZombossDarkWalkActionDefinition.binaryMetadata || null);
    reg.registerOopClass("ZombossDarkWalkActionHandler", ZombossDarkWalkActionHandler, "ZombossWalkActionHandler", ZombossDarkWalkActionHandler.binaryMetadata || null);
    installCppCores(reg, [{ classes: { ZombossDarkWalkActionDefinition, ZombossDarkWalkActionHandler } }]);
  };
}
