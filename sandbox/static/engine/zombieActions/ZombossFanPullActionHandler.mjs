/**
 * ZombossFanPullActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossFanPullActionHandler.
 * RTTI Inheritance: ZombossFanPullActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23daf88 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import { ZombossFanPullActionDefinition } from "./ZombossFanPullActionDefinition.mjs";

// libSnowie sub_827d0 (inline hook replacing sub_1274888):
// Checks object flags (+0x148, +0x28 bit 2), clears cached flag (+0x1e0), and resolves LibProps override
function shouldFanPullContinueLibSnowie(zombie, board) {
  if (!zombie || zombie.isDead || zombie.isDying) return false;
  if (zombie.m_actionInterrupted || (zombie.m_flags & (1 << 2)) !== 0) return false;
  const props = board?.libProps || null;
  if (props && typeof props.overrideFanPull === "boolean") {
    return props.overrideFanPull;
  }
  return true;
}

export class ZombossFanPullActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23daf88",
    virtualSlotCount: 19,
    rttiChain: ["ZombossFanPullActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [
      "onFanPullStartEnded",
      "onFanPullEndEnded",
      "Play_Zomb_Beach_Zomboss_Suction_Off",
      "Play_Zomb_Beach_Zomboss_Suction_Off_Fan_Disappears",
    ],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossFanPullActionHandler");
    this.m_definition = actionSpec || null;
    this.m_suctionActive = false;
    this.m_elapsed = 0;
    this.m_endTime = 0;
    this.m_lastAnimEvent = "";
  }

  // ZombossFanPullActionHandler::vfunc_16 @ 0xad90cc
  startAction(board, zombie, actionState) {
    // ZombossFanPullActionHandler::vfunc_16 (0xad90cc): reset suction timer (+0x524 = 0) and register "onFanPullStartEnded"
    const z = zombie || this.m_zombie || null;
    this.m_zombie = z;
    this.m_elapsed = 0;
    this.m_suctionActive = true;
    this.m_lastAnimEvent = "onFanPullStartEnded";
    if (z) {
      z.m_fanPullTimer = 0;
      z.m_fanSuctionActive = true;
    }
    if (actionState) {
      actionState.phase = "fan_pull_start";
      actionState.endCallback = "onFanPullStartEnded";
    }
    return true;
  }

  // ZombossFanPullActionHandler::vfunc_17 @ 0xad9424
  updateAction(board, zombie, dt, actionState) {
    // ZombossFanPullActionHandler::vfunc_17 (0xad9424): compare elapsed (+0x524) vs FanDuration (+0x5c)
    // and check libSnowie sub_827d0 active state before completing with "onFanPullEndEnded"
    const z = zombie || this.m_zombie || null;
    const def = this.m_definition || actionState?.def || null;
    const duration = Number(def?.m_fanDuration ?? def?.getField?.("FanDuration") ?? 4.0);
    const step = Number.isFinite(dt) ? Math.max(0, dt) : 0;
    this.m_elapsed += step;
    if (z) z.m_fanPullTimer = this.m_elapsed;

    const canContinue = shouldFanPullContinueLibSnowie(z, board);
    if (!canContinue || this.m_elapsed >= duration) {
      if (this.m_suctionActive) {
        this.m_lastAnimEvent = "onFanPullEndEnded";
        this.endAction(board, z, actionState);
      }
      if (actionState) {
        actionState.done = true;
        actionState.endCallback = "onFanPullEndEnded";
      }
      return false;
    }
    return true;
  }

  // ZombossFanPullActionHandler::vfunc_18 @ 0xad9ad4
  endAction(board, zombie, actionState) {
    // ZombossFanPullActionHandler::vfunc_18 (0xad9ad4): clear suction flag (+0x588 = 0) and play suction-off Wwise events
    const z = zombie || this.m_zombie || null;
    if (this.m_suctionActive) {
      this.m_suctionActive = false;
      if (z) z.m_fanSuctionActive = false;
      if (board?.playSound) {
        board.playSound("Play_Zomb_Beach_Zomboss_Suction_Off");
        board.playSound("Play_Zomb_Beach_Zomboss_Suction_Off_Fan_Disappears");
      }
    }
    if (actionState) {
      actionState.phase = "fan_pull_end";
    }
    return true;
  }
}

if (typeof globalThis !== "undefined") {
  globalThis.__pvz2InstallZombossFanPullCore = function installZombossFanPullCore(reg) {
    if (!reg) return;
    reg.registerOopClass("ZombossFanPullActionDefinition", ZombossFanPullActionDefinition, "ZombieActionDefinition", ZombossFanPullActionDefinition.binaryMetadata || null);
    reg.registerOopClass("ZombossFanPullActionHandler", ZombossFanPullActionHandler, "ZombieActionHandler", ZombossFanPullActionHandler.binaryMetadata || null);
    installCppCores(reg, [{ classes: { ZombossFanPullActionDefinition, ZombossFanPullActionHandler } }]);
  };
}
