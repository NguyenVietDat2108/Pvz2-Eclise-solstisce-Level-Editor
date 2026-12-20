/**
 * ZombossEightiesSwapJamActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossEightiesSwapJamActionHandler.
 * RTTI Inheritance: ZombossEightiesSwapJamActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23eed68 (19 virtual slots)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombossEightiesSwapJamActionDefinition } from "./ZombossEightiesSwapJamActionDefinition.mjs";
import { installCppCores } from "../core/CppCores.mjs";

function dispatchActionEventSubSystem(board, eventName, payload) {
  // libSnowie sub_9d540 @ 0x9d540 (inline hook): forwards action events through ActionEventSubSystem
  if (board && typeof board._dispatchActionEvent === "function") {
    board._dispatchActionEvent(eventName, payload);
  }
}

export class ZombossEightiesSwapJamActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23eed68",
    virtualSlotCount: 19,
    rttiChain: ["ZombossEightiesSwapJamActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["speaker_zomboss"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossEightiesSwapJamActionHandler");
    this.m_speakerClip = "speaker_zomboss";
    this.m_done = false;
  }

  // ZombossEightiesSwapJamActionHandler::vfunc_16 @ 0xb40a74
  startAction(board, zombie) {
    // libSnowie sub_9d540 @ 0x9d540 (inline hook): ActionEventSubSystem dispatch on jam swap
    const z = zombie || this.m_zombie || null;
    this.m_done = false;
    // ZombossEightiesSwapJamActionHandler::vfunc_16 (0xb40a74): iterates columns (index 0..5, x23=6) checking speaker_zomboss
    if (board && typeof board._r4_findMusicalJamModuleData === "function" && typeof board._r4_applyMusicalJam === "function") {
      const jamOd = board._r4_findMusicalJamModuleData();
      const jamKeys = Object.keys((jamOd && jamOd.JamsToMusicSwitches) || {});
      if (jamKeys.length > 0) {
        const nextJam = jamKeys[Math.floor(Math.random() * jamKeys.length)];
        board._r4_applyMusicalJam(nextJam);
      }
    }
    this.m_speakerClip = "speaker_zomboss";
    if (z) {
      z._eightiesSpeakerClip = "speaker_zomboss";
    }
    dispatchActionEventSubSystem(board, "speaker_zomboss", { zombie: z, handler: this });
    return true;
  }

  // ZombossEightiesSwapJamActionHandler::vfunc_17 @ 0xb40cf4
  updateAction() {
    // 0xb40cf4 is a 1-instruction immediate return (4 bytes); completes immediately
    this.m_done = true;
    this.cppFinish();
    return true;
  }
}

if (typeof globalThis !== "undefined") {
  globalThis.__pvz2NewZombossEightiesSwapJamActionHandler = function createZombossEightiesSwapJamActionHandler(defObj) {
    return new ZombossEightiesSwapJamActionHandler(defObj);
  };
  globalThis.__pvz2InstallZombossEightiesSwapJamCore = function installZombossEightiesSwapJamCore(reg) {
    if (!reg) return;
    reg.registerOopClass("ZombossEightiesSwapJamActionDefinition", ZombossEightiesSwapJamActionDefinition, "ZombieActionDefinition", ZombossEightiesSwapJamActionDefinition.binaryMetadata || null);
    reg.registerOopClass("ZombossEightiesSwapJamActionHandler", ZombossEightiesSwapJamActionHandler, "ZombieActionHandler", ZombossEightiesSwapJamActionHandler.binaryMetadata || null);
    installCppCores(reg, [{ classes: { ZombossEightiesSwapJamActionDefinition, ZombossEightiesSwapJamActionHandler } }]);
  };
}
