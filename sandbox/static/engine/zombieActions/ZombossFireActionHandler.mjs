/**
 * ZombossFireActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossFireActionHandler.
 * RTTI Inheritance: ZombossFireActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23910b8 (21 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombossFireActionDefinition } from "./ZombossFireActionDefinition.mjs";
import { installCppCores } from "../core/CppCores.mjs";

export class ZombossFireActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23910b8",
    virtualSlotCount: 21,
    rttiChain: ["ZombossFireActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [
      "Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear",
      "onRocketStartAnimDone",
      "onRocketLaunchAnimDone",
    ],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossFireActionHandler");
    this.m_queuedTargets = [];
    this.m_fireActive = false;
  }

  // ZombossFireActionHandler::vfunc_16 @ 0x708960
  startAction(board, zombie, actionState) {
    // 0x708960: plays "Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear" and prepares reticle targets.
    this.m_zombie = zombie || this.m_zombie || null;
    this.m_fireActive = true;
    if (actionState) actionState.started = true;
    if (board && typeof board._playSfx === "function") {
      board._playSfx("Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear");
    }
    this.launchQueuedFireTargets(board, zombie);
    return true;
  }

  // ZombossFireActionHandler::vfunc_17 @ 0x708ef8
  updateAction(board, zombie, _dt, actionState) {
    // 0x708ef8: advances active fire sequence and calls endAction once complete.
    if (!this.m_fireActive) return;
    this.endAction(board, zombie, actionState);
  }

  // ZombossFireActionHandler::vfunc_18 @ 0x708f94
  endAction(_board, _zombie, actionState) {
    // 0x708f94: base endAction completes state.
    this.m_fireActive = false;
    this.m_done = true;
    if (actionState) actionState.done = true;
    return undefined;
  }

  // ZombossFireActionHandler::vfunc_19 @ 0x708be8
  launchQueuedFireTargets(board, _zombie) {
    // 0x708be8: triggers queued fire targets ("onRocketLaunchAnimDone").
    for (const target of this.m_queuedTargets) {
      this.onFireTargetImpactScheduled(board, target);
    }
    return this.m_queuedTargets.length;
  }

  // ZombossFireActionHandler::vfunc_20 @ 0x708d70
  onFireTargetImpactScheduled(board, target) {
    // 0x708d70: schedules missile impact at target cell.
    if (board && target && typeof board._scheduleZombossFireImpact === "function") {
      board._scheduleZombossFireImpact(target);
    }
    return target || null;
  }
}

if (typeof globalThis !== "undefined") {
  globalThis.__pvz2InstallZombossFireCore = function installZombossFireCore(reg) {
    if (!reg) return;
    reg.registerOopClass("ZombossFireActionDefinition", ZombossFireActionDefinition, "ZombieActionDefinition", ZombossFireActionDefinition.binaryMetadata || null);
    reg.registerOopClass("ZombossFireActionHandler", ZombossFireActionHandler, "ZombieActionHandler", ZombossFireActionHandler.binaryMetadata || null);
    installCppCores(reg, [{ classes: { ZombossFireActionDefinition, ZombossFireActionHandler } }]);
  };
}
