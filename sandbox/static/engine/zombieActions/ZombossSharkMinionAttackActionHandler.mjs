/**
 * ZombossSharkMinionAttackActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossSharkMinionAttackActionHandler.
 * RTTI Inheritance: ZombossSharkMinionAttackActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23db0f8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import { ZombossSharkMinionAttackActionDefinition } from "./ZombossSharkMinionAttackActionDefinition.mjs";

export class ZombossSharkMinionAttackActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23db0f8",
    virtualSlotCount: 19,
    rttiChain: ["ZombossSharkMinionAttackActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onSummonAnimDone"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossSharkMinionAttackActionHandler");
    this.m_definition = actionSpec || null;
    this.m_sharksRemaining = 0;
    this.m_lastAnimEvent = "";
  }

  // ZombossSharkMinionAttackActionHandler::vfunc_16 @ 0xadc164
  startAction(board, zombie, actionState) {
    // ZombossSharkMinionAttackActionHandler::vfunc_16 (0xadc164): queues SharksToLaunch and registers "onSummonAnimDone"
    const z = zombie || this.m_zombie || null;
    const def = this.m_definition || actionState?.def || null;
    this.m_zombie = z;
    this.m_sharksRemaining = Number(def?.m_sharksToLaunch ?? def?.getField?.("SharksToLaunch") ?? 5);
    this.m_lastAnimEvent = "onSummonAnimDone";
    if (actionState) {
      actionState.phase = "shark_minion_attack";
      actionState.sharksToLaunch = this.m_sharksRemaining;
      actionState.endCallback = "onSummonAnimDone";
    }
    return true;
  }
}

if (typeof globalThis !== "undefined") {
  globalThis.__pvz2InstallZombossSharkMinionAttackCore = function installZombossSharkMinionAttackCore(reg) {
    if (!reg) return;
    reg.registerOopClass("ZombossSharkMinionAttackActionDefinition", ZombossSharkMinionAttackActionDefinition, "ZombieActionDefinition", ZombossSharkMinionAttackActionDefinition.binaryMetadata || null);
    reg.registerOopClass("ZombossSharkMinionAttackActionHandler", ZombossSharkMinionAttackActionHandler, "ZombieActionHandler", ZombossSharkMinionAttackActionHandler.binaryMetadata || null);
    installCppCores(reg, [{ classes: { ZombossSharkMinionAttackActionDefinition, ZombossSharkMinionAttackActionHandler } }]);
  };
}
